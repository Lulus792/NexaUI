# UIA: kontrollierte Gegenprobe mit eigenem Hilfsfenster

Stand2026-10-21, lokale Basis `b9071f2768ac7f4958ae87792f856472308a664e`.
Fortsetzung des [Struktur-/Transportberichts](uia-structure-transport-report.md).
Kein neuer SDK- oder Testpatch im regulären Projekt.

## Ergebnis

Ein gezielt langsames Show-Ereignis allein erklärt den ursprünglichen
Selected-Ausfall in dieser Gegenprobe nicht: Während das eigene Hilfsfenster
4014,8391ms in seinem WM_GETOBJECT wartet, bestätigt der unveränderte native
Client die erste Auswahlprüfung innerhalb687ms. Sein beobachteter
OpenShowWinEvent-Abschnitt dauert4069,3634ms; der Selected-Callback läuft
währenddessen auf einem anderen Thread desselben Clients.

Die zeitliche Überlappung, der eigene Zielprozess und das eigene HWND sind
tatsächlich belegt. Dies ist ein begrenztes Gegenbeispiel zur Vermutung einer
zwingenden Zustellungsblockade durch langsame Show-Verarbeitung, keine
allgemeine Windows-Garantie und keine Erklärung oder Reparatur der alten Fehler.

## Prüfaufbau und unveränderte Verträge

V3-Originalhost mit Sleep(1), vollständiger Client, Diagnose-DLL, Controller
und Decoder werden unverändert wiederverwendet; sechs eingefrorene SHA256-
Eingaben vor jedem Fall geprüft. Zwölf reguläre Quellhashes entsprechen weiterhin
CPU-/Testhost-Kandidat; keine SDK-Neubauten, API- oder Pinänderung.

Das zusätzliche C17-/Debug-/ASan-Programm besitzt genau ein anfangs verborgenes
Fenster. Native PID, Prozessgeburt, HWND und Fensterbesitzer werden protokolliert
und vom Elternprozess gegengeprüft. Nach vollständiger Initialisierung erscheint
das Fenster per SW_SHOWNOACTIVATE. Der Client läuft ohne Pause weiter.
Ein tatsächlicher WM_GETOBJECT-Aufruf für UiaRootObjectId oder OBJID_CLIENT
wartet einmal0 beziehungsweise4000ms; danach folgt DefWindowProc. Kein direkter
Versand von WM_GETOBJECT, eigener Hook, fremde Fenstersteuerung oder Fokuswechsel.
6500ms nach dem Show-Kommando fordert der Elternprozess das echte Destroy an.

Zwei erste Fälle verwenden den vorhandenen selection-begin-Marker. Die
Auswertung findet die Verzögerung jedoch vor dem Zielereignis. Erst danach
werden genau zwei unterscheidende Fälle vorab festgelegt: Trigger beim
vorhandenen ersten Frame2-Invalidated-Raise (ID50/Event20013), sonst gleiche
Programme, Eingaben, Fristen und6500ms-Lebensdauer. Keine Fristen erhöht,
Events unterdrückt oder API-Aufrufe umgeordnet. Alle ursprünglichen nativen
Prüfungen einschließlich Fokus, Auswahl, Struktur, Lebensdauer und Design laufen.

## Tatsächliche vier Fälle

| Fall | Helferantwort | Tatsächliche Zusatzwartezeit | Erste Auswahlprüfung | Vollständiger nativer Ablauf |
| --- | --- | ---: | ---: | --- |
| 01, früher Trigger | sofort | 0,0448ms | bestanden688ms | bestanden57,219s |
| 02, früher Trigger | verzögert | 4003,0827ms | bestanden703ms | bestanden62,328s |
| 03, später Trigger | sofort | 0,0366ms | bestanden594ms | bestanden55,641s |
| 04, später Trigger | verzögert | 4014,8391ms | bestanden687ms | bestanden56,515s |

Helper und Host jeweils Exit0, kein Selected-/StructureChanged-Fehler. Diese
einzelnen Diagnosefälle sind keine Leistungsstatistik oder grüne SDK-Vollsuite.
Originales3000-ms-Limit, kurze Auswertung und alle Assertions bleiben erhalten.

**Unzureichende frühe Phase bleibt ausdrücklich erhalten:** In02 endet die
Helferwartezeit3406,5848ms vor dem ersten Selected-Raise. Die frühe Gruppe01/02
liefert daher keine negative Aussage über gleichzeitig blockierte Zustellung.
Dies ist der konkrete Grund für den geänderten späteren Beobachtungsauslöser.

**Positiv belegte Überlappung in04:** HelperPID24440, Birth134370452463767982,
HWND6753280 mit geprüftem Besitzer. Der eigene Client37896 zeichnet für genau
dieses HWND OpenShowWinEventCallbackThreadProc auf Thread34344 auf. Selected-
Callback auf37780 nach657,0634ms ab direktem Raisebeginn; dieser QPC liegt innerhalb
der tatsächlichen WM_GETOBJECT-Wartezeit und des4069,3634ms langen Show-Abschnitts.
Auswahl-/Invalidated-Zähler jeweils0→1, beide ursprünglichen Waits wahr.
Der lange Show-Abschnitt und die Auswahlbestätigung können hier gleichzeitig
fortschreiten. Keine geratenen Prozessnamen oder fremde Prozessinspektion.

