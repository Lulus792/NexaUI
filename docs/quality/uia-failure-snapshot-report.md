# UIA: begrenzte Aufnahme nach bereits feststehendem Fehler

Stand2026-10-21, Basis `b9071f2768ac7f4958ae87792f856472308a664e` mit unverändertem
CPU-/Testhost-Kandidaten. Fortsetzung des [Lebensdauerberichts](uia-window-lifetime-report.md).

## Ergebnis und verbleibende Grenze

Ein neuer eigener Aufnahmeweg ist positiv geprüft: PID-/Geburts-/Bildpfad-Guards,
Minidump mit Threadinformationen und echtes x64-StackWalk64-Unwinding. Der
Kontrollprozess bleibt beim ursprünglichen Fehlerstatus, obwohl sein Zähler
danach steigt. Das ist ausdrücklich eine Werkzeugkontrolle, kein UIA-Fehlfall.

Zwei vorab begrenzte vollständige native Diagnoseabläufe bestehen. Der Hook
bleibt dabei inaktiv; es entsteht **keine Aufnahme eines echten UIA-Fehlers**.
Die ursprünglichen116/118, v1-Selected- und v3-Strukturfehler bleiben offen.
Kein neuer Produktfix, keine uneingeschränkte Abnahme oder neue grüne Vollsuite.

## Unveränderter Fehlervertrag

Die isolierte Clientkopie unterscheidet sich vom eingefrorenen v3-Client nur
durch einen Include und den Aufruf nach bereits gespeichertem `result==0`.
Entfernen dieser beiden Ergänzungen rekonstruiert die Baseline exakt. Frist
3000ms, Sleep10-Schleife, kurze Auswertung, Registrierungen, native Aktionen
und alle Assertions bleiben erhalten. Reguläre SDK-/Testquellen unverändert;
zwölf Quellhashes und sieben eingefrorene Programm-/PDB-Eingaben geprüft.

Erst nach Fehlschlag signalisiert der Client ein eigenes temporäres Ready-
Event. Er wartet danach höchstens2000ms auf das eigene Release-Event und
liefert anschließend denselben gespeicherten falschen Rückgabewert. Ein
später erhöhter Zähler darf den bereits fehlgeschlagenen Check nicht ändern.
Die positive Kontrolle prüft genau diese Grenze; Beobachtung nach Fehlschlag
ist keine Verlängerung des akzeptierten3000-ms-Fensters.

## Positive und negative Werkzeugkontrolle

Ein eigener Canary wartet zunächst mit Zähler0 auf das unveränderte3000-ms-
Limit. Erst sein latched-failure-Signal erlaubt einem eigenen Worker den
späten Zähleranstieg. Der externe Aufnehmer liest ausschließlich den geprüften
eigenen Prozess. Am Ende Zähler1, ursprüngliches Ergebnis0, Prozess-Exit1;
Worker geordnet beendet. Diese absichtlich rote Kontrolle ist keine gefundene
UIA-Regression und wird nicht als nativer UIA-Erfolg gezählt.

| Kontrollaktion | Tatsächliches Ergebnis |
| --- | --- |
| falsche Prozessgeburt, eigener PID | Guard abgewiesen, Exit3, keine Datei |
| falsches erlaubtes Programmbild, eigener PID | Guard abgewiesen, Exit3, keine Datei |
| korrekte eigene Identität | Aufnahme Exit0, Datei28737Byte |
| vorhandene Ausgabedatei | Exit2 vor Zielzugriff; Originalhash unverändert |
| Ereignis kommt nach ursprünglichem Fehlschlag | Zähler1, Ergebnis bleibt falsch, Exit1 |

Minidump enthält fünf x64-Threadkontexte und ThreadInfo. Live-StackWalk liefert
29 Frames mit tatsächlichen Modulbasen/RVAs, einschließlich Canary-Code für
Main- und Workerthread. Keine Rohstack-Suche als Stacktrace ausgegeben, keine
privaten Funktionsnamen erfunden, keine Symbolpakete heruntergeladen. Der
Aufnehmer nutzt eigene ReadProcessMemory-/PE-Laufzeitfunktionstabellen und
Modulzuordnung. Die fünf beobachteten Suspend-Aufrufe werden jeweils korrekt
mit Resume ausgeglichen; Threadbesitzer vor Suspend geprüft.

Dump und Live-Unwind entstehen nacheinander nach dem bereits feststehenden
Fehler; sie sind kein atomarer Snapshot des ursprünglichen Deadlinezeitpunkts.
Dynamische/JIT-Funktionstabellen, später erstellte Threads und Teilabdeckung
bleiben Grenzen. Live-Walk begrenzt auf64Threads,32Schritte/Thread und1000ms.
Nur Normal-/ThreadInfo-Dump, kein vollständiger Heap angefordert. Rohdatei
bleibt lokal im ignorierten eigenen Diagnoseordner.

## Native, unveränderte Abläufe

