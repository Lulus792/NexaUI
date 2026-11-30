"""App-owned Chromium source for the example's private native browser case."""

import base64
import json
import math
import os
from pathlib import Path
import signal
import socket
import struct
import subprocess
import sys
import tempfile
import time


CDP_LIMIT = 8 * 1024 * 1024
PNG_LIMIT = 4 * 1024 * 1024
EDIT_KEYS = {
    'Backspace': 8, 'Delete': 46, 'ArrowLeft': 37, 'ArrowRight': 39,
    'ArrowUp': 38, 'ArrowDown': 40, 'Home': 36, 'End': 35,
    'KeyA': 65, 'KeyZ': 90, 'KeyY': 89, 'Tab': 9, 'Enter': 13, 'Space': 32,
}


class Chromium:
    def __init__(self, engine, profile, accessible=False):
        self.buffer = bytearray()
        self.serial = 0
        self.session = None
        self.target = None
        self.buttons = 0
        self.cancelled = 0
        self.mouse_inside = False
        self.accessible = accessible
        self.document_loaded = False
        self.ax_buttons = set()
        self.socket, child = socket.socketpair()
        try:
            with (profile / 'chromium.stderr').open('wb') as log:
                self.process = subprocess.Popen(
                    [sys.executable, __file__, '--launch', str(child.fileno()), engine,
                     f'--user-data-dir={profile}/data', '--remote-debugging-pipe',
                     '--disable-background-networking', '--disable-gpu', '--no-first-run'],
                    stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL, stderr=log,
                    pass_fds=(child.fileno(),), start_new_session=True)
        except BaseException:
            self.socket.close()
            raise
        finally:
            child.close()

    def command(self, method, params=None, *, browser=False, timeout=4):
        self.serial += 1
        command = {'id': self.serial, 'method': method}
        if params is not None:
            command['params'] = params
        if self.session and not browser:
            command['sessionId'] = self.session
        deadline = time.monotonic() + timeout
        self.socket.settimeout(timeout)
        self.socket.sendall(json.dumps(command, separators=(',', ':')).encode() + b'\0')
        while True:
            remaining = deadline - time.monotonic()
            if remaining <= 0:
                raise TimeoutError(method)
            end = self.buffer.find(0)
            if end < 0:
                if len(self.buffer) == CDP_LIMIT:
                    raise ValueError('Oversized Chromium response')
                self.socket.settimeout(remaining)
                chunk = self.socket.recv(min(65536, CDP_LIMIT - len(self.buffer)))
                if not chunk:
                    raise EOFError(method)
                self.buffer.extend(chunk)
                continue
            packet = json.loads(self.buffer[:end])
            del self.buffer[:end + 1]
            if packet.get('id') == self.serial:
                if 'error' in packet:
                    raise RuntimeError(f'{method}: {packet["error"]["message"]}')
                return packet['result']

    def open_target(self):
        if self.target:
            self.command('Target.closeTarget', {'targetId': self.target}, browser=True)
        self.target = self.command('Target.createTarget', {'url': 'about:blank'}, browser=True)['targetId']
        self.session = self.command('Target.attachToTarget', {'targetId': self.target, 'flatten': True},
                                    browser=True)['sessionId']
        self.buttons = 0
        self.cancelled = 0
        self.mouse_inside = False
        self.document_loaded = False
        self.ax_buttons.clear()
        self.command('Network.enable')
        self.command('Network.emulateNetworkConditions', {'offline': True, 'latency': 0,
                         'downloadThroughput': 0, 'uploadThroughput': 0})
        if self.accessible:
            self.command('Accessibility.enable')

    def capture(self, width, height, kind):
        scale = 2 if kind == 4 else 1
        css_width, css_height = width // scale, height // scale
        self.css_size = (css_width, css_height)
        self.command('Emulation.setDeviceMetricsOverride', {'width': css_width, 'height': css_height,
                     'deviceScaleFactor': scale, 'mobile': False})
        color = {0: '#d34f1f', 1: '#1753c5', 3: '#1753c5', 4: '#bf3f89'}[kind]
        patch = '<i></i>' if kind == 3 else ''
        html = ('<!doctype html><meta charset=utf-8><title>Content test</title>'
                '<style>html,body{margin:0;width:100%;height:100%;overflow:hidden;background:' + color +
                '} main{width:100%;height:100%} i{position:absolute;left:50%;top:50%;width:25%;height:25%;'
                'background:#47a31f}</style><main aria-label="Engine fixture">' + patch + '</main>')
        if self.accessible:
            if self.document_loaded:
                self.value(f"document.body.style.background = '{color}'; true")
                return self.screenshot(width,height,scale)
            title = {0:'Retired guide',1:'Browser guide',3:'Recovered guide',4:'Recovered guide'}[kind]
            html = f"""<!doctype html><meta charset=utf-8><title>{title}</title>
                <style>
                html,body {{margin:0;width:100%;height:100%;overflow:hidden;background:{color};color:white;font:16px sans-serif}}
                main {{position:absolute;inset:0}}
                h1,p,button,img {{position:absolute;margin:0}}
                h1 {{left:24px;top:14px;font-size:23px}}
                #summary {{left:24px;top:56px}}
                button {{left:24px;top:96px;width:125px;height:32px}}
                #notes {{left:24px;top:148px}}
                img {{left:436px;top:70px;width:32px;height:24px;background:#ffca49}}
                </style><main aria-label="Guide content">
                <h1>{title}</h1><p id="summary">Grün, café and 👋.</p>
                <button id="show">Show notes</button><p id="notes">Notes closed.</p>
                <img alt="Guide illustration" src="data:image/gif;base64,R0lGODlhAQABAIAAAAAAAP///yH5BAEAAAAALAAAAAABAAEAAAIBRAA7">
                <p hidden>Hidden fixture marker</p>
                </main><script>
                document.querySelector('#show').onclick = () => {{
                    document.querySelector('#notes').textContent = 'Notes opened ✓.';
                    document.querySelector('#show').style.background = '#21bb71';
                }};
                </script>"""
        frame = self.command('Page.getFrameTree')['frameTree']['frame']['id']
        self.command('Page.setDocumentContent', {'frameId': frame, 'html': html})
        self.document_loaded = True
        return self.screenshot(width,height,scale)

    def ax_packet(self, epoch, width, height, scale):
        nodes = self.command('Accessibility.getFullAXTree', {'depth': 18})['nodes']
        if not nodes or len(nodes)>256 or not 0 < epoch <= 65535:
            raise ValueError('Chromium accessibility tree exceeds fixture limits')
        by_id = {node['nodeId']: node for node in nodes}
        if len(by_id)!=len(nodes):
            raise ValueError('Duplicate Chromium AX identity')
        roles = {'RootWebArea':1, 'main':1, 'group':1, 'heading':2, 'paragraph':2, 'image':3, 'button':4}
        rows, buttons, seen = [], set(), set()

        def name(node):
            return node.get('name', {}).get('value', '')

        def rectangle(backend):
            quads = self.command('DOM.getContentQuads', {'backendNodeId': backend})['quads']
            if not quads:
                return None
            xs = [x*scale for quad in quads for x in quad[::2]]
            ys = [y*scale for quad in quads for y in quad[1::2]]
            if not all(math.isfinite(v) for v in xs+ys):
                raise ValueError('Invalid Chromium accessibility rectangle')
            left,top=max(0,math.floor(min(xs))),max(0,math.floor(min(ys)))
            right,bottom=min(width,math.ceil(max(xs))),min(height,math.ceil(max(ys)))
            return (left,top,right-left,bottom-top) if right>left and bottom>top else None

        def visit(node, parent):
            key=node['nodeId']
            if key in seen:
                raise ValueError('Cyclic Chromium AX tree')
            seen.add(key)
            semantic = node.get('role', {}).get('value')
            kids = [by_id[child] for child in node.get('childIds', []) if child in by_id]
            role = 0 if node['ignored'] else roles.get(semantic, 0)
            backend = node.get('backendDOMNodeId', 0)
            if role and backend:
                title = name(node)
                if semantic=='paragraph' and not title:
                    title=''.join(name(child) for child in kids
                                 if not child['ignored'] and child.get('role', {}).get('value')=='StaticText')
                bounds = (0,0,width,height) if semantic=='RootWebArea' else rectangle(backend)
                if bounds and (role != 2 or title):
                    value=title.encode('utf-8')
                    if len(rows)==32 or len(value)>256 or b'\0' in value:
                        raise ValueError('Chromium accessibility snapshot exceeds the transport limit')
                    disabled=any(p['name']=='disabled' and p['value'].get('value') for p in node.get('properties', []))
                    rows.append(struct.pack('>II7H',backend,parent,role,int(disabled),*bounds,len(value))+value)
                    if role==4 and not disabled:
                        buttons.add(backend)
                    parent=backend
            for child in kids:
                visit(child,parent)

        visit(nodes[0],0)
        if not rows:
            raise ValueError('Chromium accessibility snapshot has no visible nodes')
        self.ax_buttons=buttons
        packet=struct.pack('>HH',epoch,len(rows))+b''.join(rows)
        print(f'BROWSER_AX epoch={epoch} nodes={len(rows)} buttons={len(buttons)} pixels={width}x{height}',flush=True)
        return struct.pack('>I',len(packet))+packet

    def press_ax(self, node):
        if node not in self.ax_buttons:
            raise ValueError('Stale browser accessibility action')
        handle=self.command('DOM.resolveNode', {'backendNodeId': node})['object']['objectId']
        try:
            result=self.command('Runtime.callFunctionOn', {'objectId':handle,
                'functionDeclaration':'function() { if (this.disabled || !this.isConnected) return false; this.click(); return true; }',
                'returnByValue':True})
            if result.get('result',{}).get('value') is not True:
                raise ValueError('Chromium could not activate the browser control')
        finally:
            self.command('Runtime.releaseObject', {'objectId':handle})
        print('BROWSER_AX press applied',flush=True)

    def value(self, expression):
        result = self.command('Runtime.evaluate', {'expression': expression, 'returnByValue': True, 'awaitPromise': True})
        if 'exceptionDetails' in result:
            raise RuntimeError('Browser fixture expression failed')
        return result['result']['value']

    def screenshot(self, width, height, scale):
        css_width, css_height = width // scale, height // scale
        metrics = self.value('[innerWidth,innerHeight,devicePixelRatio]')
        if metrics != [css_width, css_height, scale]:
            raise ValueError('Chromium viewport metrics differ from the request')
        encoded = self.command('Page.captureScreenshot', {'format': 'png', 'captureBeyondViewport': False})['data']
        png = base64.b64decode(encoded, validate=True)
        if (len(png) > PNG_LIMIT or not png.startswith(b'\x89PNG\r\n\x1a\n') or len(png) < 24 or
                struct.unpack('>II', png[16:24]) != (width, height)):
            raise ValueError('Chromium physical frame differs from the request')
        return png, metrics

    def mouse(self, kind, raw):
        x,y,dx,dy,button,mods = map(int,raw.split())
        nx,ny = x/256,y/256
        if not (0 <= nx < self.css_size[0] and 0 <= ny < self.css_size[1]):
            raise ValueError('Pointer outside the CSS viewport')
        modifiers = ((mods&1)<<3) | (mods&2) | ((mods&4)>>2) | ((mods&8)>>1)
        params = {'type': {9:'mouseMoved',10:'mousePressed',11:'mouseReleased',12:'mouseWheel'}[kind],
                  'x': nx, 'y': ny, 'modifiers': modifiers}
        if kind in (10,11):
            params.update(button={1:'left',2:'right',4:'middle',8:'back',16:'forward'}[button],clickCount=1)
            self.buttons = self.buttons|button if kind==10 else self.buttons&~button
        if kind==12:
            params.update(deltaX=dx/256,deltaY=dy/256)
        self.command('Input.dispatchMouseEvent', dict(params,buttons=self.buttons))
        self.mouse_inside = True
        if kind==12:
            self.value('new Promise(resolve => requestAnimationFrame(() => requestAnimationFrame(() => resolve(true))))')

    def cancel_mouse(self):
        self.command('Input.cancelDragging')
        for button,name in ((1,'left'),(2,'right'),(4,'middle'),(8,'back'),(16,'forward')):
            if self.buttons&button:
                self.buttons &= ~button
                self.command('Input.dispatchMouseEvent', {'type': 'mouseReleased', 'x': -1, 'y': -1,
                    'button': name, 'buttons': self.buttons, 'clickCount': 0})
                self.cancelled += 1
        self.command('Input.dispatchMouseEvent', {'type': 'mouseMoved', 'x': -1, 'y': -1, 'buttons': 0})
        self.mouse_inside = False

    def edit_key(self, raw, begin, end):
        code, mods, repeat = raw.decode('ascii').split()
        mods, repeat = int(mods), int(repeat)
        if (begin or end or code not in EDIT_KEYS or mods not in (0, 1, 2, 3) or repeat not in (0, 1) or
                (code == 'Delete' and mods & 1) or
                (code == 'Tab' and mods & 2) or (code in ('Enter', 'Space') and mods) or
                (code in ('KeyA', 'KeyY') and mods != 2) or (code == 'KeyZ' and mods not in (2, 3))):
            raise ValueError('Invalid browser editing key')
        focused, preedit = self.value("[document.activeElement.id, document.querySelector('#editor').dataset.preedit]")
        if preedit or (focused not in ('editor', 'toggle') or
                       (code != 'Tab' and (code in ('Enter', 'Space')) != (focused == 'toggle'))):
            raise ValueError('Browser key has no matching focus context')
        key = code if not code.startswith('Key') else (code[-1] if mods & 1 else code[-1].lower())
        if code == 'Space':
            key = ' '
        params = {'code': code, 'key': key, 'windowsVirtualKeyCode': EDIT_KEYS[code],
                  'modifiers': ((mods & 1) << 3) | (mods & 2)}
        self.command('Input.dispatchKeyEvent', dict(params, type='rawKeyDown', autoRepeat=bool(repeat)))
        self.command('Input.dispatchKeyEvent', dict(params, type='keyUp'))
        if os.environ.get('NEXAUI_CONTENT_TEST_BROWSER_FOCUS') == '1':
            print(f'BROWSER_TRAVERSAL key={code} mods={mods}', flush=True)
        if os.environ.get('NEXAUI_CONTENT_TEST_BROWSER_KEYS') != '1':
            return
        value, anchor, focus = self.value("""(() => {
            const editor = document.querySelector('#editor');
            const selection = getSelection();
            if (!editor.contains(selection.anchorNode) || !editor.contains(selection.focusNode))
                throw new Error('Browser selection left the editor');
            function offset(node, index) {
                const range = document.createRange();
                range.selectNodeContents(editor);
                range.setEnd(node, index);
                return range.toString().length;
            }
            return [editor.textContent, offset(selection.anchorNode, selection.anchorOffset),
                    offset(selection.focusNode, selection.focusOffset)];
        })()""")
        print(f'BROWSER_KEY code={code} mods={mods} repeat={repeat} selection={anchor},{focus} '
              f'value={json.dumps(value, ensure_ascii=True)}', flush=True)

    def edit(self, kind, raw, begin, end):
        if kind == 5:
            if self.value("!!document.querySelector('#editor')"):
                if self.mouse_inside:
                    self.cancel_mouse()
            self.value("""(() => {
                let editor = document.querySelector('#editor');
                if (!editor) {
                    editor = document.createElement('div');
                    editor.id = 'editor';
                    editor.contentEditable = 'true';
                    editor.setAttribute('aria-label', 'Fixture text');
                    editor.style.cssText = 'position:absolute;left:48px;top:36px;width:260px;' +
                        'padding:4px;color:#111;background:white;font:24px monospace;min-height:1em';
                    document.body.append(editor);
                    editor.dataset.committed = '';
                    editor.dataset.preedit = '';
                    editor.addEventListener('compositionupdate', e => editor.dataset.preedit = e.data);
                    editor.addEventListener('compositionend', () => editor.dataset.preedit = '');
                    let button = document.createElement('button');
                    button.id = 'toggle';
                    button.textContent = 'Toggle';
                    button.style.cssText = 'position:absolute;left:336px;top:32px;width:96px;height:48px;background:#eee';
                    button.onclick = () => {
                        ++window.fixtureMouse.clicks;
                        button.style.background = window.fixtureMouse.clicks % 2 ? '#21bb71' : '#eee';
                    };
                    document.body.append(button);
                    const sheet = document.createElement('style');
                    sheet.textContent = '#toggle:focus-visible {outline: 3px solid #ffcf23; outline-offset: 0}';
                    document.head.append(sheet);
                    let scroll = document.createElement('div');
                    scroll.id = 'scroll';
                    scroll.style.cssText = 'position:absolute;left:336px;top:96px;width:96px;height:88px;overflow:auto;overscroll-behavior:contain';
                    scroll.innerHTML = '<div style="height:240px;background:linear-gradient(#3667d1 38px,#ffaa00 38px,#ffaa00 90px,#153945 90px)"></div>';
                    document.body.append(scroll);
                    window.fixtureMouse = {clicks:0,wheels:0,event:[-1,-1,-1]};
                    document.addEventListener('mousedown', e => {
                        if (e.target !== editor) e.preventDefault();
                    });
                    document.addEventListener('pointerup', e => window.fixtureMouse.event = [e.clientX,e.clientY,e.buttons]);
                    scroll.addEventListener('wheel', () => ++window.fixtureMouse.wheels, {passive:true});
                }
                editor.focus();
                return true;
            })()""")
        elif kind == 6:
            text = raw.decode('utf-8')
            self.value("""(() => {
                const editor = document.querySelector('#editor');
                if (!editor.dataset.preedit) editor.dataset.committed = editor.textContent;
                return true;
            })()""")
            def offset(index):
                if index == -1:
                    index = len(raw)
                if not 0 <= index <= len(raw):
                    raise ValueError('Invalid preedit offset')
                return len(raw[:index].decode('utf-8').encode('utf-16-le')) // 2
            first,last=sorted((offset(begin),offset(end)))
            self.command('Input.imeSetComposition', {'text': text, 'selectionStart': first, 'selectionEnd': last})
        elif kind == 7:
            self.command('Input.insertText', {'text': raw.decode('utf-8')})
        elif kind == 8:
            if self.mouse_inside:
                self.cancel_mouse()
            if self.value("document.activeElement.id === 'editor' && !!document.activeElement.dataset.preedit"):
                self.command('Input.imeSetComposition', {'text': '', 'selectionStart': 0, 'selectionEnd': 0})
            self.value("document.activeElement.blur(); true")
        elif kind == 13:
            self.cancel_mouse()
        elif kind == 15:
            self.edit_key(raw, begin, end)
        else:
            self.mouse(kind,raw)
        state = self.value("""(() => {
            const editor = document.querySelector('#editor');
            const name = document.activeElement.id;
            const scope = name === 'editor' ? 2 : name === 'toggle' ? 1 : 0;
            let caret = [0,0,0,0];
            if (scope === 2) {
                const selection = getSelection();
                let box = editor.getBoundingClientRect();
                if (editor.contains(selection.focusNode)) {
                    const range = document.createRange();
                    range.setStart(selection.focusNode, selection.focusOffset);
                    range.collapse(true);
                    const cursor = range.getBoundingClientRect();
                    if (cursor.height) box = cursor;
                    else box = {x:box.x+4, y:box.y+4, height:24};
                }
                caret = [Math.floor(box.x), Math.floor(box.y), 1, Math.ceil(box.height)];
            }
            const committed = editor.dataset.preedit ? editor.dataset.committed : editor.textContent;
            return [scope, name, editor.dataset.preedit.length, committed, caret, window.fixtureMouse.clicks];
        })()""")
        scope, name, preedit, committed, caret, clicks = state
        if os.environ.get('NEXAUI_CONTENT_TEST_BROWSER_FOCUS') == '1':
            print(f'BROWSER_PAGE kind={kind} scope={scope} element={name or "none"} clicks={clicks} '
                  f'value={json.dumps(committed, ensure_ascii=True)}', flush=True)
        return (struct.pack('>B4H', scope, *caret),
                (int(scope == 2), preedit, len(committed.encode('utf-16-le')) // 2, int(committed == 'aü')))

    def pointer_receipt(self, kind):
        clicks,wheels,scroll,(x,y,buttons) = self.value("""[
            fixtureMouse.clicks, fixtureMouse.wheels, document.querySelector('#scroll').scrollTop, fixtureMouse.event
        ]""")
        print(f'BROWSER_MOUSE kind={kind} engine_buttons={self.buttons} cancelled={self.cancelled} '
              f'clicks={clicks} wheels={wheels} scroll={scroll} last_up={x},{y},{buttons}',flush=True)

    def crash(self):
        os.killpg(self.process.pid, signal.SIGKILL)
        result = self.process.wait(timeout=3)
        self.socket.close()
        if result != -signal.SIGKILL:
            raise RuntimeError(f'Expected browser to exit on SIGKILL, got {result}')
        return result

    def close(self):
        try:
            if self.process.poll() is None:
                try:
                    self.command('Browser.close', browser=True, timeout=1)
                except (OSError, EOFError, RuntimeError):
                    pass
                try:
                    self.process.wait(timeout=3)
                except subprocess.TimeoutExpired:
                    os.killpg(self.process.pid, signal.SIGKILL)
                    self.process.wait(timeout=3)
            return self.process.returncode
        finally:
            self.socket.close()


def serve(engine, socket_path, accessible=False):
    def interrupt(*_):
        raise KeyboardInterrupt

    signal.signal(signal.SIGTERM, interrupt)
    with tempfile.TemporaryDirectory(prefix='chromium-profile-', dir=socket_path.parent) as temp:
        profile = Path(temp)
        browser = Chromium(engine, profile,accessible)
        try:
            version = browser.command('Browser.getVersion', browser=True)['product']
            generation = 0
            epoch = 0
            captured = None
            with socket.socket(socket.AF_UNIX, socket.SOCK_STREAM) as listener:
                listener.bind(str(socket_path))
                listener.listen(1)
                print(f'BROWSER_ENGINE {version}', flush=True)
                while True:
                    peer, _ = listener.accept()
                    with peer:
                        peer.settimeout(1)
                        with peer.makefile('rb') as request:
                            line = request.readline(128)
                            if not line.endswith(b'\n'):
                                raise ValueError('Invalid browser request framing')
                            fields = list(map(int, line.split()))
                            tab, resize, width, height, kind = fields[:5]
                            raw = b''
                            if kind == 14:
                                requested_epoch,node = fields[5:]
                            elif kind >= 5:
                                begin,end,size = fields[5:]
                                if not 0 <= size <= 256:
                                    raise ValueError('Browser edit exceeds fixture limit')
                                raw = request.read(size)
                                if len(raw) != size:
                                    raise ValueError('Truncated browser edit')
                            if request.read(1):
                                raise ValueError('Unexpected browser request bytes')
                        if not (0 < tab < 2**64 and 0 < resize < 2**64 and 0 < width <= 2048 and
                                0 < height <= 2048 and width*height*4 <= PNG_LIMIT and 0 <= kind <= 15):
                            raise ValueError('Browser request exceeds fixture limits')
                        if kind == 2:
                            result = browser.crash()
                            browser = None
                            print(f'BROWSER_CRASH generation={tab} resize={resize} exit={result}', flush=True)
                            continue
                        if kind==14 and (not accessible or browser is None or requested_epoch!=epoch or
                                        captured!=(tab,resize,width,height)):
                            raise ValueError('Stale browser accessibility action')
                        if kind == 15 and (browser is None or captured != (tab, resize, width, height)):
                            raise ValueError('Stale browser editing key')
                        if browser is None:
                            replacement = profile / 'replacement'
                            replacement.mkdir()
                            browser = Chromium(engine, replacement,accessible)
                            restored = browser.command('Browser.getVersion', browser=True)['product']
                            if restored != version:
                                raise RuntimeError('Replacement engine version differs')
                            generation = 0
                            print(f'BROWSER_RESTART {restored}', flush=True)
                        if tab != generation:
                            if kind==14:
                                raise ValueError('Stale browser accessibility generation')
                            browser.open_target()
                            generation = tab
                            epoch+=1
                        if kind==14:
                            browser.press_ax(node)
                            png,_=browser.screenshot(width,height,2)
                            peer.sendall(browser.ax_packet(epoch,width,height,2)+png)
                            continue
                        if kind >= 5:
                            prefix,(focused,preedit,committed,expected) = browser.edit(kind,raw,begin,end)
                            png,_ = browser.screenshot(width,height,2)
                            peer.sendall(prefix+png)
                            print(f'BROWSER_EDIT kind={kind} focus={focused} preedit={preedit} '
                                  f'committed={committed} expected={expected}', flush=True)
                            if 9 <= kind <= 13 or (kind == 8 and browser.cancelled):
                                browser.pointer_receipt(kind)
                            continue
                        png, (css_w, css_h, dpr) = browser.capture(width, height, kind)
                        if accessible:
                            peer.sendall(browser.ax_packet(epoch,width,height,dpr))
                        peer.sendall(png)
                        captured=(tab,resize,width,height)
                        print(f'BROWSER_FRAME generation={tab} resize={resize} kind={kind} '
                              f'css={css_w}x{css_h} dpr={dpr} pixels={width}x{height}', flush=True)
        except KeyboardInterrupt:
            pass
        except Exception:
            current = profile / ('replacement/chromium.stderr' if (profile / 'replacement').exists() else 'chromium.stderr')
            with current.open('rb') as log:
                size = log.seek(0, os.SEEK_END)
                log.seek(max(0, size - 6000))
                print(log.read().decode(errors='replace'), file=sys.stderr)
            raise
        finally:
            signal.signal(signal.SIGTERM, signal.SIG_IGN)
            if browser:
                result = browser.close()
                print(f'BROWSER_EXIT result={result}', flush=True)
                if result:
                    raise RuntimeError('Browser failed to close cleanly')


if __name__ == '__main__':
    if sys.argv[1] == '--launch':
        fd = int(sys.argv[2])
        os.dup2(fd, 3, inheritable=True)
        os.dup2(fd, 4, inheritable=True)
        if fd not in (3, 4):
            os.close(fd)
        os.execv(sys.argv[3], sys.argv[3:])
    else:
        serve(sys.argv[1], Path(sys.argv[2]), '--ax' in sys.argv[3:])
