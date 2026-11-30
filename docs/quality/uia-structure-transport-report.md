# UIA-Strukturereignis: echter Fehler, Zeitabdeckung und neuer Ansatz

Stand 2026-10-21, Basis `b9071f2768ac7f4958ae87792f856472308a664e` mit
unverändertem lokalem CPU-Kandidaten. Fortsetzung des
[Testhost-Berichts](uia-message-wait-report.md). Kein neuer Produktfix.

## Ergebnis

Eine isolierte vollständige Diagnose reproduziert den späteren
StructureChanged-Fehler. Der Provider veröffentlicht den kleineren Baum,
ruft das echte Struktur-Raise auf und erhält S_OK. Beim ursprünglichen
3000-ms-Clientlimit steht der Strukturzähler unverändert auf 4; der jetzt
explizit protokollierte Struktur-Callback wird in diesem Prüfintervall nicht
betreten. Damit ist hier kein Absenderfilter innerhalb dieses Callbacks als
Ablehnung beobachtet. Spät gegenüber verloren und die untere Ursache bleiben offen.

Die Clientspur enthält einen konkreten weiteren Ansatz: überlappende offene
WinEvent-Verarbeitung und eine Anfrage an eine weitere Prozess-ID. Das ist
eine beobachtete zeitliche Überlappung, keine nachgewiesene Blockadeursache.
Ein nachträglich gezielt aufgezeichneter später Prüfabschnitt besteht und
liefert erstmals eine direkte QPC-Zuordnung des echten Struktur-Raise zu
internen UIACore-API-Records und einem akzeptierten Callback. Dieser Erfolg
ersetzt den erhaltenen Fehler nicht.

## Diagnosevertrag und Quellidentität

Eigene Kopie des bereits eingefrorenen v1-Diagnosestands, 399 gehashte Dateien.
Nur Diagnoseinstrumentierung ergänzt: Strukturplanung mit alten/neuen Counts,
wirklicher Raise-Aufruf mit Typ/Frame/HRESULT, Callback-Eintritt vor dem
unveränderten Typ-/PID-/Frameworkfilter, tatsächlicher Zähler und Wait-Ergebnis.
QPC-Marken verbinden diese Daten mit den rohen ETW-QPC-Zeitstempeln; tatsächliche
Frequenz jeweils 10 MHz. Keine GetTickCount-Offsetschätzung als exakte Zuordnung.

Der Originalhost bleibt bytegleich zur eingefrorenen v1-Kopie mit Sleep(1).
Ein zweiter eigener Diagnosehost verwendet die bereits geprüfte
nachrichtenfähige Wartephase. Native Aktionen, Registrierungsfolge, kurze
Auswertung und 3000-ms-/90-s-Grenzen bleiben erhalten. Ein Ready-Marker nach
erfolgreichem CoCreateInstance erlaubt das gezielte Einschalten des bestehenden
privaten Controllers; kein Clientpause-/Input-/API-Reihenfolgen-Workaround.

Configure, beide Diagnosehosts/Client/DLL und Controller bauen erfolgreich:
C17, MSVC19.38.33145/Toolset14.38.33130, SDK10.0.26100.0, x64 Debug /Od/Ob0/ASan.
Der Linker ignoriert /INCREMENTAL wegen ASan-Metadaten (LNK4300); keine
Sanitizerunterdrückung. Zwölf aktuelle Produktions-/Testquellhashes entsprechen
den früheren CPU-/Testhost-Belegen. Reguläre SDK-Binaries wurden nicht neu gebaut.

## Drei begrenzte Fälle

| Fall | Vollständiger nativer Ablauf | Erste Auswahlprüfung | Struktur-Wait | Host-/Clientrecords |
| --- | --- | ---: | ---: | ---: |
| 01, Originalhost | bestanden, 54,125 s | 547 ms | bestanden, 133,2096 ms | 46354 / 27690 |
| 02, nachrichtenfähiger Host | **fehlgeschlagen**, 15,313 s | 62 ms | **fehlgeschlagen**, 3010,0803 ms | 57796 / 35940 |
| 03, gleicher neuer Host, spätere Spur | bestanden, 5,641 s | 32 ms | bestanden, 25,3045 ms | 40343 / 23643 |

Die Zeiten sind einzelne Diagnosefälle, keine Leistungsstatistik. Originale
Selected-Prüfung besteht in allen drei Fällen; weiterhin kein interner Mitschnitt
des ursprünglichen fehlgeschlagenen Selected-3000-ms-Pfads. Alte Shared116/118
und frühere Diagnosefehler bleiben geschützt. Keine neue Vollsuite/CPU-Matrix.

