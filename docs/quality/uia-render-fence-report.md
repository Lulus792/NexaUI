# Native UIA: D3D12-Fence-Warten und COM-Wiedereintritt

Stand 2026-10-21T18:33:20.087811+00:00; HEAD `98eac72f65b99cb1646bd1556cc01f2faa1386d2` unverändert.
Der private Wartekandidat bedient UIA während des Fence-Wartens. Er wird wegen
nachgewiesenen allgemeinen COM-Wiedereintritts **nicht in Produktion übernommen**.
Das ist keine Behebung des ursprünglichen Windows-Shared-150s-Fehlers.

## Neue Messfrage und Aufbau

Nach dem [Hostphasen-Beleg](uia-host-phase-report.md) zerlegt genau ein neuer
Referenzablauf die Rendererarbeit in Befehls-/Ressourcenaufbau, Fence-API,
`Present(1,0)`, QueueExecute und Signal. Eine zweite Ausführung prüft genau einen
COM-fähigen Wartekandidaten. Keine identischen Grünkampagnen. Private Kopien der
98-Quellen und des D3D12-Renderers; Sensorentfernung rekonstruiert die Originale.
SDK-DLL/Importlib bleiben eingefrorene Eingaben, der Renderer wird privat neu
kompiliert; keine Binärgleichheit zur externen CI behauptet. C17/x64/Debug/ASan,
MSVC19.38.33145/Toolset14.38.33130/SDK26100. Typisierte fensterlose Sensorprobe
erhält HRESULT/DWORD/int/void, genau eine Auswertung und Verschachtelung.
QPC und rohe Threadzyklen werden im Speicher erfasst, CSV erst nach Ende.

Beide Abläufe verwenden die zuvor geprüfte Desktop-/Job-Isolation, Clientgröße
1028×749, DPI96 und Arial. Kein SwitchDesktop, keine interaktive Nutzeroberfläche.
Unveränderte Clientquellen, Eingaben, Assertions, ursprünglicher Sleep(1),
150000ms-Kindfrist und 5000ms-Fencefrist. Present bleibt bei Intervall1/Flags0.
Alle erfassten Presents melden `0x087A0001`/DXGI_STATUS_OCCLUDED; beide Renderer
nutzen Hardware (`warp=0`). Das ist weder sichtbare Bildabnahme noch R01-Messung.

## Referenz mit offenem Collectorfehler

Der Referenzcollector behielt irrtümlich alte Bild-Allowlist-Pfade. Die erste
negative Kontrolle lieferte2 statt3 vor Trace/Sitzung. Der Pythoncollector brach
ab und wartete den bereits gestarteten nativen Lauf nicht ab. Dieser Lauf wurde
**nicht neu gestartet**. Er schrieb den vollständigen ursprünglichen Workflow-
Erfolgstext und vollständige CSVs; native und Runner-Exitcodes sowie vollständiger
Cleanup-Beleg fehlen. Die Controllerpfade wurden separat repariert, ohne danach
erneut den Referenzablauf auszuführen. Initiale Quelle/Hashes/Fehlermeldung bleiben;
initiale Controller-EXE/PDB wurden beim Reparaturbuild ersetzt und fehlen.

Referenz PID27332: 2778 Frames/13890 Rendererzeilen, keine verlorenen oder offenen
Sensorzeilen. Zeiten sind inklusive Wallzeiten des gesamten jeweiligen Laufs:

| Bereich | Referenz, 2778 Frames | Kandidat, 1248 Frames |
| --- | ---: | ---: |
| Befehls-/Ressourcenaufbau | 16,062s | 9,065s |
| Fence-Warte-API | 19,056s/2778 Aufrufe | 9,636s/1247 Aufrufe |
| Present-API | 1,189s | 0,716s |
| QueueExecute | 0,349s | 0,201s |
| Signal-Helfer | 0,023s | 0,014s |

