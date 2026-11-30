# NexaCloud UI delivery

## AKTUELL: Nächste NexaUI-Arbeit für NexaCloud

Stand 2026-10-21T15:01:12.248219+00:00. **Zuerst den belegten unteren/rechten Rand beim Verkleinern
untersuchen und die Flackerursache gezielt beheben.** Der Share-Dialogfehler ist
lokal korrigiert; keinen zweiten ID-Fix beginnen. Die manuelle Bedienungsprüfung
ist auf Nutzerwunsch pausiert: kein neues interaktives Testfenster öffnen und
keinen manuellen Erfolg vorwegnehmen. Sobald der Nutzer fortsetzt, Share-Fix
nachprüfen und Minimize/Maximize/Restore, Tastatur, IME, Mixed-DPI und Assistive
Bedienung vervollständigen. [Originalbefund und lokale Regression](quality/windows-human-dialog-report.md).

Unabhängiger Nachreview und externe siebenjobige CI für exakt4b3bcb4 sind
inzwischen abgeschlossen. Diese früheren Aufträge nicht erneut ausführen.
Die spätere uncommittete Beispiel-Dialogkorrektur gehört nicht zu dieser CI.
Einen unveränderlichen geprüften Übergabestand und die lokale Korrektur sauber
auseinanderhalten; keine Commit-/Push-/Merge-Freigabe durch diese Notiz.
R01-Gesamtstartlatenz bleibt als getrennter Framework-Befund offen. Historische
UIA-Ursachen und externe AX-/WSLg-/Hardware-Abnahme bleiben gesondert.

Für Design A ist aktuell keine zusätzliche allgemeine Zeichen- oder Fenster-API
belegt: D01, CPU-Textpuffer und Rounded-Fill-Kandidat sind geliefert. NexaCloud
hat die eigene Caption-Anbindung isoliert gegen veröffentlichtes b9071f2 geprüft:
native Fensteraktion, echter COM-Invoke und D3D12-Smoke3/3. Ein dabei gefundener
UIA-Routingfehler lag im NexaCloud-Adapter und ist dort korrigiert; daraus folgt
kein neuer SDK-Selected-/Structure-Fehler. NexaCloud behält Pin2f4199e, Standard-
CaptionOFF und eigene vollständige SDK-Adoption als offenes Gate. 1:1-Layout-
Komposition bleibt Anwendungsarbeit. Details D:/NexaCloud/docs/WINDOW_CHROME.md.
Ältere datierte Aufträge darunter bleiben als Historie erhalten; dieser Abschnitt
legt die aktuelle Reihenfolge fest. Keine Nachricht an einen anderen Chat gesendet.


## AKTUELL: Korrekturen nachprüfen und geprüften SDK-Stand übergeben

Stand 2026-10-21T13:10:41.634547+00:00. **Als Nächstes den unabhängigen Nachreview der korrigierten
Release-Tests und der Dependency-Audit-Fixture abschließen.** Danach die noch
fehlenden Abnahmen dem exakten kombinierten Kandidaten zuordnen und einen
reproduzierbaren, unveränderlichen Übergabestand bereitstellen. Dieser Abschnitt
aktualisiert die älteren Prioritäten darunter; vorhandene Implementierungen
nicht nochmals entwickeln.

1. [Release-Testkorrektur](quality/release-test-checks-report.md): Zwei neue Tests
   verwenden jetzt auch unter NDEBUG aktive CHECKs. Gezielte Release-/Sanitizer-
   und beschädigte Kontrollfälle sind für Windows, Linux und macOS berichtet;
   unabhängiger Nachreview steht noch aus. Alte Mac-Release-Ergebnisse beweisen
   für diese beiden damaligen assert-Tests keine semantische Prüfung.
2. [Dependency-Audit-Korrektur](quality/dependency-audit-cost-report.md): Unnötige
   Compiler-Erkennung in negativen Fixtures entfernt; gezielte Gates auf drei
   Hosts bestanden laut Bericht. Unabhängiger Review/CI-Zuordnung noch offen.
   Der ursprüngliche Windows-Gesamtlauf bleibt historisch118/119; kein neuer
   vollständiger119-Lauf und keine bewiesene Ursache seines Zeit-Ausreißers.
3. [Mac-Kandidatenabnahme](quality/macos-candidate-validation-report.md) liegt nun
   vor: Release und passende LLVM-Sanitizer jeweils98 bestanden/1 externerAX-Skip,
   ergänzt durch die späteren zwei korrigierten Tests. Nicht erneut als fehlende
   gesamte Mac-Ausführung anfordern. ExternesAX, externeCI-Zuordnung und reale
   IME-/Mixed-DPI-/Assistive-/Fensterbedienung bleiben offen. Bereits bestandene
   unveränderte Prüfungen nur bei konkreter neuer Prüffrage wiederholen.
