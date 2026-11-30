# Textpuffer-CPU: Messung und begrenzter Unicode-Kandidat

Stand2026-10-21. Basis `b9071f2768ac7f4958ae87792f856472308a664e`, Kandidat im lokalen Arbeitsbaum;
exakte sechs Quellhashes und unveränderte Text-State-/Segmentierungsquellen in
[Maschinenbeleg](text-buffer-cpu-local.json). Keine Veröffentlichung oder Pin-Adoption.

## Ergebnis und Änderungsumfang

Die instrumentierte4097-ASCII-Probe verbringt98,497% ihrer gemessenen Wallzeit
im Graphem-/Wort-Boundary-Aufbau. Eine einzelne Hypothese wurde umgesetzt:
aus denselben gepinnten Unicode-Ranges erzeugte direkte ASCII-Eigenschaftstabellen.
Zehn Tabellen mit insgesamt1280 statischen Bytes und zehn `scalar <128`-Abfragen;
allgemeine Range-Suche und sämtliche Nicht-ASCII-Ranges bleiben unverändert.
Textbuffer, UTF8-Decoding, Graphem-/Wortalgorithmen sind bytegleich zur Basis.
Kein neuer Heap-Speicher, Cache, API-/ABI-, Undo-, Event- oder Historyvertrag.
O(Textlänge) je Edit und kumulierte quadratische Arbeit einzelner Eingaben bleiben.

Im festen Debug-/ASan-Reproducer sinken die4097-ASCII-Mediane je nach Draft und
Gruppierung um Faktor5,32–6,38. Die4097-α-Kontrolle wird im Median **2,075% langsamer**,
alle drei Kandidatenpaare langsamer. Das ist ein bewusst erhaltenes Gegenbeispiel;
kein allgemeiner Unicode- oder App-Latenzgewinn ist belegt.

## Profil und gleiche Arbeitsmenge

Eigene Diagnosekopien messen Phasen mit QPC und zählen tatsächliche Arbeit.
4097 einzelne NX_EVENT_TEXT, leerer Puffer/history0: vorher12043,907ms instrumentiert,
davon8763,803ms Grapheme,3099,068ms Wörter,71,350ms Allokationen.
67.141.636 generische Lookups und587.489.315 binäre Suchschritte; Kandidat bei
dieser reinen ASCII-Last jeweils0. Zustände4097, Graphemaufrufe8.394.753,
Wortaufbauten4097, Decoderaufrufe25.184.259, Allokationen12.291/25.196.550Byte,
Kopien8193/8.394.753Byte sind vorher/nachher exakt gleich. Kandidatenprofil
2777,617ms inklusive1786,302ms Grapheme/877,035ms Wörter. Diese instrumentierten
Zeiten sind **nicht** die finale Beschleunigungsstatistik.

## Gepaarte finale Zeitmessung

Windows10.0.26200, Xeon W-2123/4Kerne/8Threads; MSVC19.38.33145,
Toolset14.38.33130, SDK10.0.26100.0, C17 x64 Debug `/Od /Ob0 /MT /fsanitize=address`,
W4/WX. Keine Font-/UI-/Layout-/Render-/Netzwerkarbeit im Buffer-Reproducer.
Messmatrix vor den großen SDK-Builds/Tests ausgeführt; keine Affinität, OS-Caches
oder Takte verändert. Keine Release-Messung oder Zufallsstichprobe.

17 Lasten ×3 Prozesspaare =102 erfolgreiche Prozesse ohne Stderr:
512/1024/2048/4097Skalare × history0 bzw. selektierter echter UTF8-Draft
`Export-資.bin` mit Historybudget4097 × Eventgruppierung1/128; zusätzlich
4097griechische α mit History0/128. Jeder Skalar bleibt ein echter Edit.
128 gruppiert nur Schleife und Fortschrittsausgabe, ohne Coalescing oder UI-Frame.
Vorgegebene Reihenfolge je Last AB/BA/AB vor Erhebung gespeichert.
Vollständige UTF8-Bytes, Länge, Byteauswahl und Undo/Redo-Kontrollen geprüft;
keine Kürzung auf255. Tabelle: ausgewählter Draft/history4097, Gruppierung128;
Median in ms und Minimum–Maximum der drei echten Prozesse je Variante.

| Skalare | Basis ms | Kandidat ms | Verhältnis der Mediane |
| --- | --- | --- | --- |
| 512 | 135.572 (131.604–136.141) | 24.917 (24.802–25.406) | 5.44× |
| 1024 | 555.592 (543.471–637.211) | 131.142 (96.099–163.396) | 4.24× |
| 2048 | 2201.241 (2192.323–2296.345) | 422.538 (357.086–425.186) | 5.21× |
| 4097 | 8369.123 (8355.166–8838.472) | 1572.047 (1382.404–1587.266) | 5.32× |

Alle17Verteilungen und51paarweisen Verhältnisse stehen im Maschinenbeleg und
`out/text-buffer-cpu-v1/analysis.json`; sämtliche102Rohlogs bleiben erhalten.
Griechische Kontrolle:8408,148ms (8390,480–8440,514) →8582,599ms
(8559,377–8648,712). Frühere einzelne Baselines liegen höher und sind erhalten;
keine alten Appzeiten vom Microbenchmark subtrahieren und keine Ausreißer entfernen.

