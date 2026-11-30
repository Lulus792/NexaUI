# UIA-Auswahlereignisse: Erzeugung und Empfang getrennt belegt

Stand: 2026-10-21. Fortsetzung des offenen Windows-Shared-Befunds aus dem
[Textpuffer-Bericht](text-buffer-cpu-report.md).

Die fehlende Clientbestätigung ist reproduziert und enger eingegrenzt. Ein
Framework-Fix ist noch nicht belegt. Die einzige neue reguläre Quelländerung
ergänzt im Testclient genaue Fehlerzähler; Erfolgskriterium, kurze Auswertung
und vorhandene Wartefristen bleiben erhalten.

## Reproduzierter Fehler

Eine eigene Kopie des aktuellen SDK-Kandidaten protokolliert geplante Ereignisse,
tatsächliche Raise-Aufrufe und HRESULTs, Callback-Eintritt, Absenderprüfung und
Warteergebnisse. C17, MSVC 19.38.33145 / Toolset 14.38.33130, SDK 10.0.26100.0,
x64 Debug/ASan. Regulärer Provider und eingefrorene CPU-Belege bleiben unverändert.

| Vollständiger Diagnosefall | Ergebnis | Erste Auswahlbestätigung |
| --- | --- | --- |
| STA-Host | fehlgeschlagen, 15,36 s | nach 3000 ms noch kein Selected-Zähler |
| MTA-Host | bestanden, 23,89 s | 265 ms |
| Host mit SDK-eigener COM-Initialisierung | bestanden, 61,68 s | 671 ms |

Im fehlgeschlagenen Fall veröffentlicht Frame 2 genau die erwarteten drei
Auswahländerungen: Invalidated für Gruppe 50, Removed für Element 51 und Selected
für Element 52. Alle tatsächlichen Raise-Aufrufe liefern `S_OK`; der
Listener-Guard ist aktiv. Die Gruppenänderung erreicht den externen Client nach
2625 ms, Removed nach 2828 ms. Prozess-ID und Frameworkprüfung akzeptieren beide.
Beim unveränderten ersten 3000-ms-Limit bleibt Selected bei 0, Invalidated steht
bereits auf 1. Selected hat bis dahin keinen beobachteten Callback-Eintritt.

Weil der ursprüngliche Ausdruck kurz auswertet, wird bei fehlendem Selected
die zweite Wartefunktion nicht aufgerufen. Das falsche gesamte CHECK-Ergebnis
beweist daher nicht, dass auch Invalidated fehlt. Die neue Fehlerausgabe nennt
beide tatsächlichen Zähler und die beiden Auswertungsergebnisse getrennt.

Die Beobachtung belegt weder einen verlorenen SDK-Edit noch die genaue Ursache
innerhalb UIAutomationCore/RPC/Scheduling. Ob Selected nach dem Prozessende noch
angekommen wäre, bleibt unbewiesen. Raise-Erfolg ersetzt keinen Empfangsnachweis.

## Gegenproben und regulärer Testpatch

Zwei zusätzliche eigene Auswahlpräfix-Proben halten nach einem bereits
festgestellten Fehler das ursprüngliche fehlgeschlagene Ergebnis fest und
würden anschließend 2000 ms lang einen verspäteten Empfang beobachten. Beide
natürlichen Proben bestehen schon regulär: STA 625 ms, MTA 250 ms. Der Nachlauf
wird deshalb nicht ausgelöst; keine Aussage „später angekommen“ oder „verloren“.
Diese Präfix-Proben ersetzen keine vollständige Suite und lockern keine Frist.

In `tests/uia_client.c` werden die bisherigen beiden Warteaufrufe in gleicher
Reihenfolge und mit gleicher kurzen Auswertung ausgewertet. Ausschließlich bei
Fehlschlag werden Dauer und atomar gelesene Zähler ausgegeben; dasselbe logische
Ergebnis bleibt verpflichtend. Ein Quellvergleich rekonstruiert nach Entfernung
dieses Blocks exakt den ursprünglichen Client. Provider/Runtime/öffentliche API
werden für diesen Diagnoseschritt nicht geändert.

Der neue reguläre Client besteht gegen den unveränderten, gehashten Shared-ASan-
Host und die DLL aus dem eingefrorenen CPU-Beleg die drei vollständigen Tests:
STA 60,781 s, MTA 23,703 s, eigene COM-Initialisierung 60,391 s. Dies sind drei
gezielte Fälle; der frühere vollständige Shared-Lauf mit 116/118 und seine
beiden Fehler bleiben gültige Gegenbelege. Keine neue vollständige SDK- oder
physische Accessibility-Abnahme.

## Neuer interner Messweg funktioniert

Der lokal installierte Provider `Microsoft-Windows-UIAutomationCore`, GUID
`820a42d8-38c4-465d-b64e-d7d56ea1d612`, hat 237 katalogisierte Ereignisse. Eine
separate aktuelle Registrierungserhebung findet ihn in beiden eigenen lebenden
Prozessen. Die reguläre Modulbeobachtung erfasst UIAutomationCore aus System32,
Version `7.2.26100.1`; Modulhash und tatsächliche Prozessbezüge sind gespeichert.