02: Frame87 ändert die Knotenzahl von88 auf87, Strukturänderung erkannt,
UiaClientsAreListening wahr. Root-ID0, ChildrenInvalidated (Typ2), RuntimeId NULL/0,
tatsächlicher Raise S_OK in0,7854 ms. Zähler vor/nach Wait4, Ergebnis0; kein
Struktur-Callback-Eintritt im Prüfintervall. Native Assertion bleibt rot,
Client und Host Exit1. Keine Frist verlängert oder nachträglich grün gerechnet.
Die beobachteten etwa3010 ms sind die Laufzeit der bestehenden Sleep10-Schleife
mit ihrem unveränderten3000-ms-Endwert, kein neues Limit.

## Korrigierte Abdeckungsgrenze

Controller-/Decoder-Exits, Metadaten-/Propertyfehler, fremde aufgezeichnete PIDs
und gemeldete Verluste sind in beiden02-Spuren0. Das beweist **keine vollständige
zeitliche Abdeckung**: host.etl ist exakt8388608Byte groß. Sein letzter tatsächlicher
Record liegt465,7432 ms **vor** dem Struktur-Raise. Die Hostspur erreicht die
konfigurierte8-MiB-Dateigrenze; Clientspur4.915.200Byte erfasst den Fehlerabschnitt.
Die frühe Aussage einer beidseitig vollständigen Fehlerspur ist damit korrigiert.
Die leere Hostabfrage im Fehlerfenster darf kein fehlender interner Raise-Beleg sein.

Auch die früheren v2-Hostdateien06 und07 sind exakt8 MiB groß. Deren native
Exitcodes und tatsächlich vorhandene Records bleiben gültig, ihre Datenmenge
oder Stop0 ist kein Vollprozess-Abdeckungsnachweis. Alte Dateien/Manifeste werden
nicht umgeschrieben. In01 endet die30-s-Spur ebenfalls vor dem späteren
erfolgreichen Struktur-Wait; hier sind nur die vollständigen nativen Logs vorhanden.

03 ist deshalb eine neue unterscheidende Messung, genau ein zusätzlicher Fall:
Gleiche Host-/Client-EXE-Hashes wie02, kein Rebuild und keine zusätzlichen nativen
Aktionen. Beide vorhandenen8-MiB-/30-s-Controller werden erst beim bereits
existierenden Stress-Stop-Marker request22 gestartet. Die Anwendung läuft ohne
Pause weiter. Hostdatei5.865.472Byte, Clientdatei3.244.032Byte; QPC-Bereiche
umschließen den Zielaufruf und den vollständigen Struktur-Prüfabschnitt.

Frame65: tatsächlicher Struktur-Raise mit S_OK; genau ein interner
UIAutomationCoreAPI_UiaRaiseEvent-Start119/Stop120 auf demselben Hostthread liegt
zwischen den direkten QPC-Markern. Callback-Eintritt nach11,2941 ms ab
Raise-Beginn, Typ2, PID22160 und Framework akzeptiert, Zähler5→6. Keine
ungeprüfte prozessübergreifende RequestId-Zuordnung oder CPU-/Kernelursache.
Die Laufzeit-Modulabfrage in03 liefert299; gleicher Programmhash und Bibliothek
auf Disk sind belegt, ein tatsächlich beobachteter DLL-Modulpfad dieses Falls
wird nicht behauptet. Positive Modulpfad-/Hashbelege liegen für01/02 vor.

## Neuer konkreter Untersuchungsansatz

In02 beginnt auf Clientthread37792 vor dem Strukturcheck ein
HandleWinEvent für EVENT_OBJECT_SHOW (0x8002), interner Methodbezeichner
ClientEventManager::OpenShowWinEventCallbackThreadProc. Auf Thread12912 ist
FocusTracker::WinEventThreadProcCallback für EVENT_OBJECT_DESTROY (0x8001)
offen. Beide Starts haben in der tatsächlichen Clientspur keinen passenden Stop.
Das allein beweist keine endlose Blockade über das Prozessende hinaus.

