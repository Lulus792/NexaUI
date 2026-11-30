# Windows-UIA: geschützte Abfragen und Fokus über die Owner-Queue

Stand 2026-10-21T19:19:59.706976+00:00; Basis `98eac72f65b99cb1646bd1556cc01f2faa1386d2`. **Vier Dateien lokal korrigiert,
uncommittet; keine neue externe CI oder allgemeine SDK-Freigabe.**

Die Brücke liest geschützte native Snapshots und stellt Aktionen in eine Owner-
Queue. Ihre alte Option UseComThreading band externe STA-Abfragen an den Owner.
Mit ProviderOwnsSetFocus meldet sie UIA ausdrücklich, dass sie Fokus selbst
übernimmt; Fokus wird bereits über die Queue auf dem Owner gesetzt.
Nun ServerSideProvider|ProviderOwnsSetFocus: Workerabfragen bleiben geschützt,
native Fokusaktion bleibt beim Owner. Keine Änderung an Renderer/GPU-Waits,
Generic-COM-Pumpen, öffentlicher API/ABI, Queues, Disabled/Stale/OOM oder Fristen.

## Unterscheidende Belege und Gegenbeispiele

- Die [vorige COM-Wait-Diagnose](uia-render-fence-report.md) bleibt unverändert:
  generischer CoWait-Kandidat wegen allgemeinem Wiedereintritt nicht übernommen.
- Eigener echter Provider mit unabhängigen MTA-Clients auf privatem Desktop:
  Originaloption liefert während Owner-Wait0 Callbacks. Ohne UseComThreading
  laufen4 Property-Callbacks auf Worker; aktueller Name endet während des Waits,
  Invoke bleibt bis Owner-Pumpen offen. Eigene QPC-Marken unterscheiden beides.
- Server-only ohne OwnsSetFocus: vollständiges NexaCloud-UIA52,828s/Exit0;
  allgemeine Providerfälle STA/MTA/owned nach ursprünglichen90s rot, Design15,141s
  grün. Kontrolllauf der **unveränderten SDK-DLL**, exakt gleiche Host-/Client-
  EXE/PDB, trifft ebenfalls90s nach StressStart. Tatsächlich geladener Original-
  DLL-Pfad ist am lebenden eigenen Prozess geprüft. Keine alleinige Regression
  durch server-only oder vollständige Stress-Timeoutursache daraus behauptet.
- Privater OwnsSetFocus-Vergleich verändert diese Option zusätzlich: bisherige
  unveränderte STA/MTA/owned/Design-Fälle4/4 in4,218/3,922/3,625/1,219s.
  Originale Fehler und Zwischenkandidaten bleiben erhalten.
- Ein neuer vollständiger NexaCloud-UIA-Lauf besteht29,485s, Runner/Kind0,
  13979 Hostphasen/1165Renderframes,0 verlorene Sensorzeilen. Gleiche258 ursprüngliche
  Methodenfolge und Originalassertions, Sleep1/Renderer/150s-Frist unverändert.
  Der dort verwendete Cloud-Client stammt vor dem neuen Regressionstest; dessen
  Cloud-Funktionskörper und --cloud-Zweig bleiben im jetzigen Testclient unverändert.
  Einzelabläufe sind kein Release-Beschleunigungsfaktor und keine sichtbare R01-Abnahme.

## Dauerhafte Regression und Ausführung

Nur `platform/windows/accessibility.c`, `tests/test_uia.c`, `tests/uia_client.c`
und `tests/uia_protocol.h`. Bestehende Suite bekommt einen geerbten Manual-Reset-
Event: Host bestätigt neuen Auftrag und wartet native2000ms ohne COM-/Fenster-
Pumpe oder Frame; unabhängiger Client liest CurrentName einschließlich Unicode
und signalisiert erst nach Erfolg. Fehler wird gelatcht, nur eigener Client
beendet; ursprüngliche90s/120s/30s und sämtliche alten Prüfungen bleiben.
Event wird beidseitig geschlossen, Protokoll bleibt intern; --cloud unverändert.

| Bestehender Fall | Shared Debug/ASan | Static Release ohne ASan |
| --- | ---: | ---: |
| sta | 3.860s | 1.219s |
| mta | 3.921s | 1.078s |
| owned | 3.891s | 1.172s |
| design | 1.016s | 0.406s |

