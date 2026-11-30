# Dialogkorrektur: externer CI-Nachweis

Stand 2026-10-21T16:15:38.887302+00:00. Nach ausdrücklicher Nutzerfreigabe wurden ausschließlich `examples/nexacloud/scene.c`, `CMakeLists.txt` und `dialog_test.c` als `98eac72f65b99cb1646bd1556cc01f2faa1386d2` auf `codex/sdk-text-raster-validation` committet und gepusht. Elterncommit ist `4b3bcb433672e3bd6a15375eba48c82906554a20`. Die drei Git-LF-Quelldigests stimmen mit dem vorbereiteten Paket überein; `main` bleibt `b9071f2768ac7f4958ae87792f856472308a664e`. Kein Merge.

[GitHub-Run 39627656163](https://github.com/Lulus792/NexaUI/actions/runs/39627656163) ist abgeschlossen und **insgesamt fehlgeschlagen**: sechs erforderliche Jobs erfolgreich, Windows Shared rot. Keine vollständige Kandidatenabnahme.

| Plattform | statisch | Shared |
| --- | ---: | ---: |
| Windows Debug |120/120|119/120; UIA-Fristfehler|
| macOS Debug |100/100|100/100|
| Linux Debug |125/125|125/125|

Der neue Dialogtest und die vorhandene Text-/Layout-Reflow-Prüfung sind in allen sechs normalen Jobs ausgeführt und bestanden. Installation, installierter Consumer und add_subdirectory-Consumer sind in den fünf erfolgreichen Core-Jobs erfolgreich; im fehlgeschlagenen Windows-Shared-Job wurden die nachfolgenden Schritte übersprungen. Linux-ASan/UBSan besteht zusätzlich zwei vollständige125/125-Suiten mit aktivem Leak-Check in beiden Treiberreihenfolgen, einschließlich Dialogtest. Vier JUnit-Dateien enthalten jeweils alle elf nativen Pflichtfälle und den neuen Dialogfall ohne Skips. Die ASan-Negativkontrolle, gepaarte Mesa-Cleanup-Prüfung sowie Vulkan-Lebensdauer-/ICD-Auswertungen bestehen.

## Erhaltener Windows-Shared-Fehler

`nexaui_nexacloud_uia` endet nach150,73s mit `NexaCloud UIA child exceeded the 150-second deadline`; CTest-Exit1. Das Log meldet zuvor Client1028×749/Scale1 und dreimal `opens responsive details dialog`. Der anschließende kompakte UIA-Kontrollfall besteht nach136,58s. Der neue Dialogtest besteht in diesem roten Job nach0,67s. Diese Erfolge ersetzen den fehlgeschlagenen Fall nicht.

Der vorhandene Host prüft eine unveränderte150000ms-Gesamtfrist und beendet bei deren Überschreitung sein eigenes Kind. Die letzte Fortschrittszeile liegt im dritten responsiven Preview-Ablauf; sie belegt weder die danach blockierte COM-Operation noch die Ursache. Im Remote-Log fehlen Stack/Minidump und eine zeitlich aufgeschlüsselte Erfassung. Keine Attribution zur Dialogkorrektur oder zur historischen Selected-/Structure-Ursache ist daraus bewiesen. Kein weiterer Lauf, keine Timeout-Erhöhung und keine Unterdrückung wurden vorgenommen. Der laufende Remote-Prozess ist bereits beendet; eine nachträgliche Fehleraufnahme ist unmöglich. Der vorhandene identitätsgeprüfte Aufnehmer bleibt für einen künftigen ausdrücklich möglichen nativen Fehlfall vorgesehen. Wegen Nutzerpause wurde lokal kein interaktiver Reproduktionslauf geöffnet.

Die optionalen Windows-ASan- und Fuzz-Jobs wurden durch die bestehende Push-Konfiguration übersprungen. Die lokalen Windows-ASan-Belege bleiben [gesondert dokumentiert](windows-human-dialog-report.md). Das ist kein neuer Sanitizer-Nachweis auf dem Nutzer-Mac.

Alle fünf Artefaktarchive sind auf Run/Head-SHA, ZIP-SHA256 und Mitgliedsdigests geprüft. Dekodierte Logs, Workflow-/Job-/Artefaktmetadaten und ZIPs bleiben unter `out/dialog-ci-v1/`. [Strukturierter Beleg](windows-dialog-ci-local.json).

Die Nutzerpause der manuellen Bedienungsprüfung gilt weiter; kein neues interaktives Testfenster wurde geöffnet. Der Share-Fix wurde noch nicht manuell nachgeprüft. Ursache und Behebung des unteren/rechten Randflackerns beim Verkleinern bleiben offen; die [verdeckte Gegenprobe](windows-resize-erase-report.md) beweist nur den expliziten GDI-Löschpfad. Physische Fenster-/Mixed-DPI-/IME-/Assistive-Abnahme, externes AX und R01 bleiben eigene Aufgaben. NexaCloud übernimmt/testet separat; App-Pin unverändert. Frühere Fehler- und CI-Belege bleiben ihren ursprünglichen Quellen zugeordnet.