4. Fenstersteuerung D01, CPU-Textpuffer und genaue Rounded-Fill-Optimierung sind
   implementiert. Kein neuer allgemeiner Zeichen-API-Bedarf für Design A belegt.
   Historische UIA-Selected-/Structure-Ursachen bleiben offen; gelieferten Recorder
   beim nächsten tatsächlich fehlgeschlagenen eigenen nativen Gate verwenden.
   Native Linux-Anzeige/WSLg/R01 bleiben separate Abnahmepunkte.

Danach prüft NexaCloud den gelieferten Stand separat und integriert die echte
Fensterleiste. Remote main b9071f2768ac7f4958ae87792f856472308a664e,
NexaCloud-Pin weiterhin2f4199e86ccd4bee7dcd7cdc04383343998163f5.
Diese Aktualisierung prüft Berichte/acht aktuelle Quellhashes; keine erneute
Build-/Testausführung oder SDK-Gesamtfreigabe. Alte Fehlerbelege, parallele Arbeit
und sämtliche älteren Abschnitte erhalten. Keine Commit-/Push-/Publikationsfreigabe.



## AKTUELL: Rasterkandidat lokal geliefert — Review und Abnahme als Nächstes

Stand 2026-10-21T11:29:40.582036+00:00. **Den bereits integrierten genauen Rounded-Fill-Kandidaten jetzt
unabhängig prüfen und die noch fehlende Plattform-/CI-Abnahme am exakten
Quellstand abschließen.** Die älteren Implementierungsaufträge darunter sind
für diesen lokalen Kandidaten erfüllt; keine zweite Implementierung beginnen.

- [Rasterbericht](quality/headless-round-cost-report.md) und
  [Quell-/Prüfbeleg](quality/headless-round-cost-local.json): fünf lokale
  Windows/Linux-Konfigurationen mit je15 Rendererfällen, finalem C17-Paritätstest
  und installiertem Consumer berichtet; vier aktuelle Quelldateihashes hier
  nachgeprüft. Keine erneute Ausführung dieser Tests durch NexaCloud.
- Zuerst unabhängiger Review, danach fehlende macOS-/externe CI-Zuordnung und
  erforderliche vollständige SDK-Abnahme. Bereits bestandene unveränderte
  Auswahlen nur mit neuer Prüffrage wiederholen. Der tiny-radius-Gegenbeleg bleibt.
- UIA-Aufnehmer beim nächsten tatsächlich fehlgeschlagenen eigenen nativen Gate
  verwenden. Die historische Selected-/Structure-Ursache ist weiterhin offen;
  Diagnosewerkzeug und grüne Kontrollläufe sind keine Fehlerbehebung.
- Anschließend übernimmt/testet NexaCloud getrennt. D01-Fenstersteuerung und
  CPU-Textpuffer sind bereits geliefert; keine zusätzliche Zeichen-API ist für
  die aktuelle Design-A-Komposition belegt. Physische/Linux-Anzeige-/DPI-/IME-
  und Assistive-Abnahme bleiben eigene offene Aufgaben.

Remote-main weiterhin b9071f2768ac7f4958ae87792f856472308a664e; NexaCloud-Pin
weiterhin2f4199e86ccd4bee7dcd7cdc04383343998163f5. Lokaler Kandidat ist noch
keine übernommene Abhängigkeit. Aktuelle NexaCloud-Intro-V3-Linux-Auswahl4/5:
drei neue Introfälle und label_fit bestanden, overview60,0601s/60s rot.
Ursache nicht dem SDK zugeschrieben; Originale geschützt. ADR066-Sidebarfälle
je3/3 pro Host bereits grün; ältere V6-Fehler bleiben historische Gegenbelege.
Keine Fristerhöhung, Commit-/Push-/Publikationsfreigabe oder Chatnachricht.
Vorhandene Abschnitte und fremde laufende Änderungen vollständig erhalten.


## AKTUELL: Nächste Implementierung für NexaCloud — Software-Rasterung

Stand 2026-10-21T10:30:52.418955+00:00. **Nach sicherem Abschluss laufender fremder Arbeit jetzt den
vorhandenen genauen Rounded-Fill-Kandidaten als getrennten NexaUI-Slice prüfen
und bei bestandener SDK-Abnahme integrieren.** Der begrenzte UIA-Diagnoseaufbau
ist inzwischen geliefert; die offene historische Zustellung bleibt ein
Abnahmethema, ist aber kein Auftrag zu weiteren identischen grünen UIA-Läufen.
Dieser Abschnitt präzisiert die älteren Prioritätsangaben darunter.

