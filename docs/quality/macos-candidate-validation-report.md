# Native macOS-Prüfung des lokalen Kandidaten

Stand: 2026-10-21. Der bereitgestellte ARM64-Mac hat Shared Release mit Apple Clang 17 und Static Debug mit passendem LLVM 22.1.8/ASan/UBSan ausgeführt: **je 98 bestanden, ein expliziter AX-Rechte-Skip, kein Fehler**. Beide Installationen und separaten Paket-Consumer bestehen. Die ursprünglichen Apple-ASan-Startfehler bleiben erhalten. Wegen des externen AX-Skips, der roten Windows-Gesamtprüfung und weiterer Review-/Plattformgrenzen bleibt die gesamte Kandidatenabnahme offen.

## Exakter Stand und Umgebung

Übertragen wurde ein neues vollständiges Quellpaket mit 735 einzeln geprüften Dateien einschließlich Lizenzen und gepinnter Unicode-Daten. ZIP-SHA256: `6b081b05f0f4fdf398040399798b4cec8a145e36779d8b5aa99f9a70f5903c62`; Manifest: `44b358058277ee1cd49bc44ef9c7c524b7cf2e47963e63817bd3a65153ce9425`. Basis ist `b9071f2768ac7f4958ae87792f856472308a664e` mit den aktuellen lokalen Raster-/CPU-/UIA-Änderungen, kein neuer Commit. Die vier Raster-Kandidatenhashes entsprechen weiter dem [Rasterbericht](headless-round-cost-report.md). Alle Paketdateien wurden auf dem Mac vor dem Build geprüft, die vier Kandidatenhashes nach der Release-Prüfung erneut.

macOS 26.4 (25E246), ARM64, Apple Clang 17.0.0 (`clang-1700.6.3.2`), SDK 26.2, vorhandenes CMake 4.4.3, Unix Makefiles. Das private Prüfverzeichnis bleibt von vorhandenen Projekten und globalen Werkzeugen getrennt. Die NSScreen-Abfrage meldet einen Bildschirm mit 1920×1080 und Faktor 1; das belegt weder physische Bedienung noch Mixed-DPI.

## Release-Ergebnis

Build und CTest laufen mit dem Originalprogramm und den bestehenden Fristen. Unter den ausgeführten Fällen sind Metal, AppKit-Fensterverwaltung, der interne Accessibility-Test, Unicode-Lookups, Textpuffer-Allokationsfehler und die vollständige Headless-Pixelparität. `nexaui_macos_ax_external` überspringt sich ausdrücklich wegen fehlender Accessibility-Freigabe; es wurde keine Systemfreigabe angefordert. Dieser Fall zählt **nicht als bestanden**. `cmake --install`, externer Paket-Consumer-Build und dessen Ausführung sind grün.

## Originaler ASan-Hänger und begrenzte Diagnose

Die erste Static-Debug-Prüfung mit Apples bestehendem ASan/UBSan-Compiler hat acht voneinander unabhängige CPU-/Mathematikfälle an ihren originalen Fristen verloren. Statt weitere identische Startfehler zu erzeugen wurde die eigene laufende Probe mit PID-/Geburtszeitprüfung gesampelt und der eigene Prüfbaum geordnet gestoppt. Eine vollständige ASan-Suite oder ein abschließendes JUnit-Ergebnis wird daraus nicht behauptet.

Der Stack liegt vor Programmeintritt: ASan-Initialisierung → Mapping-/dyld-Abfrage → `dyld_shared_cache_iterate_text_swift` → `_Block_copy` → malloc → erneuter ASan-Eintritt → `StaticSpinMutex::LockSlow`. Ein minimales C17-Programm ohne NexaUI erreicht `main` ohne Sanitizer und mit UBSan; mit Apples ASan bleibt es vor `main` hängen und wird nach der dokumentierten dreisekündigen Diagnosefrist gesampelt und beendet. Diese Frist ist ausschließlich die neue Minimaldiagnose, keine Änderung eines SDK-Gates.

