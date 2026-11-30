# NexaCloud: nächste benötigte SDK-Erweiterungen

## NexaCloud: nächster neuer SDK-Vertrag — Edit-Werte lesen UND schreiben

2026-10-21,17:42UTC: Der externe Client gegen das tatsächliche NexaCloud-Desktop-
Programm bestätigt jetzt: Adresse/Port liefern striktes UIA-NotSupported und kein
ValuePattern; normale Abfrage liefert nur einen leeren Standard. Daher den
bisherigen Setter-Auftrag zu **lesbaren und schreibbaren ungeschützten Edit-
Werten** vervollständigen. [Konkreter Befund, Reproducer und Abnahmeauftrag](nexacloud-edit-value-native-request.md).

Reihenfolge bleibt: offene Stabilitätsbefunde/Randflackern/SharedUIA, danach dieser
Textvertrag, danach echter Mehrfachauswahlvertrag. Navigation ist in NexaCloud
umgesetzt; keine weitere allgemeine Design-A-Zeichenfunktion belegt. Der neue
Befund erklärt den historischen150s-Fehler nicht. Bestehende Diagnosefortschritte
und manuelle Nutzerpause darunter gelten weiter. Keine SDK-Produktionsquelle,
Pinänderung, Veröffentlichung oder Nachricht an einen anderen Chat.


## NexaCloud-Navigation umgesetzt — kein SDK-Navigationsauftrag

2026-10-21,16:52UTC: Die App verwendet nun TAB_LIST19/Gruppe20..24 mit stabiler
Frameauswahl und Compact-/Tiny-Resize-Übergabe. Echte C17-Shell-/Windows-COM-Tests
prüfen fünf Select/View/Reflexionsschritte; WindowsASan22/22, Linux19/19, Release
21Runtimefälle plus gezielt reparierte Fixture-Abhängigkeitsprüfung1/1. Details
D:/NexaCloud/docs/UI_NAVIGATION.md. Kein voller Desktop-/Transfer-/physischer
Nachweis. Text-ValuePattern und echte Datei-Mehrfachauswahl bleiben neue SDK-
Anforderungen. SDK-Pin/Quellen unverändert, manuelle Pause und Stabilitätspriorität
gelten weiter. Der zuvor beschriebene App-Arbeitspunkt darunter ist jetzt umgesetzt.

Stand 2026-10-21, Quellenprüfung gegen NexaCloud-Pin
`4b3bcb433672e3bd6a15375eba48c82906554a20` und veröffentlichtes
`98eac72f65b99cb1646bd1556cc01f2faa1386d2`. Letzteres ändert ausschließlich
drei Beispieldialog-Dateien; die hier geprüften Core-/Provider-Verträge sind gleich.
Main wurde um16:31:40UTC als `b9071f2768ac7f4958ae87792f856472308a664e`
abgefragt. Keine neue Laufzeitabnahme durch diesen Quellenbefund.

## Reihenfolge für den NexaUI-Chat

1. **Zuerst bestehende Stabilitätsbefunde bearbeiten:** unteres/rechtes
   Randflackern beim Verkleinern gezielt untersuchen; der Klassenpinsel-Gegenfall
   ist noch kein Nachweis seiner sichtbaren Ursache. Daneben den aktuellen
   Windows-Shared-UIA-Fehler mit unveränderter150s-Frist erhalten und beim nächsten
   zulässigen Fehlfall zeitlich aufgeschlüsselt erfassen. Laut
   [CI-Bericht](windows-dialog-ci-report.md) bleibt98eac72 bei119/120, kein vollständig
   grüner neuer Kandidat. Keine gleiche grüne Kampagne zur Zufallssuche wiederholen.
   Manuelle Fenster-/Share-/IME-/DPI-/Assistive-Prüfung bleibt bis ausdrücklicher
   Nutzermeldung pausiert; dieser Auftrag hebt die Pause nicht auf.