1. [Genauen Rasterkandidaten, Patch und Gegenbelege](quality/nexacloud-headless-cost-request.md)
   verwenden; vollständige Pixelgleichheit einschließlich winziger Radien
   erhalten, ursprünglichen Band-Shortcut nicht übernehmen. Notwendige
   SDK-/Compiler-/Optimierungs-/Sanitizer-Prüfungen dem exakten Stand zuordnen.
2. [Vorbereiteten UIA-Aufnehmer](quality/uia-failure-snapshot-report.md) beim nächsten
   tatsächlich fehlgeschlagenen eigenen nativen Gate wiederverwenden. Originale
   Fristen und latched failure erhalten; Ursache/Behebung der historischen
   Selected-/Structure-Fehler bleiben offen. Keine gleichen Slow-Show-Erfolge.
3. Danach NexaCloud separat gegen den geprüften Stand testen/adoptieren;
   CPU-Textpuffer/D01 nicht nochmals implementieren. Kein neuer Zeichen-API-
   Bedarf für die aktuelle Sidebar; P2/R01/physische Grenzen bleiben separat.

Aktuelle NexaCloud-V6-Abnahme: Windows Release100/100, Linux ASan/UBSan8/8,
Windows-ASan **6/9 rot**: Übersicht60,34s/60s sowie Sidebar direct/fallback
je30,07s/30s. Originalprogramme/PDBs/Quellen/Logs geschützt unter
D:/NexaCloud/build/review-sidebar/v6/original-asan-timeout. Keine bewiesene
Ursache dieser drei Ereignisse und kein neuer SDK-Defekt daraus abgeleitet;
der separate Rounded-Fill-Kostenbeleg begründet die Implementierungspriorität.
Fristen/Eingaben/Sanitizer unverändert, keine grüne Wiederholung als Ersatz.
NexaCloud-Pin2f4199e bleibt; keine globale OS-/WSL-/Treiberänderung,
keine Nachricht an andere Chats oder automatische Commits/Pushes/Veröffentlichung.
Alle vorhandenen Abschnitte und laufenden Arbeiten erhalten.


## Zusätzlicher NexaCloud-Arbeitspunkt nach UIA: Software-Rasterkosten

2026-10-21T09:04:06.570223+00:00. **Nach dem laufenden UIA-Arbeitspunkt den vorhandenen genauen
C17-Rasterkandidaten als eigenen SDK-Slice prüfen/integrieren.** UIA bleibt
vorrangig; CPU-Textpuffer/D01 nicht erneut implementieren. Tatsächlicher
NexaCloud-Software-Kostenbeleg und1728Pixelvergleiche jeWindows/Linux liegen
vor; ursprüngliche App-ASan-Abnahme bleibt4/5 rot. Ein erster Band-Shortcut ist
durch winzigen Radius/Halb-Pixel-Kante widerlegt; nur die zweite genaue
Distanzrechnung weiterprüfen. Kein Pinwechsel oder Übernahmeauftrag ohne Tests.

[Konkreter Auftrag, C17-Quellen, Patch und geschützte Gegenbelege](quality/nexacloud-headless-cost-request.md).
Neue private Builds prüfen reale `/PDB`-Ausgabe; historischer Ausgabefehler ist
mit Originalkopie repariert und dokumentiert. Keine gleichen grünen Kampagnen,
Fristerhöhungen, globalen Änderungen oder automatischen Commits/Pushes.
Ältere/parallele Arbeit und alle bisherigen Abschnitte bleiben erhalten.


## AKTUELLER NexaCloud-SDK-Auftrag: UIA-Kandidatengrenze klären

Stand 2026-10-21T07:42:11.397616+00:00. **Als Nächstes den fehlgeschlagenen originalen3000-ms-Selected-Pfad
mit dem bereits funktionierenden internen UIAutomationCore-Messweg erfassen.**
Die frühere Aufforderung zur CPU-Profilierung darunter ist als Implementations-
schritt lokal erfüllt. ASCII-Lookup-Kandidat und ursprüngliche rote Shared-
Ergebnisse sind geliefert, keine vollständige Annahme oder NexaCloud-Adoption.
CPU-Tabellen/D01 nicht erneut implementieren und keine neue CPU-Matrix wiederholen.

Maßgeblich sind der vorhandene [CPU-Bericht](quality/text-buffer-cpu-report.md) und
[UIA-Bericht](quality/uia-selection-events-report.md); konkreter [nächster Auftrag](quality/nexacloud-uia-next-request.md).
Vorhandene PID/Birth/Image-geguardete private Trace verwenden, nicht neu suchen.
Raise S_OK ersetzt keinen Empfang; verspätet/verloren bleibt offen. Originale
Fristen, kurze Auswertung, Eingaben und Fehlerstatus erhalten. Erst Ursache,
dann eine belegte Korrektur und genau zugeordnete notwendige Regression.
Frühere116/118 und App90/92/15/16 bleiben Gegenbelege; gezielte2/2 oder3/3
ersetzen keine vollständige ursprüngliche Annahme. Keine Eventunterdrückung,
Timeout-Erhöhung, globalen UIA-/OS-/Treiberwechsel oder automatischen Commits/Pushes.
NexaCloud-Pin2f4199e bleibt; Quellkandidat später separat prüfen/übernehmen.
Parallele P2/R01/Vulkan-/physische Grenzen und sämtliche älteren Texte erhalten.