Der [LLVM-Upstream-Fix 182943](https://github.com/llvm/llvm-project/pull/182943) behandelt einen passenden Shared-Cache-Initialisierungspfad. Der [gepinnten 22.1.8-Quelle](https://raw.githubusercontent.com/llvm/llvm-project/llvmorg-22.1.8/compiler-rt/lib/sanitizer_common/sanitizer_procmaps_mac.cpp) ist die alternative dyld-Abfrage zugeordnet. Das ist zusammen mit dem lokalen Stack ein eingegrenzter Runtime-Befund; eine erfolgreiche Korrektur auf diesem Rechner ist damit noch nicht belegt.

Ein separat privat gebauter 22.1.8-Runtime-Tausch lädt zwar die neue Bibliothek, scheitert aber korrekt am Apple-Compiler-ABI-Symbol `___asan_version_mismatch_check_apple_clang_1700` (Exit −6). Dieser Versuch ist **fehlgeschlagen**. Die Versionsprüfung wurde weder ersetzt noch unterdrückt. Ein zusammenpassender offizieller LLVM-22.1.8-Compiler samt Runtime wurde anschließend privat verwendet. Das vollständige Archiv ist gegen den offiziellen SHA256 `f260f4f7c0d430828a81ae8a3826a1d63fc0963ec2459489308cc23b1f7eab4f` geprüft. Nach zwei dokumentierten Netzabbrüchen wurde ausschließlich der fehlende Datenanteil unter Windows geladen, per SSH ergänzt und das Gesamtarchiv geprüft. Dies ändert keine globale Toolchain.

## Abgeschlossene passende LLVM-Sanitizer-Prüfung

Mit dem unveränderten Minimalprogramm erreicht die passende Toolchain `main` und endet mit Exit 0. Die absichtliche Heap-Übergrenze und der absichtliche vorzeichenbehaftete Überlauf melden die erwarteten ASan-/UBSan-Diagnosen und brechen jeweils mit Signal 6 ab. Die tatsächlich geladene private Runtime ist in den Loader-Protokollen gebunden (SHA256 `79dedefc49970df953758e8ca7572b8b5f590600f65446e206e2515a32741b3a`).

Der erste Kontroll-Harness erwartete irrtümlich Exit 1; sein roter Beleg bleibt erhalten. Der [gepinnten Common-Flags-Quelle](https://raw.githubusercontent.com/llvm/llvm-project/llvmorg-22.1.8/compiler-rt/lib/sanitizer_common/sanitizer_flags.inc) zufolge ist `abort_on_error` auf Apple standardmäßig aktiv. Die Erwartung wurde auf SIGABRT/−6 korrigiert, ohne den bereits ausgeführten Start-/Heap-Fall zu wiederholen oder Sanitizer/Versionsprüfung zu ändern. Danach wurde nur die noch fehlende UB-Kontrolle ausgeführt.

Die neue originale 99-Fälle-SDK-Suite in einem separaten Build-Verzeichnis endet mit **98 bestanden, ein AX-Skip, null Fehlern**. ASan/UBSan bleiben mit `halt_on_error=1` aktiv, Eingaben und CTest-Fristen unverändert. Installation und Consumer bestehen. Dies ist eine erfolgreiche Prüfung mit dieser Compiler-/Runtime-Kombination; der alte Apple-17-ASan-Hänger wird dadurch nicht rückwirkend grün. Ein macOS-LeakSanitizer-Nachweis oder physische Bedienungsabnahme ist damit nicht gegeben.

## Zusätzliche Windows-Gesamtprüfung

Die erste vollständige Shared-Debug-ASan-Suite der kombinierten lokalen Änderungen ergibt **118/119 bestanden**, keine Skips. `nexaui_dependency_audit` verliert nach 60,23 s an seiner unveränderten 60-s-Frist. Zwei der sechs separaten CMake-Fixtures sind konfiguriert, das dritte ist teilweise vorhanden; eine untere Ursache oder Korrektur ist nicht belegt. Der rote Gesamtstatus bleibt erhalten. Alle vier UIA-Fälle bestanden diesmal; die historischen Selected-/Structure-Fehler werden dadurch nicht geschlossen und keine identische Kampagne wiederholt.

121 tatsächlich gelinkte private PDBs sind mit RSDS-Pfad, Image-/PDB-/Link-Hashes geprüft; 187 Compiler-PDB-Einträge und 488 Deklarationen liegen innerhalb des neuen Build-Verzeichnisses. Ein ursprünglicher privater Schutztest hatte legitime NexaCloud-Beispieldateinamen irrtümlich beanstandet; vor jedem Build wurde er auf aufgelöste absolute Verzeichnisgrenzen korrigiert. Sechs aktuelle NexaCloud-Ausgaben unterscheiden sich gegenüber dem älteren Raster-Turn-Snapshot während paralleler fremder Arbeit; sie wurden nicht restauriert. Das ist kein unveränderter aktueller Vorher-/Nachher-Beleg. Die eigenen realen Linkausgaben liegen sämtlich im neuen NexaUI-Prüfverzeichnis.

## Belege und offene Grenzen

[Maschinenbericht](macos-candidate-validation-local.json), lokale Rohbelege unter `out/candidate-transfer-v1/`. Das erste Mac-Belegarchiv wurde mit SHA256 und 170 Einzeldateien lokal geprüft. Es enthält die Release-Ergebnisse, ursprünglichen Timeouts, Samples, Minimalprogramme und den fehlgeschlagenen Runtime-Tausch; die entbehrlichen Mac-Duplikate wurden erst nach dem lokal geprüften Transfer entfernt. Kandidat und alte skalare Referenz haben im Clang-Analyzer je null Diagnosen. Dies ist Review durch denselben Bearbeiter, kein unabhängiger Personenreview oder Speicherbeweis.

Offen bleiben das externe AX-Gate, unabhängiger Review, externe CI-Zuordnung, echte IME-/Tastatur-/VoiceOver-/Mixed-DPI-/Fensterbedienung sowie die gesonderten UIA-/WSLg-/R01-Grenzen. NexaCloud übernimmt und testet später separat; sein Pin und seine Quellen wurden hier nicht geändert. Kein Commit, Push oder Publishing.

## Bereinigung gemäß präzisierter Nutzeranweisung

Nach gesichertem Abschluss aller eigenen Prozesse wurden nur entbehrliche Dateien entfernt: ursprünglicher hängender Apple-ASan-Build, verworfener Standalone-Runtime-Versuch, gesicherte Diagnoseprogramme/-protokolle, redundante Downloads und erzeugte Prüfausgaben. Der zweite Mac-Belegtransfer ist lokal über Archivhash und **246 Einzeldateien** geprüft; Originalfehler und finale Ergebnisse bleiben unter Windows erhalten. Es wurden keine dem Test zuordenbaren externen `.ips`-Berichte gefunden.

**2.260.009.560 logische Dateibytes** entfernt; die belegte Workspace-Belegung sinkt von 3.662.492 auf 1.423.608 KiB vor dem kleinen Abschlussbeleg. Der Mac behält die geprüften 735 Quelldateien, beide brauchbaren Build-/Install-/Consumer-Verzeichnisse samt Debug-Artefakten und die private LLVM-Toolchain für den nächsten Lauf. Nach dem Löschen wurden erneut alle Quellen, 332 Toolchain-Dateien, neun Links und 223 aktuelle SDK-Binärartefakte geprüft. Die verbleibende Testplattform benötigt rund 1,46 GB. Ein kleines `TEST-PLATFORM.json` bindet Quellen, Toolchain und Builds für spätere Nutzung. Vorhandene Projekte und globale Werkzeuge wurden nicht verändert.
