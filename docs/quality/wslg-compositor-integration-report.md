# WSLg: full compositor output-move differential

2026-10-21, following the [paired full build](wslg-compositor-build-report.md).

**A full private RDP integration now reproduces a concrete placement failure and
demonstrates the getter guard's correction.** After moving the single output,
the original compositor loses normal/maximized frames and windows; fullscreen
still works. The guarded compositor passes all three modes, including sampled
pixels in the actual virtual RDP client windows.

This is an owned, controlled geometry sequence. It is not proof of the exact
internal cache state in the existing shared WSLg instance, a deployed WSLg fix,
physical mixed-DPI/input/IME/assistive acceptance, or R01 completion.

## Final before/after result

Both builds use the same independent ASan/UBSan SHM client, protocol adapters,
SDL frontend, virtual1600×1200 display and output-move module. The control differs
from the earlier independent client only by holding a successful frame for2.5s
to permit pixel observation. Its request/commit/frame logic is unchanged; no
startup delay or fullscreen workaround is added to NexaUI.

| Compositor | Output origin0,0: normal/maximized/fullscreen | After real output move to1920,290: normal/maximized/fullscreen |
| --- | --- | --- |
| Original | All3: callback1, exit0, correctly sized/mapped client window,9/9 expected blue samples | Normal: callback0, exit2 after5.012312s, no mapped owned window; maximized: callback0, exit2 after5.012111s, no mapped owned window; fullscreen: callback1, exit0,9/9 blue |
| Getter guard | All3: callback1, exit0, correct client window,9/9 blue | All3: callback1, exit0, correct client window,9/9 blue |

The final differential contains12 controls:10 positive windows with90 matching
pixel samples and2 expected negative controls. All independent SHM stderr files
are empty. This does not make the full compositor/server an ASan build.

Actual final guarded callback waits after the move are0.026946s normal,
0.048270s maximized and0.071084s fullscreen. These measure callback wait in this
fixture, not total application startup or physical presentation latency.

The owned module calls the real public `weston_output_move`, preserving the mode
size1600×1200. It writes no shell workarea cache and refuses a different output
count/size. The server previously records the real RAIL workarea translation
as(0,0)-(1600,1200). In the original's moved normal case, actual initial view
position is(1021,439), entirely left of the output starting atx1920. The guarded
case places it at(2941,729), and the client receives(1021,439) after coordinate
conversion. The guarded maximized and fullscreen windows map at output origin
(1920,290), client origin(0,0). Server surface creation, bitmap commands and
graphics frame acknowledgments are retained for positive cases.

This supports the stale-workarea placement mechanism under a real controlled
output move. The same original session's successful fullscreen after its two
negative cases rules out an overall dead RDP connection as the explanation for
those negative results. Both before/after sessions keep the compositor and client
alive throughout all six workloads.

## Resolving the fixture protocol boundary

The earlier statement that a compatible fixture was missing is superseded for
the final controlled SDL setup. Failed setup evidence remains retained.

1. **Client status timing.** Reading exact FreeRDP3.32.1 sources shows that the
   ZORDER_SYNC check tests the client's sent status, not a server announcement.
   X11 sends client status only after Desktop-ARC-completed, while the old server
   sends its initial ZORDER_SYNC earlier. Merely setting the client option does
   not repair this ordering. An owned frontend adapter preserves the default
   handshake, then calls public `ClientInformation` with the same configured
   flags725. Both adapter and server log actual status receipt; strict
   `AllowUnanouncedOrdersFromServer` remains false.