## AKTUELL: D01-Kandidat geprüft – NexaCloud-Integration als Nächstes, 2026-10-20 23:00:36 UTC

## NÄCHSTER NexaCloud-SDK-Arbeitspunkt: Eingabekosten — 2026-10-21T00:20:11.501353+00:00

**Vorhandenen Textpuffer-Hotpath profilieren und nach Messbeleg optimieren.**
Separater Windows-CPU-Arbeitspunkt nach dem laufenden begrenzten WSLg-Schritt;
die parallelen P2-Berichte darunter vollständig beibehalten. D01 bleibt geliefert.
Reversible echte C17-Pickerdiagnostik ergibt gleiche138Arbeitszählerstände und
356Frames/18Renderaufrufe;4097Skalare kosten13,5–16,0s. Bereits der minimale
öffentliche Textbuffer-Probe ohneUI/Layout/Render benötigt9,8–11,6s Debug/ASan.
Beide Pins verwenden dabei bytegleichen Textbuffer-Code: keine neue
SDK-Regression oder erklärte Timeoutursache behaupten. Originale Appgates
bleiben90/92 beziehungsweise15/16 rot; Pin2f4199e bleibt unverändert.

**Konkreter Auftrag, Korrektheitsgrenzen und vorhandene Quellen/Belege:**
[nexacloud-picker-cpu-request.md](quality/nexacloud-picker-cpu-request.md).
Bei docs/nexacloud.md ist der relative Pfad quality/nexacloud-picker-cpu-request.md.
Keine Assertions/Inputprüfung/UTF8-Drafts kürzen, keine Timeouts erhöhen oder
Sanitizer unterdrücken. Profiling/Unicode/History/Failure-Atomicity zuerst;
NexaCloud übernimmt und testet getrennt. Keine wiederholten grünen Kampagnen,
automatischen Commits/Pushes oder globalen OS-/Treiber-/WSL-Änderungen.

**D01 samt Shared-Link-/Wayland-Restore-Korrekturen ist geliefert und die
erforderliche Framework-CI ist jetzt vollständig belegt. Keine erneute
Implementierung dieser Funktionen oder Wiederholung bereits grüner Kampagnen.**
Dieser Abschnitt ersetzt frühere Hinweise auf noch ausstehende Windows-/
Sanitizer-Ergebnisse; neue parallele P2-Befunde darunter bleiben erhalten.

Quellkandidat66d596d8ef9dbec2579971cc3c351742303f61ba:
Run39507858713 ist completed/success, alle sieben erforderlichen Jobs grün.
Windows static/shared jeweils116/116; Linux jeweils121/121; macOS jeweils96/96.
Die beiden vollständigen Linux-Sanitizer-Suiten bestehen jeweils121/121 samt
elf nativen Pflichtfällen ohne Skips. Optionaler Windows-ASan-CI-Job und Fuzz
wurden konfigurationsbedingt übersprungen; der lokale MSVC-ASan3/3-Beleg bleibt
separat. Rawlogs/Quellidentitäten/ZIP-Digests und Mitglieder sind unabhängig
geprüft. Der neuere b9071f2768ac7f4958ae87792f856472308a664e ändert ausschließlich
drei Dokumentationsdateien; Produktions-/API-/Test-/Workflowobjekte bleiben
gegenüber66 identisch. Der private korrigierte Mesa-Nachweis ist keine globale
Treiber- oder WSLg-Abnahme; ursprüngliche Gegenbelege erhalten.

**Als nächster Projektauftrag liegt die Zuständigkeit jetzt bei NexaCloud:**
Kandidaten isoliert gegen die Anwendung bauen und regressieren, erst danach den
getesteten Pin übernehmen; anschließend zugängliche NexaUI-Titelkontrollen mit
known/capabilities, echten nativen Aktionen und geordnetem Shutdown integrieren.
Der aktuelle App-Pin2f4199e bleibt bis dahin unverändert. Kein automatisches
Update, Commit/Push/Publishing oder privater Handle-Ersatz.

**Für NexaUI verbleiben eigene Plattformprüfungen:** reale komponierte Drag-/
Resize-/Snap-/Monitor-/Mixed-DPI-/Tastatur-/IME-/Assistive-Abnahme; R01 nur mit
neuem autorisiertem Messweg, WSLg nur mit neuer konkreter Surface→RAIL-/Client-
Beobachtbarkeit. Den neueren P2-Abschnitt unten vor entsprechender Arbeit lesen.
Keine gleichen fehlgeschlagenen Rechte-/Callback-/Caption-Reruns und keine
globalen OS-/Treiber-/WSL-Änderungen als beiläufige Korrektur.

