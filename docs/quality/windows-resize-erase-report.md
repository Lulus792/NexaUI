# Windows-Randflackern: verdeckter Hintergrundlöschungs-Nachweis

2026-10-21. Der Nutzer meldet leichtes Flackern ausschließlich unten/rechts beim Verkleinern. Die manuelle Bedienungsprüfung bleibt ausdrücklich pausiert. Es wurde kein Fenster angezeigt und kein echtes Drag/Resize oder Desktopbild aufgenommen. Produktionscode und die drei lokal geprüften Dialogdateien bleiben unverändert.

## Ausgeführte Gegenprobe

Ein ausschließlich mit NX_WINDOW_HIDDEN erstelltes echtes NexaUI-HWND erhält explizit WM_ERASEBKGND mit einem eigenen64×64-Speicher-DIB. Der originale Fensterprozess überschreibt4096blaue Pixel mit dem weißen COLOR_WINDOW-Pinsel. Ausschließlich der Fensterklassenpinsel des eigenen Probeprozesses wird vorübergehend aufNULL gesetzt:4096blaue Pixel bleiben erhalten, Rückgabe0. Nach Wiederherstellung des Pinsels werden wieder4096Pixel weiß. Die Originalklasse wird vor dem Zerstören restauriert. Configure/Build/Probe enden0; stderr ist leer. CompilerMSVC19.38/SDK10.0.26100.0 mit ASan, SDK-DLL- und privater PDB-/Linkidentität gebunden.

Damit ist die GDI-Hintergrundlöschung kausal für diese gezielt angeforderte Speicher-DIB-Überschreibung belegt. Es ist **kein** Nachweis des tatsächlich sichtbaren Randflackerns, keiner für DXGI-/DWM-Komposition und keine pauschale Flackerkorrektur. Die aktuelle Probe zeigt auch keine natürliche Resize-Nachrichtenfolge.

## Code- und Primärquellenprüfung

Die unveränderte Fensterklasse setzt CS_HREDRAW|CS_VREDRAW und einen COLOR_WINDOW-Pinsel; WM_PAINT und WM_ERASEBKGND gehen an DefWindowProc. Der Beispielhost zeichnet erst nach Rückkehr von nx_window_poll. Der D3D12-Pfad benutzt Flip-Discard mit Stretch und geordnetem GPU-Warten vor ResizeBuffers.

Microsoft beschreibt den [Klassenpinsel bei WM_ERASEBKGND](https://learn.microsoft.com/en-us/windows/win32/winmsg/wm-erasebkgnd), die [vollständige Neuzeichnung bei Breiten-/Höhenänderung](https://learn.microsoft.com/en-us/windows/win32/winmsg/window-class-styles) und die [modale Größenänderung bis zur Rückkehr von DefWindowProc](https://learn.microsoft.com/en-us/windows/win32/winmsg/wm-entersizemove). Diese Verträge stützen getrennte Untersuchungspfade. Ein NULL-Pinsel allein ist noch keine vollständige neue Zeichenpolitik; die Probe-Rückgabe0 lässt die Löschanforderung unerledigt.

## Noch erforderlicher Ursachenbeleg

Nach ausdrücklicher manueller Fortsetzung am eigenen HWND die natürlichen Enter/Exit-SizeMove-, Sizing/Size-, Erase-/Paint-Ereignisse zeitlich mit Clientgröße, Frame und Present verbinden. Erst damit zwischen Clientlöschung, nichtclientseitigem Rand und ausbleibenden Frames im modalen Loop unterscheiden. Den Klassenpinsel nicht blind als behauptete Behebung abschalten; normale OS-Fenster und Renderer-Lebensdauer müssen erhalten bleiben. Keine neue sichtbare Kampagne während der Pause.

Der separat geplante Mac-Dialognachtest konnte nicht starten: ein SSH-Versuch zu172.20.10.7 endet im Verbindungs-Timeout. Es wurde dort nichts angelegt/geändert; keine unveränderte Wiederholung. Alte Mac-Belege bleiben gültig für ihre damaligen Quellen, decken aber die spätere Dialogkorrektur nicht ab.

[Strukturierter Beleg](windows-resize-erase-local.json), Rohdaten/Programm/PDB unter `out/resize-erase-v1/`. Keine zusätzlichen Commits/Pushes oder globalen OS-/Treiberänderungen.