Zwei private V2-Sitzungen zeichnen ausschließlich den eigenen Diagnosehost und
seinen eigenen Client auf. Bildpfad, PID und Prozessgeburt werden im Controller
verifiziert; ein einzelner Provider, maximal 30 Sekunden und 4 MiB je Datei.
Keine Kernelspur, fremde Prozessaufzeichnung oder globale Einstellung.

| Prozess | Dekodierte UIACore-Records | Fremde PIDs | Metadatenfehler | Gemeldete Verluste |
| --- | --- | --- | --- | --- |
| eigener Host | 23.162 | 0 | 0 | 0 |
| eigener Client | 20.176 | 0 | 0 | 0 |

Start, Enable, Disable, Stop und Decoder liefern jeweils 0. Maßgeblich sind die
43.338 tatsächlichen Records: das Controllerfeld `buffers_written` bleibt bei 0
und wird ausdrücklich nicht als Negativbeweis verwendet. ETL-Größen 3.440.640
und 3.047.424 Bytes. Roh-ETLs und erste vollständig stringredigierte Dekodierung
bleiben erhalten. Eine zweite Dekodierung lässt nur begrenzte ASCII-Bezeichner
im internen Feld MethodName sichtbar; Elementtexte und andere Strings bleiben
redigiert. Dafür wird kein Anwendungsablauf wiederholt.

Die aufgezeichnete Auswahlpräfix-Probe besteht; erste Bestätigung 671 ms. Es
ist noch keine interne Spur eines fehlgeschlagenen 3000-ms-Falls vorhanden.
Sichtbar sind echte Raise-, EventManager-, Provider-/RPC- und Clientoperationen.
Einzelne im erfolgreichen Ablauf gepaarte FindFirst-Intervalle erreichen rund
589 ms, Raise-Intervalle höchstens 7,088 ms. Das sind begrenzte Wallintervalle
dieser erfolgreichen Probe, keine Erklärung des alten Fehlers oder CPU-Zeiten.
Paarung nach Thread/Task/Opcode ist teilweise: beim Host bleiben jeweils 714
Starts/Stops ungepaart; beim Client 0. Activity-IDs sind keine verifizierte
Ende-zu-Ende-Zuordnung. Auch die nachträgliche QPC/GetTickCount-Uhrbeobachtung
ersetzt keine exakten gemeinsamen Zeitmarker.

## Nächster begrenzter Schritt und verbleibender Umfang

Den jetzt positiv belegten privaten Messweg und dieselben Diagnoseprogramme
wiederverwenden, um gezielt einen fehlgeschlagenen Auswahlablauf intern
aufzuzeichnen. Raise, EventManager/RequestId, native Absenderidentität und
Callback gemeinsam zuordnen, bevor ein Produktfix gewählt wird. Keine erneute
Suche nach einer vermeintlich fehlenden UIACore-Diagnoseschnittstelle, keine
unveränderte vollständige grüne Suite oder CPU-Matrix wiederholen. Keine
Fristerhöhung, Eventunterdrückung oder globale UIA-/OS-Einstellung.

Der erste isolierte Configure-Versuch hatte im kopierten Quellbestand die
Rendererdateien nicht enthalten. Nach Ergänzung der unveränderten Dateien
konfigurieren und bauen die Diagnoseziele erfolgreich; Erstlogs bleiben erhalten.
Alle eigenen Prozesse und privaten Sitzungen sind beendet. Neue Rohdaten und
Programme: `out/uia-selection-v1/`, Hashmanifest `freeze.json`.
[Maschinenbeleg](uia-selection-events-local.json) enthält konkrete Befehle,
Exitcodes, Quellidentitäten, Originalfehler und die Auswertungsgrenzen.

Der CPU-Kandidat, NexaCloud-Pin und frühere Appgates werden dadurch nicht
nachträglich abgenommen. R01, Vulkan-Kandidatenscope sowie reale Mixed-DPI-,
Tastatur-/IME-/Screenreader- und Design-A-Abnahme bleiben getrennt offen.
Änderungen liegen lokal; keine Veröffentlichung oder Pinänderung.

## Geprüfte Primärverträge

- [UiaRaiseAutomationEvent](https://learn.microsoft.com/en-us/windows/win32/api/uiautomationcoreapi/nf-uiautomationcoreapi-uiaraiseautomationevent):
  Rückgabewert und Referenzlebensdauer während der Verarbeitung.
- [UIA-Threading](https://learn.microsoft.com/en-us/windows/win32/winauto/uiauto-threading)
  und [Ereignisregistrierung](https://learn.microsoft.com/en-us/windows/win32/winauto/uiauto-eventsforclients):
  MTA-Callbacks, gleiche Registrierungsthreads und Lebensdauer später Ereignisse.
- [Private Logger](https://learn.microsoft.com/en-us/windows/win32/etw/configuring-and-starting-a-private-logger-session)
  und [Properties V2](https://learn.microsoft.com/en-us/windows/win32/api/evntrace/ns-evntrace-event_trace_properties_v2):
  prozessgefilterte private User-Mode-Sitzungen und Versionsflag.
