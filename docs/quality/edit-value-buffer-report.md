# Edit-ValuePattern: atomare Textpuffer-Voraussetzung

Stand 2026-10-21T20:05:55.078154+00:00. Der isolierte verwaltete Worktree
`C:/Users/angel/.codex/worktrees/nexaui-edit-value/NexaUI` steht auf dem extern
geprüften5f7680f. Vier neue lokale Dateien ergänzen `nx_text_buffer_replace_all`:
öffentliche Deklaration, Implementierung, Text-/History- und OOM-Regression.
Kein Commit/Push dieser zusätzlichen Funktion; nicht Teil der abgeschlossenen
[Provider-CI](uia-provider-ci-report.md).

Der gesamte Wert wird unabhängig von der Auswahl durch die bestehende atomare
Edit-Transaktion ersetzt. Undo stellt die ursprüngliche, auch umgekehrte Auswahl
wieder her; Erfolg kollabiert am Textende. Gleicher Inhalt bleibt ohne Änderung
von Auswahl/Undo/Redo. Eingaben dürfen die alten Bytes referenzieren; UTF-8,
eingebettetes NUL und SIZE_MAX sind explizit behandelt. Der History-Rahmen bleibt
der konfigurierte Pufferrahmen; sensible Puffer behalten keine History.
Kein öffentliches Descriptor-Layout verändert;283 bestehende DLL-Exporte erhalten,
genau ein neuer Export.

Windows MSVC19.38/SDK10.0.26100.0: Shared Debug/ASan und Static Release/O2/NDEBUG
bestehen je3/3 (Textpuffer, deterministische Allokationsfehler, Textfeld). Nach
Erkennung fehlender finaler Release-PDBs wurden private EXEs zusätzlich mit /DEBUG
verlinkt und nur die drei betreffenden Tests einmal geprüft; Compiler bleibt
O2/NDEBUG ohne ASan. Finale reale PDB-Ausgaben und acht C17-Compiler-TLOGs geprüft.
Originale Logs vor der Symbolkorrektur erhalten; damalige EXEs wurden im gleichen
Buildverzeichnis neu verlinkt und nicht gesondert eingefroren.

Eine private naive Gegenprobe wählt alles aus und ersetzt anschließend. Die
unveränderten neuen Tests scheitern tatsächlich an der falschen Undo-Auswahl
und an veränderter Auswahl nach OOM, jeweils Exit1. Das erste private Buildsetup
fehlte Kontext-Linkage und behandelte bestehende CHECK(0)-Warnungen als Fehler;
Originalkonfiguration und Logs bleiben erhalten. Korrigierte Fixture verwendet
die reale statische SDK für Nicht-Puffer-Symbole und normale Test-Compilerflags;
keine Assertion oder Produktionsprüfung unterdrückt. Ein separater Prüfer nahm
zunächst ungekürzte MSVC-TLOG-Namen an; tatsächliche eindeutige TLOGs danach gelesen.

[Quell-/Programm-/Compiler-/Testbeleg](edit-value-buffer-local.json), Paket und
negative Kontrollen unter `out/edit-value-buffer-v1/`. Eigenreview der zwölfzeiligen
Implementierung und der Belege; kein neuer unabhängiger Review oder vollständige
Plattform-/CI-Abnahme dieser neuen Funktion.

Dies liefert **noch kein vollständiges Edit-ValuePattern**. Als nächste zusammen-
hängende Arbeit folgen begrenzte Owner-Anfragen, Anwendung im echten Textfeld mit
Identitäts-/Modal-/Read-only-/Protected-Schutz, konsistente COM-Lese-/Schreibpfade
und externe C17-Negativ-/Ereignistests. Geschützte Werte niemals veröffentlichen.
[Gesamtauftrag](nexacloud-edit-value-native-request.md) bleibt vollständig offen,
soweit nicht durch diesen konkreten Baustein erfüllt. Mac aus, keine SSH-Prüfung;
manuelle Nutzerpause und alle physische Abnahmegrenzen bleiben erhalten.
