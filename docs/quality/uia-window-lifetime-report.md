# UIA: echtes Destroy während einer offenen Objektantwort

Stand2026-10-21, Basis `b9071f2768ac7f4958ae87792f856472308a664e` mit unverändertem
lokalem CPU-Kandidaten. Fortsetzung der [eigenen Gegenprobe](uia-owned-interference-report.md).
Kein neuer Produktfix oder regulärer Testpatch.

## Ergebnis

Das eigene Fenster verschwindet tatsächlich, während sein WM_GETOBJECT-
Stackframe noch offen ist. In der verzögerten Variante liegt WM_NCDESTROY
70,6785ms nach Beginn der Objektwartezeit; danach bleibt die Antwort noch
3930,9422ms aus. Trotzdem besteht die originale erste Auswahlprüfung in610ms.
Der Selected-Callback liegt nach dem tatsächlichen Destroy und vor der
Objektrückkehr. Die unmittelbare Referenz besteht ebenfalls.

**Wichtige Grenze:** Die verzögerte Fixture gibt nach Schließbeginn korrekt0
zurück. Im beobachteten Clientabschnitt gibt es keine CallWithReturn-Records
mit HelperPID als Ziel (Referenz22Records). Damit ist die historische offene
UIA-Anfrage Static_GetNodeFromProviderEntryPoint/RequestId100 an PID37480 nicht
nachgebildet. Das ist keine Aussage über das Fehlen jeder denkbaren Verbindung.
Der Nachweis einer offenen Win32-Objektantwort ersetzt keinen Beleg einer
bereits bestehenden UIA-Providerverbindung.

## Begrenzter Aufbau

Genau zwei vorab festgelegte Fälle: Zusatzwartezeit0/4000ms, gleiche Helper-
Quellen und unveränderte eingefrorene v3-Originalhost-/Client-/DLL-/Controller-/
Decoderprogramme. Der Helfer ist ein separates C17-/Debug-/ASan-Programm,
MSVC19.38.33145/Toolset14.38.33130/SDK26100 x64, /Od/Ob0/W4/WX. Configure/Build0.
Zwölf aktuelle reguläre Quellhashes und sechs eingefrorene Eingaben geprüft;
kein neuer SDK-Build, keine CPU-Matrix oder unveränderte grüne Vollsuite.

Der Helfer zeigt sein vollständig initialisiertes eigenes Fenster ohne
Aktivierung am bestehenden ersten Frame2/ID50/Event20013-Marker. Sobald ein
tatsächlicher WM_GETOBJECT-Eintritt für UiaRootObjectId oder OBJID_CLIENT
protokolliert ist, fordert der Elternprozess nach nominell50ms Destroy an.
Der Eigentümerthread verarbeitet während der begrenzten Objektwartezeit seine
eigene Pipe und Nachrichten. So erfolgen WM_DESTROY/WM_NCDESTROY innerhalb
des noch laufenden Callbackframes. Kein fremder Thread zerstört das Fenster.

Nach Schließbeginn wird kein DefWindowProc mehr mit dem pensionierten HWND
aufgerufen; WM_GETOBJECT liefert0. Der statische Diagnosezustand bleibt bis
nach Rückkehr des äußeren Frames erhalten. Terminal bestätigt active_objects0
und ncdestroyed1; beide Helfer Exit0, Stderr leer. Keine globale Einstellung,
Hookinstallation, direkte WM_GETOBJECT-Sendung, Fokusaktivierung oder fremde
Fenstersteuerung. Echte Show-/Destroy-Ereignisse werden vom Betriebssystem erzeugt.

## Tatsächliche Ergebnisse

| Fall | Objektwartezeit | NCDESTROY ab Wartebeginn | Danach noch offene Antwort | Erste Auswahlprüfung | Vollständiger nativer Ablauf |
| --- | ---: | ---: | ---: | ---: | --- |
| sofortige Referenz | 0,2932ms | 60,0777ms | 0ms | bestanden579ms | bestanden50,735s |
| verzögerte Schließung | 4001,6207ms | 70,6785ms | 3930,9422ms | bestanden610ms | bestanden52,313s |

Die Abweichung von nominell50ms ist im tatsächlichen QPC-Protokoll erhalten;
keine ideale Zeitlage behaupten. Die Wartefristen des nativen Clients bleiben
3000ms, kurze Auswertung und alle ursprünglichen Fokus-/Auswahl-/Struktur-/
Lebensdauer-/Design-Assertions unverändert. Einzelne Diagnosefälle sind keine
Leistungsstatistik. Host-/Helper-Exits jeweils0, kein Selected-/Strukturfehler.