2. **Window capability enumeration.** The old FreeRDP2.4 initializer uses1|2=3.
   Both old and current receivers accept enumeration values0/1/2. The official
   protocol defines exactly these values, including2 for extended support.
   A narrowly guarded owned-server adapter selects2 when creating settings;
   it does not change or bypass the client parser.
   [Window List Capability Set](https://learn.microsoft.com/en-us/openspecs/windows_protocols/ms-rdperp/82ec7a69-f7e3-4294-830d-666178b35d15).
3. **UTF-16 wire length.** The old conversion helper includes the final UTF-16
   null in its length; the modern parser rejects embedded/null characters.
   The same owned-server adapter removes exactly a final two-byte terminator
   from the advertised payload length, retaining allocation ownership.
   This follows the non-terminated protocol representation.
   [UNICODE_STRING](https://learn.microsoft.com/en-us/openspecs/windows_protocols/ms-rdperp/e5c41806-f5d1-4e51-af55-1c40cc47cec9).
4. **X11 rendering counterexample.** After those changes, callback and graphics
   acknowledgment pass, but the X11 frontend leaves the actual window1×1.
   Exact source coalesces the first sane128×96 update because it follows the
   initial0×0 update within its one-second burst interval. The observer's first
   caption-only result was strengthened with `_NET_WM_NAME`, geometry and actual
   image sampling; it directly records the named mapped1×1 window. It is not
   counted as visible-frame acceptance.
5. **SDL positive control.** The already packaged SDL3 frontend avoids that X11
   size path. Its missing runtime libraries were fetched as19 signed APKs,
   6,458,442 bytes, and extracted into a separate private `sdl-runtime` prefix.
   SDL3.4.10/SDL3_ttf3.2.2 and FreeRDP3.32.1 run only on owned Xvfb display107,
   with software rendering and dummy audio. Original and guarded builds each
   pass a separate3-mode pixel control before the final move differentials.

The two adapters are injected only through per-child `LD_PRELOAD` in the owned
launcher. The server adapter additionally verifies the opt-in marker and the
exact original/guarded executable paths, and does not alter inherited shell
helpers. No global preload, package, OS or shared-WSLg change occurs. Compositor
and FreeRDP library files remain unchanged. The final adapter identities are:

- Early status:
  `837490e122dcf5c7baaa0bb7a2e953c7b314e53a0843191ecf915479a76c228a`.
- Server wire settings/length:
  `6eae063de321584ac4f5c4895b42b9051912b84df6ed176ffb905f43c5ab77e2`.

Ten exact FreeRDP3 primary files were checked against the official3.32.1 Git
tree; recorded blob checks and SHA256 values identify the input, rather than
assuming a current branch matches a packaged executable. Relevant source:
[RAIL receiver](https://github.com/FreeRDP/FreeRDP/blob/3.32.1/channels/rail/client/rail_orders.c),
[client status sender](https://github.com/FreeRDP/FreeRDP/blob/3.32.1/channels/rail/client/client_rails.c),
[X11 frontend](https://github.com/FreeRDP/FreeRDP/blob/3.32.1/client/X11/xf_rail.c).

## Evidence boundaries and remaining work

- The output **origin** changed; its mode size and scale did not. A real mode
  shrink, valid taskbar-inset integration and mixed-scale changes still need
  their own full-compositor controls. Earlier12-case getter tests remain useful
  unit evidence and do not replace these integrations.
- This does not directly inspect the live WSLg cache/pointer or establish that
  its exact1920×1200 versus1920×1080 symptom has this sole cause. No shared
  compositor is attached, restarted or patched. The guard remains an external
  dependency candidate until adoption and live regression are authorized/tested.
- A separate Unicode-title control produces an empty title through the private
  old conversion path; its exact conversion/locale cause is not yet established.
  It is retained as a negative finding. ASCII pixel controls do not constitute
  Unicode or IME acceptance.
- Early setup runs retain signal11, forced-stop and client protocol failures.
  One encoding-labeled trial ran the prior server adapter after a compile error;
  it is explicitly excluded. Later launchers require successful adapter-build
  status and record actual loaded-file hashes.
- In both final move sessions Weston exits0 and Xvfb exits0. SDL exits131 after
  the owner stops its server; transport/termination messages occur during this
  teardown and are not advertised as a client-shutdown success test. All own
  fixture processes are confirmed gone. No successful physical shutdown test is
  inferred from this.

Final verification checks1068 source/install hashes against the previous paired
build receipt; both copies and installed artifacts are unchanged. The only
paired compositor source difference remains the getter. The previous935 frozen
raw files are checked independently again. APK installed database/world/
repositories still match the original hashes. SDK production/API/test/workflow
files and NexaCloud/pin remain untouched. No commit, push or publication.

The current project handoff prioritizes the measured text-buffer CPU hot path
as the next separate SDK task after this bounded WSLg step. Subsequent P2 work:
keep this working SDL fixture and unchanged paired builds; add controlled
mode-size changes and valid workarea-inset integration, then obtain an authorized
live-cache/surface correlation or document that precise boundary. R01 and real
mixed-DPI, keyboard/IME and assistive/Design-A acceptance remain open.

[Machine-readable receipt](wslg-compositor-integration-local.json).
Raw scripts, source checks, APK metadata, logs and pixel observations:
`out/wslg-rail-fixture-20261021/`. Native binaries remain under the prefix in the
[previous build receipt](wslg-compositor-build-local.json).
