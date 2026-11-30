# UIA-Providerkorrektur: exakte externe CI-Abnahme

Stand 2026-10-21T20:04:02.342299+00:00. Die vier unabhängig geprüften Dateien wurden nach ausdrücklicher
Freigabe als `5f7680f7d00a950f759d17d98520405901f9419d` auf `codex/sdk-text-raster-validation` committet und
gepusht. Elterncommit ist `98eac72f65b99cb1646bd1556cc01f2faa1386d2`. Aktuelle Git-Blobs, normalisierte
Review-Paketquellen und der genaue Vier-Dateien-Delta sind zugeordnet.

[GitHub-Run 39664293804](https://github.com/Lulus792/NexaUI/actions/runs/39664293804) ist **completed/success**: alle sieben
erforderlichen Jobs erfolgreich.

| Plattform | statisch | Shared |
| --- | ---: | ---: |
| Windows Debug |120/120|120/120|
| macOS Debug |100/100|100/100|
| Linux Debug |125/125|125/125|

Alle sechs Core-Jobs führen sämtliche Fälle ohne Skips aus; Installation,
installierter Consumer und add_subdirectory-Consumer bestehen ebenfalls. Die
neue blockierter-Owner-Read-Regression läuft innerhalb der vorhandenen
Windows-UIA-Fälle STA/MTA/library-owned COM. NexaCloud normal/kompakt,
Dialogidentität und Text-Reflow bestehen auf dem neuen Stand.

Linux-ASan/UBSan besteht zweimal125/125 mit aktivem Leak-Check, beiden
Treiberreihenfolgen, tatsächlich ausgeführten elf nativen Pflichtfällen und
Dialogfall. ASan-Negativkontrolle, gepaarter Mesa-Cleanup und Vulkan-Lebensdauer-
Auswertung bestehen. Die fünf Artefakt-ZIPs sind anhand Run/Head-SHA, ZIP-Digest
und sämtlicher Mitgliedsdigests geprüft. Vier native JUnit-Protokolle bestätigen
je125 Fälle ohne Fehler oder Skips. [Strukturierter Nachweis](uia-provider-ci-local.json),
Rohmetadaten/Logs/Archive unter `out/uia-provider-ci-v1/`.

## Grenzen und nächste Arbeit

Die ursprüngliche CI98 bleibt historisch Windows-Shared119/120 rot. Dieser neue
Stand besteht; eine konkrete Ursache des damaligen150s-Ereignisses ist damit
nicht nachgewiesen. Lokale unterscheidende Provider-/Fokus-Proben samt alter-DLL-
Negativkontrolle bleiben [separat dokumentiert](uia-provider-dispatch-report.md).
Kein Timeout wurde angehoben, kein roter Befund unterdrückt oder gleicher Run
neu gestartet. Optionale Windows-ASan-CI und Fuzz sind konfigurationsbedingt
übersprungen; lokale Windows-ASan-Prüfungen bleiben gesondert.

`main` bleibt b9071f2, kein Merge und kein NexaCloud-Pinwechsel. Die Anwendung
übernimmt und prüft den SDK-Stand separat. Die neue isolierte Textpuffer-
Voraussetzung für Edit-ValuePattern gehört ausdrücklich nicht zu diesem Commit
oder dieser CI; kompletter Owner-/Lese-/Schreibvertrag und externe Tests folgen.

Der Nutzer erlaubt künftige Projekt-Commits/Pushes ohne erneute Rückfrage. Seine
manuelle Bedienungsprüfung bleibt pausiert; kein interaktives Testfenster.
Der eigene Mac ist ausgeschaltet: bis zur Nutzermeldung keine weiteren
Prüfungen/SSH-Verbindungen dort. Gehostete macOS-CI ist kein physischer/externer
AX-Nachweis auf diesem Mac. Share-Nachtest, unteres/rechtes Randflackern,
Mixed-DPI/IME/assistive Bedienung und R01 bleiben offen. Keine globale Änderung
oder Nachricht an einen anderen Chat.