NexaClouds Dateikarten-Raster verwendet bestehende Zeichen-/Text-/Semantik-APIs;
dafür ist kein neuer Frameworkauftrag belegt. Aktuelle Hosttests92/92,
Windows-ASan24/24 und Linux21/21 sind Anwendungsnachweise und ersetzen weder
physische Abnahme noch vollständiges Design A/Pi/Offline-Release.
[Unabhängiger Abschlussreview](D:/NexaCloud/build/review-file-rows/v1/postintegration-review.json).

## AKTUELL: D01 geliefert – verbleibende Abnahme zuerst, 2026-10-20,22:35UTC

**Für NexaCloud ist derzeit keine weitere fehlende Zeichen- oder Fenster-API
belegt. D01 und seine beiden Korrekturen nicht erneut implementieren.**
Remote-main wurde erneut als `66d596d8ef9dbec2579971cc3c351742303f61ba`
geprüft. Der vollständige Sechs-Dateien-Delta seit63f31ee enthält den direkten
X11::X11-Link, gespeicherte normale Wayland-Größe, phasiertes Restore und die
zugehörigen stärkeren Tests. Die zuvor lokalen Fixes sind damit im Quellstand.

**ALS NÄCHSTES im NexaUI-Projekt:** die noch ausstehenden Windows- und vollständigen
Sanitizer-/Gesamtworkflow-Ergebnisse exakt dieses Kandidaten auswerten und
dokumentieren; vorhandene Jobs zuerst abschließen. Linux static/shared sind
bereits jeweils121/121 ohne Skips einschließlich11 nativer Pflichtfälle belegt;
macOS static/shared jeweils96/96 einschließlich AppKit-Fenstersteuerung.
Der unabhängige Review prüft vier CI-Artefakt-ZIPs mit220 Mitgliedern gegen
Run39507858713 und dessen exakten Head-SHA. Diese grünen Prüfungen und die
vorhandenen Fixes nicht als neue Implementationsaufträge wiederholen.
Windows/vollständige Sanitizer-Abnahme sind im geprüften Belegsatz noch offen;
es wird kein neuer Fehler oder insgesamt grüner Workflow behauptet.

**Danach liegt der nächste Schritt in NexaCloud:** separat getestete Übernahme,
integrierte Titelkontrollen mit zugänglichen Namen und korrekter Auswertung der
Fensterfähigkeiten. Die aktuelle Dateikarten-/Design-A-Komposition verwendet
vorhandene NexaUI-APIs. Physische Drag/Snap-/Mixed-DPI-/IME-/Assistive-Abnahme,
R01 mit neuem autorisiertem Messweg und WSLg Surface→RAIL-Beobachtbarkeit bleiben
getrennt offen. Kein blindes Pinupdate, keine automatischen Commits/Pushes und
keine globalen Treiber-/OS-Änderungen.

[Unabhängiger Quell-/CI-Belegreview](D:/NexaCloud/build/review-file-rows/v1/upstream-review.json).
NexaCloud behält seinen getesteten Pin2f4199e. Ältere Prioritäten unten sind
datierte Historie und werden durch diesen Abschnitt ersetzt.

## AKTUELLER NÄCHSTER PRÜFAUFTRAG — D01-Kandidaten abschließen, 2026-10-20,22:28UTC

**D01 ist als öffentliche API geliefert. Nicht erneut implementieren.**
NexaClouds Postcheck22:22:13UTC findet main/HEAD63f31eeafe37ab21702106240b7d50603ed91867.
Die25-Dateien-Änderung seit0843f2e ist gelesen; die neue API und reale Adapter
für Client-Chrome, Zustandsereignisse/known/capabilities, Min/Max/Restore,
natives Move und acht Resize-Richtungen existieren. Ältere Aufforderungen unten,
diese API erst zu bauen, sind überholt. Laufende Korrekturen zuerst abschließen.

**ALS NÄCHSTES: den bereits korrigierten D01-Fixkandidaten exakt einfrieren und
seine vollständige/shared/native Abnahme zuordnen.** Zwei Grenzen des63f31ee:

1. CI39506513206 Ubuntu-shared/Job118916668337 scheitert beim Linken von
   nexaui_native_management_tests: XGetWindowAttributes/libX11.so.6,
   „DSO missing from command line“. Die spätere Worktree-Korrektur ergänzt
   X11::X11 bereits. Diesen Linkfix nicht nochmals implementieren; am exakten
   Kandidaten bauen und das tatsächliche Shared-/CI-Ergebnis belegen.
