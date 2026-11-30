# Abhängigkeitsprüfung: unnötige Compiler-Erkennung entfernt

Stand: 2026-10-21, lokaler Kandidat auf `b9071f2768ac7f4958ae87792f856472308a664e`. Einziger neuer Quellunterschied dieses Schritts ist `tests/dependency_audit/CMakeLists.txt`. Der Produktionsrenderer, öffentliche API, Prüffunktion, Eingabedateien, erwartete Fehler und ursprüngliche Fristen bleiben bytegleich.

## Messung und Änderung

Der ursprüngliche vollständige Windows-Lauf verlor `nexaui_dependency_audit` nach 60,23 s an seiner 60-s-Frist. Dieser Fehler ist eingefroren und wird nicht nachträglich grün. Die neue frische Messung mit sechs CMake-Profilen reproduziert das Zeitlimit nicht: 20,906 s insgesamt; davon 20,413 s innerhalb der sechs `project()`-Aufrufe. Die wiederholte Compiler-Erkennung ist damit ein belegter aktueller Kostenanteil, keine nachgewiesene untere Ursache des historischen Ausreißers.

Die Fixture startet jetzt mit `LANGUAGES NONE` und aktiviert C ausschließlich für die positiven Fälle: `clean` und auf dem Mac zusätzlich `appkit`. Die negativen Fälle müssen bereits im unveränderten Konfigurations-Audit mit ihrer spezifischen Fehlermeldung enden. Eine Compiler-Erkennung oder Projektgenerierung wird dafür nicht benötigt. CMake dokumentiert diese Trennung bei [project/LANGUAGES](https://cmake.org/cmake/help/v4.3/command/project.html).

Die gleiche frische Sechs-Fälle-Auswahl kostet danach 6,312 s; auf Windows sinken die fünf negativen Konfigurationen von rund 3,1–3,5 s auf 0,59–0,63 s. Dies ist ein einzelnes Vorher-/Nachher-Profil unter den genannten Bedingungen, keine allgemeine Leistungszusage. Jede echte Ablehnung und beide Arten verbotener Header werden weiterhin mit unveränderter Fehlererwartung geprüft.

## Ausgeführte Abnahme

| Host | Gezieltes CTest-Gate | Besonderheit |
| --- | --- | --- |
| Windows, VS2022/MSVC19.38, CMake4.3.2 | 1/1, kein Skip, Test6,46065s | Test aus frisch konfiguriertem vollständigem SDK-Projekt; echte60-s-Frist aus CTest geprüft |
| Alpine-Dev, CMake4.2.3 | 1/1, kein Skip | Fokussierter eigenständiger Fixture-Treiber, dieselben sechs Fälle/60s |
| macOS26.4 ARM64, CMake4.4.3 | 1/1, kein Skip | Fokussierter Fixture-Treiber; positive AppKit-Konfiguration mit tatsächlicher C-Erkennung bestanden |

Die fehlende C-Erkennung in allen negativen und ihre Anwesenheit in allen positiven Fällen wurden anhand der erzeugten `CMakeCCompiler.cmake`-Dateien geprüft. Der separate Windows-Gegenbeleg deaktiviert ausschließlich im privaten Kopierbaum das Link-Audit: Eine dann folgende generische Generierungsfehlermeldung zählt **nicht** als erwartete Ablehnung. Der unveränderte Prüf-Harness scheitert korrekt mit Exit1. Eine zufällige CMake-Fehlermeldung kann somit diesen Pfad nicht grün färben.

Alle 352 aus dem vorigen vollständigen Quellpaket erfassten kompilationsbezogenen Dateien wurden verglichen: 351 sind unverändert, allein diese Fixture-CMake-Datei ist geändert. Die ursprünglichen118 erfolgreichen SDK-Fälle wurden nicht unverändert neu gestartet. Der erste vollständige119-Lauf bleibt als historischer118/119-Gegenbeleg erhalten; der neue Beleg ist eine gezielte Prüfung des geänderten Falls, kein neu ausgeführter vollständiger119-Lauf. Anwendungs-Pins und externeCI wurden nicht geändert.

## Belege und Grenzen

[Maschinenbericht](dependency-audit-cost-local.json); Profile, Quellen, JUnit, Generierungs- und Negativbelege unter `out/dependency-audit-cost-v1/`. Review erfolgte durch denselben Bearbeiter; unabhängiger Personenreview und externe CI-Zuordnung bleiben offen. Die früheren vollständigen Mac-Prüfungen mit jeweils98bestandenen Fällen und einemAX-Skip werden nicht als neue Ergebnisse dieses Fixture-Schritts dargestellt. Physische Eingabe/Mixed-DPI/Assistive, WSLg, R01 und historische UIA-Ursachen bleiben getrennt offen.

Die neue Mac-Auswahl lief ausschließlich in einem eigenen vorübergehenden Unterverzeichnis. Nach lokal per SHA256 geprüftem Transfer wurde diese Kampagne vollständig entfernt (562.930 logische Bytes). Die vorher behaltene Toolchain, Quellen und brauchbaren SDK-Builds bleiben unverändert nutzbar; kein zusätzlicher Fixture-Bestand bleibt auf dem Mac.
