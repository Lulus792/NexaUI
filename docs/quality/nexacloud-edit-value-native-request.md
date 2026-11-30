# NexaCloud: externe Edit-Werte lesen UND schreiben

## Aktualisierung: lokaler NexaCloud-Treiberfehler behoben

2026-10-21,17:52UTC: Der unten getrennt genannte stdio-Befund ist in NexaCloud
korrigiert: echte native Schreibfehlerprüfung samt negativer Gegenprobe,
Release/ASan-Auswahl jeweils3/3 und clang-tidy sauber. Kein SDK-Auftrag dafür.
Der externe Edit-NotSupported-Befund und der Auftrag zu lesbaren UND schreibbaren
Werten bleiben unverändert; vollständiger Desktop-Dateiflow noch nicht ausgeführt.


## Nächste neue SDK-Funktion nach den offenen Stabilitätsbefunden

2026-10-21: **Edit-ValuePattern vollständig lesbar und schreibbar liefern.**
Der neue externe Befund präzisiert den bisherigen Setter-Auftrag: Auch das Lesen
des aktuellen Werts funktioniert am NexaCloud-Pin nicht. Das blockiert die
verlässliche Kontrolle nativer Texteingabe und damit die vollständige Desktop-
Datei-/Transfer-Abnahme. Es ist keine Behauptung, dass die manuelle Texteingabe
selbst defekt sei, und kein neuer allgemeiner Zeichen-API-Auftrag für Design A.

Zuständig: NexaUI Windows-Accessibility/Textmodell. Bestehende Priorität bleibt:
Randflackern und den offenen Windows-Shared-UIA-Fristfehler gezielt bearbeiten;
danach dieser Textvertrag, anschließend echte Listen-/Tabellen-Mehrfachauswahl.
Die manuelle Nutzerpause gilt weiter. Der neue Befund erklärt weder Flackern noch
die frühere150s-Fristüberschreitung. Keine identischen grünen Kampagnen wiederholen.

## Tatsächlicher externer Nachweis

NexaCloud nutzt exakt4b3bcb433672e3bd6a15375eba48c82906554a20. Sibling HEAD98eac72
ändert nur drei Beispieldialogdateien, nicht Provider/öffentlichen Textvertrag.
Main am2026-10-21 um17:42:10UTC geprüft: b9071f2768ac7f4958ae87792f856472308a664e.

Eigenständiger C17-COM-Client ohne NexaUI-/App-Linkage, echtes eigenes verborgenes
`nexacloud_desktop.exe`, Select(Settings23), Edit1200/1201. App-Vorgaben sind
10.42.0.1/7443. Der erste unveränderte Smoke scheitert beim Adresswert; drei
anschließende Abfragen beider Felder liefern jeweils leer. Der neue unterscheidende
Probeablauf um17:41:10UTC liefert für beide Felder:

| Abfrage | Ergebnis |
| --- | --- |
| normale ValueValue-Property | VT_BSTR8, Länge0 |
| GetCurrentPropertyValueEx(TRUE) | VT_UNKNOWN13 |
| CheckNotSupported | true |
| IsValuePatternAvailable | false |

Damit ist der leere Wert ein UIA-Standard bei fehlender Unterstützung, kein Beleg
eines tatsächlich leeren Editors. Anschließend echte Caption-Close-Aktion19003,
App/Driver sauber beendet, Exit0. Keine Verbindung, kein Profil/Geheimnis, keine
globale Eingabe/Zwischenablage und kein sichtbares/interaktives Testfenster.
Verdeckte Abfrage ist keine physische oder Screenreader-Abnahme.

Quellen: `platform/windows/accessibility.c` can_value211, Propertyzweig252,
value_set461 und Snapshot; `src/nexaui.c` Editorsemantic5799. Semantischer Wert
und direkter Propertyzweig allein belegen keine extern unterstützte Edit-Property.
Microsoft erklärt [Standardwert versus NotSupported](https://learn.microsoft.com/en-us/windows/win32/api/uiautomationclient/nf-uiautomationclient-iuiautomationelement-getcurrentpropertyvalueex).

## Abnahmeauftrag

- Echte ungeschützte Edit-Controls bieten ValuePattern und korrektes GetValue;
  IsValuePatternAvailable/GetCurrentPropertyValueEx/GetCurrentPattern stimmen
  überein. Echte leere Werte und nicht unterstützte Properties unterscheiden.
- SetValue mit begrenzter Anfrage, Längen-/UTF-16/UTF-8-Prüfung und sicherem OOM-
  Verhalten über den UI-Owner anwenden. Kein direkter COM-Zugriff auf Editor-
  Speicher. Admission und tatsächlich reflektierte Änderung unterscheiden.
- Read-only/disabled/protected, Modalblockade, stale Elemente, Kontextwechsel und
  Fensterabbau explizit prüfen. Keine geschützten Werte veröffentlichen/loggen.
- Externer C17-COM-Client gegen tatsächliche Standard-Textfelder: vorbelegt,
  wirklich leer, Unicode, SetValue und nachfolgendes GetValue, Grenzen und negative
  Fälle; Zustandsereignisse und unveränderte fremde Felder prüfen. Passende
  static/shared-/Sanitizer-Nachweise demselben Quellstand zuordnen.
- Danach stellt NexaCloud den neuen Kandidaten getrennt auf den Prüfstand;
  kein automatisches Pin-Update oder Commit/Push/Merge durch diese Übergabe.

## Reproducer und Belege

- D:/NexaCloud/tests/support/desktop_uia_probe.c, Kommando VALUESTATUS1200/1201.
- D:/NexaCloud/build/review-desktop-uia/v3/value_status.py und
  value-status-result.json: ausführlicher Aufruf, Quell-/EXE-SHA256, Metadaten,
  echtes Caption-Close und Exit0. Neue Ausführung braucht eigene Receiptdatei.
- D:/NexaCloud/build/review-desktop-uia/v2/release-test-result.json,
  release-test.log/release-junit.xml: ursprünglicher Smoke-Fehler, Exit8/2von3.
- D:/NexaCloud/docs/DESKTOP_NATIVE_ACCEPTANCE.md: genaue Implementierungs-/Test-
  grenzen. Full-TLS-/Dateiflow nicht ausgeführt. Zwei neue grüne Controller- und
  Dependencytests ersetzen diesen fehlgeschlagenen nativen Gate nicht.

Lokale Driver-Quality: v3 baut C17 /W4 /WX als Release und ASan; clang-tidy findet
vier ungeprüfte stdio-Rückgaben im NexaCloud-Testtreiber. Dieser lokale Fix bleibt
NexaCloud-Aufgabe und wird nicht als SDK-Fehler weitergereicht. Keine Änderung an
NexaUI-Produktionsquellen oder Nachricht an einen anderen Chat durch diese Notiz.
