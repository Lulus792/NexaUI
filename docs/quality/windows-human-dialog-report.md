# Windows-Bedienungsprüfung: Dialogfehler lokal korrigiert

2026-10-21. Der Nutzer bestätigte das sichtbare NexaUI-Demofenster und die Navigation zu Dateien mit echter Maus. Verschieben und Größenänderung funktionierten zunächst; beim Verkleinern flackern laut Nutzer ausschließlich der untere und rechte Rand leicht. Dieser Befund bleibt offen. Das spätere Schließen geschah laut präzisierter Rückmeldung beim Klick auf **Teilen** eines Bildes, nicht beim Resize.

## Ursache und Korrektur

PID28496 war danach beendet. Sein gesichertes stderr meldet `nx_scroll_area_begin => 2` und `dialog(s)`. Fehler2 ist NX_ERROR_STATE: Der sichtbare Dateidetails-Inspector und der neue Dialog registrierten beide Scroll-ID310 und Thumb311 im selben Frame; die Core-API lehnt doppelte semantische IDs korrekt ab. Die Beispiel-Hauptschleife beendet daraufhin die Anwendung. Der ursprüngliche Prozess-Exitcode wurde nicht erfasst; kein ASan-Speicherfehler ist im Log vorhanden.

Die reine Beispielkorrektur trennt normale Dialoge auf IDs510/511 mit eigenen Scrollpositionen. Ein offener kompakter Detailsdialog behält beim Breiterziehen die alleinige Kontrolle über seine Elemente. API, Renderer, Core-ID-Prüfung, Fristen und Sanitizer bleiben unverändert. Es wurden keine NexaCloud-Appdateien oder Pins geändert.

## Ausgeführte Regression

Vier neue verhaltensbezogene Fälle öffnen Teilen, Vorschau und Hochladen bei gleichzeitigem Inspector bzw. verbreitern einen offenen kompakten Detailsdialog. Der unveränderte alte Szenencode scheitert unter Windows-ASan in allen vier Fällen mit derselben ID-Kollision; die Korrektur besteht alle vier einschließlich schmal/breit, Escape/Schließen, Fokusrückkehr und erneutem Öffnen. Ein neuer tatsächlicher SDK-CMake-Build besteht Dialogtest und vorhandene Text-/Layout-Reflow-Prüfung **2/2** mit MSVC-ASan. Clang22/C17/ASan/UBSan/LeakSanitizer reproduziert unter Alpine-Dev den alten Teilen-Fehler und besteht danach alle vier portablen Fälle. Seine eingefrorene SDK-Bibliothek bleibt bytegleich. Das ist kein nativer Linux-Bedienungstest.

## Manueller Stand und Speicherung

Der Nutzer hat weitere Bedienungsprüfungen bis zu seiner ausdrücklichen Fortsetzung pausiert. Danach wurde kein neues interaktives Fenster geöffnet. Die korrigierte Oberfläche wurde noch nicht manuell nachgeprüft. Randflackern, Minimize/Maximize/Restore, Tastatur, Unicode/IME, Mixed-DPI und Screenreader bleiben offen bzw. unvollständig.

Originalquellen, stderr, Programm-/PDB-Identitäten, neue Builds und Logs bleiben unter `out/windows-human-check-v1/`. Erfolgreiche neue Reflow-Rohbilder sind nach Größen-/Hashinventar entfernt; sie sind weder Bildreferenzen noch Nachweise für das offene Randflackern. [Strukturierter Beleg](windows-human-dialog-local.json).

Die drei geänderten Beispiel-/Testdateien sind lokal und uncommittet. Der frühere erfolgreiche CI-Lauf gehört weiterhin ausschließlich4b3bcb4; er belegt diese spätere Korrektur nicht. Keine neuen Commits, Pushes oder Merges.

Nachtrag nach ausdrücklicher Freigabe: Genau diese drei Dateien wurden als `98eac72` auf dem bestehenden Kandidatenbranch gepusht. [Neue CI](windows-dialog-ci-report.md): Dialogtest überall bestanden, sechs erforderliche Jobs erfolgreich, Windows Shared119/120 wegen150s-UIA-Kindfrist rot. Keine vollständige Abnahme, Ursache offen. Die ältere Aussage „lokal und uncommittet“ ist zeitlich überholt; die manuelle Pause bleibt bestehen.
