# Private Windows-Desktop-Isolation und begrenzter UIA-Vergleich

Stand 2026-10-21T17:18:17.907616+00:00, unveränderter veröffentlichter Stand `98eac72f65b99cb1646bd1556cc01f2faa1386d2`. Voriger Zielturn: Fortschritt durch neuen geprüften Diagnoseadapter. Dieser Schritt prüft dessen sichere Ausführungsumgebung und liefert eine begrenzte native Kostenbeobachtung; keine vollständige Abnahme.

## Isolation und Kontrollen

Der Controller erzeugt einen eigenen Desktop mit zufälligem PID/QPC-Namen, ohne ihn zum Eingabedesktop zu machen. Er startet ausschließlich seine fest erlaubten Programme dort suspendiert, bindet sie vor Resume an ein eigenes Jobobjekt und setzt KILL_ON_JOB_CLOSE sowie JOB_OBJECT_UILIMIT_DESKTOP. Letzteres verhindert laut [Microsoft](https://learn.microsoft.com/en-us/windows/win32/api/winnt/ns-winnt-jobobject_basic_ui_restrictions) CreateDesktop/SwitchDesktop im Job. Controller und Probe enthalten keinen SwitchDesktop-Aufruf. Host und Client prüfen den erwarteten Desktop vor Arbeit, der Host zusätzlich sein unsichtbares eigenes HWND pro Frame. Explizites lpDesktop für UIA- und Aufnahmechild vermeidet einen impliziten Fallback.

Die negative Kontrolle läuft absichtlich auf Default und endet mit77 **vor** RegisterClass/CreateWindow. Die positive Kontrolle erzeugt ein64×64-Fenster ohne WS_VISIBLE auf dem privaten Desktop, verarbeitet genau eine eigene Nachricht und zerstört Fenster/Klasse geordnet. Beide Controller-Exits0; Eingabedesktop Default durchgängig unverändert, activeProcesses0, Desktop-Handle geschlossen und danach OpenDesktop mit Fehler2. Es wurden keine fremden Fenster, Titel, Eingaben oder Zwischenablagedaten gelesen. Diese Desktoptrennung ist Fenster-/Eingaberouting-Isolation, keine vollständige Sicherheits- oder Zwischenabladeisolation der gemeinsamen Windowstation.

Microsoft-Verträge wurden zu [CreateDesktop](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-createdesktopw), [STARTUPINFO.lpDesktop](https://learn.microsoft.com/en-us/windows/win32/api/processthreadsapi/ns-processthreadsapi-startupinfow), [Threadverbindung](https://learn.microsoft.com/en-us/windows/win32/winstation/thread-connection-to-a-desktop), [OpenInputDesktop](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-openinputdesktop), [CloseDesktop](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-closedesktop) und [Jobs](https://learn.microsoft.com/en-us/windows/win32/procthread/job-objects) geprüft. Es gibt keinen Desktopwechsel, Registry-/Treiber-/Timer- oder globalen Konfigurationswechsel.

## Einmaliger nativer Ablauf und Vergleich

Auf diesem privaten Desktop besteht der vollständige unabhängige NexaCloud-UIA-Ablauf mit allen ursprünglichen Clientprüfungen. Die tatsächlich rote CI meldete1028×749/Scale1; die private Hostkopie stellt deshalb ausschließlich am eigenen versteckten HWND dieselbe Clientgröße bei DPI96 ein. Arial ist die vorhandene Windows-CMake-Schriftauswahl. Lokaler Fontdigest ist gespeichert, Bitidentität zur CI-Schrift nicht bekannt. Die ursprüngliche150000ms-Kindfrist und alle Prüfungen bleiben erhalten. Kein physischer Bedienungstest.

| Ablauf | Controller-Wandzeit | Ergebnis | Aufrufpaare | Fehlerdump |
| --- | ---: | --- | ---: | --- |
| ursprüngliches Sleep(1) |63.766s|vollständig bestanden|258|keiner|
| gezielter MsgWait-Kandidat |61.610s|vollständig bestanden|258|keiner|

Der Vergleichskandidat ersetzt nur das bedingungslose native Host-Sleep durch MsgWaitForMultipleObjectsEx mit gleicher1ms-Frist, eigenem Prozesshandle, QS_ALLINPUT/MWMO_INPUTAVAILABLE und explizitem WAIT_FAILED-Fehler. Die ursprüngliche Wartephase lässt sich daraus exakt rekonstruieren. Clientquellen, Isolation, SDK-Eingaben, Geometrie und semantische Stufen bleiben gleich; einzig generierte private Pfade wechseln. Kein identischer Grün-Rerun: Der zweite und letzte Lauf prüft ausdrücklich diese Wartehypothese. Die früheren Isolationskontrollen behalten ihr exaktes Programm/PDB/Quellpaket; danach änderte der Controller nur die im Probe-Modus unbenutzte native Fontkonstante von SegoeUI auf die tatsächliche CMake-Auswahl Arial. Die unveränderte Isolationslogik wird nicht erneut als neue unabhängige Kontrolle gezählt.

| Clientmethode | Anzahl | Sleep-Summe | MsgWait-Summe |
| --- | ---: | ---: | ---: |
|IUIAutomationElement_FindFirst|35|27.729s|25.897s|
|IUIAutomationInvokePattern_Invoke|6|14.028s|13.670s|
|IUIAutomationSelectionItemPattern_Select|5|12.667s|12.885s|
|IUIAutomationSelectionItemPattern_RemoveFromSelection|1|2.417s|2.394s|
|IUIAutomationElement_GetCurrentPatternAs|22|0.977s|0.882s|

Beide Aufzeichnungen haben258 vollständige gleiche Methoden- und semantische Stufenfolgen, keine offene Begin-Markierung und keine Kürzung. Intervalle umfassen Diagnoseausgaben und COM-/Marshaling-Wandzeit; sie sind keine reine CPU-/Providerzeit. Beide nativen Fälle betreten dreimal den responsiven Detailsdialog und bestehen den Originalablauf. Die Jobstatistik meldet je vier erzeugte Prozesse und am Ende0 aktive; keine Ursache für die zusätzliche Laufzeit oder historische fehlgeschlagene150s daraus abgeleitet. Alle privaten Desktopobjekte lassen sich anschließend nicht mehr öffnen.

**Entscheidung: MsgWait-only-Kandidat nicht übernehmen.** Der einzelne63,766/61,610s-Paarlauf belegt weder Sleep als dominante Ursache noch eine belastbare allgemeine Beschleunigung. Anders als beim früheren leichten SDK-Testhost liefert dieser GPU-/Szenenhost hier keinen deutlichen Sprung. Keine Produktions-/Provider-/reguläre Beispieländerung, keine Fristerhöhung oder Fehlerunterdrückung. Der neue originale CI-Fehler bleibt119/120 rot, und es wurde kein echter Fehlerdump ausgelöst.

## Übergabe

Als nächste unterscheidende Beobachtung sind Clientlatenzen mit Host-Phasen und tatsächlichen UIA-Provider-/Dispatch-Intervallen zu korrelieren, bevor ein Produkt- oder Hostfix begründet wird. Keine weiteren identischen nativen Erfolgskampagnen. Eine zukünftige externe Diagnose muss den fehlgeschlagenen nativen Check selbst aufnehmen; lokale positive Kontrollen ersetzen diesen Nachweis nicht.

Manuelle Prüfung bleibt pausiert; Share-Nachtest, unteres/rechtes Randflackern, reale Mixed-DPI-/IME-/Assistive-Abnahme und R01 bleiben offen. Veröffentlichtes HEAD98eac72 und die drei freigegebenen Quellen unverändert, Index leer; kein Commit/Push/Merge oder Mac-SSH-Versuch. Vorherige221 Deadline- und26 CI-Rohdateien bleiben hashgleich. Fünf tatsächliche private Programme/PDBs je Variante geprüft; SDK-DLL/Renderer-Eingaben wiederverwendet. MSVC19.38.33145/C17/x64/Debug/ASan ist von den CI-Binaries zu unterscheiden.

[Strukturierter Beleg](uia-private-desktop-local.json). Originale unter `out/uia-private-desktop-v1/`, Gegenprobe unter `out/uia-private-desktop-msgwait-v1/`; erstes Baseline-Hashmanifest ist unverändert.