2. **Nächste neue Funktion: schreibbares UIA-ValuePattern für Textfelder.**
   Address-, Port-, Such- und Pfadfelder sollen über Windows-Barrierefreiheit
   ihren Wert korrekt lesen und ändern lassen. Aktuell erlaubt `can_value()`
   lediglich ungeschützte, schreibgeschützte CUSTOM-Knoten;
   `value_set()` liefert immer `UIA_E_NOTSUPPORTED`.
3. **Danach: ausdrücklicher Mehrfachauswahlvertrag für Listen/Tabellen.**
   NexaCloud hat echte Datei-Mehrfachauswahl. Das öffentliche Gruppenmodell und
   der Windows-Selection-Owner unterstützen derzeit nur Single Selection.
   Wiederverwendbaren Vertrag zuerst entwerfen, dann Provider/Tests ergänzen;
   keine NexaCloud-Dateimodelle in das SDK aufnehmen.

## Abnahme für Textfelder

- Vorhandene C17-Textmodelle und UI-Owner verwenden; COM-Threads verändern keine
  Widget-/Editor-Speicher direkt. Begrenzte Anfrage, explizite Längenprüfung,
  gültige UTF-16/UTF-8-Konvertierung und sichere Fehler-/OOM-Pfade.
- Disabled/read-only, geschützte Werte, Modalblockade, veraltete Elemente,
  Kontextwechsel und Fensterabbau korrekt behandeln. Keine geschützten Werte
  veröffentlichen oder protokollieren. Schutzverhalten ausdrücklich spezifizieren.
- Ein zugelassener Auftrag ist noch keine ausgeführte Änderung. Nach Anwendung
  konsistenten Wert und passende Zustandsereignisse publizieren.
- Externer C17-COM-Client gegen ein eigenes Windows-Fenster: Lesen/Setzen,
  Unicode, Grenzen und negative Fälle; tatsächlichen reflektierten Modellwert
  prüfen. Gezielte static/shared-/Sanitizer-Regressionen am selben Quellstand.

## Abnahme für Mehrfachauswahl

- Ausgewählte Menge, Select/Add/Remove, CanSelectMultiple und GetSelection
  konsistent; Owner, aktive Zeile und Tastaturfokus ausdrücklich unterscheiden.
- Virtualisierung, entfernte Zeilen, Modalblockade, ungültige/stale Requests,
  Ressourcenlimits und Allokationsfehler ohne teilweise Modellmutation prüfen.
- Zwei Datei-Zeilen extern auswählen, eine entfernen und tatsächliche Menge
  unabhängig prüfen. Keine Single-Selection-Gruppe als Ersatz veröffentlichen.

## Bereits vorhanden / Aufgabe von NexaCloud

`SelectionItem` und `nx_selection_group`/`nx_selection_apply` existieren bereits.
Die breite Hauptnavigation kann NexaCloud mit einem echten TAB_LIST-Owner selbst
verdrahten. Dazu Auswahl für den Frame stabil halten und Viewwechsel ausdrücklich
übernehmen; kein allgemeiner SDK-Navigationsauftrag. Datei-Multiselect ist davon
getrennt. Ein hybrider Test über UIA plus gezielte native Tastennachrichten kann
die aktuelle Textsetzgrenze überbrücken, ersetzt aber keine Accessibility-Abnahme.

Für Design A sind derzeit keine weiteren allgemeinen Zeichen-/Schatten-/Plot-/
Caption-APIs belegt. Diese gelieferten Funktionen nicht erneut implementieren.
1:1-Komposition, echte Offline-Daten, Netzwerk/Storage und native App-Adapter
bleiben NexaCloud-Aufgaben. Keine automatische SDK-Adoption, Git-Veröffentlichung,
globale OS-Änderung oder Nachricht an einen anderen Chat durch diese Übergabe.

Quellbelege: `platform/windows/accessibility.c` (`can_value`, `value_set`,
`can_select`, `simple_property`, `snapshot_create`);
`include/nexaui/nexaui.h` (`nx_selection_group`, `nx_selection_apply`).
App-Abgrenzung: `D:/NexaCloud/client/src/ui_shell.c`, `navigation_button` und
Navigationsschleife. Nur Quellen-/Berichtsprüfung, keine neuen Builds/Tests.