Aufbau ist inklusive möglicher Unterarbeit; Sensorstruktur erlaubt verschachtelte
Warteabschnitte, in diesen echten CSVs Tiefe0. Rohe QueryThreadCycleTime-Zähler
bleiben im strukturierten Beleg und werden nicht in Zeit oder GPU-Arbeit umgerechnet.
Die Median-Fencezeit bleibt etwa5,84/5,89ms. Weniger Frames bedeuten keine schnellere
GPU pro Frame; der Kandidat ermöglicht Bedienung während des Wartens.

## Kandidat, tatsächliche Übergaben und Gegenproben

Nur classic STA/MAINSTA nutzt `CoWaitForMultipleHandles(COWAIT_DEFAULT)`.
Kein CoInitialize durch den Helfer, kein DISPATCH_WINDOW_MESSAGES, MTA/uninitialisiert
bleiben beim nativen Wait. Originales Wait(event,0) erhält sofortige/ungültige
Handle-Ergebnisse; danach gleiche Fence- und Device-Lost-Prüfungen. Die erste
Kontrolle fand bei NULL einen Unterschied (258 statt WAIT_FAILED); alte Quelle,
EXE/PDB und Ausgaben sind geschützt, korrigierte Kontrollen unverändert streng.
Uninitialisiert/STA/MTA prüfen Signal, Timeout, NULL, verzögertes Signal sowie
unveränderten Apartmentzustand. Normale eigene WM_APP wurde erst beim expliziten
Pumpen nach dem Wait zugestellt; das ist keine allgemeine Reentranzgarantie.

Der neue vollständige Kandidatenlauf: Runner1512/Host33540/Client24232, echte
Runner- und Kind-Exitcodes0, Supervisor35,578s, 1248 Frames/6239 Rendererzeilen,
14975 Hostphasen. 1247 tatsächliche Fencewarteaufrufe nutzen COM,0 nativen Fallback;
ein Frame benötigt keinen Fencewarteaufruf. Vollständiger Workflow-Erfolg ohne
ASan-Diagnose. 262 vollständige äußere Clientpaare statt früher258 wegen natürlicher
zusätzlicher Polls; keine behauptete identische Aufruffolge oder Release-Benchmark.
Eingabedesktop unverändert, Job aktiv0, eigene Desktops geschlossen/nicht mehr
öffnbar. Keine neue Kampagne auf Mac/Linux und keine reale manuelle Abnahme.

Vorhandener privater UIAutomationCore-v6-Controller: explizite PID/Geburt/Bild,
8MiB/30s, falsche Geburt/Bild3 ohne Datei. Beide eigenen Sitzungen starten und enden0,
Host55136/Client34801 Records; keine gemeldeten Verluste, fremden PIDs, Metadaten-
oder Propertyfehler. Nur begrenzte tatsächliche Tracepräfixe, kein Gesamtlauftrace.
6133 eindeutige PID/InstanceId-Contextpaare, keine offenen Grenzen. 552 Übergaben
zum Owner:76 enden in poll, **476 im Renderabschnitt, alle exakt innerhalb Stage22**.
IDs und Zeitpunkte unabhängig aus rohen ETW-Records plus linearem CSV-Scan gegengeprüft.
Context-Median0,1964ms gegenüber23,474ms im früheren eigenen Hostphasenlauf;
verschiedene Einzelabläufe, kein sauberer Release-Performancefaktor.
18253 geschlossene Providerpaare. 267 explizite Peer/Request/Method/Object-IPC-Joins;
259 Clientpaare bleiben ohne Hostzuordnung. Überlappung und tatsächliche IDs getrennt.

## Warum keine Übernahme

