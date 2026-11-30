# UIA-Testhost: nachrichtenfähige Wartephase

Stand: 2026-10-21, lokale Basis `b9071f2768ac7f4958ae87792f856472308a664e`.
Fortsetzung des [Ereignisberichts](uia-selection-events-report.md).
Der begrenzte Textpuffer-Kandidat und seine Messgrenzen bleiben im
[CPU-Bericht](text-buffer-cpu-report.md) festgehalten.

## Ergebnis

Der Windows-UIA-Testhost verzichtet jetzt auf ein bedingungsloses `Sleep(1)`
zwischen Nachrichtenpumpen. `MsgWaitForMultipleObjectsEx` wartet mit derselben
1-ms-Frist auf Clientende oder Queueeingang (`QS_ALLINPUT`,
`MWMO_INPUTAVAILABLE`). Ein fehlgeschlagener Wait ist ein Testfehler. Die
vorhandene Schleife verarbeitet anschließend weiterhin Nachrichten und Pipes;
der Prozesshandle bleibt bis nach der Schleife offen. Nur der Testhost und
die bereits dokumentierte Fehlerausgabe im Client ändern sich, kein Provider,
Produktionscode oder öffentlicher Vertrag.

Acht gezielte vollständige UIA-Fälle bestehen unter Debug/ASan, statisch und
dynamisch: STA, MTA, SDK-eigene COM-Initialisierung und Design-Szene. Der seltene
ursprüngliche Selected-Ausfall ist damit **nicht als behoben bewiesen**.
Ein zusätzlicher Diagnosefall scheitert später bei StructureChanged und bleibt
als Gegenbeleg erhalten. Keine uneingeschränkte Shared-/Assistive-Abnahme.

## Messbeleg für die Wartehypothese

Die bislang ungepaarten 714 Host-Starts/-Stops aus der alten erfolgreichen
Präfixspur gehören zu `ProcessIncomingRequest_ContextChange`. Sie beginnen
auf einem RPC-Thread und enden auf dem UI-Thread. Paarung nach tatsächlicher
PID und expliziter `InstanceId`, jeweils genau ein Start und Stop mit nicht
negativem QPC-Intervall, schließt diese 714 Paare vollständig. Ein Thread als
Teil des Schlüssels hatte diese Übergänge getrennt. Keine erfundene Zuordnung
über Activity-IDs oder bloß zeitliche Nachbarschaft.

| Eigene Hostspur | Vollständige Kontextpaare | Davon threadübergreifend | Median dieser Wallintervalle | Ungepaart |
| --- | ---: | ---: | ---: | ---: |
| alte v1-Präfixspur | 2478 | 714 | 14,6254 ms | 0 |
| 05, voller Originalclient, erste 30 s | 3828 | 1333 | 14,7791 ms | 1 Start |
| 06, nachrichtenfähiger Host, später fehlgeschlagen | 6047 | 2124 | 0,17775 ms | 20 Stops |
| 07, gleicher neuer Host, bestanden | 6148 | 2227 | 0,1943 ms | 49 Stops |

Die drei neuen Präfixspuren ergeben ebenfalls etwa 14,6–14,8 ms und keine
ungepaarten Kontextrecords. Alle ungepaarten Records der vollständigen Fälle
stehen im Maschinenbeleg; keine vollständige Paarung behaupten. Diese
Wallintervalle belegen eine konkrete Änderung des Testablaufs, keine CPU-Zeit,
Kernel-Scheduling-Ursache oder Erklärung des ursprünglichen seltenen Fehlers.

