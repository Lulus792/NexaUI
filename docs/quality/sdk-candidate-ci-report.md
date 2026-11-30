# Geprüfter SDK-Kandidat: externe CI abgeschlossen

Commit `4b3bcb433672e3bd6a15375eba48c82906554a20` auf `codex/sdk-text-raster-validation`, Basis `b9071f2768ac7f4958ae87792f856472308a664e`. Nach ausdrücklicher Nutzerfreigabe wurden ausschließlich die elf unabhängig geprüften Quell-/Testdateien committet und gepusht. Alle Git-LF-Quelldigests stimmen mit dem geprüften v2-Manifest überein. `main` ist unverändert.

[GitHub-Run 39607527244](https://github.com/Lulus792/NexaUI/actions/runs/39607527244) ist erfolgreich: **alle sieben erforderlichen Jobs bestanden**.

| Plattform | statisch | Shared |
| --- | ---: | ---: |
| Windows Debug |119/119|119/119|
| macOS Debug |99/99|99/99|
| Linux Debug |124/124|124/124|

Der Linux-ASan-/UBSan-Job besteht zwei vollständige124/124-Suiten mit aktivem Leak-Check in beiden Treiberreihenfolgen. Die vier Linux-JUnit-Dateien aus normalen und Sanitizer-Läufen enthalten jeweils alle elf nativen Pflichtfälle ohne Skips. ASan-Negativkontrolle, gepaarte Mesa-Cleanup-Prüfung und beide Vulkan-Lebensdauer-/ICD-Auswertungen sind erfolgreich. Windows-ASan-CI und Fuzz wurden durch die bestehende Push-Konfiguration übersprungen; lokale Sanitizer-Belege bleiben gesondert.

Die sechs normalen Jobs bestehen außerdem Installation und Consumer-Builds. Die korrigierten Unicode-/Allokationstests, Rasterparität und Dependency-Audit sind auf allen drei Plattformen enthalten. Alle fünf Artefaktarchive wurden auf Run/Head-SHA, ZIP-SHA256 und sämtliche Mitglieder geprüft; Quellstand, dekodierte Joblogs und JUnit bleiben unter `out/ci-candidate-v1/` gebunden.

Dieser neue vollständige CI-Erfolg ersetzt keine Ursachenerklärung für frühere Windows118/119-, UIA- oder Mac-Apple-ASan-Befunde; deren Originale bleiben erhalten. Reale Fenster-/IME-/Mixed-DPI-/Assistive-Abnahme, externes AX auf dem Nutzer-Mac, WSLg und R01 sind weiter offen. NexaCloud übernimmt und testet separat; sein Pin ist unverändert. Kein Merge nach main erfolgt.

[Strukturierter CI-Beleg](sdk-candidate-ci-local.json), [unabhängiger Review](sdk-candidate-independent-review.md), [Release-Korrektur](release-test-checks-report.md).