Verzögert: Callback563,4002ms ab direktem Selected-Raise, während des
kontrollierten Antwortintervalls und nach WM_NCDESTROY. Der Client zeichnet
für das tatsächlich eigene HWND acht WinEvent-Start-/Stop-Records auf; alle
Starts haben einen Stop. Längster Show-Abschnitt4004,6005ms; Destroy-Abschnitte
hier nur etwa0,0601/1,6903ms. Historische zugleich offen gebliebene Show-/
Destroy-Verarbeitung ist damit ebenfalls nicht äquivalent nachgebildet.

## Identität und tatsächliche Aufzeichnung

HelperPID/Birth/HWND-Besitzer sowie Host/Client- und Controller-PIDs/-Geburten
sind geprüft; keine Zuordnung der historischen unbekannten PID aus neuen
Helperdaten. Laufzeit-DLL-Pfad und SHA256 stimmen in beiden Fällen mit dem
eingefrorenen Kandidaten überein. Nur eigene Host-/Client-PIDs in privaten
V2-UIACore-Spuren, maximale8MiB/30s, keine Kernelspur oder Fremdprozessinspektion.

Start/Enable/Disable/Stop/Decoder0, fremde aufgezeichnete PIDs, Metadaten-/
Propertyfehler und gemeldete Verluste0. Vier ETLs unter8MiB; tatsächliche
Host-/Client-QPC-Grenzen enthalten erste Auswahlprüfung und eigenen
Schließabschnitt. Genau ein interner UiaRaiseEvent-Start119/Stop120 auf dem
Hostthread liegt zwischen den direkten Selected-Raise-Marken. Die Spuren
decken nicht den gesamten50–53s langen nativen Ablauf ab.

Der Collector liest bei der Live-Markerbeobachtung nur bereits abgeschlossene
Zeilen; finale Auswertung prüft die vollständigen Logs. Keine unvollständige
Zeile wird als gültiger Marker oder erfolgreiche Lebensdauerphase ausgegeben.

## Verbleibende Grenze und nächster sinnvoller Messweg

Weder Selected noch StructureChanged scheitern in diesem neuen Satz. Die
ursprünglichen Shared116/118, v1-Selected- und v3-Strukturfehler bleiben geschützt;
keine nachträgliche grüne Gesamtannahme. Ein pensioniertes HWND mit ausstehender
WM_GETOBJECT-Antwort ist nicht derselbe Zustand wie ein bereits verbundener
UIA-Provider, dessen RPC nach Window-Ende hängt.

Weitere beliebige langsame Fensterkontraste nicht unverändert wiederholen.
Jetzt neue Beobachtbarkeit eines **tatsächlichen** ursprünglichen Fehlfalls
bevorzugen: eigene Client-Thread-/Modulaufnahme nach bereits feststehendem
Fehler, mit unverändert fehlgeschlagenem Rückgabewert und begrenzter geordneter
Freigabe. Die vorhandene private Spur weiterverwenden. Ein neuer Provider-
Lebensdauerkontrast müsste zuerst eine tatsächlich bestehende eigene Ziel-
Verbindung und die konkrete verzögerte RPC-Antwortgrenze positiv nachweisen.
Kein Produkt- oder Testworkaround aus den bisherigen Erfolgen ableiten.

[Maschinenbeleg](uia-window-lifetime-local.json), Programme/Quellen/Logs/ETLs
unter out/uia-lifetime-v5, Hashmanifest freeze.json. Eigene Prozesse und
Sitzungen beendet. NexaCloud-Quellen/Pin, alte Appgates und andere P2-/R01-Grenzen
unverändert. Keine Commits/Pushes/Veröffentlichung.

## Geprüfte Primärverträge

- [DestroyWindow](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-destroywindow):
  Eigentümerthread, tatsächliche Destroy-/NCDESTROY-Nachrichten und Rückgabewert.
- [PeekMessage](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-peekmessagew):
  eigene Threadnachrichten und mögliche reentrante nicht eingereihte Nachrichten.
- [WM_NCDESTROY](https://learn.microsoft.com/en-us/windows/win32/winmsg/wm-ncdestroy):
  nach WM_DESTROY; Fensterzustand und Callbackdaten dürfen nicht verwechselt werden.
- [WM_GETOBJECT](https://learn.microsoft.com/en-us/windows/win32/winauto/wm-getobject):
  keine Objektantwort vor Initialisierung oder nach begonnenem Schließen.