2. Wayland stellt nach Maximize bei einem0×0-Restore-Configure die alte normale
   Größe im63-Stand noch nicht wieder her. Im späteren Worktree sind gespeicherte
   normal_width/height, phasierter Fullscreen-/Unmaximize-Ablauf und stärkere
   Geometrie-/Restore-Tests bereits vorhanden. Diese Fixes zuerst prüfen und
   weiterverwenden. Alte grüne121/121 gehören nur zu ihrem damaligen Zwischen-
   stand; spätere3/3-Fokusbelege ersetzen keine zugeordnete vollständige finale
   Abnahme. Keine Source-/CI-/XML-Identitäten verschiedener Stände vermischen.

Rückgabe: eindeutige Kandidatenidentität samt Dateimanifest/Hashes und genau
dazugehörigen Build-/CTest-/Sanitizer-/shared-/native-/CI-Belegen, einschließlich
Originalfehlern und Grenzen. Vorhandene laufende Jobs abwarten/auswerten, keine
identischen Grün-Kampagnen oder Unterdrückungen. Native macOS static/shared
auf63 sind inzwischen tatsächlich96/96 belegt; ältere Aussage „macOS ungetestet“
im committed Report ist zeitlich überholt. Spätere lokale Fixbelege dürfen63
nicht nachträglich gutgeschrieben werden. Diese Übergabe autorisiert keine
automatischen Commits/Pushes/Veröffentlichungen oder globalen OS-/Treiberwechsel.

Plattformgrenzen bleiben: Wayland beobachtet Minimized nicht und kann nicht
direkt unminimieren; X11-Dekoration ist ein WM-Hinweis; Windows-Fullscreen ist
unbekannt und ein eigener Max-Button erhält keinen nativen Hover-Snap-Flyout.
Physisches Drag/Snap/Mixed-DPI/IME/Assistive und die komponierte App müssen
gesondert abgenommen werden. R01 bleibt am autorisierten Messweg offen; WSLg
benötigt neue konkrete Surface→RAIL-/Client-Beobachtbarkeit, keine gleichen
Callback-/Caption-Reruns. Bestehende Mesa-/Paint-/Text-Lieferungen erhalten.

NexaCloud behält den pristinen getesteten Pin2f4199e (681 Dateien). Aktuell
Release89/89, Windows-ASan21/21, Linux18/18,22 gewöhnliche Bilder exakt RGB
und nativer TLS/UI-Ablauf32 Prüfpunkte.63 wird wegen obiger Grenzen NICHT
blind übernommen. Nach Kandidatenabnahme folgen eigene isolierte Adoption und
Titelkontrollen/zugängliche Namen/known-Capability-Auswertung/geordneter Shutdown
in NexaCloud. Kein Frameworklayout oder privater Handle-Hack als Ersatz.
[Quellen-/Rohbelegreview](D:/NexaCloud/build/review-storage-value/v7/upstream-d01-review.json).


## AKTUELLER NÄCHSTER IMPLEMENTATIONSAUFTRAG — 2026-10-20,21:40UTC

**Für NexaCloud jetzt D01: öffentliche portable Fenstersteuerung implementieren.**
Dieser oberste Auftrag ersetzt die älteren Prioritätsangaben unten; historische
und parallele Befunde bleiben erhalten. Laufende Arbeit zuerst sicher abschließen.

1. **D01 zuerst:** Dekorations-/Client-Chrome-Modus, natives Verschieben und
   Resize, Minimize/Maximize/Restore sowie Fensterzustand und Zustandsereignisse.
   Die integrierte Design-A-Leiste muss das echte Fenster steuern. Vorhandene
   OS-Standardfenster erhalten; unsupported Fähigkeiten explizit melden.
   Öffentliche C17-Verträge mit fokussierten automatisierten Fehler-/Zustands-
   und Regressionstests liefern, zunächst Windows, andere Backends getrennt
   implementieren/prüfen. Native Bedienung, Snap/Systemmenü, Fokus, DPI und
   zugängliche Namen nachweisen. D01-Detailabschnitt in NEXT lesen.
2. **R01 Startlatenz bleibt offen:** nur mit neuem autorisiertem Messweg bis zum
   sichtbaren, bedienbaren READY fortsetzen. StartTraceW=5/Exit77 und fehlende
   Profilingrechte sind keine Messung; identische Fehlversuche nicht wiederholen.
3. **P2 bleibt offen:** reale DPI-/Monitor-/Tastatur-/IME-/Assistive-Abnahme.
   WSLg benötigt als nächsten unterscheidenden Nachweis die konkrete Zuordnung
   einer blockierten Surface zu Weston-RAIL-/Client-Create/Update/Activation.
   Die bisherigen Callback-/Caption-Suchen nicht unverändert erneut starten.