Alle vier Clientspuren enthalten je acht Start-/Stop-Records für das tatsächlich
eigene HWND und22 CallWithReturn-Records mit HelperPID als Ziel. Diese Zahlen
sind Records, keine22 verschiedenen Requests. Alle zugeordneten HWND-Ereignisstarts
haben einen Stop. Die nativen Helferlogs bestätigen die wirklichen GetObject-
Eintritte; die Verzögerung ist keine bloß angenommene Konfiguration.

## Aufzeichnung und Beleggrenzen

Die bestehenden privaten V2-UIACore-Controller prüfen eigene Ziel-PID,
Prozessgeburt und exakten Bildpfad. Neu werden auch Controller-PIDs/-Geburten
gespeichert. Nur eigener Host/Client aufgezeichnet; eigenes Hilfsfenster durch
direkte QPC-Logs und seine Zielreferenzen innerhalb der eigenen Clientspur belegt.
Fensterklassen und sonstige Payloadstrings bleiben redigiert. Keine Kernelspur,
globale Einstellungen, Timerauflösung oder Sicherheitsänderung.

Start/Enable/Disable/Stop/Decoder jeweils0, fremde aufgezeichnete PIDs,
Metadaten-/Propertyfehler und gemeldete Verluste0. Jede der acht ETLs bleibt
unter8MiB. Tatsächliche Host- und Client-QPC-Grenzen umschließen den ersten
Selected-Raise samt Prüfung. Genau ein interner UiaRaiseEvent-Start119/Stop120
auf demselben Hostthread liegt zwischen den direkten Raise-Markern.
Die maximal30s langen Spuren sind kein Mitschnitt des gesamten55–62s-Ablaufs.
Positive Laufzeit-Modulpfade und gleiche tatsächliche DLL-SHA256 sind für alle
vier Fälle geprüft; keine bloße Pfadannahme oder Modulabfrage299 in diesem Satz.

Windows26200, MSVC19.38.33145/Toolset14.38.33130, SDK26100, C17 x64 Debug
/Od/Ob0/ASan. Nur das neue Hilfsprogramm wurde gebaut, Configure/Build Exit0.
Alle vier nativen Fälle liefen nacheinander mit genau den vorab gespeicherten
Varianten. Keine unveränderte Vollsuite oder CPU-Timingmatrix wiederholt.

## Verbleibende Frage und nächster unterscheidender Schritt

Die historische PID37480 ist weiterhin weder identifiziert noch einem HWND
belegt zugeordnet. In der echten Fehleraufzeichnung überlappen offene Show-
und Destroy-Verarbeitung; die neue Fixture hält das Fenster6500ms sichtbar
und zerstört es erst nach der4s-Wartezeit. Sie bildet den kombinierten schnellen
Show/Destroy-/Lebensdauerfall daher ausdrücklich nicht nach. Auch der spätere
StructureChanged-Ausfall wird durch erfolgreiche Auswahlkontrollen nicht erklärt.

Keine weiteren gleichen Slow-Show-Fälle starten. Die nächste eigene Fixture
muss tatsächliches Destroy während noch laufender Show-/Objektverarbeitung
kontrollieren, ohne fremde Fenster anzufassen, Callback-Verträge zu ändern oder
native Checks zu entfernen. Dafür zuerst eine klar begrenzte Lebensdauer- und
Antwortgrenze festlegen, eigene HWND/PID/Birth-Provenienz und gemeinsame QPC-
Marken erhalten. Erst bei ursächlichem Gegenbeleg Produkt- oder Testkorrektur wählen.

Ursprüngliche Shared116/118, der v1-Selected-Fehler und v3-Strukturfehler bleiben
unverändert geschützt; weiterhin keine interne Spur eines fehlgeschlagenen
originalen Selected3000ms-Falls. CPU-Kandidat, NexaCloud-Pin und alte Appgates
unverändert. Reale Mixed-DPI-/IME-/Screenreader-Abnahme und R01 separat offen.

[Maschinenbeleg](uia-owned-interference-local.json) enthält Programme/Quellen,
geprüfte Identitäten, Befehle, native Exits, tatsächliche QPC-Paarungen und alle
vier Ergebnisse. Rohprogramme/Logs/ETLs unter out/uia-interference-v4,
Hashmanifest freeze.json. Eigene Helfer, Hosts, Clients und Sitzungen beendet.
Kein Commit/Push/Publishing.

## Geprüfte Primärverträge

- [WM_GETOBJECT](https://learn.microsoft.com/en-us/windows/win32/winauto/wm-getobject):
  OS-/UIA-Anfragen, Objektkennungen und DefWindowProc-Fallback; nicht selbst senden.
- [NotifyWinEvent](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-notifywinevent):
  Ereignisse erst nach tatsächlicher Änderung und vollständig initialisierten
  Objekten melden. Hier erzeugt Windows die echten Show-/Destroy-Ereignisse.
- [QPC-Koordinaten](https://learn.microsoft.com/en-us/windows/win32/etw/wnode-header):
  tatsächliche RawTimestamp-Zuordnung mit ClientContext1/PerfFreq.