Auf37792 beginnt später Static_GetNodeFromProviderEntryPoint, RequestId100,
ProcessId37480; diese PID unterscheidet sich von Testhost28524 und Client5716.
CallWithReturn und DispatchToProvider bleiben bis zum Spurende ebenfalls offen.
Eine konkrete Zuordnung dieser PID zum numerischen HWND, ihrer Anwendung oder
einer eigenen Controllerinstanz ist nicht belegt. Kein fremder Prozess wurde
aufgezeichnet, inspiziert oder verändert. Fensterklassen und sonstige
Payloadstrings bleiben redigiert. IsProcessFrozenCheck-Records haben keine
Ergebnispayload; daraus folgt kein eingefrorener Prozess.

Diese Daten stammen aus einer zweiten **Offline-Dekodierung derselben ETLs**:
Zusätzlich zu MethodName werden nur begrenzte ASCII-API-Bezeichner in Method
der bekannten HandleWinEvent-/Error_ProviderErrors-Tasks zugelassen.
Recordgleichheit mit der ursprünglichen Dekodierung ist bis auf diese neuen
Felder vollständig geprüft. Keine Anwendungsprüfung dafür wiederholt.

Nächste belegbare Gegenprobe: ausschließlich eigene zusätzliche Fenster-/
Hilfsprozesse mit protokollierter PID/Birth/HWND-Provenienz verwenden, um den
Einfluss von Show/Destroy-Verarbeitung kontrolliert gegenüber einer positiven
Kontrolle zu unterscheiden. Zielabschnitt zeitlich vollständig privat erfassen,
bevor eine Produkt- oder Testumgehung gewählt wird. Globale Fokusprüfung,
native Assertions und Fristen erhalten. Kein OS- oder UIA-Settingwechsel.

## Erhaltene Setupfehler und Übergabe

Erste Vorbereitung erwartete eine statt zwei CoCreateInstance-Zeilen; ein
abhängiger Build lief trotz Vorbereitungsfehler weiter und scheiterte am noch
nicht erzeugten zweiten Diagnoseziel. Beim Fortsetzen erfasste eine zu breite
Formattersuche auch end_tick. Beide unvollständigen Buildlogs bleiben unter
initial-incomplete-/second-incomplete-* erhalten. Nach terminalem Ende wurden
Vorbereitung und Quellen vervollständigt; aktuelle vier Buildschritte alle0.
Keine nativen Ergebnisse diesen Setupfehlern zugeschrieben.

Ein Auswertungsparser verwendete zunächst kind sowohl für den Markertyp als
auch den nativen Ereignistyp2. Diese Kollision wurde vor der finalen Auswertung
getrennt; Rohlogs und Programme bleiben unverändert. Keine weiteren Reparaturen
oder native Wiederholungskampagnen daraus abgeleitet.

[Maschinenbeleg](uia-structure-transport-local.json) enthält konkrete Befehle,
Exits, Hashes, ursprüngliche Fehler, Abdeckungsgrenzen und Zeitintervalle.
Quellen, Programme, Roh-ETLs, beide Dekodierungen und Auswertungen unter
out/uia-structure-v3, Hashmanifest freeze.json. Eigene Prozesse/Sitzungen beendet.
NexaCloud-Quellen/Pin und alte Appgates unverändert. Keine Commits/Pushes oder
Veröffentlichung. Reale Mixed-DPI-/IME-/Assistive-Abnahme und R01 bleiben separat.

## Geprüfte Primärverträge

- [Struktur-Raise](https://learn.microsoft.com/en-us/windows/win32/api/uiautomationcoreapi/nf-uiautomationcoreapi-uiaraisestructurechangedevent):
  Ereignistyp, HRESULT und RuntimeId nur bei ChildRemoved.
- [Struktur-Callback](https://learn.microsoft.com/en-us/windows/win32/api/uiautomationclient/nf-uiautomationclient-iuiautomationstructurechangedeventhandler-handlestructurechangedevent):
  tatsächlicher Sender/Typ und RuntimeId-Vertrag.
- [ETW-QPC-Vertrag](https://learn.microsoft.com/en-us/windows/win32/etw/wnode-header):
  ClientContext1 entspricht QueryPerformanceCounter, Frequenz aus PerfFreq.
- [Logging-Modi](https://learn.microsoft.com/en-us/windows/win32/etw/logging-mode-constants)
  und [Dateigrenze](https://learn.microsoft.com/en-us/windows/win32/api/evntrace/ns-evntrace-event_trace_properties):
  sequentielle Aufzeichnung endet an MaximumFileSize; Abdeckung gesondert prüfen.
- [WinEvent-Konstanten](https://learn.microsoft.com/en-us/windows/win32/winauto/event-constants):
  Show0x8002 und Destroy0x8001; kein Beleg unserer Kausalitätshypothese.
