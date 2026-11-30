# Software-Rasterkosten: genauer Rundungs-Kandidat

Stand: 2026-10-21. Lokaler Kandidat auf `b9071f2768ac7f4958ae87792f856472308a664e`.
Der übergebene zweite Kandidat ist in `src/headless.c` integriert. Konstanten
der Rundung werden einmal pro Kommando, die Y-Distanz einmal pro Zeile berechnet.
Die Pixelentscheidung bleibt `dx * dx + dy2 <= radius2`. Clipping, Pixelzentren,
Zeichenreihenfolge, Straight-Alpha-Komposition und vorherige Validierung bleiben
erhalten. Keine neue Allokation, öffentliche API oder ABI.

Die Produktionsquelle entspricht bis auf ihren Kommentar dem übergebenen
Kandidaten. Eine eingefrorene skalare Referenz in
`tests/reference/headless_scalar.c` rekonstruiert die alte Quelldatei bytegenau,
wenn nur ihr umbenannter Einstieg zurückgesetzt wird. Der Test verwendet diese
Referenz unabhängig vom neuen Zeichenpfad; Validierung bleibt gemeinsame SDK-API.

## Ausgeführte Prüfungen

| Konfiguration, x64 | Renderer-Auswahl | Finale C17-Parität | Installierter Consumer |
| --- | ---: | ---: | ---: |
| Windows MSVC 19.38, static, Debug/ASan | 15/15 | 1/1 | bestanden |
| Windows MSVC 19.38, shared, Release/O2 | 15/15 | 1/1 | bestanden |
| Alpine-Dev Clang 22.1.3, static, Debug/ASan/UBSan/LSan | 15/15 | 1/1 | bestanden |
| Alpine-Dev Clang 22.1.3, shared, Release/O3, x86-64-v3 | 15/15 | 1/1 | bestanden |
| Alpine-Dev GCC 15.2.0, shared, Release/O3, x86-64-v3 | 15/15 | 1/1 | bestanden |

Keine Skips. Die Auswahl enthält Formen, Bitmaps, Paint, Design-A-Fallback,
Cloud-Komponenten, Canvas-Cache, Renderer-Vertrag, Textstempel/-dichte,
Kontextdichte, visuelle Baselines, beide Plotfälle und Transfer-Icons.
Der neue Test vergleicht je Ausführung 1.728 vollständige RGBA-Puffer mit
Zeilenpadding und Schutzbereichen: 576 systematische, 1.024 deterministische
Mischfälle und 128 winzige Radien an Halb-Pixel-Kanten. Zwei ungültige Radien
müssen den gesamten Zielpuffer unverändert lassen. Vier verteilte Skalen,
RGBA/A8, Transparenz und geclippte gemischte Formen sind enthalten.

Der explizite C17-Modus ohne Erweiterungen wurde nach den ersten Durchläufen
im neuen Testziel ergänzt. Danach wurde je Konfiguration nur dieses Ziel
neu gebaut und geprüft; die 15er-Auswahlen wurden nicht wiederholt. Finale
Ninja-/Projektangaben und beide Ergebnisstufen sind getrennt gesichert.

Die Negativkontrolle mit dem **verworfenen** Band-Shortcut endet korrekt mit
Exit 1: `rect=(0.5,0,10,10), radius=6.00000023e-17` verletzt die vollständige
Bytegleichheit. Der übergebene gespiegelte Gegenfall und die frühere falsche
Hypothese bleiben erhalten. Keine Toleranz, Bildmaske oder Fast-Math-Korrektur.

## Gleitkomma, Warnungen und Ausgabeschutz

