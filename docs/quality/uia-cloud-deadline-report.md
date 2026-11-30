# UIA-Gesamtfrist: vorbereitete Aufnahme vor Kindprozessende

Stand 2026-10-21T16:48:06.015709+00:00, Basis `98eac72f65b99cb1646bd1556cc01f2faa1386d2`. Der [neue Windows-Shared-CI-Fehler](windows-dialog-ci-report.md) bleibt119/120 rot: Der NexaCloud-UIA-Kindprozess überschritt150s; Ursache unbekannt. Der vorherige Zielturn hat diesen neuen Originalfehler geliefert. Dieser Schritt bereitet die fehlende zeitliche Zuordnung vor und ist kein erneuter nativer Test oder Produktfix.

## Lokaler Diagnoseaufbau

Eine private Kopie des Hosts ergänzt nur einen Include und einen Aufruf im bereits entschiedenen Fehlerzweig, unmittelbar vor dem ursprünglichen Beenden des eigenen Kindes. Die150000ms-Gesamtfrist, ursprünglichen Aussagen und Rückgaben bleiben rekonstruierbar unverändert. Der vorhandene v6-Aufnehmer wird wiederverwendet; ausschließlich Ausgabewurzel und zwei explizit erlaubte eigene Programmbilder sind angepasst. PID, Prozessgeburt und vollständiger Bildpfad müssen weiter passen. Eine Aufnahme darf nach dem bereits eingetretenen Fehler höchstens5s laufen; das erweitert das akzeptierte Erfolgsfenster nicht.

Der unabhängige Client hat zusätzlich54 aus den tatsächlichen SDK26100-C-Makros abgeleitete UIA-Aufrufmarkierungen: Begin/End, QPC/Frequenz, Thread, unverändertes Ergebnis sowie vier semantische Stufen-/ID-Markierungen. Entfernen der beiden Includes und vier Stufenmarkierungen rekonstruiert den ursprünglichen Client. Keine Eingaben, Prüfungen, Wartefristen oder Aufrufreihenfolge wurden reduziert. Die Auswertung unterscheidet vollständige Paare und offene Begin-Records pro Thread; fehlende Frequenz ergibt keine erfundene Millisekundenzahl, ein verwaistes End ist ein Fehler. Markierungen sind auf65536 je Thread begrenzt und melden eine Kürzung. Der kontrollierte Aufrufumfang bleibt diagnostisch: Schreiben/Flushen beeinflusst die gemessene Wandzeit.

## Ausgeführte Prüfung ohne Oberfläche

Alle fünf privaten Programme bauen mit MSVC19.38.33145/C17/x64/Debug/ASan. Die tatsächlichen fünf Link-PDB-Pfade und Dateien sind geprüft. SDK-DLL und Renderer werden nur als eingefrorene Build-Eingaben wiederverwendet; der neue native Host und der echte UIA-Client wurden **nicht ausgeführt**.

| Kontrolle | Ergebnis |
| --- | --- |
| Ergebnis-/Aufrufweitergabe an eigener künstlicher COM-Vtable | S_OK, S_FALSE, E_ACCESSDENIED und ULONG0xffffffff unverändert, genau ein Aufruf je Invocation |
| Elternfrist mit injizierter logischer Uhr150001 | ursprünglicher Eltern-Exit1 bleibt trotz anschließendem Kind-Exit0 |
| Aufnahme dieses eigenen Kontrollkindes | 28257Byte, vier Threadkontexte, 21 echte Live-Unwindframes; beobachtete Suspends resumed |
| normaler schneller Kontrollabschluss | Exit0, Aufnahmeweg inaktiv |
| falsche Geburt / anderes erlaubtes Bild | jeweils Exit3, keine Ausgabedatei |
| bestehende Ausgabe / Ausgabe außerhalb eigener Wurzel | jeweils Exit2; Sentinelhash unverändert, keine Fremdausgabe |
| Offline-Auswertung | echte vier Wrapperaufrufe sowie synthetische Verschachtelung, zwei Threads, Kürzung und fehlende Frequenz geprüft |

Die Steuerprogramme legen kein Fenster an, verbinden sich nicht mit einem UIA-Ziel und laden keine NexaUI-DLL. Die logische Uhr ist ausschließlich im Kontrollprogramm injiziert; das ist keine gemessene150s-Gesamtausführung. Der erste private Generator hatte für parameterlose SDK-Methoden ein ungültiges variadisches Komma erzeugt; die tatsächlichen SDK-Signaturen korrigieren dies. Der zusätzliche künstliche Vtable-Test benötigte wie der Originalclient objbase/oleauto vor uiautomation; initiale Quellen und Compilerfehler bleiben erhalten. Kein SDK-/Systemheader wurde geändert.

## Grenze und nächster Schritt

Keine Aufnahme des tatsächlichen CI-Fehlers liegt vor; dieser entfernte Prozess war schon beendet. Ein offener Begin-Record wäre nur eine Zuordnungsgrenze, kein alleiniger Deadlockbeweis. Aufnahme, Dump und Live-Walk sind nacheinander nach dem Fehler und teilweise begrenzt. Die Diagnose muss später an einem tatsächlich fehlgeschlagenen eigenen nativen Ablauf benutzt werden; keine identischen grünen Wiederholungen und keine Fristerhöhung.

Die manuelle Pause und das Verbot neuer interaktiver Testfenster bleiben bestehen. Ein späterer automatisierter nativer Test müsste vorher belegt ohne Zugriff auf den interaktiven Nutzerdesktop isoliert sein; diese Isolation wurde hier noch nicht geprüft. Die frühere pauschale Formulierung gegen sämtliche lokalen nativen Reproduktionen war eine Vorsichtsableitung des Agenten; die Nutzeranweisung betrifft die manuelle Prüfung und interaktive Fenster. Share-Nachtest, Randflackern, Mixed-DPI, IME, Assistive und R01 sind nicht abgeschlossen. Drei freigegebene Dialogquellen und26 Dateien des früheren CI-Rohbelegs bleiben hashgleich. Keine neue Veröffentlichung oder globale Änderung. [Strukturierter Beleg](uia-cloud-deadline-local.json), private Quellen/Programme/Logs unter `out/uia-cloud-deadline-v1/`.