| Fall | Vollständiger nativer Ablauf | Erste Auswahlprüfung | Fehleraufnahme |
| --- | --- | ---: | --- |
| nachrichtenfähiger STA-Host | bestanden6,484s | 47ms | nicht ausgelöst |
| Original-Sleep-STA-Host | bestanden62,360s | 703ms | nicht ausgelöst |

Gleiche eingefrorene SDK-DLL, beide tatsächlichen Modulpfade/-Hashes geprüft.
Client, Canary, Aufnehmer und Controller bauen C17 x64 Debug mit MSVC19.38.33145,
Toolset14.38.33130/SDK26100, hohen Warnungen und ASan. Vier tatsächliche private
Link-/PDB-Ausgaben stimmen mit den deklarierten Pfaden überein; keine kanonische
NexaCloud-/SDK-PDB berührt. Kein OS-/Treiber-/Sicherheits-/Cache-/Timerwechsel.

Die bestehenden privaten UIACore-Controller erfassen anfangs den Auswahlpfad.
Am vorhandenen Stress-Stop-Marker werden sie terminal beendet; erst danach
beginnen neue Tail-Sitzungen mit denselben eigenen PID-/Birth-/Image-Guards.
Kein Clientpause- oder API-Reihenfolgen-Workaround. Acht tatsächliche ETLs
unter8MiB, höchstens30s je Segment, alle Controller-/Decoder-Exits0 sowie
Metadaten-/Propertyfehler des Decoders, fremde aufgezeichnete PIDs und gemeldete
Verluste0. Erste Auswahlprüfung liegt in beiden tatsächlichen ersten Spuren.

Die Segmentübergänge sind **nicht lückenlos**: gemessene Recordabstände Host/
Client in Fall01 etwa785,9611/580,1959ms, in Fall02 etwa740,9333/490,3396ms.
Diese Lücken und die30s-Grenze bleiben erhalten; keine vollständige62s-Spur
oder pauschale Negativaussage zu fehlenden internen Ereignissen. Alle tatsächlichen
Zeitbereiche, Dateigrößen und Strukturprüfpunktzuordnungen im Maschinenbeleg.

## Erhaltene Auswertungsfehler

Die erste Offline-Auswertung behandelte mehrere UnusedStream0/0/0-Padding-
Einträge als doppelte bedeutungstragende Streams. Der Reader akzeptiert nun
ausschließlich dieses leere Padding; doppelte echte Streams sowie ungültige
Bereiche/Versionen/Architekturen bleiben Fehler. Die gleiche ursprüngliche
Aufnahme wurde wiederverwendet, kein Canary-Neulauf.

Ein Resume-Skript erreichte die erfolgreichen gespeicherten Prüfungen, bevor
seine abschließende Zusammenfassung auf eine undefinierte Listenvariable zugriff.
Ein weiterer Offline-Vergleich unterschied Tuple- und JSON-Listenrepräsentation;
vor identischem Payloadvergleich wurde JSON normalisiert. Ein Regex-Match wurde
im Berichtshelfer zunächst wie eine Sequenz geschnitten statt Gruppen einzeln
abzufragen. Diese Auswertungskorrekturen verändern keine Originalaufnahme,
nativen Exits oder Erfolgskriterien; ursprüngliche Readerfassung erhalten.

## Übergabe

Keine identischen erfolgreichen Diagnosekampagnen erneut starten. Der geprüfte
Aufnehmer steht für den nächsten tatsächlich fehlgeschlagenen eigenen nativen
Gate-Ablauf bereit; Originalfehlerstatus, explizite Prozessidentität und
Beobachtungsgrenzen beibehalten. Ein echter fehlgeschlagener Selected-3000-ms-
Mitschnitt und seine Ursache sind weiterhin nicht geliefert.

Nach diesem begrenzten UIA-Beobachtbarkeitsschritt bleibt der zusätzlich
übergebene [Software-Raster-SDK-Slice](nexacloud-headless-cost-request.md)
separat bearbeitbar. Das ist keine UIA-/Pin-/Releasefreigabe. NexaCloud-Quellen,
Pin und alte Appgates bleiben unverändert; physische P2-/R01-Grenzen getrennt.

[Maschinenbeleg](uia-failure-snapshot-local.json), vollständige eigene Quellen,
Programme, Canary-Dump, native Logs und private ETLs unter out/uia-failure-snapshot-v6,
Hashmanifest freeze.json. Eigene Prozesse/Sitzungen beendet. Kein Commit/Push/Publishing.

## Geprüfte Primärverträge

- [MiniDumpWriteDump](https://learn.microsoft.com/en-us/windows/win32/api/minidumpapiset/nf-minidumpapiset-minidumpwritedump):
  separate Aufnahmeprozesse, notwendige Zielrechte und serialisierte DbgHelp-Aufrufe.
- [StackWalk64](https://learn.microsoft.com/en-us/windows/win32/api/dbghelp/nf-dbghelp-stackwalk64)
  und [Funktionstabellen-Callback](https://learn.microsoft.com/en-us/windows/win32/api/dbghelp/nc-dbghelp-pfunction_table_access_routine64):
  echte Kontext-/Modul-/Funktionstabellen statt geratenem Stackscan.