Ein separates eigenes IPersist-Objekt wird aus dem Owner-STA in einen eigenen
MTA-Thread gemarshallt. Normaler Wait100ms: Timeout,0 Methodenaufrufe; anschließend
COM-Drain bedient den Aufruf. Kandidatenwait: derselbe GetClassID-Aufruf erfolgt
**während des Waits auf dem Ownerthread**. Beide Kontrollen samt Worker0/Runner0,
ASan ohne Diagnose, Input unverändert und Desktop/Job sauber geschlossen.
Erster Probe-OS-Start scheiterte vor Ausführung mit0xC0000135 durch fehlenden
ASan-PATH; unveränderte Programme liefen danach mit explizitem privatem Runtime-PATH.

Das zeigt allgemeinen Anwendungs-COM-Wiedereintritt, keinen tatsächlich ausgelösten
Renderer-Use-after-free. Der private Treibervertrag verlangt serialisierte Aufrufe
und ausgeliehene Bitmapdaten bis Submit-Rückkehr. `nx_renderer_run/close` besitzen
keine Active-Call-Sperre; `nx_d3d12_renderer_destroy` kann freigeben. Ein allgemeiner
COM-Callback kann damit Anwendungs-/Rendererlebenszeiten berühren, während Rendern
noch aktiv ist. Der schnelle Diagnoseerfolg allein rechtfertigt den Austausch nicht.

Nächster unterscheidender Schritt: UIA-/Owner-Dispatch so entkoppeln, dass
serialisierte Renderaufrufe, ausgeliehene Befehls-/Kontextdaten und der bestehende
COM-Vertrag der Anwendung erhalten bleiben; Reentranz-/Shutdown-Gegenproben vor
Übernahme. Kein blindes CoWait, MTA-Umschalten oder Providerflag-Entfernen. Der
separate [Edit-ValuePattern-Auftrag](nexacloud-edit-value-native-request.md) bleibt.

Originale Windows-Shared-CI39627656163 bleibt119/120 rot; kein ursprünglicher
150s-Fehlerdump oder Beweis seiner Ursache. Historische Selected-/Structure-Fälle,
Share/Randflackern, Mixed-DPI/IME/Assistive und sichtbares READY/R01 bleiben offen.
Manuelle Pause bleibt, kein interaktives Fenster, SSH-Retry oder globaler Eingriff.
Produktionsquellen und drei freigegebene Dialogdateien bytegleich, HEAD unverändert,
Index leer; kein neuer Commit/Push/Merge. Alle früheren Fehler-/Prüfbelege erhalten.

[Strukturierter Beleg](uia-render-fence-local.json); Quellen/Programme/PDB/CSV/ETL
unter `out/uia-render-stage-v1`, `out/uia-fence-com-v1`, `out/uia-fence-reentry-v1`.

## Primärquellen

Geprüft2026-10-21: Microsoft [CoWait](https://learn.microsoft.com/en-us/windows/win32/api/combaseapi/nf-combaseapi-cowaitformultiplehandles)
und [Flags](https://learn.microsoft.com/en-us/windows/win32/api/combaseapi/ne-combaseapi-cowait_flags)
beschreiben STA-COM-Modalbetrieb; [Apartmentabfrage](https://learn.microsoft.com/en-us/windows/win32/api/combaseapi/nf-combaseapi-cogetapartmenttype)
erzwingt keine Initialisierung. [Marshalling](https://learn.microsoft.com/en-us/windows/win32/api/combaseapi/nf-combaseapi-comarshalinterthreadinterfaceinstream)
und [Unmarshalling](https://learn.microsoft.com/en-us/windows/win32/api/combaseapi/nf-combaseapi-cogetinterfaceandreleasestream)
tragen die eigene IPersist-Gegenprobe. [Present](https://learn.microsoft.com/en-us/windows/win32/api/dxgi/nf-dxgi-idxgiswapchain-present)
und [Threadzyklen](https://learn.microsoft.com/en-us/windows/win32/api/realtimeapiset/nf-realtimeapiset-querythreadcycletime)
begrenzen die Zeit-/Sichtbarkeitsaussagen; Zyklen nicht in verstrichene Zeit umrechnen.