## Korrektheit, Sanitizer und Linkage

Generator `tools/generate_unicode.py --check` besteht. Neuer Paritätstest vergleicht
alle zehn kompilierten Klassifizierer für jeden Codepunkt0..0x10FFFF einschließlich
Surrogate sowie0x110000/UINT32_MAX gegen die unveränderte allgemeine Range-Suche.
Neuer OOM-Test injiziert jeden Allokationsfehler bis zur Erfolgskontrolle bei
Edit/Undo/Redo/sensiblem Edit. Text, beide Boundarymaps, Auswahl, Historyverbrauch,
Stackverknüpfung und Wiederverwendbarkeit erhaltener Undo-/Redo-Records bleiben;
Live-Allokationssaldo0 und tatsächliche Nullung sensibler Bytes/Struktur beim Free.

Alle vier SDK-Varianten vollständig gebaut. Windows Debug/ASan, Linux
Clang22.1.3 Debug ASan+UBSan+LSan ohne Suppression; vorhandene Einzeltestlimits
unverändert. Unicode-Conformance, Grapheme/Wörter/Bidi/Zeilen, Textbuffer,
Textfield/IME/History sowie beide neuen Tests sind Teil der tatsächlichen Suiten.

| Suite | Bestanden | Fehler | Skips |
| --- | --- | --- | --- |
| windows-static | 118/118 | keine | 0 |
| windows-shared | 116/118 | nexaui_uia, nexaui_uia_mta | 0 |
| linux-static | 108/108 | keine | 0 |
| linux-shared | 108/108 | keine | 0 |

Windows Shared: ursprüngliche Auswahlereignisse fehlen in uia_client.c:255;
statische Variante besteht. **Keine Ursache durch den Lookup-Kandidaten bewiesen.**
Ein gezielter unveränderter Nachlauf nur der beiden beobachteten Fehler: 2/2, Exit0. Dieser ersetzt den ursprünglichen vollständigen Lauf nicht.
Originale XML/Stdout bleiben unverändert; keine pauschale grüne Gesamtprüfung.

Installierte `find_package`- und `add_subdirectory`-Consumer konfigurieren,
kompilieren und laufen in allen vier Varianten erfolgreich (je7Schritte inklusive
Installation). Eigene Sanitizerinstrumentierung bleibt aktiv; kein ABI-/Linkagefehler.
Linux108 Fälle gelten für die ausdrücklich mit Vulkan-OFF konfigurierte Suite.
Native X11/Wayland/AT-SPI laufen in eigenem Weston14/Xvfb mit virtuellem Input;
kein geteilter WSLg-Eingriff und keine physische/IME-/Human-Abnahme.

## Erhaltene Grenzen und Fehlversuche

Erste Linux-Konfiguration nach120s beendet; native PATH/CMake-Suche nur für eigene
Kinder begrenzt und explizite Toolpfade gesetzt. Wiederverwendete Teilprüfungen
verhindern die Behauptung einer alleinigen PATH-Ursache. Statischer Build erreicht
nach600s298/310 Schritte; Prozessprüfung findet keine eigenen Reste,14inkrementelle
Linkschritte schließen anschließend in69,326s erfolgreich ab. Keine grüne Suite
deshalb wiederholt. Ein Linux-Consumer-Configure scheitert zunächst am fehlenden
expliziten Ninja-Pfad bei deaktivierter Umweltsuche; eng korrigiert, Erstbelege erhalten.
Matrixvorbereitung schreibt gültige Dateien, danach scheitert nur die cp1252-
Konsolenausgabe des Unicode-Draftnamens; tatsächliche Builds und Messdaten separat.

macOS und neue externe CI dieses uncommitteten Kandidaten wurden nicht ausgeführt;
historische grüne Jobs gelten nicht als Kandidatennachweis. Vulkan-Diagnose,
R01-Gesamtstart bis sichtbarem bedienbarem READY, echte Mixed-DPI-/Tastatur-/IME-
und Assistive-Abnahme bleiben separate Arbeitspunkte. Keine Timeouts erhöht,
Sanitizer unterdrückt, öffentlichen Verträge verändert oder globale Einstellungen geändert.

## Übergabe und Belegsicherung

NexaCloud übernimmt/regressiert separat. App-Pin `2f4199e86ccd4bee7dcd7cdc04383343998163f5` ist unverändert;
die alten App-Gates90/92 bzw.15/16 und deren Timeoutursache sind hier nicht gelöst.
Kein Commit/Push/Publishing. Vor Annahme muss die Windows-Shared-UIA-Grenze bewertet
werden; weitere Profilhypothesen benötigen neue Messbelege.

Rohdaten, eigenes Messprogramm, Baseline/Kandidatenquellen, Compilerflags,
Build-/Test-/Consumerlogs und XML unter `out/text-buffer-cpu-v1/`.
`freeze.json` bindet diese Dateien, Produktionsquellsnapshot und relevante Programme
an SHA256; offene Fehlerbelege werden nicht bereinigt. Maschinenbeleg enthält
die exakten Befehle/Exitcodes und alle17Lastverteilungen.