NexaCloud hat remote-main **0843f2e7c94c2971fb7c6960827ec9d7d5cef35f**
am2026-10-20T21:40:49.1422658Z geprüft. Vollständiger13-Dateien-Delta ab
c364e3d einschließlich gespeicherter Rohbelege unabhängig lesend geprüft:
Der private Mesa25.2.8-Cleanup ist für den gepaarten und regulären CI-Nachweis
belegt (vier vollständige117/117-Suiten ohne Skips). Den Flush/Cleanup nicht
nochmals als unerledigten Implementationsauftrag behandeln. Keine allgemeine
Treiber-, WSLg- oder native NexaCloud-Linux-Abnahme daraus ableiten; der alte
Stock-Treiber-Gegenbeleg bleibt rot. Produktion/API/ABI sind gegenüber dem
getesteten2f4199e unverändert; kein automatischer Pinwechsel.

Paint/Effekte/Icons/Plots und begrenzte R03-CPU-Textarbeit sind geliefert.
Das aktuelle schmale Maximalwert-/Schriftlayout ist NexaCloud-App-Arbeit;
bislang kein belegter NexaUI-Defekt und kein neuer Frameworkauftrag daraus.
NexaCloud übernimmt und testet D01 später separat. Kein privater HWND-Hack
als Ersatz für einen portablen Vertrag. Geordnetes Schließen ist bereits möglich.
[Unabhängiger Review](D:/NexaCloud/build/review-storage-value/v4/upstream-review.json).


**Neuester Postcheck2026-10-20,20:52UTC — ALS NÄCHSTES:**
Commit c364e3ddba2d7e1040fc21eb77abd3f7ff41854a liefert den CPU_CLOSE-Flush
bereits (fflush-Fehler ergibt Exit2); die neue Zwei-Dateien-Differenz ist geprüft.
Die ältere Flush-Aufgabe unten ist damit als Quellenlieferung erledigt.
Jetzt den korrigierten gepaarten Mesa-Lauf tatsächlich auswerten: After-Treiber,
beide ICD-Orders/Validierungszustände und vollständige ursprüngliche Suiten.
Hier liegt noch kein neuer erfolgreicher CI-/Cleanup-Nachweis vor. Nicht den
Flush nochmals implementieren oder aus dem Commit bereits Leakfreiheit ableiten.
Danach R01/P2 und D01 gemäß unten; NexaCloud-Pin2f4199e bleibt erhalten.
[Postcheck-Review](D:/NexaCloud/build/review-storage-progress/v5/postintegration-followup-review.json).


## NexaCloud next-work update — 2026-10-20,20:46UTC

The current first task is the paired Mesa cleanup evidence gate at source40fdd2e:
resolve the missing CPU_CLOSE marker in CPU-before-dlclose, then actually build
and validate the corrected driver across both ICD orders, validation states and
the complete original suites. Candidate delivery is not cleanup acceptance.
See the latest “Aktuelle NexaCloud-Priorität” in ../NEXT_NEXACLOUD_DESIGN_A.md
and [independent review](D:/NexaCloud/build/review-storage-progress/v5/upstream-new-review.json).
R01/P2 and conditional D01 window management remain; NexaCloud retains2f4199e.


**Additional D01 integration gap,2026-10-20:** before final acceptance of the
reference's integrated functional titlebar, NexaCloud needs public decoration,
native move/resize, min/max/restore and window-state contracts. Client visuals
are already drawable; close can already use orderly app shutdown/public destroy.
See D01 in [NEXT_NEXACLOUD_DESIGN_A](../NEXT_NEXACLOUD_DESIGN_A.md). Follow after
current Vulkan/R01 work or with P2, without replacing working OS-native defaults.
Private Windows HWND interop is not a portable public framework contract.

**NEXT — updated2026-10-20,19:49UTC:** follow the newest active section in
[NEXT_NEXACLOUD_DESIGN_A](../NEXT_NEXACLOUD_DESIGN_A.md). Independent Vulkan
device/draw and ICD-order controls are delivered6fe63df/47813abe. The new
order counterexample reports four Asahi-first leaks despite normal CTest117/117;
next examine dependency CPU/rtasm global cleanup under actual driver unload.
Require both orders and validation states plus the original suite after any
correction. No retention/suppression workaround. R01 with a new evidence path,
then available P2 native/physical gates remain. NexaCloud keeps tested2f; its
measured16ppem header integration passes Release87, ASan19, Linux16 and native
TLS/UI32 checkpoints, without whole1:1/native Linux/physical/Pi acceptance.
No new missing drawing API. Parallel handback and older evidence are preserved.

