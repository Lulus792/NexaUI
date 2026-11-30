# Native UIA: Hostphasen mit tatsächlichem Dispatch korreliert

Stand 2026-10-21T17:47:02.044097+00:00; veröffentlichtes HEAD `98eac72f65b99cb1646bd1556cc01f2faa1386d2` unverändert. Voriger Zielturn war Fortschritt: geprüfte private Desktop-Isolation und abgeschlossener negativer MsgWait-Vergleich. Dieser Schritt beantwortet die neue Frage nach Hostarbeit gegenüber tatsächlicher UIA-Übergabe. Es gibt genau einen neuen Diagnoseablauf, keinen unveränderten Grün-Rerun und keinen übernommenen Wartekandidaten.

## Messung

Die unveränderten Clientquellen, ursprünglicher Sleep-Host und150000ms-Kindfrist laufen auf dem bereits geprüften privaten Desktop. Neue QPC-Sensoren umschließen nur die bestehenden Hostausdrücke; Entfernen der Sensoraufrufe rekonstruiert Frame und UIA-Schleife exakt. Die Ergebnisse einschließlich0/1/-7 und Einmalauswertung sind vorher an einer fensterlosen Kontrolle geprüft. Sensoren puffern im Speicher; CSV wird erst am Ende geschrieben. Eigene7Programme/PDBs bauen C17/x64/Debug/ASan bzw. der Controller mit W4/WX ohne ASan. Der SDK-/Renderer-Eingabestand wird wiederverwendet.

Der vorhandene private UIAutomationCore-v6-Aufnehmer ist wiederverwendet: nur zwei erlaubte neue eigene Bildpfade und eigene Ausgabe-Wurzel angepasst. PID/Geburt/Bildpfad-Guards, Anbieter-GUID, V2-PID-Filter,8MiB/30s-Grenzen unverändert. Falsche Geburt und falsches erlaubtes Bild werden mit3 vor Sitzung/Datei abgewiesen. Beide tatsächlichen Sitzungen starten/aktivieren/deaktivieren/stoppen erfolgreich; Decoder ebenfalls0. Header-/Controller-Verlustzähler, fremde aufgezeichnete PIDs, Metadaten- und Propertyfehler jeweils0. Kein Privileg-/OS-/Treiberwechsel.

Der vollständige native Ablauf besteht. Der Supervisor benötigt einschließlich Aufnahme-/Aufräumphase 73.922s; dies ist keine reine UIA- oder Startlatenz. Danach Eingabedesktop unverändert, Job0 aktive Prozesse, eigene Desktops geschlossen und nicht mehr zu öffnen (Fehler2). Die tatsächliche Clientgeometrie ist1028×749/DPI96 mit Arial; keine physische Bedienung. Kein Fehlerdump ausgelöst.

| Hostphase | Aufrufe | gesamte Wallzeit | Median |
| --- | ---: | ---: | ---: |
| Renderer |2570|41.188s|13.826ms|
| ursprüngliches Sleep(1) |2569|20.349s|6.076ms|
| Szenenaufbau |2570|4.462s|1.046ms|

Insgesamt 30839 nicht überlappende Phasenintervalle bei2570 tatsächlichen Renderframes, keine verworfenen Daten. Alle aufgezeichneten Rückgaben entsprechen dem ursprünglichen Vertrag. Die Intervalle sind Wandzeit und enthalten mögliche Planung und API-Warten; sie sind keine CPU-Zeit.

## Tatsächliche Übergaben

Die Host-ETL enthält27187 eigene Ereignisse über25.924356s tatsächlichen Recordbereich; Client15808 über29.967834s. Nicht als vollständige Prozess- oder lückenlose30s-Spur ausgegeben.

2920 ContextChange-Paare sind über **PID+InstanceId** eindeutig geschlossen. Ein Start/kein Stop für Instance2921 an der erfassten Grenze bleibt ausdrücklich ungepaart.225 Paare wechseln von einem anderen Thread zum tatsächlichen Besitzerthread16908; alle225 Stoprecords liegen in dessen Nachrichtenpumpenphase. Median dieser Übergabeintervalle23,474ms, Maximum139,983ms.

Die Vereinigung der offenen Intervalle vermeidet Doppelzählung paralleler Übergaben:5,926476s. Davon überlappen3,711394s die Rendererphase,1,539063s das ursprüngliche Sleep und0,524399s den Szenenaufbau. Das ist eine zeitlich korrelierte Beobachtung der offenen Übergaben, keine alleinige Kernel-/GPU-Kausalaussage. Die225 Überlappungen sind zusätzlich unabhängig mit einem linearen Vollscan der ursprünglichen Phasen nachgerechnet.

8769 erfasste Host-Provider-Callout-Paare sind ohne offene Grenzen geschlossen; ihre inklusive Wallzeitsumme beträgt257.6963ms. Beispielsweise Navigate:1712 Aufrufe/66,0513ms, GetPropertyValue:1598/37,7310ms. Diese kurze erfasste Providerarbeit darf nicht mit der langen Client-API-Wartezeit gleichgesetzt werden; nicht erfasste und Client-MSAA-Arbeit bleiben getrennt.

116 eindeutige echte IPC-Verbindungen werden zusätzlich durch Ziel-PID, RequestId, MethodName, ObjectReference **und** eindeutige PeerProcessId zusammengeführt. Dazu116 Context-Übergaben innerhalb der passenden eingehenden Request-Scope, deren Stop weiter mit InstanceId gebunden wird. Keine ActivityId-Erfindung oder Zuordnung allein wegen benachbarter Zeitstempel.232 vollständige Client-CallWithReturn-Paare und117 Host-Request-Paare liegen vor;116 Clientpaare ohne vollständiges passendes Hostpaar bleiben unzugeordnet.97 äußere Clientaufrufe liegen vollständig im Host-Recordbereich; ihre zeitliche Überlappung ist gesondert von den expliziten IPC-Belegen markiert.

## Entscheidung und Grenzen

Kein neuer SDK-/Providerfix aus diesen Daten. Der Anteil innerhalb des Renderers muss als Nächstes in CPU-Befehlsaufbau, Fence-Warten und tatsächliches Present zerlegt werden; aus dem Gesamtintervall darf keine dieser Ursachen behauptet werden. Die reguläre Quelle enthält sowohl FenceWait als auch Present mit Intervall1, aber Quelltext ist noch kein Laufzeit-Kostenbeleg. Den bereits abgelehnten MsgWait-only-Kandidaten nicht integrieren und keine gleichen Grün-Kampagnen starten.

Der ursprüngliche Windows-Shared-CI-Lauf bleibt119/120 rot. Dieser Lauf reproduziert seine150s-Überschreitung nicht und beweist keine Behebung der historischen Selected-/Structure-Fehler. Die positiven Messungen ersetzen keine echte Fehleraufnahme. Manuelle Prüfung weiterhin pausiert: Share-Nachtest, Randflackern, Mixed-DPI, IME, Assistive und sichtbares READY/R01 bleiben offen.

Keine regulären Quell-/Frist-/Inputänderungen, kein neuer Commit/Push/Merge oder Mac-SSH-Versuch. Vorherige388 private Desktop-,221 Elternadapter- und26 CI-Dateien sowie die drei freigegebenen Dialogquellen bleiben hashgleich, Index leer. [Strukturierter Beleg](uia-host-phase-local.json), Rohquellen/Programme/CSV/ETL und Decoder unter `out/uia-host-phase-v1/`.