Microsoft dokumentiert die Abhängigkeit von Sleep-Wartezeiten vom Systemtakt
und empfiehlt für Threads mit Fenstern/COM nachrichtenfähiges Warten.
`MWMO_INPUTAVAILABLE` berücksichtigt auch bereits bemerkte Queueeingänge.
Die vorhandene Nachrichtenpumpe bleibt notwendig.
[Sleep-Vertrag](https://learn.microsoft.com/en-us/windows/win32/api/synchapi/nf-synchapi-sleep),
[MsgWaitForMultipleObjectsEx-Vertrag](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-msgwaitformultipleobjectsex).
Keine Timerauflösung oder globale Einstellung wurde verändert.

## Diagnoseabläufe und Gegenbelege

Die vorab begrenzten drei Präfixabläufe 01-STA/02-MTA/03-STA bestehen. Die
ursprüngliche 3000-ms-Auswahlprüfung schlägt nicht fehl; eine Nachbeobachtung
wird deshalb nicht ausgelöst. Kein interner Mitschnitt eines ursprünglichen
Selected-Fehlfalls wurde gewonnen.

05 verwendet wieder den vollständigen ursprünglichen Diagnoseclient. Host
und Client bestehen in 62,031 s, erste Auswahlbestätigung nach 703 ms. Die
beiden privaten Spuren erfassen höchstens die ersten 30 s: 37281/25224 Records,
Controller/Decoder erfolgreich, keine fremden PIDs, Metadaten-/Propertyfehler
oder gemeldeten Verluste. Beim Stop lebt der Client noch; keine Vollprozessspur.

06 verwendet denselben vollständigen Client und dieselbe tatsächlich geladene
Diagnose-DLL; nur die Hostwartephase ist geändert. Der native Ablauf scheitert
nach 10,984 s an `wait_event(&events->structures,old_structures)` nach
UIA_TEST_REMOVE (ursprünglicher Client:415). Der Clientcontroller meldet
Enable/Disable 87 und Exit 6; nur die Hostspur mit 57761 Records ist verwertbar.
Dieser native Fehler bleibt bestehen, auch wenn der spätere Fall erfolgreich ist.
Aus der unvollständigen Spur folgt keine Ursache des StructureChanged-Ausfalls.

07 beobachtet vor dem Clientcontroller die tatsächliche UIACore-Registrierung
im eigenen Client. Das ist ein Presence-Guard, keine Forderung eines positiven
Kernel-Enabled-Zählers; beobachtet wurden Flags 0/EnabledCount 0. Beide privaten
Controller starten und enden erfolgreich. Gleicher Host/Client/DLL wie 06,
voller nativer Ablauf bestanden in 8,688 s, 57836/48706 Records, keine fremden
PIDs, Dekodierungs-/Propertyfehler oder gemeldeten Verluste. Kein Beweis einer
allgemeinen Behebung des Enable-87- oder nativen Ereignisfehlers.

Die Prozesszeiten 62,031 gegenüber 8,688 s sind ein einzelner Diagnosevergleich
mit veränderter Beobachtung, keine belastbare SDK-/Anwendungsstatistik.
Die unverändert geladene DLL ist durch tatsächlichen Modulpfad und SHA256
`88a03604b7f7c42f0f6162c778c1da8c7bd3684836da2ebebbbc7d602abed35a`
zugeordnet. Alle Sitzungen verwenden ausschließlich eigene PID/Birth/Image-
Guards, einen UIACore-Provider, höchstens 30 s und 8 MiB je neue Datei.
Einzelne `buffers_written=0` trotz positiver Daten bleiben erhalten.

## Gezielte reguläre Abnahme

Der aktuelle reguläre Testhost und Client wurden separat gegen die eingefrorenen
unveränderten CPU-Kandidatenbibliotheken gebaut. MSVC 19.38.33145,
Toolset 14.38.33130, SDK 10.0.26100.0, C17 x64 Debug `/Od /Ob0`, ASan aktiv.
Kein Diagnoseprovider im SDK dieser acht Fälle. SHA256 bindet beide Testquellen
an die tatsächlich gebauten Kopien und static/shared-Bibliotheken an den alten
CPU-Freeze. Entfernen nur des neuen Wait-Blocks rekonstruiert exakt HEADs Host.

| Fall | static | shared |
| --- | ---: | ---: |
| STA | 3,75609 s | 3,49351 s |
| MTA | 3,14041 s | 3,21597 s |
| SDK-eigene COM-Initialisierung | 3,43013 s | 4,20297 s |
| Design | 0,61597 s | 0,779308 s |

Configure, Build und CTest Exit 0; 8/8, keine Skips. 3000-ms-Clientprüfungen,
90-s-Hostgrenze, CTest 120 s beziehungsweise 30 s und alle bestehenden
Assertions bleiben erhalten. Die alten 116/118 Shared-Erstfehler und der neue
06-Fehler werden nicht durch einen grünen Nachlauf ersetzt. Keine erneute
vollständige SDK-Suite, CPU-Matrix, macOS- oder externe CI-Kampagne.

## Erhaltene Setupfehler und Übergabe

04 startete den Originalhost vor Abschluss des angepassten Controllerbuilds.
Der Collector scheitert mit FileNotFoundError/WinError2, keine Spur. Derselbe
bereits laufende, nach PID/Bildpfad geprüfte Host wurde ohne Neustart bis
zum autoritativen terminalen Exit 0 beobachtet. Erst nach erfolgreichem Build
folgte 05 mit neuen Ausgabepfaden. Originale Logs bleiben erhalten.

Der erste reguläre Hilfsbuild scheitert beim statischen Import an fehlenden
imm32-/shell32-Linkabhängigkeiten. Diese Abhängigkeiten im Hilfsprojekt wurden
an das tatsächliche Projekt angeglichen; kein SDK-Linkdefekt. Erste
CMake-/Buildlogs unter `incomplete-static-import-*` bleiben erhalten, der
finale CMakehash ist separat ausgewiesen.

Nächster begrenzter Accessibility-Schritt: beim nächsten tatsächlichen
Selected-/StructureChanged-Fehlfall die vorhandene private beidseitige
Beobachtbarkeit und native Absender-/Request-/Callback-Zuordnung nutzen,
bevor ein Produktfix gewählt wird. Keine unveränderten grünen Kampagnen,
Fristerhöhung oder Ereignisunterdrückung. Reale Fenster-/Mixed-DPI-/Tastatur-/
IME-/Screenreader-Abnahme bleibt offen; R01 erst mit geeignetem neuem Messweg.
CPU-Korrektur und deren griechischer Gegenbeleg bleiben unabhängig erhalten.
NexaCloud-Quellen und Pin unverändert; keine Commits/Pushes/Veröffentlichung.

[Maschinenbeleg](uia-message-wait-local.json) enthält Befehle, Exits, gehashte
Quellen, tatsächliche Modulidentität, XML-Ergebnisse und vollständige
Kontextpaarung. Eigene Rohdaten/Programme unter `out/uia-selection-v2/`,
Hashmanifest `freeze.json`; vorherige v1-/CPU-Belege wurden nicht überschrieben.