Alle8 Fälle bestanden; Read-Gate jeweils in STA/MTA/owned, Design separat.
Tatsächliche Release-Compilerlogs belegen /O2 und /D NDEBUG ohne Sanitizer; dessen
EXEs liegen ausschließlich wegen fester Runnerpfade im Verzeichnis Debug.
CHECKs bleiben unter NDEBUG aktiv. C17/MSVC19.38.33145/Toolset14.38.33130/SDK26100.
Neuer Test mit **identischen Host-/Clientprogrammen und unveränderter alter DLL**
scheitert wie erwartet am neuen Owner-Read-Gate mit258/ParentExit1, noch vor Stress.
Damit entdeckt die Regression die alte STA-Bindung; kein exakter Flag-Assert.

Alle Läufe benutzen bereits nachgewiesene eigene Desktop-/Job-Isolation, expliziten
Desktop für Kinder, keine Switch-Berechtigung, unveränderten Eingabedesktop,
Job aktiv0 und geschlossene/nicht mehr öffnbare eigene Desktopobjekte. Das alte
ShowWindow der UIA-Designfixture bleibt nur innerhalb des privaten Desktops.
Keine Clipboard-/globale Eingabe-/Treiber-/OS-Änderung und kein SSH-Retry.

## Trace, Eigenprüfung und verbleibende Abnahme

Owns-Fokus-Lauf: eigene Host49741/Client36893 Records, keine gemeldeten Verluste,
Fremd-PIDs/Metadaten-/Propertyfehler.100 geschlossene Owner-Contextpaare enden
weiter in poll; Starts101–104 bleiben offen und werden ausdrücklich erhalten.
Ein ProviderOptions-Callout-Start ist ebenfalls ungepaart erhalten.
Begrenzte echte Recordbereiche, kein lückenloser Gesamtlauf-/CPU-/GPU-Beweis.
301 explizite Peer/Request/Methode/Object-IPC-Joins, keine davon einem Cross-
Context zugeordnet;256 Clientpaare bleiben ohne Hostpaar. Client-/Callout-/
Owner-Ebenen nicht gleichsetzen und keine alte Ursache aus einem grünen Trace ableiten.

Eigenprüfung und unabhängiger rein lesender Review des exakten Vier-Dateien-
Kandidaten finden keine actionable Befunde. [Reviewbeleg](../../out/uia-provider-fix-v1/independent-review.md). Produktionsänderung ist genau eine
Optionszeile; keine Test-/Event-Unterdrückung, Timeout-Erhöhung oder Cache-Abkürzung.
Der Code und alle Rückgaben/Originalfälle sind lokal geprüft. Vollständige externe
SDK-/CI-Zuordnung steht aus; der unabhängige Review hat seine Scopegrenzen
ausdrücklich erhalten und nicht die gesamten ETW-Korrelationen neu berechnet.
Historische CI39627656163 bleibt119/120 rot; keine belegte Reparatur ihres exakten
150s-Ereignisses. Auswahl-/Structure-Ursachen, Randflackern und sichtbare R01-
Gesamtstartlatenz bleiben getrennt. Manuelle Nutzerpause gilt weiter: keine
physische Share-/Mixed-DPI-/IME-/Narrator-Abnahme vorweggenommen. NexaCloud-Pin
bleibt eigene Anwendungsübernahme, kein Commit/Push/Merge dieses lokalen Deltas.

Quell-/Reviewpaket `out/uia-provider-fix-v1`, ursprüngliche Mini- und Focus-Proben
unter `out/uia-provider-{thread,focus}-v1`, weitere Standnamen im
[strukturierten Beleg](uia-provider-dispatch-local.json). Alte700 gesicherte
Fence-/Reentranzdateien und die drei freigegebenen Dialogdateien hashgleich.

## Primärquellen

Microsoft [ProviderOptions](https://learn.microsoft.com/en-us/windows/win32/api/uiautomationcore/ne-uiautomationcore-provideroptions)
beschreibt STA-/MTA-Bindung und eigenes Fokusmanagement.
[Free-Threaded Marshaler](https://learn.microsoft.com/en-us/windows/win32/api/combaseapi/nf-combaseapi-cocreatefreethreadedmarshaler)
gibt prozessintern direkte Pointer weiter, außerhalb Standard-Marshalling;
vorhandenes FTM allein beweist daher keine externe Owner-Unabhängigkeit.
[Offizielles Providersample](https://github.com/microsoft/Windows-classic-samples/blob/main/Samples/UIAutomationSimpleProvider/cpp/Provider.cpp)
verwendet ServerSideProvider und queued Aktionen. Quellen gelesen2026-10-21;
sie ersetzen keine native Gegenprobe oder assistive Bedienungsabnahme.