**NEXT — explicit user handoff, refreshed 2026-10-20, 19:16 UTC:** after safely
finishing current work, follow the active section of
[NEXT_NEXACLOUD_DESIGN_A](../NEXT_NEXACLOUD_DESIGN_A.md).
R03's bounded CPU-text implementation and report are delivered (`2f4199e` source,
`4f05d8d` documentation). Next investigate retained Vulkan-LSan CI findings
through new evidence, then R01 with a new evidence path and remaining P2 native
acceptance. NexaCloud adopted2f4199e after its own host/native Windows checks;
these do not close Linux-Vulkan, physical or whole Design-A gates.
Delivered paint/text/icon APIs stay delivered. The active handoff
supersedes older next-work statements below.

**Visual target:** the application user selected offline
**Design A** as the final 1:1 visual target, replacing weather with a local
connection card. Before the next implementation slice read
[NEXT_NEXACLOUD_DESIGN_A](../NEXT_NEXACLOUD_DESIGN_A.md): four concrete reusable
paint/effect/icon/plot requests with acceptance criteria and the selected image.
The APIs now exist upstream; follow the newest dated handoff for evidence and
remaining gaps. The existing example below is not final 1:1 application delivery.
NexaCloud adopted2f338218 after isolated Windows/Linux and native pixel checks;
its actual card/Shield integration has separate application tests. Read the
latest handoff first; no duplicate API implementation is requested.

The two user-provided designs establish the visual direction: dark navy surfaces,
cyan/blue emphasis, quiet borders, rounded content groups, a persistent navigation
column, dashboard metrics and a file grid with an inspector. The reference
implementation is [examples/nexacloud](../examples/nexacloud/README.md).

NexaCloud is the current integration priority. It exercises additions to the
general C17 toolkit instead of introducing a NexaCloud-specific public API.
There are no external UI/window/font dependencies and no browser-based surface.
Native OS window decorations, input, IME, clipboard, scale and renderer adapters
remain separate from the common scene.

## Component and state contract

| Element | Reusable composition | State/interaction |
| --- | --- | --- |
| Navigation | Navigation action, icon, text, badge | selected, hover, held, focus, keyboard activation |
| Summary/content card | Card and child labels/images | semantic panel, named status plus color |
| Transfer | Card, icon, labels, progress | determinate fraction, pause/resume demo state |
| File tile | Tile action, thumbnail, labels | selected, focus, full accessible name, grid/list composition |
| Inspector | Card in a scroll area | close, open, share, favorite, editable description |
| Search | Existing text-field widget | owned draft, empty results, IME/clipboard adapter when native |
| Rate chart | Existing line/triangle primitives | two named series with separate colors |
| Dialog | Existing modal/focus trap | Escape/outside dismissal, trigger focus return |
| Appearance | Semantic theme tokens and multiline text layout | Midnight/Light runtime switch, 100/150/200% text preference, direct reduced-motion behavior |

Text colors and accent/selection pairs are covered by the theme contrast tests.
Status also has names and values; color is not the sole indicator. Icons are
authored vector paths. The sample thumbnail artwork is generated by the example.
Expensive monochrome text rasterization is retained in explicit owned text stamps;
the application releases them after renderer use ends.

## Delivery sequence

1. **Implemented:** reusable components and the shared overview/file scene;
   normalized-input workflow, native Windows runner and D3D12 captures.
2. **Implemented initial native scene:** Vulkan core shapes, nested clips,
   straight-alpha composition and bitmap/glyph upload render this same scene
   on X11 and Wayland. Overview, file and compact GPU captures match the software
   reference byte-for-byte. Bounded retirement, upload allocation failures and
   rebuild/recovery remain covered. Hardware, physical-input/IME and display
   acceptance are still required.
3. **Implemented initial native scene:** AppKit window/input and Metal
   shape/alpha/image/lifecycle tests pass in static/shared native CI. The C17
   Metal runner's overview/file/compact captures match headless and each other
   across both variants; their actual 1024×642 / 820×645 client sizes were
   visually reviewed. Compact-details capture and Escape/focus restoration pass.
   Wide-display,
   Retina and physical/assistive acceptance remain open; public APIs have no
   platform types.
4. **Implemented initial text reflow:** the example exposes a 100/150/200% text
   preference, measured wrapped labels, responsive columns, stacked metadata,
   scrollable navigation/dialog content and focus reveal. The portable matrix
   and native large-text captures have their own [validation record](nexacloud-validation.md#text-reflow--2026-10-15).
5. **Pending:** physical DPI/monitor and 4K checks, full native
   keyboard walkthroughs, OS accessibility bridges/screenreaders, performance
   budgets, packaging and release acceptance on each supported OS.

No target OS is accepted solely because the common scene compiles or renders
headlessly. The [example matrix](../examples/nexacloud/README.md#verification-and-remaining-platform-work)
and [local validation report](nexacloud-validation.md) record the current scope.
Server authentication, storage, networking and real
cloud operations belong to the later NexaCloud integration, outside this UI example.
