# Release-Prüflücke aus unabhängigem Review korrigiert

Stand: 2026-10-21. Der ausdrücklich freigegebene, ausschließlich lesende zweite Agent hat alle elf Kandidatendateien geprüft. Ein P2-Befund war berechtigt: Die zwei neuen Unicode-/Textpuffer-Allokationstests verwendeten `assert`. Unter dem tatsächlichen Release-Flag `NDEBUG` verschwanden Vergleiche und teilweise sogar Auswahl-/Edit-/Undo-/Redo-Vorbereitung. Das unveränderte Erstpaket erhielt deshalb **keine Freigabe**. Andere konkrete Produktionsdefekte wurden im geprüften Delta nicht belegt.

## Korrektur und Bedeutung alter Belege

Nur `tests/test_unicode_lookup.c` und `tests/test_text_buffer_alloc.c` ändern sich seit diesem Review: Ihre Prüfungen verwenden nun stets aktive `CHECK`-Makros mit eindeutiger Fehlerausgabe und Exit1. Alle bisherigen Ausdrücke und ihre Reihenfolge entsprechen nach Entfernen von Headern/Makrodefinition tokenweise den aktiven alten Assertions; jede Bedingung wird einmal ausgewertet. Compiler-Release-Flags einschließlich `NDEBUG`, SDK-Quellen, Fristen und Sanitizer bleiben erhalten.

Die frühere Mac-Release-JUnit-Datei meldet weiterhin98bestandene Fälle und einenAX-Skip, ist aber **für diese beiden Fälle kein semantischer Release-Nachweis**. Diese Einschränkung ergänzt den historischen [Mac-Bericht](macos-candidate-validation-report.md); eingefrorene alte Dateien werden nicht nachträglich überschrieben. Debug-Belege mit aktiven Assertions und die unabhängigen Headless-Pixelvergleiche werden durch diesen Befund nicht entwertet.

## Tatsächlich ausgeführte gezielte Prüfungen

| Plattform | Release mit NDEBUG | Debug mit Sanitizer | Beschädigte Release-Kontrollen |
| --- | ---: | ---: | --- |
| Windows/MSVC19.38 | 2/2 | ASan2/2 | dreimal alter Test fälschlich0, neuer Test korrekt1 |
| Alpine-Dev/Clang22 | 2/2 | ASan/UBSan2/2 | dreimal alter Test fälschlich0, neuer Test korrekt1 |
| macOS26.4ARM64/Apple17 bzw. LLVM22.1.8 | 2/2 | ASan/UBSan2/2 | dreimal alter Test fälschlich0, neuer Test korrekt1 |

Die Gegenbelege verändern nur private Kopien: einen ASCII-Graphemwert, den Cursor bei fehlgeschlagener Transaktion oder das sensible Nullsetzen. Vorher-/Nachher-Test verwenden jeweils identischen beschädigten Produktionscode. Alle neun neuen Fehlerausgaben enthalten die konkret zugehörige CHECK-Bedingung; ein beliebiger Prozessfehler genügt nicht. Die alten Tests geben unter denselben Release-Bedingungen ihre Erfolgsmeldung aus und enden0. Das belegt die frühere Lücke und die neue Fehlersensitivität direkt.

Unter Windows/Linux wurden nur die beiden geänderten Ziele in neuen privaten SDK-Builds ausgeführt. Auf dem Mac wurden die drei Testdateien und das735-Dateien-Manifest der wiederverwendbaren Plattform gezielt aktualisiert; ausschließlich vier Test-Executables aus den beiden vorhandenen Builds neu gebaut. Ihre Originalbinaries sind vor dem Ersatz lokal gesichert. Alle219anderen SDK-Binärartefakte bleiben bytegleich. Die originalen Gesamtsuiten wurden nicht erneut gestartet; gezielte2/2-Läufe ersetzen keinen neu ausgeführten99-/119-Gesamtlauf.

## Speicherung und offene Abnahme

[Maschinenbeleg](release-test-checks-local.json); Rohdaten und native Gegenbelege unter `out/release-test-checks-v1/`. Der Mac-Belegtransfer wurde lokal per SHA256 geprüft. Danach sind die neue temporäre Kampagne, ihre beschädigten Kopien und Duplikate entfernt (10.923.483 logische Bytes); aktualisierte Quellen, Toolchain und brauchbare Builds bleiben für den nächsten Test erhalten. Der Mac hat wieder nur die drei vorgesehenen Einträge im Prüfverzeichnis.

Der [unabhängige Nachreview](sdk-candidate-independent-review.md) bestätigt die Korrektur für das exakt gebundene v2-Paket ohne weitere actionable Quellbefunde. Externe CI-Zuordnung, externesAX, reale IME-/Mixed-DPI-/Assistive-Prüfung, WSLg/R01 und historische UIA-Ursachen bleiben offen. Kein NexaCloud-Pinwechsel, Commit, Push oder Publishing.

Nachtrag nach gesonderter Nutzerfreigabe: Der exakt geprüfte Kandidat wurde als `4b3bcb4` auf einem separaten Branch gepusht; [alle sieben erforderlichen externen CI-Jobs sind erfolgreich](sdk-candidate-ci-report.md). Frühere Aussagen zum noch ausstehenden Push/CI sind damit zeitlich überholt.
