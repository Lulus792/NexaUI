# NexaCloud: nächster SDK-Arbeitspunkt — Textpuffer-/Eingabekosten

## Erledigter Profil-/Korrekturschritt; nächste Prüfung UIA

Stand 2026-10-21T07:42:11.397616+00:00. Der unten ursprüngliche Implementationsauftrag ist lokal geliefert;
keine erneute CPU-Hypothese ohne neue Messung. Vollständige Kandidatenannahme
bleibt wegen Shared-UIA offen. [Aktueller nächster Auftrag](nexacloud-uia-next-request.md).
Originale Aufforderung/Belege unten bleiben als Historie vollständig erhalten.


Stand 2026-10-21T00:20:11.501353+00:00. Autorisierte schriftliche Übergabe aus NexaCloud; keine Nachricht
an einen anderen Chat, kein SDK-Produktionspatch, Commit/Push oder Pinwechsel.

**Bitte als nächsten separaten NexaCloud-SDK-Arbeitspunkt den vorhandenen
Textpuffer-Hotpath profilieren und nach Messbeleg optimieren.** Laufende isolierte
WSLg-P2-Arbeit geordnet abschließen; deren neue Berichte bleiben gültig und
werden nicht durch diese Windows-CPU-Aufgabe ersetzt. D01 ist geliefert und
muss nicht erneut implementiert werden. Es fehlt hier keine neue Zeichen-API.

## Konkreter Befund

Kanonischer NexaCloud-Pin2f4199e, isolierter Kandidatb9071f2. Die ursprüngliche
vollständige Windows-ASan-Suite bleibt90/92 (Picker/Overview60s-Timeouts).
Original-Order-Kontrolle: alt16/16, Kandidat15/16 (Picker erneut60s).
Keine Ursache vorschnell der neuen Fenster-API oder WSLg zuordnen.

Separat kompilierte C17-Diagnosekopien behalten alle214 ursprünglichen CHECKs,
12×5000-Schleifen,128er-Eventbatches, Eingaben und60s-Limit bei. Debug/ASan/MT/Od,
W4/WX, MSVC19.38.33145/toolset14.38.33130/x64, gleiche Fonts/SDK. Nur eigene
Zähler/Phasenmarker, keine Produktänderung. Beide13er-Präfixläufe bestehen;
Picker alt48,68s/neuer39,45s.138Marken stimmen in sämtlichen beobachteten
Arbeitszählern exakt überein:356 explizite Frames,18Renderaufrufe,13Edits,
4581Text-Events und33Zwischenbatches; identische App-Stampcache-Zähler.

Die4097-'x'-Eingabe beansprucht alt16,023s/15,578CPU, neu13,539s/13,000CPU
und jeweils37explizite Frames. Minimaler öffentlicher API-Kontrollfall ohne UI,
Layout oder Rendering:4097 einzelne NX_EVENT_TEXT auf leerem nx_text_buffer,
history0, exakter Text und Byte-Auswahl geprüft. Interne Gesamtdauer
alt9,820s/neu11,645s (CTest9,927/11,759s), beide unterASan ohne Diagnose.
Das beweist einen vorhandenen CPU-Kostenblock, **keine neue SDK-Regression,
allgemeine Latenzgarantie oder vollständige Erklärung der früheren Timeouts**.

src/text_buffer.c,grapheme.c,word.c,utf8.c sind in beiden Pins bytegleich.
Auch der Suffix ab nx_text_field_widget in src/nexaui.c ist identisch.
NX_EVENT_TEXT ruft Replace/Edit auf; nx_tb_prepare_replace/nx_tb_build_state
kopiert Text und erstellt Graphem-/Wortindizes pro Skalar neu. Öffentlicher
Header dokumentiert bereits O(Textlänge) pro Edit; keine Verletzung dieses
Vertrags behaupten. Wiederholte skalare Eingaben erzeugen daher kumulierte
Arbeit. Ob Boundary-Aufbau, Unicode-Lookups, Allokationen oder andere Teile
dominieren, ist als nächstes quantitativ zu trennen.

## Nächster begrenzter Auftrag und Rückgabe

1. Bestehenden Reproducer in einen eigenen neuen, eingefrorenen Ausgabepfad
   übernehmen. Nicht die alten NexaCloud-Skripte mit ihren belegten Dateinamen
   unverändert erneut ausführen. Source/Lib/Compiler/Font/Env-Identitäten und
   erste Gegenbelege erhalten. Zuerst State-/Boundary-/Allokationsarbeit pro
   Edit messen; anschließend höchstens eine begründete Korrekturhypothese.
2. Korrektheit beibehalten: volle UTF8-Drafts, Graphem-/Wortbewegungen, IME,
   Selektion, Undo/Redo/Historygrenzen, sensible Puffer/Löschung und atomare
   Fehlerpfade. Keine Abschneidung auf255Zeichen, Input-Drosselung, entfernte
   Assertions, größere Testzeitlimits oder Sanitizerunterdrückung. Ein optionaler
   ASCII-Schnellpfad muss allgemeinen Unicode-Vertrag und Failure-Atomicity
   beweisen; kein pauschales Batch-Coalescing mit verändertem Undo-Verhalten.
3. Kosten und Korrektheit an gleichen Arbeitslasten vergleichen:512/1024/2048/
   4097Skalare,128er-Batches sowie reale Draft-/Selektion-/History4097-Konstellation.
   Zusätzlich vorhandene Unicode-/Textbuffer-/Textfield-/IME-/Undo-Tests und
   vollständige relevante Sanitizer-/Linkage-Prüfungen des exakten Kandidaten.
   Rohwerte und negative Gegenproben behalten, keine behauptete Beschleunigung
   aus einem einzelnen Prozesspaar. NexaCloud übernimmt/regressiert separat.

Die UI-Diagnose zählt nur explizite Testaufrufe; render_preview kann intern
weitere Frames aufbauen. CPU enthält Worker/Logging, Flush kann Scheduling
ändern. Appcache ist kein interner Glyph-/Allokationszähler. complete(NULL)
meldet Cache0 ohne einen Reset zu beweisen. Der Minimalpuffer hat history0;
das echte Widget hat history4097 und einen vorhandenen Draft. Somit keine
exakte Subtraktion des Probes von der Widgetlaufzeit.

## Vorhandene lokale Belege

- D:/NexaCloud/build/review-picker-cpu/v1/source/tests/ui/test_local_picker_ui.c
  und picker_diag.h: tatsächlich kompilierte reversible C17-Diagnostik.
- D:/NexaCloud/build/review-picker-cpu/v1/buffer_probe.c: kleiner öffentlicher
  C17-Reproducer; inkludiertes source/tests/test.h ist mit archiviert.
- freeze.json,buffer-probe-fixed-freeze.json: Quellen, Projekte und46Archive.
- old/new-run-result.json und old/new-ctest-raw.log:13/13 samt allenMarken.
- ui-diagnostic-analysis.json und buffer-analysis.json: gebundene Auswertung.
- instrumentation-readonly-review.json: unabhängiger statischer Review.
- Ursprüngliche rote Gates/EXE/PDB bleiben unter
  D:/NexaCloud/build/review-window-adoption/v1/ erhalten.

Messungen sind Debug-/ASan-Hostbelege, keine Release-/Hardware-/Design-A-Abnahme.
Kein Laufwerk, globaler Treiber, WSLg oder gemeinsames Paket wurde geändert.
NexaCloud-Pin bleibt2f4199e; die ursprüngliche Übernahmeabnahme bleibt rot.
