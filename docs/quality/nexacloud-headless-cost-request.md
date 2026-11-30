# NexaCloud: zusätzlicher SDK-Arbeitspunkt — Software-Rasterkosten

Stand 2026-10-21T09:04:06.570223+00:00. **Nach dem laufenden UIA-Arbeitspunkt als nächsten getrennten
Performance-Slice den vorhandenen privaten C17-Kandidaten prüfen und sauber in
NexaUI integrieren, sofern die erforderliche SDK-Abnahme besteht.** UIA bleibt
vorrangig. Kein weiterer fehlender Zeichenvertrag, keine neue Textpuffer-Aufgabe.

## Konkreter Befund

NexaClouds ursprünglicher Windows-ASan-Übersichtstest überschritt unverändert
60s (4/5 ausgewählte Fälle). Originale EXE/PDB/Quellen/JUnit/Rohlogs bleiben
geschützt. Bereits frühe Phasen ohne Dateien sind langsamer; eine Ursache des
ursprünglichen Timeout-Ereignisses ist damit noch nicht erklärt.

Reversible vollständige C17-Test-/Renderer-Messkopie, MSVC Debug/Od/ASan:
857 Software-Renderaufrufe inkl. Textstempel, 21,287s inklusive Zeit. Davon
1191 gerundete Flächen: 15,222s und 79.463.330 besuchte Kandidatenpixel der
geclippten Begrenzungsrechtecke. Das sind keine eindeutig schattierten Pixel.
Gerundete Flächen sind ein belegter Kostenpunkt, kein Nachweis eines GPU- oder
Treiberfehlers. Verschachtelte API-Timer nicht addieren.

## Vorhandene geprüfte Korrekturhypothese

Basis `src/headless.c` SHA256 `48f8edd6dd3b9b0d455492280524cdec349b48e65d25ad18504ac43075611485` ist im aktuellen NexaUI und im
NexaCloud-Pin bytegleich. Der Kandidat zieht nur unveränderte Konstanten der
Rundung pro Kommando und die unveränderte Y-Rechnung pro Zeile vor. Für jeden
Pixel bleibt `dx*dx + dy2 <= radius2` erhalten; Eck-/Clipping-/Pixelzentrum-/
Alpha-/Reihenfolge-/Validierungsverträge bleiben. Keine neue API/ABI/Allokation.

- [Kompilierter C17-Kandidat](D:/NexaCloud/build/review-overview-cost/round-candidate-exact/candidate.c)
- [Gezielter Patch](D:/NexaCloud/build/review-overview-cost/round-candidate-exact/headless-exact-distance.patch)
- [Differentialtest](D:/NexaCloud/build/review-overview-cost/round-candidate-exact/test_parity.c)
- [Quellbindung](D:/NexaCloud/build/review-overview-cost/round-candidate-exact/source-proof.json)

Windows-ASan und Linux-Clang-ASan/UBSan/default-LSan bestehen je einen CTest
mit 1728 vollständigen Pixel-/Stride-/Guard-Vergleichen plus2 ungültigen
Eingaben mit unverändertem Zielpuffer. 576 systematische Radius/Breiten/Höhen-
Zellen enthalten vier verteilte Skalen, 1024 deterministische Mischfälle
überdecken Transparenz/Clip/Formen/RGBA/A8,128 zusätzliche winzige Radien
prüfen Halb-Pixel-Kanten in beiden Richtungen. Kein erschöpfender Beweis aller
Geometrien oder Release-/macOS-/vollständiger SDK-Plattformabnahme.

Der vollständige unveränderte Übersichtstest mit335 CHECKs und originalen60s
besteht im privaten Original/Kandidatenpaar: 51,4497s / 31,4999s. Ein festes
Prozesspaar, keine allgemeine Benchmarkgarantie. Originale App-/SDK-Fehler
werden dadurch nicht grün. NexaCloud hat den Kandidaten nicht adoptiert.

## Zwingender Gegenbeleg erhalten

**Den ersten mathematischen Kreuz-/Band-Shortcut nicht übernehmen.** Der echte
Fall `rect={0,0.5f,10,10}, radius=6e-17f` widerlegt ihn an der vollständigen
RGBA-Gleichheit: IEEE-Rundung von `top+radius` kann die Original-Distanzprüfung
anders entscheiden lassen. Die vorherigen1600 Fälle und ein grüner voller
UI-Lauf hatten diesen Fall verpasst. Der oben verlinkte zweite Kandidat besteht
auch die128 ergänzten Randfälle. Keine Toleranz oder Bildmaske dafür einführen.

## Nächste Abnahme und Grenzen

1. Privaten genauen Kandidaten/Tests lesen, Rechte/Ownership und Original-
   Rundungsreihenfolge prüfen; vorhandene Messung nicht ohne neue Frage wiederholen.
2. Als eigenen NexaUI-Slice integrieren und notwendige exakte SDK-Tests auf
   unterstützten Compiler-/Optimierungs-/Plattformkonfigurationen ausführen.
   Debug/Release, hohe Warnungen, Sanitizer, vorhandene Renderer-Randfälle und
   Consumer prüfen; keine Warnungs-/Sanitizerunterdrückung oder Fristerhöhung.
3. Quellen/Hashes/erste Fehler und Gegenbelege liefern. NexaCloud übernimmt
   einen veröffentlichten/geprüften Stand erst nach eigener Regression.

Linux-Probe verwendet die tatsächlich konfigurierte SDK-Warnpolitik
Wall/Wextra/Wpedantic; der Test selbst behält Werror. Zwei identische bestehende
Warnings zum unveränderten uint32-width/SIZE_MAX-Guard sind sichtbar. Die erste
strengere private SDK-Werror-Kompilation bleibt als Harness-Gegenbeleg erhalten.

Die ersten privaten Messprojekte hatten einen echten PDB-Ausgabefehler
(`ProgramDataBaseFile` falsch abgeglichen). Eine kanonische ASan-PDB wurde dabei
überschrieben. Root hat die falsche PDB gesichert und die echte Originalkopie
hashgeprüft wiederhergestellt; alle vier kontrollierten EXE/PDB-Paare stimmen
wieder. Neue Builds prüfen deklarierte und tatsächliche private `/PDB`-Pfade,
vorhandene sowie abwesende kanonische Blätter. Keine Produktionsquelle/EXE
änderte sich durch diesen Fehler. Historische Rohbelege bleiben unverändert.

Kein NexaCloud-Pinwechsel (2f4199e), keine NexaUI-Produktionsänderung durch diese
schriftliche Übergabe, keine Chatnachricht/Commits/Pushes/Veröffentlichung,
keine globalen OS-/Treiber-/WSL-Einstellungen und kein Laufwerksschreiben.
Frühere90/92 und15/16, UIA/P2/R01, physische/nativeLinux/Pi/Design-A-Abnahme
bleiben getrennte offene Gates. Alle Root-Prozesse dieser Diagnose sind beendet.