Die tatsächliche Clang-Release-Objektdatei enthält an der Distanzentscheidung
`headless.c:172` eine `vfmadd213sd`-Instruktion. Der gleiche Pixelvergleich
besteht also auch mit dort tatsächlich erzeugtem FMA-Code. Das ist kein
erschöpfender Beweis für andere Compiler, Geometrien oder Architekturen.
Sprachmodus und FP-Voreinstellungen dürfen nicht aus einer allgemeinen
Versionsannahme abgeleitet werden; der lokale GCC-C17-Probe meldet `fast`.
Die geprüften Compilerverträge stehen bei
[MSVC](https://learn.microsoft.com/en-us/cpp/build/reference/fp-specify-floating-point-behavior?view=msvc-170),
[Clang](https://clang.llvm.org/docs/UsersManual.html#controlling-floating-point-behavior)
und [GCC 15.2](https://gcc.gnu.org/onlinedocs/gcc-15.2.0/gcc/Optimize-Options.html).
Es wurden keine FP-Schalter als Reparatur geändert.

Der Korpustest verwendet hohe Warnungen und Werror; die eingefrorene Referenz
behält die SDK-Warnpolitik. Bestehende Warnungen im Größen-Guard sowie in
unveränderten Layout-/Initialisierungspfaden sind in den Rohlogs sichtbar.
Keine Warnungs- oder Sanitizer-Unterdrückung. Windows SDK 26100, MSVC-Toolset
14.38.33130; Linux-Prüfungen laufen ohne Vulkan und benötigen kein Display.

34 tatsächliche Windows-Linkausgaben haben private PDB-Pfade, passende
RSDS-Pfadangaben im jeweiligen Image und gesicherte Image-/PDB-/Linklog-Hashes.
Compiler-PDB-Angaben und nicht erzeugte PDBs von Compiler-Identitätsproben ohne
`/DEBUG` sind separat geprüft. Das ist keine Symbol-/Age-Prüfung eines PDBs.
374 bestehende beziehungsweise ausdrücklich abwesende Pfade stimmen vor/nach
den Builds überein, einschließlich geschützter NexaCloud- und früherer
SDK/UIA-Ausgaben. Sechs bereits vor diesem Schritt vom älteren historischen
App-Manifest abweichende Dateien sind separat dokumentiert; keine fremde Datei
wurde repariert oder überschrieben. Erste Harness-/Offline-Auswertungsfehler
und ihre gezielten Korrekturen stehen im Maschinenbericht.

## Aussage und offene Grenzen

Der [NexaCloud-Auftrag](nexacloud-headless-cost-request.md) liefert den bereits
gemessenen Kostenbeleg: 1.191 gerundete Flächen, 15,222 Sekunden inklusive Zeit
und 79.463.330 besuchte Kandidatenpixel. Das private App-Paar mit 335 CHECKs
bestand dort mit 51,4497/31,4999 Sekunden unter dem unveränderten 60-s-Limit.
Diese Messungen wurden hier nicht wiederholt und sind keine allgemeine
Release-Geschwindigkeitsgarantie oder Erklärung des ursprünglichen Timeouts.

Die lokale Renderer-Auswahl ist bestanden. Eine vollständige SDK-Abnahme,
macOS/ARM/Pi, externe CI und getrennte NexaCloud-Adoption bleiben ausstehend.
UIA-Ursache, ursprüngliche 116/118 sowie App-Fehler 90/92, 15/16 und 4/5 bleiben
offen. Physische Fenster-/Mixed-DPI-/IME-/Assistive-Abnahme und R01 bis zum
sichtbaren, bedienbaren READY bleiben eigene Aufgaben. NexaCloud-Pin bleibt
`2f4199e`; kein Commit, Push, Publishing oder globaler Systemwechsel.
Die neuere Projektübergabe meldet zusätzlich den getrennten V6-App-Stand mit
Windows-ASan 6/9 und drei ursprünglichen Timeouts. Diese App-Belege wurden hier
nicht neu ausgeführt oder durch die Renderer-Auswahl abgenommen.

Nächster Schritt: unabhängiger Review und fehlende Plattform-/CI-Prüfung am
exakten Kandidaten; NexaCloud übernimmt erst nach eigener Regression. Den
vorhandenen UIA-Aufnahmeweg beim nächsten tatsächlichen ursprünglichen Fehler
verwenden, keine unveränderte grüne Kampagne wiederholen.

[Quellmanifest, Befehle, JUnit, PDB-Schutz und Grenzen](headless-round-cost-local.json).
Lokale Rohbelege: `D:/NexaUI/out/headless-round-cost-v1/`.
