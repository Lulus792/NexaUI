# NÃ¤chster Nutzerauftrag: NexaCloud Design A

## AKTUELL: Unabhängiger Edit-Value-Review findet2 P2-Allocator-Call-outs

Stand 2026-10-21T22:09:54.291944+00:00. [Reviewbefunde](out/edit-value-review-v1/independent-review.json):
kein Publish des17-Dateien-v1-Kandidaten.1) Kontextallocator wird aus NativeRoute
unter exklusivem Bridge-Lock gerufen; EnableWindow(FALSE) im Callback führt über
synchronesWM_ENABLE erneut in denselben SRW-Lock.2) Semantische Reserve ruft
Benutzerallocator nach letzter Leaseprüfung; Disable/Enable widerruft den Token,
aber alter Text wird anschließend dennoch angewendet. Reviewer hat statisch
nachvollzogen, keine neuen Tests ausgeführt. Vorige positive Belege bleiben
begrenzt gültig und sämtlich erhalten, keine Quellen umdeuten.

Als nächstes beide Call-outs am eigenen privaten Desktop mit begrenzten
Gegenproben beweisen und gezielt korrigieren: stabile Payload-/Bridge-/Request-
Identität, Admission außerhalb Lock, sichere Revalidierung/Retry; Lease nach
Reserve vor Edit nochmals prüfen. Danach notwendige Regression und unabhängigen
Nachreview am neuen exakten Paket. Kein neuer Commit/Push bisher; Nutzer erlaubt
späteres Publizieren ohne neue Rückfrage, erst nach belegter Korrektur/Review.
Manuelle Pause/Mac aus bleiben strikt; keine SSH-/interaktive Nutzerprüfung,
keine globale Änderung/Chatnachricht. Root5f/mainb907 bleiben, App-Pin nicht geändert.

## AKTUELL: Vollständiger Edit-Value-Kandidat lokal geprüft; unabhängiger Review läuft

Stand 2026-10-21T22:04:10.346421+00:00. Lese-/Schreib-ValuePattern für echte Standardfelder, atomarer
ReplaceAll/Undo, Read-only-API ohne Descriptoränderung, bounded Ownerqueue und
widerrufbare native Lease sowie kopierte Value-/Zustandsereignisse sind lokal
implementiert. [Bericht](docs/quality/windows-edit-value-report.md),
[exakter Beleg](docs/quality/windows-edit-value-local.json).17 eigene Dateien
auf codex/edit-value-pattern im verwalteten Worktree
C:/Users/angel/.codex/worktrees/nexaui-edit-value/NexaUI gestaged, noch kein Commit.
Basis5f7680f; [eingefrorenes Review-Paket](out/edit-value-review-v1/README.md),
PatchSHA f4383be39842be98df89f2747a9a6993ee87fb06e0ed0dccfff687e2af07b6b2.

Am finalen Code je6 Kernfälle und7 native Fälle unter SharedDebugASan und
StaticRelease/O2/NDEBUG bestanden;2 installierte C17-Consumer,95 öffentliche
Structblöcke unverändert,283 Exporte erhalten/3 neue. Identische finale native
Host-/Client-EXE/PDB scheitern mit2 kontrollierten DLL-Mutationen. Ursprünglicher
Ancestor-Region-Fehler mit echter Modellmutation bewiesen und gezielt korrigiert.
BSTR-Clientsignatur, native leere/NotSupported-Normalisierung, aggregierte
Routecounts und unzulässige neue Setter-Latenzannahme offen dokumentiert;
keine bestehende Frist angehoben, strenger alter CurrentName-Owner-Wait unverändert.
Quell-/Programm-/PDB-/Compiler-/Desktopbelege zugeordnet. Alte Frozen-Pakete erneut
hashgleich geprüft. Kein kompletter neuer SDK-/externerCI-/physischer Nachweis.

Der bereits autorisierte unabhängige SDK-Agent prüft genau dieses neue Paket
read-only. Als nächstes Review abschließen, konkrete Befunde korrigieren und
nötige Regression zuordnen; danach Commit/Push und vorhandene volleCI für den
exakten Kandidaten. Nutzer erlaubt Projekt-Commits/Pushes ohne neue Rückfrage;
kein Merge nach main/App-Pinwechsel ableiten. Root bleibt5f, frühere7/7-CI gehört
nur5f und deckt diese neue Funktion nicht. Mainb9071f2 unverändert.

**Manuelle Bedienungsprüfung bleibt pausiert; kein interaktives Nutzerfenster.**
**Eigener Mac ausgeschaltet: kein SSH/weitere Prüfung bis Nutzermeldung.**
Share/Randflackern/MixedDPI/IME/Assistive/R01, NativeText/RangeValue/Mehrfachauswahl,
separate NexaCloud-Adoption und externeAX bleiben gesondert offen. Keine Nachricht
an andere Chats oder globale OS-/Treiber-/WSL-Änderung; alle älteren/parallelen
Abschnitte und Originalfehlerbelege erhalten.

## AKTUELL: Providerfix5f7680f extern vollständig grün; TextValue getrennt fortführen

Stand 2026-10-21T20:04:02.342299+00:00. [Exakter CI-Nachweis](docs/quality/uia-provider-ci-report.md)
für5f7680f7d00a950f759d17d98520405901f9419d: Run39664293804 completed/success,
alle sieben erforderlichen Jobs grün. Windows120/120, macOS100/100, Linux125/125
jeweils static/shared; LinuxASan/UBSan zweimal125/125 mit Leak-Check und beiden
Treiberreihenfolgen. Fünf ZIP-/Mitgliedsdigests und vier JUnit-Suiten mit jeweils
elf nativen Pflichtfällen ohne Skips geprüft. WindowsASan-CI/Fuzz optional skipped;
lokale Belege bleiben getrennt. Original-CI98119/120 und historische150s-/Selected-/
Structure-Ursachen bleiben erhalten; keine nachträgliche Ursachenbehauptung.
Keine erneuten gleichen grünen Kampagnen; mainb9071f2, kein Merge/App-Pinwechsel.

**Nutzer erlaubt künftige Projekt-Commits/Pushes ohne erneute Rückfrage.**
**Eigener Mac ausgeschaltet: keine weiteren Prüfungen/SSH dort bis Nutzermeldung.**
Manuelle Bedienungsprüfung bleibt pausiert, kein interaktives Testfenster.
Share/Randflackern/MixedDPI/IME/Assistive/R01 bleiben eigene Abnahmepunkte.

Als nächstes separaten vollständigen Edit-ValuePattern-Lese-/Schreibvertrag
fortführen: [konkreter Auftrag](docs/quality/nexacloud-edit-value-native-request.md).
[Atomarer ReplaceAll-Textpufferbaustein](docs/quality/edit-value-buffer-report.md)
im verwalteten Worktree C:/Users/angel/.codex/worktrees/nexaui-edit-value/NexaUI
auf5f vorbereitet: SharedDebugASan/StaticRelease je3/3 samt tatsächlichen
negativen Undo-/OOM-Kontrollen,283 Exporte erhalten/einer neu. Vier Featuredateien
lokal/uncommittet; Ownerqueue/echte Feldanwendung/Read-only-/Modal-/Protected-/
Stale-Schutz und externe COM-Lese-/Schreib-/Ereignistests als nächste Arbeit.
Keine fertige EditValuePattern-Lieferung daraus ableiten. Nicht mit der abgeschlossenen Vier-
Dateien-CI mischen. Alle älteren/parallelen Abschnitte und Fehlerbelege erhalten.

## AKTUELL: Vier-Dateien-UIA-Fix freigegeben und gepusht; CI läuft

Stand 2026-10-21T19:45:10.469835+00:00. Der Nutzer hat genau die vier unabhängig geprüften Dateien
freigegeben; Commit `5f7680f7d00a950f759d17d98520405901f9419d` ist auf
`codex/sdk-text-raster-validation` gepusht. Paket-/Reviewhashes und exakter
Vier-Dateien-Delta geprüft, fremde docs/nexacloud.md unverändert.
[CI 39664293804](https://github.com/Lulus792/NexaUI/actions/runs/39664293804) für genau diesen Head gestartet; Ergebnis
noch ausstehend, keine Gesamtfreigabe. Frühere rote CI98 und Ursachen-/manuelle
Grenzen bleiben erhalten. main bleibt b9071f2; kein Merge.

**Neueste Nutzerregel:** Projekt-Commits/Pushes künftig ohne erneute Rückfrage
ausführen. Diese Regel ersetzt ältere gegenteilige Freigabehinweise darunter;
kein automatischer Merge nach main daraus abgeleitet.
**Nutzer-Mac ist ausgeschaltet: keine weiteren Prüfungen/SSH-Verbindungen dort,
bis der Nutzer seine Wiederverfügbarkeit meldet.** Gehostete CI-macOS-Jobs sind
getrennt. Manuelle Bedienungsprüfung bleibt pausiert, kein interaktives Fenster.

Textfeld-Value-Vertrag wird separat im verwalteten Worktree
C:/Users/angel/.codex/worktrees/nexaui-edit-value/NexaUI vorbereitet; noch keine
neue TextValue-Implementierung/Abnahme. Alle älteren und parallelen Abschnitte
und geschützten Belege erhalten.

## AKTUELL: Neuer Vier-Dateien-Providerfix unabhängig geprüft; Publikationsfreigabe offen

Stand 2026-10-21T19:29:45.490676+00:00. [Unabhängiger Nachreview](out/uia-provider-fix-v1/independent-review.md)
bestätigt keine actionable Befunde im genauen neuen Scope. Vier aktuelle
Root-/Paketquellhashes und Patch2031c04b62d3a684311436d15f1464e0ed3730a176c0245468b6c18130ab02d7
zugeordnet. SharedDebugASan4/4 und StaticRelease4/4 samt ursprünglicher negativer
DLL-Kontrolle; kompletter privater NexaCloud-UIA29,485s. Achtung: keine vollständige
SDK-CI-/physische Abnahme und keine ursprüngliche150s-Ursachenbehauptung.

Kandidat lokal/uncommittet, [konkreter Vier-Dateien-Publikationsplan](out/uia-provider-fix-v1/publication-plan.json).
Vorherige Nutzerfreigabe deckt genau die drei bereits als98eac72 gepushten
Dialogdateien; keine neue Vier-Dateien-Commit-/Push-/Mergefreigabe. Als nächstes
Freigabe für genau diesen geprüften Kandidaten und vorhandeneCI einholen, kein
Merge nach main. Keine weiteren identischen grünen Tests. Manuelle Nutzerpause
bleibt, kein interaktives Testfenster; Randflackern/Share/DPI/IME/Assistive/R01,
EditValuePattern und separate NexaCloud-Adoption bleiben gesondert offen. Alle
älteren/parallelen Abschnitte und ursprünglichen roten Gegenbelege erhalten.

## AKTUELL: UIA-Worker-/Owner-Fokus-Korrektur lokal mit echter Regression geliefert

Stand 2026-10-21T19:19:59.706976+00:00. [Neue Korrektur und Belege](docs/quality/uia-provider-dispatch-report.md):
ServerSideProvider|ProviderOwnsSetFocus ersetzt UseComThreading. Geschützte
Workerabfragen und vorhandene Fokus-Ownerqueue bleiben, kein CoWait/Rendererfix.
Unveränderte Providerfälle4/4 und voller NexaCloud-UIA-Lauf29,485s bestanden.
Neue dauerhafte blockierter-Owner-Read-Regression: SharedDebugASan4/4, StaticRelease
ohneASan4/4; identische neue Host-/Clientprogramme mit alterDLL scheitern korrekt
mit258/Parent1 vor Stress. Voriger Server-only-Kandidat3/4 rot; alteDLL mit gleichen
Programmen ebenfalls90s/StressStart rot. Originale und Grenzen vollständig erhalten.

Vier Dateien lokal/uncommittet; [konkreter Umfang](out/uia-provider-fix-v1/publication-plan.json).
Eigenprüfung abgeschlossen, kein neuer unabhängiger Review oder vollständige
SDK-/externeCI-Abnahme behauptet. Bestehende98eac72-CI119/120 bleibt historisch rot,
keine bewiesene Ursache/Behebung des exakten150s-Ereignisses. Keine zusätzliche
identische Grünkampagne. Als nächstes neuen Vier-Dateien-Kandidaten unabhängig
reviewen/erforderliche Gesamt-CI zuordnen; keine neue Commit-/Push-/Mergefreigabe.
Manuelle Nutzerpause bleibt; kein interaktives Nutzer-Testfenster. Randflackern,
Share/MixedDPI/IME/Assistive/R01 sowie EditValuePattern und App-Adoption getrennt.
Keine globale Änderung, SSH-Wiederholung oder Chatnachricht; ältere/parallele
Abschnitte und sämtliche bisherigen Fehler-/Prüfbelege vollständig erhalten.

## AKTUELL: Renderer-Fence/COM-Wirkung belegt; Reentranz verhindert blinde Übernahme

Stand 2026-10-21T18:33:20.087811+00:00. [Neue unterscheidende Diagnose](docs/quality/uia-render-fence-report.md):
Referenz2778Frames: Aufbau16,062s/Fence19,056s/Present1,189s. Referenzcollector
brach nach Allowlistfehler ab: vollständige CSVs/Workflowtext, aber Exitcodes und
vollständiger Cleanupbeleg fehlen; kein Neustart oder nachträglicher ETW-Beleg.
Ein privater classic-STA-CoWait-Kandidat besteht35,578s, Runner/Kind0,1248Frames;
476 eigene UIA-Übergaben erfolgen exakt in FenceStage22. Allgemeine IPersist-
Gegenprobe belegt jedoch Owner-COM-Wiedereintritt während dieses Waits. Kein
Renderer-UAF ausgelöst; serialisierte Lebenszeiten sind damit noch nicht gesichert.
**CoWait NICHT übernehmen**, keine gleiche Grünkampagne oder Timeoutänderung.

Als nächste unterscheidende Arbeit begrenzten UIA-/Owner-Dispatch mit erhaltenem
Render-/Befehls-/Kontext-Lifetimevertrag klären; Reentranz/Shutdown vor einem Fix.
Separater Edit-ValuePattern-Auftrag und alle parallelen Abschnitte bleiben erhalten.
Originale WindowsShared-CI119/120 weiter rot, kein150s-Ursachennachweis. Alle echten
Presents occluded: keine sichtbare Abnahme/R01. Manuelle Nutzerpause gilt weiter,
kein interaktives Testfenster. Share/Randflackern/MixedDPI/IME/Assistive offen.
Produktionsquellen/HEAD98eac72 unverändert, Index leer; kein Commit/Push/Merge,
keine globale Änderung oder SSH-Wiederholung. Frühere Belege hashgleich erhalten.

## AKTUELL: Native UIA-Übergaben mit Hostphasen korreliert; Rendereranteil weiter zerlegen

Stand 2026-10-21T17:47:02.044097+00:00. [Neue einzelne Messung](docs/quality/uia-host-phase-report.md):
30839 Hostphasen/2570 Renderframes ohne Kürzung, native Prüfung bestanden. Zwei
eigene private UIACore-Spuren mit27187/15808 Records, Verlust-/Metadatenfehler0.
2920 eindeutige Contextpaare, Grenzstart2921 ungepaart;225 Übergaben zum Owner
enden alle in poll. Offene Übergaben union5,926s, davon3,711s Renderer/1,539s Sleep.
8769 Host-Providerpaare nur257,696ms inklusive Wallzeit;116 explizite Peer-/Request-
Verbindungen. Keine reine CPU-/GPU-/CI-Fehlerursache daraus behauptet.

Als nächste unterscheidende Frage CPU-Befehlsaufbau vs. FenceWait vs. Present
innerhalb des gemessenen Renderers klären. Kein blindes Provider-/Waitfix und
keine identischen grünen Kampagnen. Ursprüngliche Windows-Shared-CI bleibt119/120
rot, kein echter Fehlerdump. Reguläre Quellen/HEAD98eac72 und frühere Rohbelege
unverändert; keine neue Commit-/Push-/Mergefreigabe. Manuelle Pause gilt weiter,
kein interaktives Fenster. Share/Randflackern/Mixed-DPI/IME/Assistive/R01 offen.
Eigene Jobs/Desktops/Traces beendet; keine globale Änderung oder SSH-Wiederholung.
Ältere und parallele Abschnitte vollständig erhalten.

## NexaCloud: nächster neuer SDK-Vertrag — Edit-Werte lesen UND schreiben

2026-10-21,17:42UTC: Der externe Client gegen das tatsächliche NexaCloud-Desktop-
Programm bestätigt jetzt: Adresse/Port liefern striktes UIA-NotSupported und kein
ValuePattern; normale Abfrage liefert nur einen leeren Standard. Daher den
bisherigen Setter-Auftrag zu **lesbaren und schreibbaren ungeschützten Edit-
Werten** vervollständigen. [Konkreter Befund, Reproducer und Abnahmeauftrag](docs/quality/nexacloud-edit-value-native-request.md).

Reihenfolge bleibt: offene Stabilitätsbefunde/Randflackern/SharedUIA, danach dieser
Textvertrag, danach echter Mehrfachauswahlvertrag. Navigation ist in NexaCloud
umgesetzt; keine weitere allgemeine Design-A-Zeichenfunktion belegt. Der neue
Befund erklärt den historischen150s-Fehler nicht. Bestehende Diagnosefortschritte
und manuelle Nutzerpause darunter gelten weiter. Keine SDK-Produktionsquelle,
Pinänderung, Veröffentlichung oder Nachricht an einen anderen Chat.


## AKTUELL: Private Desktop-Isolation belegt; MsgWait allein erklärt native UIA-Kosten nicht

Stand 2026-10-21T17:18:17.907616+00:00. [Neuer begrenzter Beleg](docs/quality/uia-private-desktop-report.md):
Default-Kontrolle77 vor Fenstererzeugung; private versteckte Probe0, Eingabedesktop
unverändert und eigene Desktopobjekte/Prozesse weg. Job verhindert Desktopwechsel.
Einmaliger vollständiger nativer UIA-Ablauf bei1028×749/DPI96/Arial besteht63,766s.
Genau ein MsgWait-Vergleich besteht61,610s; gleiche258 Aufruf-/Stufenfolgen, keine
Kürzung, keine Fehleraufnahme. Kein deutlicher Wartepfadbeleg: Kandidaten NICHT
übernehmen und keine weiteren identischen grünen UIA-Kampagnen starten.

Ursprüngliche Windows-Shared-CI bleibt119/120 rot, Ursache offen. Nächster
unterscheidender Nachweis muss Clientlatenzen mit Hostphasen und tatsächlichem
Provider-/Dispatch-Verlauf korrelieren. Reguläre Quellen/HEAD98eac72 unverändert,
Index leer; kein Commit/Push/Merge und keine globale Einstellung. Manuelle Pause
bleibt bestehen; kein interaktives Testfenster. Share/Randflackern/IME/Mixed-DPI/
Assistive/R01 bleiben getrennt offen. Private Diagnose ersetzt keine physische
Abnahme. Vorherige Rohbelege und sämtliche älteren/parallelen Abschnitte erhalten.

## NexaCloud-Hauptnavigation erledigt; SDK-Prioritäten bleiben getrennt

2026-10-21,16:52UTC: NexaCloud hat vorhandene Auswahlgruppen selbst korrekt
verdrahtet und mit echten C17-/Windows-COM-Ansichtswechseln geprüft. Kein neuer
Navigations-API-Auftrag. Die neuen Diagnosevorbereitungen darunter bleiben
erhalten. Weitere Arbeit: bestehende Stabilitätsbefunde, dann schreibbares Text-
ValuePattern und echter Mehrfachauswahlvertrag.
[Abgrenzung](docs/quality/nexacloud-accessibility-next-request.md).
Manuelle Nutzerpause bleibt; keine SDK-Quell-/Pin-/Git-Veröffentlichung hier.

## AKTUELL: UIA-150s-Fehleraufnahme vorbereitet; echter Fehler weiter offen

Stand 2026-10-21T16:48:06.015709+00:00. [Private Vorbereitung](docs/quality/uia-cloud-deadline-report.md)
liefert54 QPC-/Ergebnismarkierungen und die vorhandene identitätsgeprüfte Aufnahme
vor dem ursprünglichen Kindprozessende. Nur eigene Programme ohne Fenster geprüft:
Elternfehler bleibt1 trotz spätem Kind-Exit0; Dump28257Byte/vier Kontexte/
21Liveframes, vier negative Guards korrekt. Fünf C17-ASan-Programme/PDBs gebaut;
echter NexaCloud-Host und UIA-Client nicht ausgeführt. Originalfristen/Prüfungen
rekonstruierbar erhalten. Kein Causefix und keine neue vollständige Kandidatenabnahme.

Windows-Shared-CI bleibt119/120 rot, Ursache offen. Kein Rerun, Commit/Push/Merge
oder SSH-Versuch. Manuelle Pause gilt weiter; kein interaktives Testfenster.
Ein automatisierter nativer Test müsste zuvor belegt vom interaktiven Nutzerdesktop
isoliert sein; hier noch nicht geprüft. Die frühere pauschale lokale-nativ-Pause war
eine Agenten-Vorsichtsableitung, keine zusätzliche Nutzerauflage. Vorhandene
Diagnose bei tatsächlichem Fehler verwenden; Share/Randflackern und weitere native
Abnahme bleiben offen. Ältere Fehlerbelege und parallele Arbeiten erhalten.

## AKTUELL: Stabilität zuerst, danach Textfelder und Mehrfachauswahl

2026-10-21,16:31UTC: NexaCloud hat den aktuellen veröffentlichten Stand geprüft.
**Zuerst Randflackern und den offenen Windows-Shared-UIA-Fristfehler bearbeiten;
danach schreibbares UIA-ValuePattern für Textfelder, anschließend einen echten
Mehrfachauswahlvertrag für Listen/Tabellen ergänzen.** Konkrete Quellen,
Abnahmekriterien und Zuständigkeiten stehen im
[neuen Arbeitsauftrag](docs/quality/nexacloud-accessibility-next-request.md).
Die Nutzerpause manueller Prüfung gilt weiter. Keine zusätzliche Design-A-
Zeichenfunktion nötig; breite Navigation ist App-Verdrahtung mit vorhandenen APIs.
App-Pin4b3 bleibt erhalten;98eac72 enthält lediglich den späteren Beispieldialogfix
und ist wegen119/120 im Windows-Shared-Job nicht vollständig abgenommen.
Dieser neue Quellenbefund ergänzt die früheren Aussagen zur Zeichen-API;
ältere Einträge darunter bleiben datierte Historie. Keine SDK-Quelländerung,
Testausführung, Veröffentlichung oder Nachricht an einen anderen Chat.

## NexaCloud-Übernahme abgeschlossen — kein neuer D01-Auftrag

Stand 2026-10-21T16:20:41.351150+00:00. NexaCloud hat exakt veröffentlichtes4b3bcb4 übernommen (728pristine
Git-LF-Dateien); Pin/Lock sind aktualisiert. Eigene WindowsRelease108/108,
WindowsASan108/108, Linux84/84,22RGB-Vergleiche und nativer Produktions-TLS-Test
32Prüfpunkte/full1MiB bestanden; kanonische Zusatzprüfungen6+5 ebenfalls grün.
Desktop aktiviert die eigene C17Caption nun standardmäßig in frischen Builds.
Core bleibt unabhängig. Details D:/NexaCloud/docs/SDK_ADOPTION.md.

Damit D01/CPU/RoundedFill/SDK-Übergabe nicht erneut implementieren. Aktueller
NexaUI-Arbeitspunkt bleibt unterer/rechter Rand beim Verkleinern; R01 und übrige
Abnahmen bleiben getrennt. Manuelle Share-/Fenster-/IME-/DPI-/Assistive-Prüfung
bleibt bis ausdrücklicher Nutzermeldung pausiert. Die spätere lokale Beispiel-
Dialogkorrektur ist nicht Teil dieses Pins. Historische Timing/UIA-Ursachen durch
diese neue App-Abnahme nicht erklärt; Originalbelege erhalten. Keine SDK-Datei,
Commit-/Push-/Merge-Freigabe oder Nachricht an den anderen Chat durch diese Notiz.


## AKTUELL: Dialogkorrektur gepusht; externe CI Windows Shared119/120 rot

Stand 2026-10-21T16:15:38.887302+00:00. Ausschließlich die drei ausdrücklich freigegebenen Dialogdateien
sind als `98eac72f65b99cb1646bd1556cc01f2faa1386d2` auf `codex/sdk-text-raster-validation`
committet/gepusht. [Neue CI](docs/quality/windows-dialog-ci-report.md): sechs von
sieben erforderlichen Jobs erfolgreich; Windows static120/120, Shared119/120,
macOS100/100 und Linux125/125 jeweils static/shared, Linux-Sanitizer zweimal125/125
samt Leak-Check. Windows-Shared-UIA überschreitet die unveränderte150s-Kindfrist;
Original-Log und Fehlerstatus erhalten, Ursache offen, kein Rerun. Neuer Dialogtest
überall bestanden; fünf Archive und vier native JUnit-Suiten mit je elf nativen
Pflichtfällen ohne Skips zugeordnet. Windows-ASan-CI/Fuzz optional übersprungen;
lokale Windows-ASan-Belege bleiben getrennt. main weiterhinb9071f2, kein Merge.
Keine vollständige Kandidatenabnahme. Kein neuer lokaler nativer Reproduktionslauf
während Nutzerpause; keine Fristerhöhung oder Fehlerunterdrückung. Nächster
UIA-Fehlfall benötigt zeitlich aufgeschlüsselte eigene Prozess-/COM-Aufnahme.

**Manuelle Prüfung bleibt bis zur ausdrücklichen Nutzermeldung pausiert;
kein interaktives Testfenster öffnen.** Share-Nachtest und Randflackern bleiben
offen. Verdeckte Pinsel-Gegenprobe belegt weiterhin keine sichtbare Flackerursache.
Keine erneuten grünen Kampagnen, unveränderten SSH-Timeouts oder globalen Änderungen.
Keine weitere Commit-/Push-/Merge-Freigabe; NexaCloud-Apppin bleibt unverändert.
Ältere lokale/uncommittete Dialog-Aussagen darunter sind durch diese Freigabe und
diesen exakten CI-Nachweis zeitlich überholt; Originale und parallele Arbeit erhalten.

## AKTUELL: Randflackern eingegrenzt; sichtbarer Ursachennachweis bleibt ausstehend

Stand 2026-10-21T15:19:29.268653+00:00. [Verdeckte Win32-Gegenprobe](docs/quality/windows-resize-erase-report.md)
belegt den Klassenpinsel-Löschpfad: Original4096weiße Pixel, eigener temporärer
NULL-Pinsel4096blaue Pixel/Return0, restauriertesOriginal4096weiß. Das HWND bleibt
unsichtbar. Kein natürlicher Shrink-/DXGI-/DWM-Ablauf und keine behauptete
Flackerursache oder Behebung. Produktionscode und lokale Dialogkorrektur
bytegleich erhalten. Keine erneuten grünen Kampagnen.

**Nutzerpause der manuellen Prüfung gilt weiter; kein interaktives Fenster öffnen.**
Bei ausdrücklicher Fortsetzung am eigenen HWND natürliche SizeMove/Size/Erase/
Paint-Ereignisse mit Frame/Present und Clientgröße korrelieren, dann gezielt
beheben. Klassenpinsel nicht blind abschalten; normalen Fensterbetrieb erhalten.
Anschließend Share-Nachtest und übrige native Bedienungsabnahme fortführen.

Der zusätzliche Mac-Dialognachtest konnte nicht starten: ein SSH-Versuch zur
bekannten172.20.10.7 endet mitConnect-Timeout. Keine Remote-Datei oder Änderung;
keine gleiche Verbindung wiederholen ohne Erreichbarkeitsänderung. Frühere
Mac-Belege bleiben auf ihre damaligen Quellen begrenzt. Neue Dialogkorrektur
bleibt lokal/uncommittet und ohne diesen Mac-/neuen externenCI-Nachweis.
Kein neuer Commit/Push/Merge, keine globale OS-/Treiberänderung. Frühere private
Linux-Modus-/Inset-Belege und alle älteren/parallelen Abschnitte bleiben erhalten.

## AKTUELL: Private Linux-Modus-/Inset-Prüfung ergänzt; manuelle Prüfung pausiert

Stand 2026-10-21T15:01:27.687006+00:00. [Neuer privater RDP-Beleg](docs/quality/wslg-mode-inset-report.md):
echter Modus1600×1200→1280×720→1600×1200 und gültiger40px-Inset aus tatsächlichem
ClientSystemParam. Unveränderter Original-Compositor liefert nach Shrink Max
1600×1160; bestehender Guard1280×720, gültiger Anfangsinset bleibt erhalten.
Ein Original-Normalfall hängt. Frame+neun korrekte Pixel allein genügen nicht:
das übergroße Original-Maxfenster liefert trotzdem diese Positivsignale.

Ein falsches Restore-Max-Testorakel ist als ursprünglicher Fehler erhalten:
Client hatte inzwischen selbst1280×720 Workarea gemeldet, die nach Output-Grow
gültig bleibt. Nur fehlender Restore-Fullscreen gezielt ergänzt.20finale Controls,
19Pixelpositive; keine behauptete neue vollständig grüne18-Fälle-Kampagne.
1068Source-/Install-Hashes und APK-Daten unverändert, alle eigenen Prozesse weg.
Nützliche private Module behalten, doppelte gesicherte Laufdaten entfernt.

Keine gemeinsame WSLg-/Treiber-/OS-Änderung, kein Live-Cache-/Surface-Ursachenbeweis.
Scale1, Mixed-DPI/Unicode/IME/Assistive/R01 bleiben getrennt offen. Die lokale
Windows-Dialogkorrektur ist bytegleich erhalten; kein neuer Commit/Push/Merge.
**Manuelle Bedienungsprüfung bleibt bis zur ausdrücklichen Nutzermeldung pausiert;
kein neues Desktop-Testfenster öffnen.** Randflackern und manueller Share-Nachtest
weiter offen. Frühere Abschnitte, Fehlerbelege und parallele Arbeiten erhalten.

## AKTUELL: Nächste NexaUI-Arbeit für NexaCloud

Stand 2026-10-21T15:01:12.248219+00:00. **Zuerst den belegten unteren/rechten Rand beim Verkleinern
untersuchen und die Flackerursache gezielt beheben.** Der Share-Dialogfehler ist
lokal korrigiert; keinen zweiten ID-Fix beginnen. Die manuelle Bedienungsprüfung
ist auf Nutzerwunsch pausiert: kein neues interaktives Testfenster öffnen und
keinen manuellen Erfolg vorwegnehmen. Sobald der Nutzer fortsetzt, Share-Fix
nachprüfen und Minimize/Maximize/Restore, Tastatur, IME, Mixed-DPI und Assistive
Bedienung vervollständigen. [Originalbefund und lokale Regression](docs/quality/windows-human-dialog-report.md).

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


## AKTUELL: Manueller Windows-Befund, Dialogkorrektur lokal geprüft

Stand 2026-10-21T14:31:42.489165+00:00. Nutzerprüfung bestätigt sichtbares Fenster, Navigation zu Dateien
und Verschieben/Resize; zusätzlich leichtes Flackern ausschließlich unten/rechts
beim Verkleinern gemeldet. Flackern bleibt offen. Das unerwartete Schließen
geschah laut präzisierter Nutzerrückmeldung beim Bild-Teilen, nicht beim Resize.

[Dialogfehler](docs/quality/windows-human-dialog-report.md) lokal behoben:
gleichzeitiger Inspector und Dialog kollidierten mit IDs310/311 (Core weist
korrekt NX_ERROR_STATE ab). Normale Dialoge haben jetzt eigene IDs/Offsets;
kompakter Detailsdialog bleibt bei breitem Resize alleiniger Control-Besitzer.
Alte Szene scheitert in vier Windows-ASan-Fällen, Korrektur4/4. Neuer tatsächlicher
SDK-CMake-Dialog-/Reflow-Test2/2; LinuxC17ASan/UBSan/Leak-Check alterSharefehler,
danach4/4. Änderungen nur examples/nexacloud/{scene.c,CMakeLists.txt,dialog_test.c}.
Die spätere lokale Änderung ist nicht durch die frühere siebenjobige CI gedeckt.

**Manuelle Bedienungsprüfung auf ausdrücklichen Nutzerwunsch bis zu seiner
erneuten Meldung pausiert. Kein neues interaktives Testfenster öffnen.**
Automatisierte Prüfung dieser Korrektur abgeschlossen; kein manueller Nachtest.
Keine erneuten grünen Kampagnen. Originale und offene Flackerbefunde erhalten.
Korrektur uncommittet; keine weitere Commit-/Push-/Merge-Freigabe. NexaCloud-App
und Pin unverändert. Danach manuellen Share-Nachtest, Randflackern und übrige
Fenster-/Tastatur-/IME-/DPI-/Assistive-Abnahme fortführen, sobald Nutzer bereit.
Ältere Abschnitte und parallele Arbeit darunter vollständig erhalten.

## AKTUELL: Unabhängiger Review und externe Kandidaten-CI abgeschlossen

Stand 2026-10-21T13:44:33.074280+00:00. Der vom Nutzer ausdrücklich freigegebene unabhängige Nachreview
bestätigt die Korrektur des P2-NDEBUG-Testbefunds; keine weiteren konkreten
Quellbefunde im geprüften Umfang. Nach gesonderter Nutzerfreigabe wurden genau
elf geprüfte Quell-/Testdateien als4b3bcb433672e3bd6a15375eba48c82906554a20
auf codex/sdk-text-raster-validation committet und gepusht. main bleibtb9071f2.

[CI39607527244](https://github.com/Lulus792/NexaUI/actions/runs/39607527244)
ist erfolgreich: alle sieben erforderlichen Jobs grün. Windows jeweils119/119,
macOS99/99, Linux124/124 static/shared; LinuxASan/UBSan zweimal124/124 mit
Leak-Check. Vier Linux-JUnit-Suiten enthalten jeweils elf native Pflichtfälle
ohne Skips. Fünf Artefaktarchive mit Run/Head/ZIP-/Mitgliedsdigests geprüft.
Optionale WindowsASan-CI/Fuzz konfigurationsbedingt übersprungen; lokale Belege
bleiben gesondert. [Vollständiger Beleg](docs/quality/sdk-candidate-ci-report.md),
[Review](docs/quality/sdk-candidate-independent-review.md).

Keine erneute Implementierung oder Wiederholung dieser grünen Kampagnen.
Frühere Fehlerbelege und ihre offenen Ursachen bleiben erhalten. NexaCloud
prüft/adoptiert den Kandidaten separat; App-Pin2f4199e unverändert, kein Merge
nach main erfolgt oder freigegeben. Reale Fenster-/Mixed-DPI-/IME-/Assistive-
Prüfung, externesAX auf dem Nutzer-Mac, historische UIA-Ursachen, WSLg und R01
bleiben eigene Abnahmepunkte. Mac: entbehrliche Kampagnen entfernt; aktuelle
Quellen, brauchbare Builds und private passende Toolchain bleiben wiederverwendbar.
Die älteren Abschnitte darunter bleiben als datierte Historie vollständig erhalten.

## AKTUELL: Korrekturen nachprüfen und geprüften SDK-Stand übergeben

Stand 2026-10-21T13:10:41.634547+00:00. **Als Nächstes den unabhängigen Nachreview der korrigierten
Release-Tests und der Dependency-Audit-Fixture abschließen.** Danach die noch
fehlenden Abnahmen dem exakten kombinierten Kandidaten zuordnen und einen
reproduzierbaren, unveränderlichen Übergabestand bereitstellen. Dieser Abschnitt
aktualisiert die älteren Prioritäten darunter; vorhandene Implementierungen
nicht nochmals entwickeln.

1. [Release-Testkorrektur](docs/quality/release-test-checks-report.md): Zwei neue Tests
   verwenden jetzt auch unter NDEBUG aktive CHECKs. Gezielte Release-/Sanitizer-
   und beschädigte Kontrollfälle sind für Windows, Linux und macOS berichtet;
   unabhängiger Nachreview steht noch aus. Alte Mac-Release-Ergebnisse beweisen
   für diese beiden damaligen assert-Tests keine semantische Prüfung.
2. [Dependency-Audit-Korrektur](docs/quality/dependency-audit-cost-report.md): Unnötige
   Compiler-Erkennung in negativen Fixtures entfernt; gezielte Gates auf drei
   Hosts bestanden laut Bericht. Unabhängiger Review/CI-Zuordnung noch offen.
   Der ursprüngliche Windows-Gesamtlauf bleibt historisch118/119; kein neuer
   vollständiger119-Lauf und keine bewiesene Ursache seines Zeit-Ausreißers.
3. [Mac-Kandidatenabnahme](docs/quality/macos-candidate-validation-report.md) liegt nun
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

- [Rasterbericht](docs/quality/headless-round-cost-report.md) und
  [Quell-/Prüfbeleg](docs/quality/headless-round-cost-local.json): fünf lokale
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

1. [Genauen Rasterkandidaten, Patch und Gegenbelege](docs/quality/nexacloud-headless-cost-request.md)
   verwenden; vollständige Pixelgleichheit einschließlich winziger Radien
   erhalten, ursprünglichen Band-Shortcut nicht übernehmen. Notwendige
   SDK-/Compiler-/Optimierungs-/Sanitizer-Prüfungen dem exakten Stand zuordnen.
2. [Vorbereiteten UIA-Aufnehmer](docs/quality/uia-failure-snapshot-report.md) beim nächsten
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

[Konkreter Auftrag, C17-Quellen, Patch und geschützte Gegenbelege](docs/quality/nexacloud-headless-cost-request.md).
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

Maßgeblich sind der vorhandene [CPU-Bericht](docs/quality/text-buffer-cpu-report.md) und
[UIA-Bericht](docs/quality/uia-selection-events-report.md); konkreter [nächster Auftrag](docs/quality/nexacloud-uia-next-request.md).
Vorhandene PID/Birth/Image-geguardete private Trace verwenden, nicht neu suchen.
Raise S_OK ersetzt keinen Empfang; verspätet/verloren bleibt offen. Originale
Fristen, kurze Auswertung, Eingaben und Fehlerstatus erhalten. Erst Ursache,
dann eine belegte Korrektur und genau zugeordnete notwendige Regression.
Frühere116/118 und App90/92/15/16 bleiben Gegenbelege; gezielte2/2 oder3/3
ersetzen keine vollständige ursprüngliche Annahme. Keine Eventunterdrückung,
Timeout-Erhöhung, globalen UIA-/OS-/Treiberwechsel oder automatischen Commits/Pushes.
NexaCloud-Pin2f4199e bleibt; Quellkandidat später separat prüfen/übernehmen.
Parallele P2/R01/Vulkan-/physische Grenzen und sämtliche älteren Texte erhalten.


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
[nexacloud-picker-cpu-request.md](docs/quality/nexacloud-picker-cpu-request.md).
Bei docs/nexacloud.md ist der relative Pfad quality/nexacloud-picker-cpu-request.md.
Keine Assertions/Inputprüfung/UTF8-Drafts kürzen, keine Timeouts erhöhen oder
Sanitizer unterdrücken. Profiling/Unicode/History/Failure-Atomicity zuerst;
NexaCloud übernimmt und testet getrennt. Keine wiederholten grünen Kampagnen,
automatischen Commits/Pushes oder globalen OS-/Treiber-/WSL-Änderungen.

## Unabhängiger Nachreview abgeschlossen; Kandidat zur CI gepusht — 2026-10-21

Der ausdrücklich autorisierte lesende Review ist abgeschlossen. Sein P2-Befund
zu zwei unter NDEBUG wirkungslosen Tests ist korrigiert und unabhängig bestätigt;
keine weiteren konkreten Quellbefunde im geprüften Umfang. Sechs native Release-/
Sanitizer-Auswahlen bestehen jeweils2/2;18beschädigte Kontrollen belegen die alte
Lücke und die neue Fehlersensitivität. Alte Mac-Release-Passmeldungen bleiben
für diese zwei damaligen Fälle eingeschränkt, alte Fehlerbelege erhalten.
[Review](docs/quality/sdk-candidate-independent-review.md),
[Release-Beleg](docs/quality/release-test-checks-report.md).

Dependency-Audit-Fixture gezielt auf drei Hosts bestanden, ohne höhere Frist
oder abgeschwächte Meldungsprüfung. Der ursprüngliche Windows118/119-Lauf und
seine60s-Ursache bleiben historische Gegenbelege; kein neuer119-Gesamtlauf.
Temporäre Mac-Kampagnen nach geprüftem Transfer entfernt, brauchbare Quellen,
Toolchain und Builds für weitere Tests erhalten.

Nach gesonderter ausdrücklicher Nutzerfreigabe sind genau die elf geprüften
Quell-/Testdateien als4b3bcb433672e3bd6a15375eba48c82906554a20 auf
codex/sdk-text-raster-validation gepusht. main bleibt b9071f2, App-Pin2f4199e.
[Push-CI39607527244](https://github.com/Lulus792/NexaUI/actions/runs/39607527244)
ist erfolgreich: alle sieben erforderlichen Jobs grün (Windows119/119, macOS99/99,
Linux124/124 jeweils static/shared; Sanitizer zweimal124/124). Alle elf nativen
Pflichtfälle pro Linux-Suite ohne Skips. [CI-Beleg](docs/quality/sdk-candidate-ci-report.md).
Keine erneute lokale grüne
Gesamtkampagne, kein Merge und keine zusätzliche Veröffentlichung freigegeben.
ExternesAX, reale IME/Mixed-DPI/Assistive-/Fensterbedienung, historische UIA,
WSLg und R01 bleiben getrennt offen. NexaCloud übernimmt/testet später separat.

## Native Mac-Abnahme des Kandidaten ergänzt — 2026-10-21

Exaktes 735-Dateien-Paket des lokalen Raster-/CPU-/UIA-Stands nativ auf
macOS26.4 ARM64 geprüft: SharedRelease/Apple17 und StaticDebug/LLVM22.1.8
ASan/UBSan jeweils98bestanden/1expliziterAX-Rechte-Skip/0Fehler; beide
installierten Consumer grün. Originaler Apple17-ASan-Hänger vor main ist
SDK-frei reproduziert und bleibt als Gegenbeleg. Passende private Toolchain
startet und weist aktive Heap-/UB-Negativkontrollen nach; Darwin-SIGABRT-
Erwartung im Diagnoseharness korrigiert, keine Sanitizer-/Friständerung.

Neue WindowsSharedASan-Gesamtsuite118/119: dependency_audit nach60,23s an
originaler60s-Frist rot; untere Ursache offen. Alle4UIAfälle grün schließen
historische Zustellfehler nicht. Unabhängiger Personenreview/externeCI,
externesAX und physischeP2/R01 bleiben offen. Keine gleiche Grün-Kampagne.
[Bericht](docs/quality/macos-candidate-validation-report.md) und
[Maschinenbeleg](docs/quality/macos-candidate-validation-local.json).

Nach Nutzerpräzisierung nur entbehrliche Mac-Prüfdateien entfernt: rund2,26GB
logisch. Wiederverwendbare Toolchain, exakteQuellen und2brauchbareBuilds
bleiben (rund1,46GB); danach Quellen/332Compilerdateien/223SDK-Binaries
erneut geprüft. Beide Mac-Belegtransfers lokal gesichert. Kein App-Pinwechsel,
Commit/Push/Publishing oder Eingriff in andere Mac-Projekte/globale Werkzeuge.

## Lokale Rasterlieferung: genauer Distanzkandidat geprüft — 2026-10-21

Der zweite genaue Rounded-Fill-Kandidat ist lokal in src/headless.c integriert;
nur unveränderte Konstanten pro Kommando und die Y-Distanz pro Zeile vorgezogen.
Keine neue API/ABI/Allokation. Fünf eigene SDK-Konfigurationen bestehen je15/15
ausgewählte Rendererfälle und ihren installierten Consumer: Windows MSVC
staticDebugASan/sharedRelease; Linux Clang staticDebugASanUBSanLSan und
sharedReleaseO3AVX2; Linux GCC sharedReleaseO3AVX2. Finale explizite C17-Parität
je1/1 mit1728vollen Pixel-/Stride-/Guard-Vergleichen plus2Invalid-Atomicity-Fällen.
Der verworfene Band-Shortcut scheitert als Negativkontrolle korrekt mit Exit1 am
winzigen Radius/Halb-Pixel-Fall. Tatsächlicher Clang-FMA-Code ist geprüft.

34private Windows-Runtime-PDBs/RSDS-Pfade und374geschützte beziehungsweise
abwesende bestehende Pfade sind zugeordnet/geprüft. Rohlogs, Warnungen,
Quellidentität und erste Harness-/Analysefehler bleiben erhalten. Keine neue
App-Performancekampagne oder Erklärung der historischen App-Timeouts behauptet.
Insbesondere die neuere V6-App-Abnahme6/9 bleibt ein getrennter Gegenbeleg.

**Als Nächstes:** unabhängiger Kandidatenreview und noch fehlende macOS-/externe
CI-Zuordnung, danach separat getestete NexaCloud-Adoption. Keine vollständige
SDK-/App-Abnahme aus der15er-Auswahl ableiten. UIA-Zustellursache bleibt offen;
den gelieferten Aufnehmer erst beim nächsten echten Fehler verwenden. P2/R01,
physische/Mixed-DPI-/IME-/Assistive-Abnahme und Originalfehler bleiben erhalten.
Pin2f4199e unverändert; kein automatischer Commit/Push oder globaler Wechsel.
[Rasterbericht](docs/quality/headless-round-cost-report.md),
[Maschinenbeleg](docs/quality/headless-round-cost-local.json),
Rohbelege out/headless-round-cost-v1.

## Neuer UIA-Beleg: Aufnahme nach bereits feststehendem Fehler geprüft — 2026-10-21

**Werkzeug geliefert, kein echter UIA-Fehlerdump oder Produktfix.** Isolierter
Client ergänzt ausschließlich Include und failure-only-Aufruf nach bereits
gespeichertem result0; Baseline bytegenau rekonstruierbar. Original3000ms,
kurze Auswertung, Aktionen und Assertions unverändert. Danach höchstens2000ms
eigene Ready/Release-Beobachtung, Rückgabe bleibt original falsch. Reguläre
zwölf Quellhashes und sieben eingefrorene Programm-/PDB-Eingaben unverändert.

Eigener Canary kontrolliert spät erhöhten Zähler: nach Deadline0→1, ursprüngliches
Ergebnis0 und Exit1 bleiben. Eigene positive Aufnahme28737Byte/fünf Kontexte,
29 echte x64-StackWalk-Frames; alle beobachteten Suspends korrekt resumed.
Falsche Geburt/Bildpfad Exit3 ohne Datei, vorhandene Ausgabe Exit2 unverändert.
Strikte eigene PID/Birth/Image-/Ausgabe-Guards, keine Fremdprozessaufnahme,
Privileg-/OS-Änderung, Symbolinstallation oder Rohstack-Heuristik.

Zwei vorab begrenzte native Diagnosefälle bestehen: nachrichtenfähiger Host
6,484s/erste Auswahl47ms, Originalhost62,360s/703ms. Hook bleibt inaktiv,
keine native Fehleraufnahme; alte116/118/v1-Selected-/v3-Strukturfehler offen.
Acht private ETLs unter8MiB mit ersten und späteren Segmenten; echte
Übergangslücken Host/Client01~786/580ms,02~741/490ms, keine lückenlose
62s-Vollprozessspur. Decoder-/Metadata-/Property-/Foreign-/Loss0, Exits0.
Vier tatsächliche private PDB-Ausgaben geprüft. Analyse-/Readerkorrekturen am
gleichen Canary-Dump, kein positiver Canary-/Native-Neulauf dafür.

**Nächster Umgang:** Keine identischen erfolgreichen Diagnosekampagnen. Den
geprüften eigenen Aufnahmeweg beim nächsten tatsächlich fehlgeschlagenen
nativen Gate wiederverwenden; latched failure und Scopegrenzen erhalten.
Originaler fehlgeschlagener Selected3000ms-Mitschnitt/Ursache weiter offen.
Der zusätzliche separate Software-Raster-Auftrag aus dem obersten Abschnitt
bleibt nach diesem begrenzten UIA-Beobachtbarkeitsschritt als SDK-Slice erhalten;
keine UIA-/Pin-/Releasefreigabe daraus ableiten.

[Aufnahmebericht](docs/quality/uia-failure-snapshot-report.md),
[Maschinenbeleg](docs/quality/uia-failure-snapshot-local.json), Quellen/
Programme/Canary-Dump/native Logs/ETLs/Hashes out/uia-failure-snapshot-v6.
Eigene Prozesse beendet, NexaCloud/Pin/Appgates/P2/R01 erhalten, kein Commit/Push.

## Neuer UIA-Beleg: echtes Destroy während offener Objektantwort — 2026-10-21

**Kein neuer Produktfix; zwölf reguläre Quellhashes unverändert.** Neue eigene
C17-/Debug-/ASan-Fixture mit begrenzter Eigentümerthread-Nachrichten-/Pipepumpe
erlaubt echtes Destroy bei noch offenem WM_GETOBJECT-Frame. Referenz0ms und
verzögerte4000ms vorab festgelegt, unveränderter vollständiger Originalhost/Client.
Native Anwendung und Helfer jeweils2/2 Exit0, keine Fristen/Assertions geändert.

Verzögerter Fall: NCDESTROY70,6785ms nach tatsächlichem Objektwartebeginn;
Antwort bleibt danach3930,9422ms offen. Terminalactive_objects0/ncdestroyed1,
nach Schließbeginn nur0-Rückgabe statt DefWindowProc auf pensioniertem HWND.
Selected-Callback nach tatsächlichem Destroy und vor Antwortende, Prüfung
besteht610ms, Callback563,4002ms ab Raise. HWND/PID/Birth und beide tatsächlichen
DLL-Modulidentitäten geprüft. Vier private ETLs unter8MiB, Ziel-QPC-Bereich
enthalten, echte interne API-Start/Stop-Paarung, Fehler/Foreign/Loss0. Kein
50–53s-Vollprozessnachweis aus maximal30s-Spur behauptet.

**Neue scharfe Grenze:** Verzögerter Fall enthält keine Client-CallWithReturn-
Records mit HelperPID als Ziel, Referenz22Records. Window-Schließen während
offenem Win32-GetObject ist damit kein nachgewiesener bestehender UIA-Provider-
RPC-Lebensdauerfall. Show4004,6005ms, Destroy hier prompt; historische zugleich
offene Show-/Destroy-/RequestId100-Anfrage anPID37480 nicht nachgebildet.
Keine unbekannte Zielidentität oder allgemeine SDK-Heilung behaupten.

**Nächster sinnvoller Ansatz:** Keine weiteren beliebigen gleichen langsamen
Fenstererfolge. Beobachtbarkeit eines tatsächlichen Originalfehlers durch eigene
Client-Thread-/Modulaufnahme nach bereits feststehendem Fehler erweitern;
ursprünglichen Fehlstatus beibehalten und begrenzt geordnet freigeben. Private
Spur wiederverwenden. Ein neuer Providerkontrast benötigt zuerst eine positiv
belegte eigene Verbindung und konkrete verzögerte RPC-Antwortgrenze. Alte
116/118/v1-Selected-/v3-Strukturfehler bleiben unaufgehoben; weiterhin keine
interne fehlgeschlagene originale Selected3000ms-Spur.

[Lebensdauerbericht](docs/quality/uia-window-lifetime-report.md),
[Maschinenbeleg](docs/quality/uia-window-lifetime-local.json), Rohquellen/
Programme/Logs/ETLs/Hashes out/uia-lifetime-v5. Eigene Prozesse beendet;
NexaCloud-Pin/Appgates/P2/R01 und globale OS-/Treiber-/WSL-Einstellungen erhalten.
Kein Commit/Push/Publishing.

## Neuer UIA-Beleg: eigenes langsames Show-Ereignis erklärt Selected nicht — 2026-10-21

**Kein neuer Produktfix.** Eigene C17-/Debug-/ASan-Window-Fixture mit tatsächlich
geprüfter PID/Birth/HWND-Provenienz; unveränderte v3-Originalhost-/Client-/DLL-
Programme und zwölf reguläre Quellhashes. Zwei erste Varianten0/4000ms bei
selection-begin bestanden, waren für die Frage aber zeitlich zu früh:
4003,0827ms-Zusatzwartezeit endet3406,5848ms vor Selected. Diesen Nichtnachweis
nicht als negative Kausalitätsaussage verwenden.

Danach genau zwei vorab festgelegte spätere Varianten, gleicher Helfer und
vollständiger nativer Ablauf: Trigger am bestehenden Frame2/ID50/20013-Raise.
**Tatsächliche Verzögerung4014,8391ms überlappt die erste Auswahlprüfung; diese
besteht trotzdem in687ms**, Selected-Callback nach657,0634ms ab Raisebeginn.
Client37896: eigener Helper24440/HWND6753280, OpenShow-Abschnitt4069,3634ms auf
Thread34344; gleichzeitig akzeptierter Selected-Callback auf37780. Gegenbeispiel
zur Vermutung, langsames Show allein müsse diese Zustellung blockieren; keine
allgemeine Windows-Garantie und keine Erklärung der historischen Fehler.

Alle vier nativen Host-/Helperfälle Exit0, globale Fokus-/Auswahl-/Struktur-/
Lebensdauer-/Designchecks unverändert, Fristen unverändert. Nur Helfer gebaut;
sechs eingefrorene Eingaben und tatsächliche geladene DLL jeweils geprüft.
Acht private ETLs unter8MiB, Zielabschnitt durch echte QPC-Grenzen und genau
einen internen Start/Stop pro Selected-Raise enthalten; Fehler/Foreign/Loss0.
Keine55–62s-Vollprozessspur aus maximal30s-Aufzeichnung behaupten.

**Nächster unterscheidender Ansatz:** Keine gleichen Slow-Show-Fälle wiederholen.
Die ursprüngliche Spur hatte offene Show-/Destroy-Verarbeitung; neue Fixture
zerstört erst6500ms nach Show, nach Ende ihrer4s-Wartezeit. Schnelles echtes
Destroy während noch laufender Show-/Objektverarbeitung mit ausschließlich
eigener HWND/PID/Birth-Provenienz und klarer Lebensdauer-/Antwortgrenze prüfen,
bevor ein Produkt- oder Testworkaround gewählt wird. HistorischePID37480 nicht
nachträglich identifizieren/zuordnen. Originale116/118/v1-Selected-/v3-Struktur-
Fehler bleiben; kein fehlgeschlagener originaler Selected-Trace geliefert.

[Gegenprobe](docs/quality/uia-owned-interference-report.md),
[Maschinenbeleg](docs/quality/uia-owned-interference-local.json), eigene
Quellen/Programme/ETLs/Hashes out/uia-interference-v4. Eigene Prozesse beendet,
keine Pin-/NexaCloud-/OS-Änderungen, Commits oder Pushes. Andere P2-/R01-Grenzen erhalten.

## Neuer UIA-Beleg: Strukturfehler und echte Zeitabdeckung — 2026-10-21

**Kein neuer Produktfix; der seltene originale Selected-Fehlpfad bleibt offen.**
Neue isolierte QPC-/Strukturinstrumentierung erkennt echte Raise-HRESULTs,
Callback-Eintritt vor unverändertem Typ-/PID-/Frameworkfilter und beide
Zählerstände. Originalhost besteht54,125s; nachrichtenfähige Diagnose02 scheitert
am Struktur-Wait (Zähler4→4, ursprüngliche3000ms, tatsächliche3010,0803ms).
Frame87:88→87Knoten, ClientsAreListening1, tatsächliches ChildrenInvalidated-
Raise S_OK, kein Struktur-Callback-Eintritt im Prüfintervall. Keine Ursache oder
Verlustbehauptung daraus ableiten. Aktuelle reguläre zwölf Quellhashes unverändert.

**Abdeckungskorrektur:** Controller0/Loss0/positive Clientspur in02 waren kein
vollständiger Hostnachweis. Host-ETL erreicht8MiB, letzter Record465,7432ms vor
dem fehlgeschlagenen Raise. Frühere v2-Hostdateien06/07 ebenfalls8MiB; native
Exitcodes/Records bleiben gültig, Vollprozessabdeckung daraus nicht behaupten.
Rohfehler und alte Manifeste erhalten. Ein einzelner neuer unterscheidender
Tail-Mitschnitt startet erst am vorhandenen Stress-Stop-Marker, ohne Clientpause,
Input-/API-Umordnung, Rebuild oder größere Frist. Beide Dateien unter8MiB;
Struktur-Raise zeitlich enthalten mit internem Start/Stop und akzeptiertem
Callback nach11,2941ms, Zähler5→6, nativer Ablauf bestanden. Ersetzt02 nicht.
03-Modulabfrage299 bleibt Grenze; gleiche EXE-Hashes, kein tatsächlicher
Modulpfad für03 behauptet. Originaler Selected-3000-ms-Fehler intern weiter offen.

**Neuer unterscheidender Ansatz:** Im eigenen fehlgeschlagenen Client sind
Show-/Destroy-HandleWinEvent-Starts offen; späte RequestId100 an weiterePID37480,
nicht Testhost28524/Client5716. Identität/HWND-Zuordnung/Kausalität unbelegt.
Nur eigene PID-Spuren, keine Fremdprozessinspektion. Offline-Decoder lässt nur
interne begrenzte ASCII-Methodbezeichner zusätzlich zu, Recordparität geprüft.
Als nächste Gegenprobe ausschließlich eigene Hilfsfenster/-prozesse samt
PID/Birth/HWND-Provenienz für kontrollierten Show/Destroy-Vergleich verwenden;
bevor ein Produktfix oder eine Testumgehung gewählt wird. Native Fokusprüfung,
Assertions und Fristen erhalten. Keine gleichen grünen Kampagnen.

[Struktur-Bericht](docs/quality/uia-structure-transport-report.md),
[Maschinenbeleg](docs/quality/uia-structure-transport-local.json), Quellen/ETLs/
Hashes out/uia-structure-v3. CPU-Kandidat, NexaCloud-Pin und andere P2/R01-Grenzen
unverändert. Eigene Prozesse beendet; kein Commit/Push/Publishing.

## Neuer UIA-Beleg: nachrichtenfähige Testhost-Wartephase — 2026-10-21

**Der gemessene CPU-Kandidat bleibt geliefert; ein begrenzter P2-Testhostfix ist
jetzt zusätzlich geprüft.** In tests/test_uia.c ersetzt ausschließlich
MsgWaitForMultipleObjectsEx mit Clienthandle/QS_ALLINPUT/MWMO_INPUTAVAILABLE
das bedingungslose Sleep(1); gleiche 1-ms-Pipepollfrist, bestehende Assertions,
3000-ms-Clientprüfung und 90-/120-/30-s-Grenzen bleiben erhalten. Keine Änderung
von Provider, Produktionscode/API oder Timer-/OS-Einstellungen. Acht gezielte
vollständige UIA-Fälle static/shared unter Debug/ASan bestehen: STA, MTA,
SDK-eigene COM-Initialisierung und Design, ohne Skips; keine Vollsuite wiederholt.

Explizite PID/InstanceId-Paarung schließt die alten 714 threadübergreifenden
Kontextpaare; deren Median 14,6254 ms. Vollclient-Originalspur 14,7791 ms,
nachrichtenfähige erfolgreiche Hostspur 0,1943 ms; Wallintervalle, keine
CPU-/Kernelkausalität oder allgemeine SDK-Benchmarkbehauptung. Ungepaarte
Tracegrenzrecords bleiben separat erhalten. Gleiche tatsächliche Diagnose-DLL.

**Grenzen nicht löschen:** drei begrenzte Präfixproben und ein vollständiger
Originalclient bestehen; weiterhin keine interne Spur eines ursprünglichen
Selected-3000-ms-Fehlfalls. Diagnose06 mit neuem Host scheitert später an
StructureChanged; Client-Enable/Disable87/Controller6, nur Hostspur vorhanden.
Diagnose07 nach tatsächlicher Clientregistrierungsbeobachtung besteht beidseitig,
57836/48706 Records, Fehler/Verluste/fremde PIDs0; das erklärt oder löscht06
nicht. Alte Shared116/118 und v1-STA-Auswahlfehler bleiben Gegenbelege.

**Nächste Arbeit bleibt Plattformabnahme:** vorhandenen privaten Messweg beim
nächsten tatsächlichen nativen Ereignisfehler beidseitig zuordnen, bevor ein
Produktfix gewählt wird; keine gleichen grünen Kampagnen. Reale Fenster- und
Mixed-DPI-/Tastatur-/IME-/Assistive-Prüflücken bleiben offen. R01 erst bei
geeignetem neuem Messweg. Kein NexaCloud-Pinwechsel, Commit oder Push.
[Bericht](docs/quality/uia-message-wait-report.md),
[Maschinenbeleg](docs/quality/uia-message-wait-local.json), Rohbelege und
Hashmanifest out/uia-selection-v2; ursprüngliche Setup-/native Fehler erhalten.

## Neuer UIA-Beleg: Erzeugung bestätigt, interner Messweg geliefert — 2026-10-21,01:40UTC

**Der Windows-Shared-Ereignisausfall ist reproduziert und enger zugeordnet;
ein Framework-Fix ist noch nicht belegt.** Eigene vollständige Diagnosekopie:
STA fehlgeschlagen, MTA/SDK-eigene COM-Initialisierung bestanden. Fehlfall:
Frame 2 plant Invalidated50/Removed51/Selected52; tatsächliche Raise-Aufrufe
alle S_OK. Gruppen-Callback nach 2625 ms, Removed nach 2828 ms, beide Absender
akzeptiert. Beim originalen 3000-ms-Limit Selected-Zähler 0, Invalidated bereits
1. Wegen kurzer Auswertung war die zweite Wartefunktion nicht aufgerufen.
Keine fehlende Gruppenänderung, kein verlorener Edit oder SDK-Fix daraus ableiten.

Regulärer Testclient enthält jetzt ausschließlich Fehlerausgabe mit Dauer,
beiden atomaren Zählern und Auswertungsergebnissen. Fristen, Wartehelfer und
kurze Auswertung unverändert, ursprünglicher Client durch Entfernen dieses
Blocks exakt rekonstruierbar. Gegen unveränderten, CPU-frozen Shared-ASan-
Host/DLL bestehen die drei vollständigen UIA-Fälle. Frühere 116/118 bleiben
geschützt; neue gezielte 3/3 ersetzen keinen vollständigen grünen Shared-Lauf.
Zwei eigene Präfix-Proben mit nachgelagerter Beobachtung nur bei bereits
feststehendem Fehler bestehen natürlich; Nachbeobachtung wird nicht ausgelöst.
Damit bleibt verspätet gegenüber verloren ausdrücklich offen.

**Neue interne Diagnose ist positiv vorhanden, nicht erneut suchen/preflighten:**
Microsoft-Windows-UIAutomationCore GUID820a42d8-38c4-465d-b64e-d7d56ea1d612,
237 öffentliche Schemata, tatsächliche Registrierung in beiden eigenen lebenden
Prozessen. Private V2-PID/Birth/Image-Guards: eigene Host-/Clientspuren liefern
23162/20176 Records, Decoder-/Metadaten-/Propertyfehler, fremde PIDs und gemeldete
Verluste jeweils 0. Controller Start/Enable/Disable/Stop 0, trotz Feld
buffers_written0. Erfolgreicher Präfixablauf, keine Fehlerspur. MethodName nur
als validierter ASCII-API-Bezeichner sichtbar, sonstige Payloadstrings redigiert.
GetTickCount/QPC nicht ohne gemeinsame Marker exakt verbinden; Host-Paarung
teilweise (714 ungepaarte Starts/Stops), keine CPU-/Kausalitätsbehauptung.

**Nächster begrenzter Schritt:** bestehenden funktionierenden internen Messweg
mit neuen Ausgabepfaden wiederverwenden, um den seltenen fehlgeschlagenen
3000-ms-Auswahlpfad samt Raise/EventManager/RPC/Absender/Callback aufzuzeichnen.
Keine Fristen erhöhen, keine API-Reihenfolge nur zum Bestehen ändern, keine
erneuten vollständigen grünen Suiten/CPU-Matrizen. Erst Ursache, dann Produktfix.
R01 und physische P2-Abnahme bleiben unabhängig offen. NexaCloud/Pin unverändert.

[UIA-Bericht](docs/quality/uia-selection-events-report.md),
[Maschinenbeleg](docs/quality/uia-selection-events-local.json), eigene Quellen,
Programme, Rohlogs und private ETLs unter out/uia-selection-v1. Alle eigenen
Prozesse/Sitzungen beendet. Keine globalen Änderungen, Commits oder Pushes.

## Neuer CPU-Beleg: eine gemessene Lookup-Korrektur — 2026-10-21,01:16UTC

**Der oben beauftragte Profil-/Korrekturschritt ist durchgeführt; die vollständige
Windows-Shared-Abnahme bleibt wegen zweier UIA-Erstfehler eingeschränkt.**
Basis b9071f2, lokaler uncommitteter Kandidat. Im instrumentierten 4097-ASCII-
Pufferlauf entfallen 98,497% auf Boundary-Aufbau; 67,1 Mio. generische Lookups
und 587,5 Mio. Suchschritte. Eine Hypothese umgesetzt: zehn aus denselben
Unicode-Ranges erzeugte ASCII-Tabellen, 1280 statische Byte. Textbuffer,
UTF8-/Graphem-/Wortcode und sämtliche State-/Decoder-/Allokations-/Kopierzähler
bleiben gleich; exhaustive Klassifikatorparität und OOM-/History-/Scrubtests bestehen.

Feste 51 Prozesspaare/102 Prozesse, alle Rohwerte erhalten: 4097-ASCII-Mediane
je nach Draft/History/Gruppierung 5,32–6,38× schneller im Windows-Debug-/ASan-
Pufferreproducer. Griechische Kontrolle in allen drei Paaren langsamer, Median
+2,075%; keine allgemeine Unicode-/Release-/App- oder Timeoutabnahme behaupten.
512/1024/2048/4097, Gruppierung 1/128 und selektierter Export-資.bin-Draft mit
Historybudget 4097 geprüft, keine Edit-/Undo-Zusammenfassung oder Kürzung.

Windows static ASan 118/118; shared Erstlauf 116/118 (nexaui_uia/nexaui_uia_mta:
Auswahlereignisse in uia_client.c:255 fehlen), gezielter unveränderter Nachlauf
2/2 bestanden. Originalfehler bleiben geschützt; kein grüner Shared-Gesamtlauf
oder belegter Zusammenhang mit dem Lookup-Patch. Linux static/shared jeweils
108/108 ohne Skips, ASan/UBSan/LSan, Vulkan ausdrücklich OFF, privates Weston14/
Xvfb. Alle vier Install-/find_package-/add_subdirectory-Consumer bestehen.
macOS/externe CI dieses Kandidaten, Linux-Vulkan und physische Abnahme offen.

**Nächster prüfbarer SDK-Schritt vor uneingeschränkter Annahme:** den beobachteten
Windows-Shared-UIA-Ereignisausfall mit neuer konkreter Beobachtbarkeit eingrenzen;
keine unveränderte Gesamtsuite oder Timingmatrix wiederholen, keine Timeouts
erhöhen. NexaCloud übernimmt/regressiert separat; Pin bleibt 2f4199e und alte
Appgates bleiben unverändert. Keine weitere CPU-Hypothese ohne neue Messung.
Danach verbleibende P2-Prüflücken des WSLg-Berichts und physische Eingabe-/IME-/
Mixed-DPI-/Assistive-Prüfungen. R01 nur mit neuem aussagekräftigem Messweg.

[CPU-Bericht](docs/quality/text-buffer-cpu-report.md),
[Maschinenbeleg](docs/quality/text-buffer-cpu-local.json), eigene Rohdaten und
Hashmanifest unter out/text-buffer-cpu-v1. Keine globalen Änderungen,
NexaCloud-Änderungen, Commits/Pushes oder Veröffentlichung.

## Neuer P2-Beleg: vollständiger Output-Move-Vorher-/Nachher-Test — 2026-10-21,00:36UTC

**Der begrenzte laufende WSLg-Schritt ist mit einem gültigen privaten Vergleich
abgeschlossen. Als nächster SDK-Auftrag gilt der neue Textpuffer-CPU-Abschnitt
oben.** Die frühere pauschale fehlende RDP-Fixture nicht als Blocker wiederholen.
Gepinnte Compositor-Quellen/Binaries sind unverändert (1068 Hashprüfungen).
Gleicher SHM-Client, gleiche Fixture-Anpassungen und echter weston_output_move
in beiden Varianten: von (0,0) nach (1920,290), unverändert1600×1200, kein Cachewrite.

Vor Move bestehen Normal/Max/Vollbild in beiden Varianten. Nach Move:
Original Normal/Max configured2/done0/Exit2 nach jeweils ca.5,012s, kein sichtbares
eigenes Clientfenster; Vollbild weiterhin done1/Exit0 und9/9 blaue Bildpunkte.
Guard alle drei Modi done1/Exit0 und9/9 Bildpunkte im tatsächlich gemappten
virtuellen RDP-Clientfenster. Finale Matrix12 Fälle,10 positive/2 erwartete
negative,90 passende Pixelsamples, sämtliche SHM-Stderr leer. Original initialer
Normal-View nach Move (1021,439), Guard (2941,729), korrekt zum Client (1021,439)
übersetzt. Voller privater Platzierungsfehler samt Guard-Wirkung belegt; exakter
innerer Zustand des gemeinsamen Live-WSLg weiter offen.

Fixture-Anpassungen nur pro eigenem Kindprozess: moderne FreeRDP3.32.1-
Statusflags725 direkt nach Originalhandshake über Public API senden, strikte
Parser bleiben aktiv. Eigener Serveradapter wählt gültigen Window-Support-Enum2
statt altem Default3 und entfernt nur finalen UTF16-Terminator aus Drahtlänge.
X11-Frontend hielt Fenster wegen Größen-Coalescing bei1×1 trotz Frame/Grafik-ACK;
SDL3-Frontend liefert echte Pixelpositivkontrollen. Privates SDL-Präfix aus19
signaturgeprüften APKs,6,46MB. Kein Produktionsstart verzögert, kein Vollbildfix.

Weitere P2-Prüflücken nach dem CPU-Auftrag: volle Integration bei echtem Mode-
Shrink und gültigem Taskbar-Inset, genaue autorisierte Live-Cache-/Surface-
Korrelation. Funktionierende SDL-Fixture/Builds wiederverwenden; Origin-Move-
Kampagne nicht ohne neuen Befund wiederholen. Private Unicode-Titelkontrolle
liefert leeren Titel; genaue Konvertierungs-/Locale-Ursache separat offen.
Keine IME-Abnahme daraus ableiten. Finale beide Weston/Xvfb exit0; SDL131 nach
absichtlichem Serverstop bleibt Teardown-Grenze, kein Client-Shutdown-Erfolg.
Keine eigenen Testprozesse übrig.935 alte und242 neue Rawhashes,10 Primärquellen
Gitblob-geprüft; APK-Datenbank/world/repositories unverändert.
[Bericht](docs/quality/wslg-compositor-integration-report.md),
[Beleg](docs/quality/wslg-compositor-integration-local.json), Rohdaten unter
out/wslg-rail-fixture-20261021. Frühere Gegenbelege erhalten. Shared-WSLg/OS,
NexaCloud/Pin unverändert, kein Commit/Push. R01 und physische P2/Design A offen.

## Neuer P2-Beleg: beide vollständigen Compositor-Builds geliefert —2026-10-21,00:15UTC

**Vollbuild-Schritt erledigt, Integrationsabnahme weiter offen.** Microsoft-
Weston04d436c7/9.0.0 Original und Getter-Guard konfigurieren, kompilieren und
installieren jeweils0. Installierte Executables --version0. Passendes FreeRDP-
SDKc4030980/2.4.0 aus2380 gegen den Gitbaum geprüften Blobs gebaut; abschließend
alle2380 erneut identisch. Neuere3.32.1-Header waren nachweislich API-inkompatibel.
Gemeinsam GNUC11, explizite POSIX-Header libgen.h/fcntl.h und private reguläre
SVG-Abhängigkeit.475-Dateien-Vergleich: Paar unterscheidet sich ausschließlich
im vorhandenen Getter-Guard. Upstreamtests mitgebaut, vollständige Suite nicht
ausgeführt; kein neuer NexaUI-Produktionspatch und keine Live-WSLg-Abnahme.

Eigene RDP-Fixture erreicht HiDef und1600×1200. Zwei belegte Protokollgrenzen:
FreeRDP3.32.1 lehnt nicht angekündigten ZORDER_SYNC ab; die unveränderte gepinnte
2.4.0-X11-Implementierung mit eigenem Public-API-HiDef-Launcher lehnt erweiterten
Window-Order0400000a ab. Letzter Lauf zeigt gültige Workarea1600×1200 und
Initialposition1003,185, dann Verbindungsabbruch; späterer Frame-Timeout/
Server-Signal11 ist dadurch kein Beleg des ursprünglichen Stale-Workarea-Fehlers.
Frühe Sammlerskripte exit0 trotz fehlgeschlagener Kinder: maßgeblich ist die
ausdrückliche Einstufung fixture_status=not_accepted, nicht der Sammler-Exit.
Kein gültiges Vorher/Nachher und kein Kandidaten-Render-Erfolg behauptet.

**Nächster prüfbarer Schritt:** kompatiblen privaten HiDef-RAIL-Client für diese
erweiterten Window-Orders/Negotiation bereitstellen; zuerst gültige Workarea als
Positivkontrolle. Danach kontrollierte Output-/Stale-Workarea-Sequenz im vollen
Original/Kandidatenpaar samt direktem Serverjoin. Gepinnte Builds wiederverwenden;
keine unveränderten fehlgeschlagenen Fixturereruns, keine Protokollchecks umgehen.
Gemeinsames WSLg/OS unverändert; installierte APK-Datenbank/world/repositories
vorher/nachher hashgleich. Eigene Testprozesse beendet, kein Kind übrig.
Native Bäume im vorhandenen Alpine-Dev unter/root/.cache/nexaui-diagnostics/
weston-04d436c7-20261021 erhalten; Rohbelege unterout/wslg-compositor-20261021.
[Bericht](docs/quality/wslg-compositor-build-report.md),
[Beleg](docs/quality/wslg-compositor-build-local.json).
R01, physische P2/Design-A-Abnahme offen; NexaCloud/Pin unverändert.
Keine Commits/Pushes/Publikation.

## AKTUELL: D01-Kandidat geprüft – NexaCloud-Integration als Nächstes, 2026-10-20 23:00:36 UTC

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

## Neuer P2-Beleg: Workarea-Gegenprobe und lokaler Guardkandidat —2026-10-20,23:34UTC

**Maximized-Arm erledigt, nicht unverändert wiederholen.** Eigener unabhängiger
SHM-Client mit bestehendem privatem RailPlugin-Trace: maximiert configured2/done0,
Exit2,73 Records/RAILID44 hidden0×0 bis Delete. Direkt im Protokoll beobachtet:
Maximized configure1920×1200, aber einziger wl_output mode1920×1080 bei1920,290.
Gleiches Binary64231203 besteht maximiert im privaten Weston14/Xvfb und im
WSLg-Vollbild. Keine Sanitizerdiagnose, sämtliche Controller/Decoder/Stop0.

Neue alternative Erklärung geprüft: gleiches Binaryd58e084e besteht sowohl mit
fullscreen(NULL) als auch explizitem Output, jeweils1920×1080/done1/Exit0,
167 Records mit eigenem Titel→RAILID46/47→echtem HWND. Ein explizites Output-
Argument ist daher in diesen Vollbildläufen nicht für den Erfolg erforderlich.
Vier neue Live-Traces73/153/167/167, keine gemeldeten Verluste/Metadatenfehler/
Fremd-PIDs, Controller durchgehend aktiv und geordnet gestoppt, Client unverändert.

Vorhandene strukturelle WSLg-Logs zeigen ältere Workarea0,0/1920×1200 und spätere
Layout-/Primary-/Headänderungen. Nur Strukturzeilen mit Snapshot-/Zeilenhashen
behalten; keine fremden Captions. Keine fehlende Logmeldung als alleinigen
Zustandsbeweis verwenden. Pinned Microsoftshell04d436c7 erneut blobgeprüft:
Getter liefert Cache ohne Begrenzung, Normal/Max verwenden ihn, Vollbild
Outputabmessungen; output_move aktualisiert dort bestehende Views, nicht den
gespeicherten Workarea-Rechteckwert. Stale-Workarea-Pfad ist gestützt, genaue
Live-Cachekoordinate/Outputpointer/Fehlerzweig und negativer Surface-Join offen.

**Lokaler defensiver Patchkandidat, kein Live-Fix:** Getter schneidet Cache auf
Output zu, erhält gültige Taskbar-Inset, fällt bei leerem Schnitt auf Output
zurück,64-bit-Extents. Exakter Originalgetter mit Feld-/Lookup-Shims:5/12;
Kandidat12/12, ASan/UBSan/LSan ohne Diagnose. Patchcheck/-anwendung nur auf eigener
Quellkopie0; identischer Text nach dokumentierter Git-CRLF-Normalisierung.
Keine vollständige Compositor-/Pixman-ABI- oder RDP-Integrationsprüfung behaupten.

**Nächster Abnahmeschritt:** exakten gepatchten Compositor isoliert vollständig
bauen und Normal-/Max-Fehler vorher/Erfolg nachher mit gültigen Workareas und
kontrollierten Monitoränderungen prüfen; möglichst direkte Serverkorrelation.
Shared-WSLg nicht ändern und Vollbild nicht als SDK-Korrektur erzwingen.
[Bericht](docs/quality/wslg-workarea-report.md),
[Beleg](docs/quality/wslg-workarea-local.json), Patch/Rohdatenunter
out/wslg-workarea-20261021. R01 und physische P2/Design-A-Abnahme weiter offen.
SDK/NexaCloud/Pin unverändert, keine Commits/Pushes/Publikation.

## Neuer P2-Beleg: privater RAIL-Trace und Normal/Vollbild-Gegenprobe —2026-10-20,23:21UTC

**Private-V2-Beobachtung funktioniert mit dem aktuellen Token.** Keine weitere
pauschale Rechteblockade für diesen User-mode-RDP-Weg behaupten. Zwei eigene
synthetische Emitter beweisen PID-Filter: ausgewählter Prozess enabled/1 echter
dekodierter Record, zweiter disabled/kein Record; In-process-Referenz ebenfalls
1Record. Start/Enable/Disable/Stop/Unregister/Decoder0, keine Verlustzähler.

Wichtiger Gegenbeleg: Kernel-EnumerateTraceGuidsEx zeigt EnableCount0 auch während
der positiv aufgezeichneten privaten Sitzung. Diese Zahl ist kein Aktivierungs-
Guard. Erster leerer Clientpreflight mit falschem Guard bleibt erhalten; danach
wurde er durch diese neue Kontrolle widerlegt, nicht als Attachmentfehler gezählt.

Fünf begrenzte echte RailPlugin-Traces auf einzigem WSL-msrdcPID15792/Birthguard,
je2MiB/15s-Wartebound, nur GUID43471865-f3ee-5dcf-bf8b-193fcbbe0f37/PID-Filter:
69/153/68/54/153 Records, alle dekodiert, keine Fremd-PID/Metadatenfehler oder
gemeldeten Verluste, alle eigenen Sitzungen gestoppt, Clientidentität erhalten.
Einmaliges privates Weston14-Vollbild-Gegenstück Exit0; keine WSLg-/OS-Änderung.

**Gleiches ASan/UBSan/LSan-Binary c445c700, zwei Modi:** normal configured2/done0,
Exit2; Vollbild mit explizitem Output configured2/done1, Exit0. Normal: RAILID42
hidden/0×0/untitled bis Delete, kein Surface-enter im Log. Vollbild: eigene
Surface3/Output6, enter, Titel→RAILID43→HWND8063890,1920×1080/Show5. Dasselbe
Vollbild-Binary ohne Neucompilieren; nur set_fullscreen(output) ist bedingt.
Unverändertes ursprüngliches Normalbinary hängt auch nach erfolgreichem Vollbild.
Die negativen RAIL-IDs sind zeitlich kontrolliert zugeordnet, noch ohne direkten
Server-Surface/PID→RAIL-Join. Initiales Hwnd0/hr1 tritt auch im positiven Fall auf
und ist allein kein belegter Windows-Erstellungsfehler.

**Nächster prüfbarer Ansatz:** Normal-Mapping/Platzierung/Output-Zuordnung und
anschließenden Repaint-/Update-Pfad untersuchen; z.B. eigener Maximized/Workarea-
Arm desselben Kontrollclients mit diesem funktionsfähigen Trace. Pinned Quellen
zu Initialposition, Workarea und Output-mask gelesen; tatsächliche Serverwerte/
ausgeführter Fehlerzweig noch unbelegt. Vollbild nicht als SDK-Fix erzwingen,
keine alte Callback-/Caption-/Rechtekampagne wiederholen. Diese User-mode-Traces
ersetzen weder R01-Kernelprofiling noch physische P2-/Design-A-Abnahme.

[Neuer Bericht](docs/quality/wslg-rail-private-v2-report.md),
[Prüf-/Hashbeleg](docs/quality/wslg-rail-private-v2-local.json), offene Rohbelege
out/rdp-private-v2-20261021. SDK/NexaCloud/Pin unverändert, keine Commits/Pushes.

## Neuer konkreter WSLg-Clienttrace-Kandidat —2026-10-20,23:04UTC

Metadatenroute ohne neue Aufzeichnung: laufenderWSL-msrdc1.2.7214.0/PID15792,
Vorher-/Nachher-Identität gleich; EnumerateTraceGuidsEx2571 GUIDs ohne Fehler,
231 GUIDs/380 Instanzen diesem Client zugeordnet. Eigene Registrierung als
positive Prozessfilterkontrolle genau einmal unter eigenemPID, Unregister0.
TDH löst61 Namen auf;170 GUIDs bleiben dort ohne öffentlichen Namen. Zwei
zusätzliche MOF/Legacy-TS-Clientprovider sind im Get-WinEvent-Manifestinterface
nicht auffindbar. Manifestabwesenheit schließt Clientprovider nicht aus.

**Neuer gezielter Kandidat:** Microsoft.Windows.RemoteDesktopServices.RailPlugin,
GUID43471865-f3ee-5dcf-bf8b-193fcbbe0f37. Zwei echte Registrierungen im Client,
je Flag0/keine aktivierte Sitzung. Namensliteral und GUID-Bytes in der geladenen
rdclientax.dll-Datei gefunden; unabhängiger Microsoft-Namenshash mit bestandenem
Referenzbeispiel passt zur beobachteten GUID. Dateihash/Offsets eingefroren.
Dies beweist weder Eventabdeckung/WindowCreate-Felder noch die Fehlerursache.

Nächster anderer Prüfweg: Berechtigung/geeigneten Controller für begrenzten,
PID-gefilterten RailPlugin-Trace klären und tatsächliches Schema/Zuordnung zu
eigener Surface positiv prüfen. Aktueller Token: effektiverAdmin=false und
PerformanceLogUsers=false; normale Benutzer-Controllerrollen fehlen. Private-
Logger-Alternative nicht pauschal ausgeschlossen, ihre Eignung hier ungeprüft.
Noch keine Aufzeichnung/Provideraktivierung,
keine vorhandeneETL gelesen/kopiert/geflusht, kein Attach/OS-/WSLg-Eingriff.
Nur vorhandene ETL-Dateimetadaten erhoben, keine Records daraus behauptet.
Details: [Diagnosebericht](docs/quality/wslg-observability-report.md) und
[erweiterter Beleg](docs/quality/wslg-observability-local.json), neue Rohbelege
out/rdp-provider-metadata-20261021. SDK/NexaCloud/Pin unverändert, keine
Commits/Pushes. Keine erneute gleiche Frame-/Caption-Kampagne. R01 und die
physischen P2-Abnahmen bleiben offen; bisherige Factory-Grenze ist kein Beleg,
dass sämtliche anderen Diagnosewege ausgeschöpft wären.

## Neue P2-Beobachtbarkeitsgrenze —2026-10-20,22:53UTC

**Keine weitere gleiche Frame-/Caption-Kampagne starten.** Neue surfacefreie
Registry-Probe aufb9071f2, ASan/UBSan/LSan,5s-Bound: bestehende WSLg-Verbindung
meldet20 Globals ohne weston_debug_v1; unverändertes Binary erkennt Factoryv1
im neu angelegten privaten Weston14.0.2/Xvfb mit --debug. Beide Exit0, keine
Sanitizerdiagnose. Kein angebotener Global gebunden und keine Surface angelegt.
Das private --debug betrifft ausschließlich diesen eigenen positiven Server.

Vorhandener WSLg-Startup-Log meldet für Backend und RAIL-Shell Level3.
Sieben exakte Microsoft-Weston04d436c7-Quellen gegen Git-Blobs geprüft:
WindowCreate/Update und PID/Surface/RAIL-ID-Meldung sind Verbose5. Fehlende
Records bei protokollierter3 beweisen keine fehlende WindowCreate-Ausführung.
SIGUSR2 ist im passenden main.c ein Terminierungssignal, kein Dump-Aufruf;
kein Signal/Shortcut, keine Shared-Logger-/Compositor-/OS-Änderung ausgeführt.
Dieser geprüfte Factory-/Logger-Weg liefert derzeit keine konkrete Zuordnung.
Andere Diagnoseprovider sind damit nicht pauschal ausgeschlossen.

[Lokaler Diagnosebericht](docs/quality/wslg-observability-report.md),
[Hash-/Quellen-/Kontrollbelege](docs/quality/wslg-observability-local.json).
Rohdatenout/wslg-observability-20261021 erhalten. SDK-Produktion, NexaCloud-
Quellen und Pin unverändert; neue Berichte lokal, keine Commits/Pushes.
Bereits laufender Dokumentations-CI39509999515 aufb9071f2 ist jetzt erfolgreich.
Nächster WSLg-Schritt benötigt einen neuen autorisierten Surface-korrelierten
Server-/Clienttrace bzw. geeignete Diagnosesitzung. R01-Rechtelücke und echte
Mixed-DPI-/Tastatur-/IME-/Assistive-/Design-A-Abnahme bleiben getrennt offen.
Ohne neue Beobachtbarkeit/Rechte/Hardware nicht dieselben Prüfungen wiederholen.

## Abgeschlossene D01-Prüfrückgabe — 2026-10-20,22:41UTC

**Der ausstehende Windows-/Sanitizer-/Gesamtworkflow-Abschluss ist jetzt belegt.**
SDK-Kandidat `66d596d8ef9dbec2579971cc3c351742303f61ba`,
CI39507858713 vollständig erfolgreich: alle sieben Pflichtjobs grün.
Windows static/shared je116/116, Linux static/shared je121/121,
macOS static/shared je96/96. Linux-Artefakte enthalten121 eindeutige Fälle
ohne Fehler/Skips und alle11 nativen Pflichtfälle. Mac-LastTest-Logs bestätigen
je96 eindeutige ausgeführte/passende Fälle einschließlich AppKit-Management.

Sanitizer-Artefakt12305012613 geladen, SHA256 mit GitHub-Digest verglichen:
`5ffcafda96ffbf84c24d747ba4e0d9ada23d9ea4e1a6a7e6cc0bd8eae90c4660`.
Beide vollständigen121er-Suiten ohne Fehler/Skips; jeweils11 Pflichtfälle.
Acht korrigierte Dependency-Kontrollen ohne Leak und mit bestätigten Layern;
sechs Modulruns und beide Discovery-Order-Gruppen Exit0. Reales Weston-Restore
ist in beiden Reihenfolgen als1600x1200→320x200 belegt. Originalgegenbelege,
Quellen und Archiv bleiben erhalten. Windows-ASan lokal3/3 separat; optionale
Windows-ASan-/Fuzz-CI-Jobs waren konfigurationsgemäß übersprungen.

[SDK-Bericht](docs/quality/window-management-report.md),
[Empfangsbeleg mit Hashes](docs/quality/window-management-local.json).
Damit D01 nicht erneut implementieren oder unverändert nachprüfen.
NexaCloud übernimmt und prüft den Kandidaten separat; getesteter Pin2f4199e
und NexaCloud-Quellen wurden hier nicht geändert. Zugängliche Clientkontrollen
und deren reale App-Bedienung bleiben dort zu prüfen. R01-Rechtelücke,
WSLg Surface→RAIL sowie physische Drag/Snap-/Mixed-DPI-/Tastatur-/IME-/Assistive-
und vollständige Design-A-Abnahme bleiben offen; keine gleichartigen Kampagnen
ohne neue Beobachtbarkeit, Rechte oder Hardware wiederholen.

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


## Neue P2-Prüfrückgabe —2026-10-20,21:34UTC

**Die angekündigte native Hostbeobachtung ist ausgeführt; nicht dieselbe
WSLg-Kampagne erneut starten.** Produktionsquellen bleiben auf2f4199e.
Auf Quellstand8cdb487 drei begründete SHM-Beobachtungen mit unverändertem Binary:
Namenspräfix98/erweiterte Namenssuche52 Abfragen ohne Ziel; native Win32-Referenz
und WinSta0/Default als aktiver Inputdesktop tatsächlich geprüft. Beim dritten,
prozessbezogenen Vergleich bleiben21RDP-Top-Level-HWNDs vor/während54Samples/
nachher unverändert. Framecallback fehlt weiter, alle SHM-Kinder beenden sauber2.
Unabhängige Xlib-Kontrolle ohne NexaUI/Vulkan liefert MapNotify/Expose/IsViewable,
Exit0, aber ebenfalls keine neuen RDP-Handles in50Samples. Logisches Mapping
ist damit keine Windows-Bildausgabeabnahme. Referenzwerte ersetzen keinen nicht
identifizierten WSLg-Host; Childwindows/andere Prozesse/kurzlebige Objekte bleiben
außerhalb dieses Nachweises. Ursprüngliche Quellen/Logs/Negativergebnisse erhalten.

Gepinnter Microsoft-Weston-Commit aus Runtimeversionsfile ist gelesen und fünf
Rawdateien gegen Git-Blobs geprüft: Hostfenster werden initial verborgen und
ohne Titel angelegt; Titel/Showzustand folgen später. Deshalb war Namensabwesenheit
allein schwach und wurde durch PID-/HWND-Beobachtung ergänzt. Windows aktuell
ein1920x1080-Monitor bei0,0; echte Wayland/XDG-Outputabfrage einmal1920x1080 bei
1920,290,Scale1. Die Quellumrechnung zwischen Client-/Westonräumen macht diese
numerische Differenz allein zu keinem belegten Layoutfehler. Keine Displayänderung.

Vorhandenes bereits aktiviertes RDP-Operational-Log liefert für bekannten
WSL-RDP-Prozess/Graphics-State-IDs im Kontrollintervall NoMatchingEventsFound;
kein per-Surface/RAIL-WindowCreate-Nachweis im geprüften Manifest. Keine neue
Trace-/Channel-/OS-/Compositor-/Sicherheitseinstellung. Nächster WSLg-Schritt
benötigt eine neue konkrete Surface→RAIL-Create/Update/Activation-Zuordnung;
ohne solche neue Beobachtbarkeit keine identischen Callback-/Caption-Reruns.
[Bericht](docs/quality/wslg-host-visibility-report.md),
[Belege](docs/quality/wslg-host-visibility-local.json).

R01-Rechtelücke/Mixed-DPI/physische Tastatur-IME/menschliche Assistive-Abnahme
bleiben offen. Als weiterer verfügbarer SDK-Implementationsauftrag folgt D01
gemäß unten: portabler öffentlicher Fenstervertrag und reale Plattformadapter
für Dekoration, Move/Resize, Minimize/Maximize/Restore und Zustandsereignisse;
bestehende OS-Standardfenster erhalten, keine neue Zeichen-API/NexaCloud-Pinänderung.
Regulärer Folge-CI39498509328 auf8cdb487 ist vollständig erfolgreich; dieser
CI-Nachweis repariert weder WSLg noch schließt er physische Abnahme.

## Neue Prüfrückgabe —2026-10-20,21:12UTC

**Vulkan-Cleanup ist jetzt als privater CI-Abhängigkeitspatch belegt.**
Der CPU_CLOSE-Flush ausc364e3d ist nicht erneut zu implementieren.
Gepaarter Lauf39494137019/c364e3d: Original Device128/Draw240 bei echter
Entladung; nach dem identischen Zweidateienpatch alle acht Kontrollen sauber,
echtes glibc-dlclose/CPU-Alias-Cleanup und ausführbares rtasm/OOM-/Retry-/Thread-
Verhalten geprüft. Beide vollständigen nativen Sanitizer-Suiten117/117 ohne
Skips, je sieben Pflicht-Waylandfälle tatsächlich ausgeführt.

Integration1cea7b94c958a9f4937135f4974857a287a7922f ist gepusht;
regulärer CI-Lauf39496339864 ist erfolgreich: sechs Plattform-/Linkagejobs
und Sanitizer grün. Er baut Original/Korrektur privat und verlangt weiter die
ursprünglichen Draw-Leaks, alle korrigierten Kontrollen, beide vollständigen
117er-Suiten, aktives Khronos/Sync, ASan-Gegenbeispiel und No-Skip-Gates.
Zusätzliche sechs Modul-/acht Order-Kontrollen bestehen. Heruntergeladene
Quellen-/Binär-/Artefakthashes und Runtime-/Disk-Build-IDs geprüft.
Dieser Runner zeigt vor dem Patch Device0/Draw112; keine CPU-Featureursache
daraus abgeleitet, tatsächliche CPU-Negativ-/Positiv-Komponente bleibt geprüft.
Optionales Windows-ASan/Fuzzing ausgelassen. Mesa-DSOs debugoptimized ohne
b_sanitize; Host/Komponenten instrumentiert. Kein globaler Treiberwechsel,
keine Suppression/Retention/Preload, keine behauptete Upstream-Adoption.
[Bericht](docs/quality/mesa-cleanup-candidate-report.md),
[Belege](docs/quality/mesa-cleanup-candidate-ci.json).

**R01 bleibt offen:** neuer System-I/O-Pfad ist mit StartTraceW=5/Exit77 und
fehlendem SeSystemProfilePrivilege begrenzt. Keine identische Kampagne oder
Cache-/OS-/Sicherheitsänderung; bisherige Rechte-/Flush-Belege wiederverwenden.

**P2 neuer Befund:** einmaliger WSLg-Protokolltrace hängt schon beim ersten
Clear-Present in Mesas Wayland-Dispatch. Frame45 wird committed, kein done45
im15s-Diagnosefenster; weitere Configure-/Bufferereignisse werden verarbeitet.
Unabhängiger tatsächlicher SHM-Client ohne NexaUI/Vulkan: unter WSLg einmal
nach5.022s kein Callback, sauberer Exit2; dasselbe Binary auf privatem Weston
einmal Callback nach0.046730s, Exit0. Zwei vorherige reine private-Tool-Setup-
Fehler ohne Clientlaunch bleiben erhalten. Kein erneuter WSLg-Grünversuch.
Protokoll erlaubt zurückgehaltene Callbacks bei unsichtbaren/verdeckten Flächen;
Hostsichtbarkeit/Occlusion/RDP-Ursache ist noch nicht gemessen. Nächster
unterscheidender P2-Schritt: eigene SHM-Fläche mit tatsächlichem Windows-
Hostfenster/Mapping, Minimize/Cloak, Bounds und Ausgabe-/Occlusion-/RDP-Belegen
korrelieren. Nicht durch anderen Present-Modus/Compositor-Neustart als behoben
deklarieren. [Bericht](docs/quality/wslg-frame-callback-report.md),
[Belege](docs/quality/wslg-frame-callback-local.json),
[unabhängiger Client](tools/wayland_frame_control.c).

Mixed-DPI, physische Tastatur/IME, menschliche Assistive-/Design-Abnahme und
D01 bleiben offen und folgen gemäß Nutzerpriorität. Produktionsbäume
include/src/platform/renderers bleiben gegenüber dem getesteten2f4199e
unverändert; NexaCloud-Quellen und kanonischer Pin2f4199e bleiben erhalten.
Ältere Übergaben/Originalfehler und fremde Änderungen ausdrücklich bewahren.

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


## Aktuelle NexaCloud-Priorität — 2026-10-20,20:46UTC

**ALS NÄCHSTES: den neuen gepaarten Mesa-Cleanup-Prüfpfad vervollständigen.**
Geprüfter Remote-/Quellstand40fdd2e5830841cd3ce4758932d0ad7ceffe1465
(eigener HEAD/Remote-Abgleich20:40:45UTC).5666a0a/40fdd2e liefern bereits den
Kandidaten samt eigener CI; nicht nochmals von vorn implementieren.

Der untersuchte Lauf39492566166 stoppt im CPU-before-dlclose-Beleggateway:
CPU_EVENT3/1 und erwartete128-Byte-LSan/Exit1 sind vorhanden, CPU_CLOSE fehlt.
tests/mesa_cpu_dlclose.c gibt diesen Marker ohne fflush aus. Dies ist ein
begründeter nächster Reparaturansatz, ohne hier ausgeführte Gegenprobe; kein
Beweis eines Cleanup-Kandidatenfehlers. Erst den Belegpfad gezielt korrigieren,
dann den bislang nicht gebauten After-Treiber und beide ICD-Reihenfolgen,
Validierungszustände und vollständigen ursprünglichen nativen Suiten belegen.
Keine Retention/NODELETE/Preload/Suppression und keine identischen Grün-Reruns.
Komponenten/Hostkontrollen sind instrumentiert; der private Mesa-Build selbst
ist debugoptimized ohne b_sanitize. Den Nachweisumfang entsprechend benennen.

Danach R01 mit neuem autorisiertem Messweg bis sichtbarem/bedienbarem READY,
P2 native Eingabe/DPI/IME/Assistive und D01 öffentliche Fenstersteuerung vor
der endgültigen integrierten1:1-Titelleiste fortsetzen. Aktuelle Reparaturen,
parallele Rückgaben und ursprüngliche Fehlerbelege erhalten. NexaClouds
pristiner getesteter Pin2f4199e bleibt bestehen; keine neue Zeichen-API nötig.
[Unabhängiger12-Dateien-/Raw-CI-Abgleich](D:/NexaCloud/build/review-storage-progress/v5/upstream-new-review.json).
Dieser aktuelle Abschnitt präzisiert die ältere Vulkan-Aufgabe unten.


## D01 — zusätzlicher nächster Integrationspunkt: funktionale Fensterleiste

**Ergänzt2026-10-20. Nach laufender Vulkan-/R01-Arbeit bzw. mit P2 bearbeiten,
vor endgültiger Abnahme der integrierten1:1-Fensterleiste.** Keine Unterbrechung
laufender Reparaturen und keine Voraussetzung für NexaClouds Speicher-Slice.

Die ausgewählte Offline-Referenz zeigt eine dunkle integrierte Fensterleiste mit
Min-/Max-/Schließen-Symbolen. Die Clientoptik ist bereits mit NexaUI zeichnbar.
Für eine ebenso funktionale, portable Integration fehlen im geprüften öffentlichen
Vertrag jedoch folgende allgemeine Fensterfunktionen:

- [ ] Expliziter Dekorations-/Client-Chrome-Modus mit sicherem bisherigen OS-
  Standard als Default und klarer Verfügbarkeit je Backend.
- [ ] Native Move-/Resize-Anforderungen mit korrektem Pointer-/Serial-/Hit-Test-
  Vertrag, statt bloß das Fensterbild innerhalb des Clients zu verschieben.
- [ ] Minimize/Maximize/Restore sowie Zustandsabfragen/-ereignisse, damit ein
  NexaUI-Button das wirkliche Fenster steuert und sein Symbol korrekt wechselt.
- [ ] Tests für unveränderte Standardfenster und ungültige/unsupported Fälle;
  tatsächliche Windows-Bedienung inklusive Drag/Resize, Snap, Systemmenü/Alt+Space,
  Fokus/Tastatur, DPI/Monitorwechsel und zugänglichen Beschriftungen. Linux/macOS-
  Fähigkeiten getrennt nach Backend belegen, nicht aus Windows ableiten.

Basis: nx_window_desc.flags erlaubt nur NX_WINDOW_HIDDEN; keine der genannten
öffentlichen Managementfunktionen. Windows erstellt WS_OVERLAPPEDWINDOW;
Wayland verwertet die Toplevel-State-Liste nicht und bietet die Anfragen nicht;
X11/AppKit benutzen native Rahmen. Windows hat einen privaten HWND-Zugang für
Renderer/Wakeup, aber dieser ist kein portabler öffentlicher NexaUI-Vertrag.
Geordnetes Schließen kann NexaCloud bereits über Shutdown+public destroy
umsetzen; keine pauschal fehlende Close-Fähigkeit behaupten.

Kein NexaCloud-spezifisches Frameworklayout und keine zweite GUI-Bibliothek.
Die äußere Mockup-Marge, „A · Verbindung“ und Entwurfsfooter sind keine daraus
abgeleitete zusätzliche App-GUI. Zuständigkeit: NexaUI für die allgemeinen
Fenster-/Plattformverträge, NexaCloud danach für Clientlayout und sichere
Schließen-/Worker-Lebenszeit. Vorliegende normale Appfenster weiter erhalten.
Quell-/Referenznachweise mit13 Dateien und konkreten Zeilen:
[Window-Chrome-Audit](D:/NexaCloud/build/review-storage-progress/v1/window-chrome-audit.json).
Pin2f4199e bleibt unverändert; dies ist eine Gap-Analyse, keine Implementation,
kein Build-/Runtime-/Hardware-Nachweis und kein neuer A01–A04-Zeichenauftrag.

## AKTIVER NÄCHSTER AUFTRAG — aktualisiert 2026-10-20,19:49UTC

**ALS NÄCHSTES nach sicherem Abschluss laufender Arbeit:** die Korrekturgrenze
für Dependency-Cleanup unter echter Lavapipe-Entladung prüfen. Zuerst die
folgende parallele Vulkan-Prüfrückgabe19:45UTC und den
[Kontroll-/ICD-Bericht](docs/quality/vulkan-lifetime-control-report.md) lesen.
Device-/Draw-Kontrollen und ICD-Reihenfolgenvergleich aus6fe63df/47813abe sind
geliefert; nicht nochmals implementieren oder identisch für grün wiederholen.
Der neue Gegenbeleg trennt normales CTest117/117 von vier roten Asahi-first-
Leakkontrollen. Globalen CPU-/rtasm-Zustand mit nachgewiesenem Lebenszyklus
aufräumen; eine mögliche Dependency-Korrektur muss beide Reihenfolgen, beide
Validierungszustände und die ursprüngliche vollständige Suite bestehen.
Kein NODELETE-/Preload-Trick, keine Suppression oder globale Treibereinstellung.
Ohne neuen aussagekräftigen Nachweisweg die Grenze erhalten und die priorisierten
R01-/P2-Prüfungen nach verfügbaren Rechten/Hardware fortsetzen. R01 benötigt
weiterhin einen neuen Messweg bis zum sichtbaren und bedienbaren READY-Frame.

NexaCloud-Abgleich: Remote-main/lokaler HEAD47813abe; Produktionsbäume
include/src/platform/renderers gegenüber dem getesteten2f4199e unverändert.
Kein Pinwechsel:2f4199e bleibt kanonisch. ADR054 setzt16ppem-Headerlinks mit
gemessener Ausrichtung über vorhandene APIs um: Release87/87, Windows-ASan19/19,
Linux-App16/16,22 tatsächliche App-Bilder (Änderungen nur in zwei Header-
Aktionsbereichen) und nativer Windows→Linux-TLS/UI-Ablauf mit32 Prüfpunkten
bestanden. Keine neue fehlende Zeichenfunktion. Vollständiges1:1, native Linux-/
physische/Pi-Abnahme bleiben offen. Quellen/Befehle/Grenzen:
[NexaCloud STATUS](D:/NexaCloud/docs/STATUS.md).

Dieser Abschnitt ersetzt ältere nächste Arbeitsstände unten. Die parallele
Prüfrückgabe, Originalfehler und fremde Änderungen bleiben ausdrücklich erhalten.

## Neue Vulkan-Prüfrückgabe —2026-10-20,19:45UTC

Die aktuelle Nutzerreihenfolge bleibt: **Vulkan klären → neuer R01-Messweg bis
zum bedienbaren Fenster → Linux/physische Eingabe/Assistive-Prüfung**.
Die folgende Lieferung grenzt Vulkan weiter ein, ohne die restlichen Punkte
zu schließen oder NexaClouds getesteten Pin zu verändern.

- Quelllieferung6fe63df ergänzt einen Vulkan-only-Geräte-/Offscreen-Drawfall
  ohne NexaUI-Linkage, vollständigen1024-Byte-Pixelvergleich und beobachtete
  Runtime-/Disk-Build-ID plus Hash. Vier lokale ASan/UBSan/LSan-Kontrollen und
  die ersten vier Glibc-Kontrollen bestehen; das bedeutet keine Leak-Reparatur.
- Quelllieferung47813ab variiert zwei feste ICD-Listen nur in eigenen
  Diagnoseprozessen. **CI39485330188 belegt den Trigger:** Asahi→Lavapipe
  entlädt Lavapipe und liefert Device128/Draw240Byte, jeweils mit/ohne explizite
  Validierung. Umgekehrt behält der Loader Lavapipe geladen und vier Kontrollen
  bestehen. EXE/Treiber identisch; alle Drawpixel, Layerzustände und IDs stimmen.
  Die neuen Stackstellen sind get_cpu_topology und u_mmInit. CPU-/rtasm-
  Globalzustand und GNU-Unique-Loadermechanismus sind untersucht; das genaue
  Bindungssymbol ist nicht protokolliert.
- **Korrektur noch offen:** Dependency-Cleanup bei echter Treiberentladung
  prüfen; beide Ordnungen müssen danach sauber sein. Kein NODELETE-/Preload-
  Trick, keine Suppression oder globale Treibereinstellung. Der normale
  Sanitizer-CTest besteht117/117, der Gesamtjob bleibt wegen der vier neuen
  Asahi-first-Leaks korrekt rot. Keine Wiederholung identischer Läufe für grün.
- [Bericht](docs/quality/vulkan-lifetime-control-report.md),
  [lokaler Beleg](docs/quality/vulkan-lifetime-control-local.json),
  [CI-/Gegenbeleg](docs/quality/vulkan-lifetime-control-ci.json).
  Rohbelege und Debug-Pakete bleiben geschützt. Keine NexaCloud-Quelländerung,
  Pin-Aktualisierung, Fremdchat-Nachricht oder globale OS-/Cache-Änderung.
- R01-Anschluss: Neuer SDK20348+-System-I/O-/Filter-Messweg anhand der
  Primärverträge geprüft. Eine eigene frische Systemlogger-Capability-Probe
  liefert nativ StartTraceW=5/Exit77; Token-Abfragen erfolgreich, uneleviert,
  SeSystemProfilePrivilege nicht vorhanden. Kein Provider aktiviert, keine ETL,
  kein Workload/identische Timingkampagne gestartet. Der neue
  [Rechtebeleg](docs/quality/d3d12-system-io-capability-report.md) schließt keine
  R01-Abnahme. Für die niedrigere Schicht fehlt weiterhin ein autorisierter
  Messpfad. Danach verfügbare P2-Arbeit fortführen, alte Rohbelege erhalten.

Berichte/Belege sind bis `fadccc1888a62c0f837c8c5686cd8e723f3d156f` auf main
gepusht; HEAD/Remote identisch geprüft. Produktionsquellen/API bleiben2f4199e.
Quell-CI47813ab: sechs Linkagejobs erfolgreich (Windows115, macOS96, Ubuntu117
jeweils static/shared), Gesamt-Sanitizer wegen der vier Order-Kontrollen rot;
optionales Windows-ASan/Fuzzing ausgelassen. Dokumentations-Folge-CI ist kein
hier erneut ausgeführter Quell-/Timingbeleg.

## AKTIVER NÄCHSTER AUFTRAG — aktualisiert 2026-10-20,19:16UTC

**ALS NÄCHSTES nach sicherem Abschluss laufender Arbeit bearbeiten.** Dieser
oberste Abschnitt aktualisiert die älteren Aufgaben unten. Die inzwischen
ergänzte R03-Prüfrückgabe und alle fremden Belege bleiben erhalten.

1. **Vulkan-LSan-Befunde gezielt weiter eingrenzen:** zuerst
   [Modulbericht](docs/quality/vulkan-lsan-module-report.md) und rote CI-Belege
   auswerten. Vulkan-only-Startkontrolle und Modulzuordnung sind geliefert.
   Vollständige Lifetime-/Cleanup-Ursache und eine mögliche begründete
   Abhängigkeitskorrektur bleiben offen. Für zusätzliche Draw-Allokationen bei
   Bedarf einen eigenen kleinen Vulkan-Kontrollfall ergänzen. Keine identischen
   Läufe bis zufällig grün, keine Unterdrückung/abgeschaltete Prüfung oder
   beiläufige Änderung gemeinsamer OS-/Treiber-Einstellungen.
2. **R01:** nur mit neuem Nachweisweg bzw. geeigneten Profiling-Rechten fortsetzen;
   sonst die konkrete Rechte-Lücke erhalten und P2 bearbeiten. Gesamtziel bleibt
   der sichtbare, bedienbare READY-Frame; Shader-Arbeit nicht erneut umsetzen.
3. **Übriges P2:** WSLg-FIFO, Mixed-DPI, physische Eingabe/IME und menschliche
   Assistive-Abnahme nach verfügbarer Hardware fortführen. Vorhandene Weston-/
   gleichskalige Monitor- und Orca-Teilnachweise wiederverwenden.

**Geliefert:** A01–A04, P0, R02 und die begrenzte R03-CPU-Textlieferung samt
[Bericht](docs/quality/text-cost-report.md) und Prüfbelegen. Reproducer,
Realfont-/Fallback-/Caret-Vergleiche und Berichte nicht erneut beauftragen.
Allgemeine App-Performance und ursprüngliche App-Timeout-Ursachen folgen daraus
nicht; NexaClouds App-Komposition bleibt dort verantwortlich.

Abgleich19:14:25UTC: lokaler HEAD und Remote-main
`4f05d8d5adf518fb3eafafd3ca7eaf5bc6223de9`; der vollständige Sieben-Dateien-
Diff seit2f4199e enthält nur Dokumentation/Belege, keine Implementation/API.
NexaCloud hat den tatsächlich getesteten Quellstand
`2f4199e86ccd4bee7dcd7cdc04383343998163f5` kanonisch übernommen: Kandidat
Windows Release87/87, Windows-ASan87/87, Linux-App65/65; reguläre Nachprüfung
Release87/87, Windows-ASan17/17, Linux14/14 sowie nativer Windows→Linux-TLS/UI-
Ablauf mit32 Prüfpunkten bestanden. Genaue Befehle/Grenzen im
[Produktstatus](D:/NexaCloud/docs/STATUS.md). Keine Linux-Vulkan-, physische/Pi-
oder vollständige1:1-Abnahme daraus ableiten.

CI39473369268 für Quellstand2f4199e bleibt fehlgeschlagen: NexaCloud hat über
die GitHub-API den roten Sanitizerjob, sechs erfolgreiche Linkage-Jobs und zwei
ausgelassene optionale Jobs bestätigt. Der Frameworkbericht meldet103/117 und
14 Vulkan-LSan-Fehler. Positive eigene Headless-/Textprüfungen ersetzen deren
Behebung nicht. Fremde lokale Änderungen erhalten; keine automatische Pin-
Änderung, Veröffentlichung oder Nachricht an andere Chats.

## Vorheriger Auftrag —18:42UTC; R03-Prüfrückgabe weiter unten erhalten

**Aktualisiert: 2026-10-20, 18:42 UTC. ALS NÄCHSTES nach sicherem
Abschluss laufender Arbeit bearbeiten.** Der Nutzer hat ausdrücklich verlangt,
diese Punkte im NexaUI-Ordner für den dort arbeitenden Chat zu hinterlegen.
Dieser Abschnitt ersetzt die älteren Arbeitsstände weiter unten; deren Belege
bleiben als Historie erhalten. Vor Beginn aktuelle Quellen und lokale Änderungen
prüfen. Bestehende Vulkan-/Cache-Arbeit und fremde Änderungen erhalten.

**Ziel:** NexaCloud setzt die ausgewählte Offline-Referenz A am Ende 1:1 um.
Kein Wetter und keine notwendige Internetverbindung. NexaUI liefert allgemeine
C17-Bausteine; die konkrete App-Komposition bleibt bei NexaCloud.

### JETZT BEARBEITEN — aktuelle Reihenfolge für den NexaUI-Chat

1. **R03-Prüfung und Rückgabe abschließen:** der ausführbare Reproducer,
   Profiling-Werkzeuge und Single-Line-Shaping-Wiederverwendung sind mit
   `2f4199e86ccd4bee7dcd7cdc04383343998163f5` bereits vorhanden. Jetzt die
   gepaarten Realfont-Messungen und passenden Pixel-/Eingabe-/Sanitizer-
   Regressionen belegen und einen Ergebnisbericht verlinken. Bereits erzeugte
   Belege zuerst prüfen und wiederverwenden; keine identischen Läufe nur für
   einen weiteren grünen Lauf. Die Kriterien unter R03 bleiben maßgeblich.
2. **R01 bleibt offen:** nur mit einem neuen aussagekräftigen Nachweisweg oder
   verfügbaren Profiling-Rechten fortsetzen. Die bereits dokumentierte
   `SeSystemProfilePrivilege`-Lücke ist der Grund, jetzt R03 zu bearbeiten.
   Startlatenz bis zum sichtbaren und bedienbaren READY-Frame bleibt das Ziel.
3. **P2 danach:** Mixed-DPI und physische/Assistive-Bedienung sowie den separaten
   WSLg-FIFO-Wartefall anhand vorhandener Fehlerbelege weiter prüfen.
   Erfolgreiche private Weston-Läufe und der 96-DPI-Monitorwechsel sind bereits
   geliefert; deren vollständige Berichte weiter unten erhalten.

**Keine neue fehlende Zeichenfunktion für die aktuellen Kartenüberschriften:**
NexaCloud hat die cyanfarbenen „Alle anzeigen“-Links mit Chevron über die
vorhandenen Quiet-Action-/Icon-APIs umgesetzt und als begrenzten Host-Slice
validiert (ADR052, Produktstatus). Das ist kein neuer Frameworkauftrag und
noch keine vollständige 1:1-Abnahme der Anwendung.
Verläufe, Schatten/Glow, Shield, Flächenplots, dichtegerechte Text-APIs und das
Transfer-Symbol sind geliefert. Keine doppelte Implementierung dieser Punkte.

**Aktueller Quellenabgleich 18:41:53 UTC:** lokaler HEAD und Remote-main sind
`2f4199e86ccd4bee7dcd7cdc04383343998163f5`; NexaClouds kanonischer Pin/Lock
bleibt `425fb036dc3d915fbae1dcb21449f015b7f21d10`. Der neue Acht-Dateien-Diff
seit `0739c495` enthält die Textkosten-Werkzeuge, einen Shaper-Aufrufzähler-Test
und 15 Produktionszeilen zur Wiederverwendung vollständig einzeiliger Layouts.
Öffentlicher Header und Lizenz sind unverändert. NexaCloud prüft diesen Stand
isoliert; das ist noch keine Pin-Adoption und keine vollständige R03-Abnahme.
Fremde lokale Änderungen bleiben erhalten.

**Rückgabe an NexaCloud:** pro bearbeitetem Punkt Quellcommit, ausführbaren
Reproducer, genaue Befehle, tatsächliche Ergebnisse, Berichtspfade und offene
Grenzen hier ergänzen. Nur belegte Abnahmekriterien abhaken. Den Arbeitsauftrag
nach laufender Arbeit konkret umsetzen; nicht bei einer neuen Planung stehenbleiben.

### R01 — verbleibende D3D12-Startlatenz (offen; Fortsetzung mit neuem Nachweisweg)

- [ ] Vorhandene Shader-, ETW- und Flush-Belege auswerten, anschließend einen
  nächsten Ansatz mit neuer Aussagekraft verfolgen. Eingebettete Shader und
  vorhandene Diagnose nicht nochmals implementieren.
- [ ] Die noch unbelegte untere Kernel-/Storage-/Filter-Schicht zuordnen, soweit
  Werkzeuge und Rechte dies erlauben. Belegt sind 28 erfolgreiche Flushes mit
  zusammen 1867,716 ms innerhalb eines 2491,052-ms-Device-Aufrufs; damit ist die
  Ursache unterhalb der API-Grenze noch nicht nachgewiesen.
- [ ] Fehlendes SeSystemProfilePrivilege als konkrete Prüflücke behandeln.
  Falls der nächste Nachweis damit nicht möglich ist, die Grenze dokumentieren
  und mit R03 fortfahren. Keine identische Messkampagne ohne neue Erkenntnis;
  keine Änderung von Cache-, OS- oder Sicherheitseinstellungen und kein Umgehen
  erforderlicher Flush-/Durability-Aufrufe.
- [ ] Abnahme über den gesamten Prozessstart bis zum **sichtbaren und bedienbaren
  READY-Frame**, mit Commit, Umgebung, vollständigen Messwerten, Befehlen und
  Grenzen. Niedrigere einzelne Renderzeiten schließen R01 nicht ab.

Belege: [Flush-Grenzen](docs/quality/d3d12-flush-timing-report.md),
[privater Cache-Trace](docs/quality/d3d12-private-cache-trace-report.md).

### R03 — Text-/Framekosten: Implementierung vorhanden, Prüfung JETZT abschließen

**Prüfrückgabe des NexaUI-Chats,2026-10-20:** Die vorhandenen Messungen sind
jetzt ausgewertet und mit exakten Quellen/Binär-/Font-/Loghashes dokumentiert:
[R03-Bericht](docs/quality/text-cost-report.md),
[lokaler Vollbeleg](docs/quality/text-cost-local.json),
[CI-Beleg](docs/quality/text-cost-ci.json). Quellstand bleibt
`2f4199e86ccd4bee7dcd7cdc04383343998163f5`, Baseline0739c495; keine weitere
Produktionsänderung nach diesen15 Zeilen. Reproducer und Buildbefehle stehen
in benchmarks/README.md; vollständige konkrete lokale Build-/Laufpläne und
private Differentialquellen sind im Beleg referenziert.
Die sieben Dokumentations-/Nachweisdateien sind als
`4f05d8d5adf518fb3eafafd3ca7eaf5bc6223de9` auf Remote-main veröffentlicht;
lokaler HEAD und Remote-main wurden abgeglichen. Dieser Folgecommit ändert
keine Implementation; die genannten Prüfungen gelten für Quellstand2f4199e.

Drei feste gepaarte Realfont-Läufe (Windows Release, echtes MSVC Debug-ASan,
Linux Clang-ASan/UBSan/LSan),144 CSV-Zeilen je Lauf,432 gesamt:
vier12er-Batches je Variante/String in Neu/Alt/Alt/Neu zweimal. Einzeiliges
„Bergsee.jpg“: Median pro Konstruktor Windows Release0,390→0,210ms,
Debug-ASan11,178→6,141ms, Linux19,328→11,345ms. Tatsächliche Shaper-Aufrufe
24→12 pro12 Konstruktoren; umbrochene Kontrollen bleiben36/48 und enthalten
auch langsamere Mediane. Keine allgemeine Wrapped-/App-/Startzeit-Zusage.
Draw-Kosten sind getrennt nach Cache/Create/Get/Raster, Maskenallokation/-kopie
und Platzierung/Kommando gemessen; Raster ist verschachtelt in Get,
GSUB/GPOS in Shaping. Normale/skalierte Ausgabe an vier Dichten und komplett
geclippter Text bleiben bytegleich. Keine persistenten Caches hinzugefügt.

Echte Realfont-Differentiale bestehen unter beiden Sanitizer-Umgebungen je
891 Statuspaare:693 vollständig gleiche erfolgreiche Layout-/Glyph-/Caret-/
Hit-/Auswahlfälle,198 gleiche Fehlerfälle und100 vollständige Bildpaare.
Zusätzliche echte Calibri→Arial→Segoe-Fallbackkette: je27/27 erfolgreiche
Layouts mit geprüften Fontindizes1/2 und12 vollständige Bildpaare.
Frühere ungeeignete komplexe Fallbackprobe mit beidseitigem Fehler ist erhalten;
diese Fehler sind keine erfolgreiche Schriftabnahme und wurden nicht repariert.
Alter Produktionscode fällt im neuen Arbeitsmengentest gezielt durch.

Windows komplette Release-Suite115/115, gezielte DLL-Prüfung3/3 und lokale
Linux-Nativsuite117/117 mit ASan/UBSan/LSan/Synchronisationsvalidierung grün,
alle7 Wayland-Fälle ohne Skips. CI39473369268: sechs Linkage-Jobs grün
(Windows je115/115, macOS je96/96, Ubuntu je117/117); Sanitizer-Gesamtjob
bleibt103/117 mit14 Vulkan-LSan-Fehlern rot, Text-Arbeitsmengentest besteht.
Der separate [Treiber-Modulbericht](docs/quality/vulkan-lsan-module-report.md)
ordnet neue Kontrollstapel pro Prozess libvulkan_lvp.so und Paket-Symbolen
get_cpu_topology/u_mmInit zu; auch der reine Vulkan-Kontrolltest ohne NexaUI
meldet128Byte. Ursachen-/Reparaturabnahme dieser Lebenszeitfrage bleibt offen.
Keine Suppression, ausgeschaltete Validierung oder günstige Wiederholung als
Ersatz. R03-Komponentenbelege geliefert; vollständige CI-/App-Abnahme offen.
NexaCloud übernimmt separat; Pin425fb036 und Quellen hier unverändert.

**Neuer ausdrücklicher Arbeitsauftrag für den hier arbeitenden NexaUI-Chat.**
Status: Implementierung und Mess-/Komponentenprüfübergabe in `2f4199e` liegen
mit obigen Belegen vor; vollständige CI-/App-Abnahme bleibt offen.
Kein bewiesener Frameworkfehler als Ursache der App-Timeouts.
Die folgenden Punkte beschreiben die Abnahme, nicht eine Aufforderung, bereits
vorhandenen Code erneut zu implementieren.

**Nächste konkrete Lieferung:** vorhandene Befehle in
[benchmarks/README.md](benchmarks/README.md) verwenden; `nexaui_text_cost_bench`
mit passendem Baseline-Quellstand und lokaler Realfont ausführen bzw. vorhandene
vollständige Belege prüfen. CSV, Exitcode, Quell-/Binär-/Font-Hashes, Buildflags,
Umgebung und Grenzen im Ergebnisbericht verlinken. Der neue
`nexaui_text_layout_work`-Test zählt tatsächliche Shaper-Aufrufe; sein kleiner
synthetischer Font allein belegt keine komplexe Realfont-/Caret-/Fallback-Parität.
Passende bestehende Layout-/Shaping-/Bidi-/Auswahl-/Eingabetests mitführen.
Weitere Optimierungen nur aus tatsächlich zugeordneten Kosten ableiten.

**Nachtrag2026-10-20,17:25UTC — bitte bei R03 zuerst berücksichtigen:** Die feinere
NexaCloud-V3-Messung lokalisiert im deaktivierten Cache3253 Layout-Konstruktoren
mit31.909,136ms von39.890,669ms Framezeit. Layout-Erzeugung deshalb vor einer
Festlegung auf Glyph-Cache/Raster als Hauptursache separat profilieren. Die
NexaCloud-eigene Doppelarbeit bei spätem Cache-LIMIT ist inzwischen korrigiert
(ADR051): V4 übernimmt2088 fertige Layouts,0 zusätzliche Shell-Konstruktoren,
unveränderte50 Frames/24 Auswahlzustände und vollständiger40,309s-Lauf. Das ist
keine neue Frameworkimplementierung und kein Nachweis allgemeiner Beschleunigung.
Vollständig deaktivierter Cache und interne Layoutkosten bleiben Gegenstand R03.
Nachweise: [V3 Direct](D:/NexaCloud/build/review-ui-cost/v3/direct.log),
[V4 Fallback](D:/NexaCloud/build/review-ui-cost/v4/fallback.log),
[validierter Produktstand und offene Grenzen](D:/NexaCloud/docs/STATUS.md).
Release83/83 und Linux betroffene26/26 bestanden; Windows-ASan betroffene23/26
behält Picker/Overview/text_density-Timeouts. Keine Ursachenbehauptung daraus.
Die Messungen gelten weiterhin für Pin425fb036. Neuer main d694579 wurde von
NexaCloud nur quellengeprüft (Wayland-Leerarray/Weston-Fixture/CI), nicht adoptiert;
kein Text-/D3D12-Delta daraus. Vorhandene P2-Arbeit/Belege weiter erhalten.

- [x] Wiederholte direkte Textausgabe mit unverändertem Layout in einem
  langlebigen Context messen: normaler Draw und explizit skalierter Draw,
  dichtegerechte Ausgabe bei 1/1,25/1,5/2×, mit sichtbarem und geclipptem Text.
  Layout-Erzeugung, Glyph-Cache-Aufbau/Rasterung, Maskenkopien und Draw-Erzeugung
  getrennt zuordnen; verschachtelte Messzeiten nicht addieren.
- [x] Im aktuellen `src/nexaui.c`, `nx_draw_text_layout_impl`, werden lokale
  Glyph-Caches je Aufruf aufgebaut, Masken kopiert und Caches wieder zerstört.
  Normale und explizit skalierte Ausgabe verwenden denselben Implementierungspfad.
  Prüfen, welcher Anteil tatsächlich dominiert. Ein bloßer Wechsel von scaled
  auf normalen Draw ist deshalb noch keine belegte Optimierung.
- [x] Erst nach diesem Nachweis eine allgemeine, begrenzte Verbesserung umsetzen.
  Ownership/Lebenszeit der Draw-Daten, Font-/Dichteidentität, Fehler-Rollback,
  Speichergrenzen, Auswahltext, Subpixelposition und Clip-Verhalten erhalten.
  Keine Sonderbehandlung nur für NexaCloud-Tests, keine reduzierten Assertions
  oder angehobenen Zeitlimits als Performancekorrektur.
- [ ] Vorher/nachher im selben reproduzierbaren Ablauf vergleichen, Pixel und
  Eingabeverhalten prüfen; High-Warnings-C17 und passende Sanitizer-Regressionen.
  Quellcommit, genaue Befehle, Frame-/Glyph-Zähler, Zeiten, Speicher und Grenzen
  zurückgeben. Eine größere API ist nur bei belegtem Bedarf erforderlich.

**Tatsächlich gemessener Ausgangspunkt in NexaCloud:** Windows MSVC Debug-ASan,
ursprünglicher zusammenhängender Navigationsablauf samt Assertions und normaler
Zerstörung; jeder Lauf unverändert auf 60s begrenzt. Direct: Prozess 30,591s,
95 UI-Frames zusammen 28.533,400ms; Fallback: 39,909s, 50 Frames zusammen
38.520,713ms. Unabhängige Glyph-Orakel kosten 1.490,920ms beziehungsweise
871,593ms. Gemessen sind rund 94–97% Framebau; das lokalisiert noch keinen
internen NexaUI-Anteil. Beide Läufe bestanden diesmal. Frühere Timeouts und
deren Schwankung sind damit weder reproduziert noch erklärt oder behoben.

Belege und private Messquellen im benachbarten Projekt:
[Direct-Ergebnis](D:/NexaCloud/build/review-ui-cost/v1/direct-result.json),
[Direct-Phasen](D:/NexaCloud/build/review-ui-cost/v1/direct.log),
[Fallback-Ergebnis](D:/NexaCloud/build/review-ui-cost/v1/fallback-result.json),
[Fallback-Phasen](D:/NexaCloud/build/review-ui-cost/v1/fallback.log),
[instrumentierter Test](D:/NexaCloud/build/review-ui-cost/v1/sources/tests/ui/test_navigation_ui.c).
Die Befunde gelten für NexaClouds getesteten Pin `425fb036`, nicht als Messung
des neueren NexaUI-main. NexaCloud untersucht seine Picker-/Overview- und
Cache-/Frameanteile parallel im eigenen Projekt; dessen App-Timeouts bleiben
ohne isolierten Nachweis dort verantwortlich.

### P2 — native Bedienung und offene Wayland-Präsentation (anschließend)

- [ ] Offenen Wayland-Clear/Present-90s-Timeout aus der vorhandenen P2-Teilübergabe
  mit nativem Compositor/geeigneter Sichtbarkeit eingrenzen. Ursprüngliche
  Timeouts/Backtraces erhalten; keine Wiederholung bis zufällig grün.

- [ ] Reale Monitorwechsel/DPI, Tastatur/Fokus, IME, Clipboard/File-Drop und
  Assistive-Bedienung nach vorhandenen Geräten und nativen Backends prüfen.
- [ ] Software-/Headless-/simulierte Eingaben von tatsächlicher Geräte- und
  menschlicher Abnahme trennen; fehlende Plattformen ausdrücklich offen lassen.
- [ ] Neue konkrete Frameworkfehler mit kleinem reproduzierbarem Fall beheben;
  erfolgreiche Teilprüfungen ersetzen keine vollständige App-/Design-A-Abnahme.

### Bereits geliefert — nicht erneut implementieren

**P2-Folgeprüfung2026-10-20 — Quellstandd06fc382732e10d586db71f417e3a9f79867b748:**
Privater Weston-Compositor mit echtem Wayland-Backend und virtueller Xvfb-Seat;
CI verlangt alle7 Wayland-Nativfälle ohne Skips. Die erste neue CI deckte ein
gültiges leeres Keyboard-Array auf Wayland1.22 auf; d694579 schützt diese
Iteration. Keine API-/Rendereränderung aus diesem Guard. Finaler
[Run39466687698](https://github.com/Lulus792/NexaUI/actions/runs/39466687698):
alle7 regulären Jobs grün, Windows je114/114, macOS je95/95, Linux/Sanitizer
je116/116 ohne Skips. Optionales Win-ASan/Fuzz nicht als Erfolg gezählt.
Ein voriger Lauf meldete56-Byte-Vulkan-LSan-Allokationen in unbekannten
entladenen Modulen; Ursache weiter offen. Feste neue Modul-/Validierungs-
Kontrollen und der finale Gesamtlauf reproduzieren diese nicht; keine
Leak-Reparatur behauptet. [Bericht](docs/quality/wayland-private-compositor-report.md),
[lokale Belege](docs/quality/wayland-private-compositor-local.json),
[CI](docs/quality/wayland-private-compositor-ci.json).

Eigener Hardware-D3D12-Fensterlauf über zwei tatsächlich enumerierte96-DPI-
Monitore: vier Stationen0→1→1→0, Geometrie/Skalierung und vollständige RGBA-
Referenz je bytegleich. Keine WM_DPICHANGED-Ereignisse, daher kein Mixed-DPI-
Nachweis. Vorläufige OS-Verfügbarkeitsabfrage meldete3 Anzeigen, tatsächlich
ausgeführt wurden2. [Monitorbericht](docs/quality/windows-monitor-migration-report.md).
WSLg-FIFO-/physische Eingabe-/Human-/Design-A- und R01-Abnahme bleiben offen.
NexaCloud-Pin/Quellen unverändert. Laufende P2-Arbeit damit sicher übergeben;
als nächstes gilt der oben ergänzte R03-Auftrag samt V3/V4-Lokalisierung.

**P2-Teilübergabe 2026-10-20 — Quellcommit
`5d7642dbfb2792a551f9d87de0a3b37dee80accb`:** Exakte, optionale Vulkan-
Canvas-Wiederverwendung auf X11, begrenzt auf32MiB CPU-Nachweis je Renderer;
Wayland behält den bisherigen Zeichenpfad. Vier feste echte Orca-Läufe
(neu/alt/alt/neu) mit je9/9 Fokus-/Ansagepunkten bestanden: alt6,687–33,350s
(Median11,832s), neu1,347–3,278s (Median1,893s). Kein menschlicher Hörtest,
keine vollständige P2-/Design-A-Abnahme. R01 bleibt offen; fehlende untere
Storage-/Filter-Zuordnung und Rechte wurden nicht durch gleiche Messungen ersetzt.

Lokale native ASan/UBSan/LSan- und Synchronisationsprüfung14/15: X11 und
Wayland-Redraw-Drawing/Timing/Ring bestanden, Wayland-Clear/Present90s-Timeout
bleibt offen. Frühere Wayland-Reuse-Zeitlimits und Backtrace erhalten; keine
Compositor-/OS-/Cacheänderungen. Windows-Cache-Test statisch/DLL/echter
MSVC-ASan je1/1. Exakte Befehle, Resultate, Grenzen und Hashes im
[Bericht](docs/quality/vulkan-canvas-response-report.md),
[Lokalbeleg](docs/quality/vulkan-canvas-response-local.json) und
[CI-Beleg](docs/quality/vulkan-canvas-response-ci.json).
[CI39457045119](https://github.com/Lulus792/NexaUI/actions/runs/39457045119):
alle7 Pflichtjobs grün; Windows je114/114, macOS je95/95,
Linux/Sanitizer je109Passes+7WaylandSkips. Keine automatische NexaCloud-Pin-
Adoption und keine Änderung des NexaCloud-Projekts. Nächster P2-Schritt:
Wayland-Präsentationsliveness mit weiterem nativem Compositor/geeigneter
Sichtbarkeit eingrenzen oder verfügbare physische Bedienungsprüfungen fortführen;
keine Wiederholungen bis zufällig grün.

Dokumentationsabgleich nach Abschluss: lokaler HEAD und Remote-main sind
`6cf236bee8b2716735928603e6498ad2e047a2f6`; dieser Folgecommit ändert nur
README/Roadmap/Verträge/Berichte, der geprüfte Quellstand bleibt5d7642d.

- [x] A01–A04: Verläufe, Schatten/Glow, Shield und Mehrserien-Flächenplots.
- [x] P0: dichtegerechte Text-APIs einschließlich Context-Rasterdichte.
- [x] R02: zwei gegenläufige Transfer-Pfeile samt dokumentierter Framework-
  Prüfübergabe; [Bericht](docs/quality/transfer-icon-report.md).
- [x] Clipboard-Isolations-Fixture mit eigener lokaler und CI-Prüfübergabe;
  [Bericht](docs/quality/clipboard-isolation-report.md).

**Geprüfter Stand vor der P2-Teilübergabe oben:** lokaler HEAD und Remote-main
`5e47e35104797aa3485ef44b22aecdf68e14adac`. NexaClouds tatsächlich getesteter
Pin/Lock bleibt `425fb036dc3d915fbae1dcb21449f015b7f21d10`.
Hier wurden keine Frameworktests erneut ausgeführt und kein Pin übernommen.

### Zuständigkeit und Rückgabe

Abgleich 2026-10-20,16:52UTC: lokaler HEAD und Remote-main sind
`6cf236bee8b2716735928603e6498ad2e047a2f6`; die sieben Dateien seit5d7642d
sind Dokumentation/Nachweise, keine weitere Frameworkimplementierung. Keine
Frameworktests durch NexaCloud in diesem Übergabeschritt erneut ausgeführt.

NexaClouds Navigationsverläufe sind bereits C17-App-Code. Aktuelle vollständige
Host-Suiten: Windows Release82/82, Windows Debug-ASan80/82 (Picker/Overview
je60s-Timeout), Linux CI-App-Subset mit ASan/UBSan/default-LSan60/60.
Alle15 registrierten Navigationsgruppen bestehen in allen drei Konfigurationen;
die frischen Testfixtures ändern jedoch die kumulierte Vorgeschichte. Frühere
zusammenhängende Navigations-Timeouts bleiben offen. Softwarebilder und native
32-Checkpoint-TLS/UI-Story wurden geprüft; vollständige1:1-/physische Abnahme
bleibt offen. R03 ist eine gezielte Untersuchung, keine Ursachenbehauptung aus
diesen Timeouts. Vollständige aktuelle Befehle, Grenzen und Belege im Produktstatus.

Die gewählte Projects-Ansicht ist Design 2 „Projekt und Details“; nur die doppelte
mittlere WLAN-Karte des Dashboards wird künftig durch Git-Projekte ersetzt.
Diese Designauswahl ist kein Auftrag, Git/SSH in NexaUI einzubauen. Referenzen:
[gewähltes Dashboard](D:/NexaCloud/assets/design/git-ssh/dashboard.png),
[Projects Design 2](D:/NexaCloud/assets/design/git-ssh/projects-2.png),
[Produktstatus](D:/NexaCloud/docs/STATUS.md).

Für jeden bearbeiteten Punkt hier Ergebnis, Quellcommit, exakte Testbefehle,
echte Resultate, Berichtspfade und verbleibende Grenzen ergänzen; erst bei
belegter Abnahme abhaken. Änderungen an allgemeinen NexaUI-APIs dokumentieren.
NexaCloud übernimmt neue Frameworkstände separat nach eigenen Builds/Tests.
Keine automatische Veröffentlichung oder Änderung des NexaCloud-Pins.

### Früherer Abgleich — 2026-10-18,05:02UTC (Historie)


**ALS NÄCHSTES: R01 bearbeiten**, sobald die laufende Arbeit sicher abgeschlossen
ist. Der folgende Stand aktualisiert ältere Pin- und Fehlbestandsangaben in dieser
Datei; die vorhandenen P0-Berichte und fremden lokalen Änderungen erhalten.

**R02-Quellcode inzwischen geliefert:** Remote/local HEAD ist seit dem Abgleich
um05:00UTC `f7ec75b39ca171ee98922ca128f7c34b68565690`. Der separate TRANSFER-
Zweig mit zwei gegenläufigen Pfeilen und Software-/D3D12-Regressionsquellen ist
eingecheckt. Nicht erneut implementieren. Laufende Prüfungen und deren Übergabe
anhand der R02-Kriterien unten sicher abschließen; lokale Vergleichsbilder und
fremde Änderungen erhalten. NexaCloud hat den Sechs-Dateien-Diff gelesen, keine
Frameworktests erneut ausgeführt und diesen Stand noch nicht adoptiert.

**Arbeitsreihenfolge für den hier arbeitenden NexaUI-Chat:**

1. **R01 fortsetzen:** verbleibende Startlatenz untersuchen; Shader-Arbeit und
   eingecheckte Berichte wiederverwenden. Als nächste Untersuchung die im
   Folgebericht belegten Cache-Journal-Flushes mit Storage-/Filteraktivität
   korrelieren; Cache-/OS-/Sicherheitseinstellungen dabei erhalten.
   Eine Verbesserung anhand des gesamten
   Starts bis zum sichtbaren/bedienbaren READY-Frame nachweisen.
2. **R02-Prüfübergabe abgeschlossen:** Quellstandf7ec75b ist nun mit echten
   Software-/Hardware-/WARP-Prüfungen, Negativproben und sieben grünen CI-Jobs
   belegt; siehe Zusatz unten. Keine zweite Implementierung/Prüfwiederholung
   ohne neuen Befund. NexaCloud adoptiert separat.
3. **P2 fortführen:** verfügbare physische und Assistive-Prüfungen ausführen;
   fehlende Geräte oder menschliche Abnahmen ausdrücklich offen lassen.

Zu jedem erledigten Punkt hier geprüften Commit, Testbefehle, Ergebnisse und
Grenzen ergänzen. NexaCloud übernimmt Framework-Änderungen anschließend mit
eigener Build-/Testprüfung. Die 1:1-Komposition der Anwendungsoberfläche bleibt
bei NexaCloud.

**Aktueller Abgleich:** `git ls-remote origin refs/heads/main` und lokaler HEAD
zeigen am2026-10-18 um05:00UTC beide
`f7ec75b39ca171ee98922ca128f7c34b68565690`.
Seit554e0ed ergänzen Startup-Benchmark und Berichte CPU-Zähler sowie Cache-Flush-
Diagnose; Produktionsrenderer und öffentliche APIs bleiben unverändert.
R01 bleibt offen. f7ec75b ergänzt anschließend die R02-Geometrie und echte
Ausgabetestquellen; Header/Produktionsrenderer bleiben gegenüber246 gleich.
In diesem Übergabeschritt wurden keine Frameworktests erneut ausgeführt.

**Aktueller NexaCloud-App-Nachweis (separate Zuständigkeit):** Quick Actions
haben jetzt erklärende Untertitel, größere Icons und echte Button-Semantik;
der Verbindungsschild ist64px groß. Der aktuelle V10-Slice besteht Windows
Release68/68. Windows Debug-ASan bleibt66/68 (Picker/Overview-Timeout), Linux
ASan/UBSan/default-LSan44/46 (Summary/Journal contrast-0 über15s).
Die drei getrennten Dichte-Gruppen bestehen auf allen drei Konfigurationen:
unveränderte27 Fälle/972 Vollbildrender,60s-Grenze je Prozess. Die ursprünglichen
Fehlläufe bleiben erhalten. Eine einmalige isolierte Summary-Diagnose bestand
32 Checkpoints mit Originalfristen; sie ersetzt keine vollständige CTest-Abnahme.
Die offenen Laufzeitbefunde sind **NexaCloud-Aufgaben**, keine neue belegte
Frameworkanforderung. Alle22 Softwarebilder wurden angesehen;
die vollständige1:1-/physische Abnahme bleibt offen. Belege:
[Windows68](D:/NexaCloud/artifacts/quick-actions-v10-win-junit.xml),
[Linux mit offenen Fehlern](D:/NexaCloud/artifacts/quick-actions-v10-linux-junit.xml),
[Windows-ASan mit Timeouts](D:/NexaCloud/artifacts/quick-actions-v10-asan-junit.xml),
[vollständige Dichte-Fallunion](D:/NexaCloud/build/review-quick-actions/v10/partition-execution.json),
[Checkpoint-Diagnose](D:/NexaCloud/build/review-quick-actions-diagnostic/linux-checkpoint-v10/analysis.json),
[Anwendungsstatus](D:/NexaCloud/docs/STATUS.md).

- [x] **P0 geliefert:** Remote-main wurde um01:48:07UTC als
  `425fb036dc3d915fbae1dcb21449f015b7f21d10` festgestellt. Header, die drei
  internen Raster-Aufrufe, Metal-Clipdiff und der verlinkte Dichtebericht wurden
  aus diesem Commit gelesen. `nx_context_set_text_raster_scale` und Getter
  schließen die ursprüngliche API-Lücke. Die berichteten Upstream-Tests wurden
  hier nicht unabhängig wiederholt; physische Abnahmen bleiben offen.
- [x] **NexaCloud-Integration einschließlich P0 geprüft:** getesteter Anwendungs-Pin
  ist jetzt `425fb036dc3d915fbae1dcb21449f015b7f21d10`.
  Labels/Actions/Buttons und Breadcrumbs verwenden skalierte Masken bei logischer
  Geometrie; Cache enthält exakte Dichte und feste Speichergrenzen.
  Die Context-Vorgabe erreicht jetzt auch tatsächliche normale/ausgewählte
  Verbindungs-, Datei- und Download-Picker-Eingabefelder bei logischen14ppem.
  Windows Release65/65, Windows ASan65/65 und Linux ASan/UBSan/LSan43/43
  bestanden, jetzt einschließlich größerer deutscher Navigation mit echten
  Umlauten und26px Icons. Zusätzlich22 aktuelle Software-Gesamt-/Komponentenbilder
  sowie die bisherigen24 Software-Feldausschnitte bei1/1,25/1,5/2× geprüft;
  isolierte Gegenprobe erkennt absichtlich bei1× gerasterten Auswahltext.
  Keine physische Monitor-/IME- oder vollständige Design-A-Abnahme daraus
  ableiten. Pin-Adoption bleibt **NexaCloud** vorbehalten.
  Belege: [aktueller Status](D:/NexaCloud/docs/STATUS.md),
  [Windows65](D:/NexaCloud/artifacts/navigation-v3-win-junit.xml),
  [Windows-ASan65](D:/NexaCloud/artifacts/navigation-v3-asan-junit.xml),
  [Linux43](D:/NexaCloud/artifacts/navigation-v3-linux-junit.xml),
  [Editor-Gegenprobe](D:/NexaCloud/build/review-widget-density-mutants/report.json),
  [Navigations-Gegenprobe](D:/NexaCloud/build/review-navigation-mutants/report.json).
- [x] **Neuer Upstream-Stand gesichtet:** Remote-main um02:30:43 und02:42:49UTC ist
  `55e8f1b054407a22fe8a27de988efc9b052be6b8`. Der AT-SPI-Fokusfix10cd3fb
  und der Orca-Bericht sind quellengeprüft, noch nicht von NexaCloud übernommen
  oder als eigene native Orca-Abnahme wiederholt. Zwischen425 und55 gibt es
  keinen eingecheckten D3D12-Rendererfix. Den vorhandenen P2-Teilnachweis unten
  erhalten; R01 bleibt nächster Framework-Auftrag. Parallele lokale Renderer-
  und Shaderänderungen erhalten und hier nicht ungeprüft als geliefert werten.
- [ ] **R01 — ersten D3D12-Frame untersuchen:** Befund und Abnahme unten.
  **Teil geliefert in998a12c** (Remote03:17:15UTC): acht eingebettete DXBC-
  Shader ersetzen Laufzeitkompilierung; Startdiagnostik und Pipeline-Rollback-
  Tests sind vorhanden. Diesen Teil nicht doppelt implementieren. PSO-Erzeugung
  bleibt synchron/lazy. Der gesichtete lokale, noch untracked Startupbericht
  lässt die Gesamtstartabnahme ausdrücklich offen: finales Hardwarepaar
  Prozess→READY-Median912,770→1257,501ms, WARP748,621→753,905ms. Kleinere
  erste Renderkosten sind kein Gesamtstartgewinn. Nächster Schritt bleibt
  R01-Untersuchung/Gesamtstartabnahme und nachvollziehbare Abschlussübergabe,
  dann R02. Quellen-/Berichtsprüfung durch NexaCloud, keine unabhängige
  Wiederholung dieser Frameworktests oder Pin-Adoption:
  [gesicherte Analyse](D:/NexaCloud/build/review-navigation/v3/upstream-inspected/review.json).
- [x] **R02-Quellcode — Übertragungsicon mit zwei Richtungen:** inf7ec75b
  vorhanden; API unverändert. Untenstehender ursprünglicher Befund bleibt für
  den noch getesteten NexaCloud-Pin425 gültig, nicht als neue Implementierungslücke.
- [x] **R02-Prüfung/Übergabe:** Quellstandf7ec75b, tatsächliche Software-/Hardware-/
  WARP-Ergebnisse, Befehle, Bilder und Grenzen sind im
  [R02-Bericht](docs/quality/transfer-icon-report.md),
  [lokalen Nachweis](docs/quality/transfer-icon-local.json) und
  [CI-Nachweis](docs/quality/transfer-icon-ci.json) verlinkt. NexaCloud adoptiert separat.
- [ ] **P2 — physische Monitor-/IME-/Assistive- und Gesamtbedienungsprüfungen**
  nach vorhandener Hardware fortführen; simulierte DPI-/IME-Ereignisse ersetzen
  keine menschliche oder physische Abnahme.
- [x] **P2-Teilnachweis — Windows-Clipboard-Fixture:** Quellstand
  `dc64630b46147a6a880e1f9da4d08cc3f9142b80` prüft echte Unicode-/CRLF-/Puffer-
  Übertragung nun lokal ohne Skip: jeweils3/3 static Debug, shared Debug und
  tatsächliches MSVC-ASan RelWithDebInfo. Nach Create-only-Fehler183 wird die
  unbenannte vorhandene Station geöffnet, nur nach Prüfung getrennt/nicht
  sichtbar und bei leerer Zwischenablage verwendet. Keine interaktive Fallback-
  Zwischenablage. Aktuelle Station und eigene belegte Sentinel-Daten werden
  nativ geschützt; zwei Safety-Gegenbeispiele scheitern1, Reuse-Kontrolle
  reproduziert77. Station/Desktop werden erfolgreich restauriert und eigene
  Handles geschlossen. Unverändertes15s-Limit; keine Produktions-/API-Änderung.
  Alle sieben regulären Jobs in
  [Run39101951803](https://github.com/Lulus792/NexaUI/actions/runs/39101951803)
  grün: Windows je113/113 einschließlich aller drei Clipboard-Fälle, macOS
  je94/94, Ubuntu/Sanitizer je108 bestanden+7 Wayland-Skips. Optionale
  Windows-ASan/Fuzz-CI-Jobs übersprungen; lokales ASan ist separat belegt.
  [Bericht/Befehle](docs/quality/clipboard-isolation-report.md),
  [lokaler Nachweis](docs/quality/clipboard-isolation-local.json),
  [CI-Nachweis](docs/quality/clipboard-isolation-ci.json). Der frühere
  unspezifische af5c297-Full-Suite-Fehler wird dadurch nicht rückwirkend erklärt.
  P2-Human-/Monitor-/IME-/Assistive- und vollständige App-Abnahme sowie R01
  bleiben offen. NexaCloud-Quellen/Pin und E: unverändert.31 lokale plus7 CI-
  Rohhashes, acht Quelltexte und fünf sichere Bereinigungspfade geprüft.
  Nachweise veröffentlicht in
  `5e47e35104797aa3485ef44b22aecdf68e14adac`; lokaler HEAD und Remote-main
  per `git ls-remote origin refs/heads/main` abgeglichen. Reiner Berichtscommit,
  die erfolgreiche CI gehört zum unveränderten Quellstanddc64630.

### Framework-Prüfzusatz — 2026-10-18

**R01-Fortsetzung: direkte Flush-Grenzen.** Der nächste eigene Helfer auf
Quellbasis1ff63d6/f7ec75b misst nun acht feste Hardware/WARP-Prozesse mit
privatem ETW und temporärer Import-Instrumentierung nur im eigenen Prozess.
Der erste Device-Aufruf2491,052ms enthält28 erfolgreiche FlushFileBuffers-
Aufrufe mit zusammen1867,716ms; je Cache12 WAL-, einen Journal- und einen
Cachedatei-Flush. Vier weitere Flushes kosten205,530ms erst nachREADY und
zählen nicht zum Startpfad. Eltern-Prozess→READY2851,817ms enthält alle
Vorbereitung. Alleacht Aufgaben präsentieren/bedienen das eigene HWND und
beenden fünf Normalframes.1329 Erstframe-Kommandos; keine Gleichsetzung mit
den früheren1326/496-Kommandos-Szenen.

Die separate feste Datei-Kontrolle auf zwei neuen1KiB-Dateien misst C:16,909–
31,283ms gegenüber D:0,729–0,916ms. Die ganze Dateiprobe ist kein gleichwertiger
Shadercache-Workload. Zeitliche API-/Cache-Korrelation ist jetzt belegt, die
Kernel-/Storage-/Filterursache nicht. Alle Slots sind restauriert, Rückgaben und
Fehler6-Gegenprobe geprüft; ETW-API-/Verlustzähler0. Fehlerhafte erste Guard-/
Auswerteannahmen und alle langsamen/ersten Resultate bleiben erhalten; keine
Prozesswiederholung zur Auswahl günstiger Werte. Zwei eigene Kontroll-Dateien
nach vollständigem Sollbytevergleich gelöscht; kein Cacheeintrag entfernt.

[Flush-Bericht](docs/quality/d3d12-flush-timing-report.md),
[acht Prozess-/acht Dateiproben, Rohhashes und Helfer](docs/quality/d3d12-flush-timing-local.json).
71 Rohhashes und acht eingebettete Quelltexte geprüft. Produktionscode/API,
NexaCloud-Quellen/Pin, E: sowie OS-/Cache-/Sicherheits-Einstellungen unverändert.
Keine neue CI-Ausführung oder Gesamtstartverbesserung behauptet. R01 bleibt
offen, ebenso381/838ms und4GiB. Der aktuelle unelevierte Token enthält kein
SeSystemProfilePrivilege; direkte Kernel-/Disk-/Filteraufzeichnung wurde nicht
ausgeführt. Weitere R01-Ansätze müssen diesen fehlenden Nachweis berücksichtigen;
verfügbare P2-Arbeit kann ohne fingierte physische Abnahme fortgeführt werden.
Bericht und Rohbeleg-JSON sind in
`0103256ff763b726e3fe1efa37ecc5e07c3c81f8` veröffentlicht; lokaler HEAD und
Remote-main stimmen per `git ls-remote origin refs/heads/main` überein.

Quellstandf7ec75b ist unverändert; Berichtscommit
`1ff63d6b000f65b5b29a0105e4e97e2637cd8c46` ist auf Remote-main veröffentlicht
und mit `git ls-remote origin refs/heads/main` abgeglichen. Das Repository ist
laut GitHub-API öffentlich. Der reine Berichtscommit startet keine zweite CI;
die untenstehende grüne Quellprüfung gehört exakt zuf7ec75b.

**R01 bleibt offen.** Vier neue feste Hardware/WARP-Prozesse mit privatem
In-Process-ETW erfassen den Shadercache-Provider ohne globale/kernelweite
Session oder OS-/Cache-Einstellungsänderung. Im ersten langsamen Fall liegen
zwei erfolgreiche Cache-Erzeugungsintervalle von1114,023+1099,083ms innerhalb
des2705,315ms-Device-Aufrufs. Alle eigenen Cache-Ereignisse haben die richtige
Prozess-ID; Start/Enable/Disable/Stop und Verlustzähler sind0. Das ist eine neue
zeitliche Eingrenzung, keine belegte Kernel-/Storage-/Filterursache und keine
nachträgliche Erklärung der381/838ms oder4GiB. Der erste langsame Fall bleibt
erhalten. Belege und reproduzierbare Helfer:
[privater ETW-Bericht](docs/quality/d3d12-private-cache-trace-report.md),
[vollständiger Nachweis](docs/quality/d3d12-private-cache-trace-local.json).
Die Messungen verwenden den aufgezeichneten Vor-R02-Core2460116 mit
Diagnostik0bbe833/Renderer998a12c und1326 Erstframe-Kommandos; R02 ergänzt drei
Linien je Transfer-Icon. Künftige Laufzeitpaare benötigen denselben Core und
dieselbe Szene auf beiden Seiten sowie die vollständige Prozess→READY-Grenze.

**R02 automatisiert geprüft, Quellcommitf7ec75b39ca171ee98922ca128f7c34b68565690.**
64 Fälle bei24/26 logischen Einheiten, vier Themes,1/1,25/1,5/2× und100/55%
Alpha prüfen beide Pfeile, Clip und Unterschied zu Upload/Download. D3D12
Hardware und WARP vergleichen jeweils64 Frames in allen RGBA-Kanälen exakt.
Die echte alte Quelle und zwei unabhängig gebaute Defekte (Upload-Alias,
fehlende Clips) scheitern an den vorgesehenen Assertions.64 vollständige
Upload-/Download-RGBA-Regionen bei24 Einheiten bleiben vor/nach bytegleich.
Beide Dokumentationsbilder wurden angesehen, ohne Pixelvergrößerung.

Lokal: Windows static Debug110 bestanden+1 Clipboard-Skip; shared Debug5/5;
echtes MSVC-ASan RelWithDebInfo5/5; Alpine-Dev Clang22 ASan/UBSan/LSan4/4
einschließlich Vulkan/X11 unter Xvfb/lavapipe. Die sieben regulären Jobs in
[Run39098614917](https://github.com/Lulus792/NexaUI/actions/runs/39098614917)
bestehen: Windows je111/111, macOS je94/94, Linux/Sanitizer je108 bestanden+7
Wayland-Skips. Optionale Windows-ASan-/Fuzz-CI-Jobs wurden übersprungen.
Ausgeführte Befehle, Logs/Hashes und Grenzen stehen im oben verlinkten R02-Bericht.
Öffentliche API und Produktionsrenderer bleiben unverändert. Keine NexaCloud-
Quellen oder Pin-Adoption, keine E:-Änderung; physische DPI-/IME-/Assistive-
und vollständige1:1-App-Abnahme bleiben offen. Nächste Framework-Arbeit: R01.

### R01: konkrete Framework-Untersuchung — langsame erste Bitmap-Pipeline

**Beobachtung, keine pauschale Ursachenzuschreibung:** Der echte native
NexaCloud-Lauf (Pin70e840c, Windows D3D12-Hardware,1280×720,1×) bestand32
Transfer-/Bedienungscheckpoints mit vollständigem1.048.613-Byte-Inhalt je
Richtung. Dennoch dauerte sein erster Renderer-Aufruf **838,023ms**
(Gesamtframe843,297ms, Frame1, Phase0, Ansicht3/Einstellungen, noch kein
Control). Dessen Ursache ist mangels API-Spans in diesem Lauf unbewiesen.

Genau ein zusätzlicher instrumentierter Lauf bestand ebenfalls32 Checkpoints.
Dort dauerte der erste Renderer-Aufruf446,203ms. Ein zeitlich darin liegender
`ID3D12Device_CreateGraphicsPipelineState`-Aufruf für die Bitmap-Pipeline
kostete **328,607ms**, HRESULT0, Frame1/Phase0/Control0. Quellstelle im
unveränderten Pin: `renderers/d3d12/renderer.c:565–566`, Funktion
`nx_d3d12_ensure_bitmap_pipeline`, später im Renderpfad aufgerufen.
Zwischen70 und geprüftem425 hat diese Rendererdatei keinen Diff.
Dieser Beleg erklärt den instrumentierten Aufruf; er beweist rückwirkend
weder die Ursache der838ms noch des früheren381ms-Ausreißers.

**Auftrag:** Kosten der ersten Pipeline-/Shader-Vorbereitung untersuchen und
bei belegbarer Ursache eine robuste Verbesserung samt Regression liefern.
Vorbereitung, Wiederverwendung oder asynchrone Arbeit nach Framework-Vertrag
wählen; benötigte Device-/Thread-Ownership und Fehlerbehandlung dokumentieren.
Keine feste Ursache allein aus dem Zeitanteil ableiten.

**Abnahmekriterien:**

1. Prozessstart bis zum ersten tatsächlich dargestellten/bedienbaren READY-Frame
   vollständig messen, einschließlich Renderer-Erzeugung und Vorbereitung.
   Kosten lediglich vor den bisherigen Timer zu verschieben erfüllt den Auftrag
   nicht. Ersten Lauf und alle Negativbelege erhalten; nicht bis zu günstigen
   Zahlen wiederholen. Hardware/WARP getrennt benennen.
2. Unveränderte strenge Pixel-/Clip-/Alpha-/Textdichte-Regressionsprüfungen und
   passende D3D12-Hardware-/WARP-Tests ausführen; sichtbare Ausgabe beibehalten.
3. Fehler bei Shader/PSO-Erzeugung, Teilaufbau, Wiederholung und Device-Loss
   prüfen; kein Use-after-free, unkontrollierter Hintergrundthread oder Leak.
4. Speichergrenzen, Ressourcen-Lifetime, normale Framekosten und tatsächliche
   Start-/Interaktionslatenz vor/nach der Änderung nachvollziehbar berichten.
   Ältere4GiB-Bedienungsüberschreitungen und offene381/838ms-Ursachen getrennt
   stehen lassen, solange keine zugehörige Gegenprobe vorliegt.
5. Exakten geprüften Commit, Befehle, Rohbelege, Grenzen und nächste Zuständigkeit
   in dieser Übergabe verlinken. NexaCloud prüft eine spätere Adoption separat.

**Lokale Belege in NexaCloud (erhalten):**

- [Korrelierte Frames/API-Spanne](D:/NexaCloud/build/review-density-final/cold-renderer-analysis.json)
- [Ursprünglicher Lauf](D:/NexaCloud/build/review-ui-longrun/density.json)
  und [Framejournal](D:/NexaCloud/build/review-ui-outliers/density.json)
- [Instrumentierter Lauf](D:/NexaCloud/build/review-ui-longrun/density-waits.json),
  [Framejournal](D:/NexaCloud/build/review-ui-outliers/density-waits.json),
  [API-Spannen](D:/NexaCloud/build/review-ui-waits/density.json)
- [Original-Rohlog](D:/NexaCloud/artifacts/density-native.log),
  [Diagnose-Rohlog](D:/NexaCloud/artifacts/density-native-waits.log)
- [Anwendungsstatus](D:/NexaCloud/docs/STATUS.md)

Die Layoutangleichung (Navigation, deutsche Beschriftungen, Icons, Abstände),
Cacheintegration und getestete Pin-Übernahme bleiben NexaCloud-Aufgaben.
Kein Auftrag zum Flashen oder Schreiben von LaufwerkE:.

### R01-Teilstand — Shader-Arbeit geliefert, Gesamtstart offen — 2026-10-18

Bericht und beide JSON-Belege sind mit Dokumentationscommit `554e0ed`
auf öffentlichem `origin/main` veröffentlicht; Quell-/CI-Stand bleibt998a12c.
75 Rohbeleg-/CI-Hashes, alle58 Starts und die Dokumentationslinks sind geprüft.

Quellstand `998a12c15fe07ca1159b79309e6d8f12f7f3ad67` entfernt acht erste
HLSL-Kompilierungen durch bytegleiche eingebettete DXBC-Blobs (9.980 Byte readonly).
Keine neue Laufzeit-Cache-/Thread-/Datei-API. GPU-PSOs und deren Treiberkosten
bleiben lazy. [Bericht](docs/quality/d3d12-startup-report.md),
[alle lokalen Belege](docs/quality/d3d12-startup-local.json),
[exakte CI](docs/quality/d3d12-startup-ci.json).

Alle sieben Pflichtjobs in Run39092120287 bestehen: Windows je110/110,
macOS je93/93, Ubuntu/Sanitizer je107 bestanden+7 Wayland-Skips.
Lokal109 bestanden+1Clipboard-Skip, Shared6/6, instrumentiertes MSVC-ASan6/6.
Neue native Fehlerfälle prüfen Root-/PSO-/ungültigeShader-Erzeugung, Teilaufbau,
Retry/Idempotenz und tatsächlichen Device5-Remove mit Wiederherstellung.

**R01 bleibt offen.** Die vollständige Abschlussserie über zwei Programmdateien
zeigt Hardware-Startmedian912,770→1257,501ms und WARP748,621→753,905ms;
kein stabiler Gesamtstartgewinn. Der ergänzende Vergleich innerhalb derselben
EXE stützt den Nutzen der entfernten Compilerarbeit, ersetzt diesen Gegenbeleg
aber nicht. Alle58 Starts, erste Läufe, Normalframes und Rohbelege bleiben.
Die ursprünglichen381/838ms- und4GiB-Befunde werden nicht rückwirkend geschlossen.
Nächster Framework-Schritt: verbleibende Device-/Treiber-/Startstreuung gezielt
isolieren. NexaCloud prüft eine eventuelle Adoption/Pinänderung getrennt;
hier wurden weder NexaCloud-Quellen/Pin noch LaufwerkE: verändert.

### R01-Fortsetzung — Cache-Dateien und CPU-Zähler — 2026-10-18

Bericht und beide Belegdateien sind mit `2460116` auf öffentlichem main
veröffentlicht.99 Rohbeleg-/CI-/Quell-/Binärhashes und19 normalisierte
Quelltexte sowie Links und Nutzernamen-Redaktion wurden geprüft.

Diagnostikcommit `0bbe8338b8a99f3f61f789cb7b29cbc294c14f97` ist auf
öffentlichem main. Er ergänzt pro API-Spanne getrennte Hauptthread-/Prozess-
CPU-Zähler und Fehlerkennzeichnung; der Produktionsrenderer bleibt bytegleich
mit998a12c. [Folgebericht](docs/quality/d3d12-device-cache-report.md),
[42 zusätzliche native Starts und Quellen](docs/quality/d3d12-device-cache-local.json).

Die feste Ein-EXE-Adapter-Gegenprobe rechtfertigt keinen Device-Zeitgewinn;
explizites EnumAdapters(0) wurde nicht in den Renderer übernommen. Anschließend
belegen erfasste Handles/Dateinamen und NtFlushBuffersFile-/FlushFileBuffers-
Stapel synchrone Journal-Flushes unter LOCALAPPDATA/D3DSCache bei bytegleichen
EXEs an neuen Pfaden: Hardware2095/2194ms Device-Zeit, WARP1105ms; derselbe
WARP-Pfad beim zweiten Start17,737ms. Das sind lokale intrusive Diagnosefälle,
keine Gesamtstartverbesserung. C: liegt hier auf HDD, D: auf SSD; der konkrete
Kernel-/Storage-/Filteranteil am langen Flush ist noch nicht bewiesen.

Alle acht eigentlichen CPU-Metadaten-Prüffälle bestehen: Static/Shared jeweils
Hardware/WARP, historischer Laufzeitcompiler auf beiden Adaptern und zwei
unabhängige Counter-Ausfälle. Echte Present-/DWM-/Owned-HWND-Bedienungsgrenze
bleibt enthalten; Counter-Ausfall gibt Fehler5/-1 statt vermeintlicher0 CPU.
Der zugehörige native CI-Run39095248146 besteht mit allen sieben Pflichtjobs:
Windows je110/110, macOS je93/93, Ubuntu/Sanitizer je107+7Wayland-Skips.
[Exakte CI-Belege](docs/quality/d3d12-device-cache-ci.json).

R01-Gesamtstartabnahme, frühere381/838ms und4GiB bleiben offen. Nächster
Untersuchungsschritt ist die Storage-/Filterkorrelation dieses Cache-Flushs
unter Erhalt aller Erstläufe. Keine Cache-Löschung/-Deaktivierung/-Verlagerung,
keine OS-/Sicherheitseinstellung, kein NexaCloud-Pin und keine E:-Schreibaktion.

### R02: belegter Iconfehler — NX_ICON_TRANSFER zeichnet nur Upload

NexaCloud-Quellprüfung am2026-10-18,02:45UTC, getestetem Pin425fb036:
`src/nexaui.c:2528` behandelt `NX_ICON_UPLOAD`, `NX_ICON_DOWNLOAD` und
`NX_ICON_TRANSFER` gemeinsam. Nur DOWNLOAD unterscheidet y0/y1/wing;
TRANSFER erzeugt daher exakt dieselben Linien wie UPLOAD. Der eingecheckte
Remote998a12c verändert diese Datei ebenfalls nicht. Parallele lokale Arbeit vor einem
Fix erneut prüfen, nicht überschreiben.

Die verbindliche Referenz zeigt bei **Übertragungen** zwei gegenläufige
vertikale Pfeile. **Auftrag:** die vorhandene TRANSFER-Geometrie unterscheidbar
und passend gestalten, ohne UPLOAD/DOWNLOAD oder die öffentliche API zu ändern.
Regression: identische Bounds/Farbe/Strichstärke müssen Transfer von Upload und
Download unterscheiden; beide Pfeilrichtungen, Clipping, Dichten1/1,25/1,5/2×,
Themes sowie Software/D3D12-Hardware/WARP anhand echter Ausgabe prüfen.
Keinen neuen Symbolnamen oder zusätzlichen API-Vertrag nur dafür einführen.
Geprüften Commit, Befehle und Grenzen hier ergänzen; NexaCloud übernimmt separat.

### Bereits gelieferte Bausteine — keine Doppelimplementierung

| Punkt | Öffentliche API im getesteten NexaCloud-Pin e698b22 | Aktueller Auftrag |
| --- | --- | --- |
| A01: lineare/radiale Verläufe, gerundete Flächen | `nx_surface_image_create` | vorhandene Nachweise zuordnen |
| A02: weiche Schatten/Glow | `nx_shadow_image_create`, `nx_paint_image` | Kosten, Cache und Ownership belegen |
| A03: Schutzschild/WLAN-Schutz | `NX_ICON_SHIELD`, `NX_ICON_SHIELD_CHECK`, `NX_ICON_WIFI_SHIELD` | Skalierungs-/Backendnachweise zuordnen |
| A04: mehrere Flächenreihen mit Verlauf | `nx_plot_multi` | Gap-/Interaktions-/Ressourcennachweise zuordnen |

Quellnachweis: `include/nexaui/nexaui.h` im getesteten NexaCloud-Pin
`e698b22fb3cc78df452fa933fb8d2cf95079d5e4`. Der bei P0 festgestellte NexaUI-HEAD
war33dcf12; die geprüfte neuere Lieferung steht im P0-Abschluss unten. Neuere
APIs und lokale parallele Änderungen sind
von einer späteren NexaCloud-Übernahme getrennt zu behandeln.

### Priorisierte Checkliste für den NexaUI-Chat

- [x] **P0 — HiDPI-Text bis in die Widgets durchreichen:** geliefert;
  Abschluss und ursprüngliche Anforderung stehen unten. Nicht erneut umsetzen.
- [x] **P1 — Abnahmen konsolidieren:** A01–A04 mit den vorhandenen Berichten
  `docs/quality/design-a-framework-report.md`,
  `docs/quality/d3d12-texel-identity-report.md` und
  `docs/quality/paint-cost-report.md` abgleichen. Pro Punkt Implementierung,
  tatsächlich ausgeführte Tests und noch fehlende Gesamtabnahme getrennt
  ausweisen. Historische D3D12-Fehlerbelege erhalten.
- [ ] **P2 — Echte Restlücken bearbeiten:** physische DPI-/Monitorwechsel,
  Bedienung mit reduzierten Effekten/hohem Kontrast und native Assistive-
  Prüfungen gezielt ausführen, soweit Gerät/Plattform vorhanden. Fehlende
  Ausführungen offen markieren. Einen dabei reproduzierten Frameworkfehler
  mit unverändert strenger Regression beheben; keine neue API-Lücke vermuten.
- [x] **P3 — Integrationsübergabe abschließen:** exakten geprüften Commit,
  Befehle/Ergebnisse, Ownership, Größen-/Speichergrenzen und Fallbacks in dieser
  Datei verlinken. Paints außerhalb des Frames aufbauen; Pixel bis zum Ende
  der Renderer-Nutzung halten. Die weiterhin anfallenden Plotmasken und den
  begrenzten Stackbedarf nennen. CPU-Benchmarks ersetzen keine Present- oder
  physische Bedienungsabnahme.

### P0: gelieferte Implementierung — HiDPI in Text-Widgets

**Abgeschlossen, 2026-10-18,03:38MESZ / 01:38UTC:** Die API-Implementierung ist
`af5c2978c4229295cda81551c54175fc8f954be9`; geprüfter finaler Quellstand mit
Metal-Clipkorrektur ist `749c7fad44672ea870e538b2a6a9131637dc439f`.
`nx_context_set_text_raster_scale` / `nx_context_get_text_raster_scale` sind
öffentlich. Standard1×, endliche0,125–8× zwischen Frames; normale/rich/ausgewählte
Editor-/IME-Pfade und ihre fontbasierten Widgets verwenden die Vorgabe.
Explizite `_scaled`-Aufrufe und Stempelkonstruktion bleiben unabhängig.
Logisches ppem, Umbruch, Carets, Auswahl, Hit-Tests und Semantik bleiben logisch.

[Vertrag, Aufruferinventar und Integrationsübergabe](docs/quality/context-text-density-report.md),
[lokale Befehle und Gegenproben](docs/quality/context-text-density-local.json),
[exakte native CI](docs/quality/context-text-density-ci.json): alle sieben
Pflichtjobs grün, Windows je108/108, macOS je93/93, Ubuntu/Sanitizer je107
bestandene plus7 Wayland-Skips. Der erste rote Metal-Lauf ist erhalten;
eine portable1,5×-Clipgegenprobe belegt die Ursache und den strengen Fix.
Lokale MSVC-ASan3/3 und Linux-ASan/UBSan/LSan3/3 bestehen. Der lokale Windows-
Gesamtlauf hatte107 bestandene und einen separaten Clipboardfehler; sein Retry
war ein Skip77. Ursache offen, keine behauptete lokale Gesamtabnahme108/108.
Beide Windows-CI-Clipboardfälle bestehen separat. Quellenfreigabe, neun Editor-
und elf Rich-OOM/Retryfälle sowie sichtbare Passwortmaskierung sind geprüft.
Native IMM-Vorbereitung wurde am echten HWND mit injiziertem Preedit getestet;
keine menschliche IME- oder physische Monitorabnahme daraus ableiten.

NexaCloud setzt die neue Vorgabe vor begin_frame anhand seiner Fensterdichte,
übernimmt Stamp-/Breadcrumb-Cacheschlüssel separat und prüft seine Pin-Adoption.
Hier wurden keine NexaCloud-Anwendungsquellen oder deren Pin geändert.
P2 (reale Monitor-/Assistive-/Gesamtbedienung) bleibt ausdrücklich offen.

### P2-Teilnachweis — Orca-Fokusübergang, 2026-10-18

`10cd3fb2de28674af7ef493cd0c1f249994efa12` behebt den reproduzierten fehlenden
AT-SPI-Fokushinweis für neu veröffentlichte fokussierte Controls, unter anderem
den ersten Schließen-Button eines Modals. Neue unabhängige native Regression
scheitert am alten Provider; static/shared/ASan+UBSan bestehen lokal je5/5.
Die normale gerenderte Framework-Beispielanwendung besteht neun tatsächliche
Orca-Fokus-/Ansagepunkte einschließlich Dateiseite, Modal und Escape-Rückkehr.
[Bericht und Grenzen](docs/quality/orca-focus-report.md),
[lokaler Beleg](docs/quality/orca-focus-local.json).
Alle sieben Pflichtjobs in Run39089162407 bestehen auf diesem Quellstand:
Windows je108/108, macOS je93/93, Ubuntu/Sanitizer je107 bestanden+7 Wayland-Skips;
[CI-Beleg](docs/quality/orca-focus-ci.json). Beide Windows-CI-Clipboardfälle bestehen
separat vom lokalen Skip. Orca selbst läuft nur in der lokalen Aufgabe.

Die gemessenen Ansagen benötigen in der privaten Software-Rendering-Sitzung
5,815–29,902 Sekunden; Registry-Warnungen über Orcas Antwortverhalten bleiben
offen. Keine menschliche Hör-/Bedienungsabnahme, kein physischer Monitorwechsel,
kein Narrator/VoiceOver- oder vollständiger Text-/Rollenvertrag daraus ableiten.
P2 bleibt offen. Der lokale Windows-Clipboard-Nachlauf ist Skip77 mit
Window-Station-Fehler183; Diagnose erweitert, früherer Fehler weiter ungeklärt.
NexaCloud-Quellen und Pin bleiben bei der separaten Anwendungsübernahme.

**Ursprünglicher quellgeprüfter Anforderungsbefund (Historie):**
Remote-main und lokaler HEAD wurden am 2026-10-18 um 00:59:17 UTC als
`33dcf12c53e1f609f40b5b0e43fe6f273ed77a3f` festgestellt. Der isoliert gelesene
Textstand `70e840c2dbe97f42dc6edda45bc9137a35289454` enthält die Dichte-APIs;
33dcf12 ergänzt separat Windows-UIA-Werte, keine automatische Textdichte.
Vor eigener Umsetzung aktuellen HEAD und parallele Änderungen erneut prüfen.

**Vorhanden:** `nx_draw_text_layout_scaled`, `nx_text_stamp_create_scaled`
und `nx_text_stamp_bounds`. `nx_label_stamp` und `nx_action.label_stamp`
verwenden die logischen Stamp-Bounds bereits korrekt. Keine zweite Version
dieser APIs bauen.

**Belegter Fehlbestand:** Es fehlt ein öffentlicher Weg, die Rasterdichte an
die internen Textzeichner bestehender Widgets weiterzugeben. Insbesondere
`nx_field_paint` zeichnet Auswahltext im Aufruf von
`nx_draw_text_layout_impl(..., selection_text, 1, 1)` weiterhin bei 1×.
Auch der normale `nx_draw_text_layout`- und Rich-Text-Pfad nutzt intern 1×.
Ein Context-/Default-Density-Vertrag ist im geprüften öffentlichen Header
nicht vorhanden. Fractional-ppem-Akzeptanz allein behebt diese Weitergabe nicht.
Quellstellen: `src/nexaui.c` um1952,2082,5002 sowie
`include/nexaui/nexaui.h` um1739–1784 im genannten Commit.

**Konkrete Auswirkung in NexaCloud:** Verbindungs-/Formulareingaben sowie
Dateiauswahl-Name und -Pfad verwenden `nx_text_field_widget`
(`D:/NexaCloud/client/src/ui_live.c`, unter anderem um565,2318,2382).
Diese editierbaren Controls können nicht durch statische Stamps ersetzt werden,
ohne Caret, Auswahl und IME zu verlieren. Größeres Layout-ppem als Ersatz würde
logische Maße, Umbruch und Carets verändern.

**Auftrag:** einen kompatiblen öffentlichen C17-Vertrag für Rasterdichte
entwerfen und in fontbasierten Widget-/Editorzeichenpfaden verwenden. Ob
Context-Einstellung oder explizite Widget-/Draw-Option entscheidet NexaUI;
keinen Signaturnamen als schon vorhandene API behandeln. Geltungsbereich,
Standard1×, zulässige Werte, Zeitpunkt eines Dichtewechsels, Ressourcen-Lifetime
und Fallback bei Speicherfehlern dokumentieren. Bestehende skalierten Raster-
Funktionen wiederverwenden. Betroffene interne Aufrufer inventarisieren,
einschließlich Label-Layout, Rich Text, Suche, numerischen Feldern und Plottext;
verbleibende Ausnahmen ausdrücklich nennen.

**Abnahme für P0:**

- Automatisierte Tests bei mindestens1×/1,25×/1,5×/2× sowie ein Wechsel
  1×→2×→1,25× im selben Kontext; physische Masken passend zur Dichte.
- Logische Layoutmaße, Umbruch, Hit-Tests, Caret-/Auswahlpositionen und
  semantischer Text bleiben bei reinem Dichtewechsel gleich. Editieren,
  Auswahlfarbe, Passwortmaskierung und IME-Komposition weiter prüfen.
- Standard1× und explizite vorhandene `_scaled`-Aufrufe bleiben kompatibel;
  eine Context-Vorgabe darf explizite Dichte nicht doppelt multiplizieren.
- NaN/Inf, ungültige Dichten, Allokationsfehler, Wiederholung nach Fehlern und
  Ressourcenfreigabe testen; keine während Renderer-Nutzung freigegebenen Pixel.
- Headless-Orakel und verfügbare native Backends ausführen; physische
  Monitorwechsel und Assistive-Tests nur nach tatsächlicher Durchführung
  abhaken. Relevante bestehende CTests umfassen `nexaui_text_density`,
  `nexaui_text_stamp`, `nexaui_glyph_cache`, `nexaui_d3d12_widgets` und
  `nexaui_d3d12_widgets_warp`; Plattformtests gemäß verfügbarer Umgebung ergänzen.
- Übergabe mit exaktem Commit, Befehlen, Ergebnissen und Grenzen hier verlinken.
  Die hier genannten Tests sind Anforderungen, keine behaupteten neuen Erfolge.

**NexaCloud übernimmt selbst:** density-bewusste Schlüssel und Grenzen im
gemeinsamen Textcache sowie im eigenen Breadcrumb-Cache, Verwendung der
skalierten Stamps für Labels/Actions und die separate getestete Pin-Adoption.
Das gehört nicht als Anwendungslogik in NexaUI. Der tatsächliche NexaCloud-Pin
bleibt `e698b22fb3cc78df452fa933fb8d2cf95079d5e4`.

**Vorliegende zusätzliche Übergabe nutzen:**
[design-a-acceptance.md](docs/quality/design-a-acceptance.md) beschreibt inzwischen
Fallback-/UIA-Prüfungen und verbleibende physische/Assistive-Aufgaben. Dieser
Bericht und seine lokale Receipt sind fremde Upstream-Nachweise; NexaCloud hat
deren Tests in diesem Dokumentationsschritt nicht erneut ausgeführt. P1/P2
anhand dieser Belege aktualisieren, erledigte Arbeit nicht wiederholen.

**Framework-Nachweis und Übergabe, 2026-10-18,03:00 MESZ / 01:00 UTC:**
Geprüfter Integrationskandidat ist
`33dcf12c53e1f609f40b5b0e43fe6f273ed77a3f`.
Die [konsolidierte A01–A04-Abnahme](docs/quality/design-a-acceptance.md) trennt
gelieferte APIs, tatsächliche Tests und offene Gesamtabnahme; alte D3D12-Fehler
bleiben erhalten. [Lokale Befehle/Hashes](docs/quality/design-a-acceptance-local.json)
und [exakte CI-Belege](docs/quality/design-a-acceptance-ci.json): Windows lokal
107/107, DLL gezielt5/5 plus finale Unit1/1, Linux ASan/UBSan/LSan5/5,
MSVC ASan RelWithDebInfo2/2. Alle sieben Pflichtjobs grün: Windows je107/107,
macOS je92/92, Ubuntu/Sanitizer je106 bestandene plus7 Wayland-Skips.

**P2 bleibt teilweise offen:** neue portable Fallback-Probe bei1/1,25/1,5/2x,
native Windows-UIA-Probe mit echten OS-Properties/Patterns und geposteten Tasten
am eigenen HWND ausgeführt. Sie reproduzierte den zuvor leeren Plotcursorwert;
ein schreibgeschützter IValueProvider behebt ihn. Schutz-/Fähigkeitswechsel und
alte Handles geben keine neuen Werte preis und akzeptieren keine Schreibaktion.
Eine isoliert absichtlich defekte Effektabschaltung wird strikt verworfen.
Die Probe enthält keine Schriftlabels und wird nicht präsentiert; keine reale
Screenreader-, physische Tastatur- oder gesamte App-Abnahme daraus ableiten.
OS-Inventar: eine1920x1080-Anzeige mit96DPI; kein heterogener Monitorwechsel
ausgeführt. Physische DPI/4K/Retina, sichtbare vollständige HC/Effekt-Bedienung,
Narrator/VoiceOver/Orca und App-Gesamtgestaltung bleiben explizit offen.

Ownership/Grenzen stehen im Bericht: Paints außerhalb Frames cachen, bis nach
Rendererverbrauch halten, bei Fehlschlag alten Cache/plain Theme behalten;
gefüllte Plots weiterhin mit Frame-Masken und16KiB begrenztem Stack.
CPU-Messungen enthalten kein Upload/Present. NexaClouds Pin wurde nicht verändert;
Regular/Semibold/Bold-Rollen sind nach aktueller App-Übergabe bereits umgesetzt.
NexaCloud übernimmt den Kandidaten separat geprüft und verantwortet Dichte,
Navigation, Komposition, echte Messwerte und Anwendungscaches.

**Zuständigkeit NexaCloud:** genaue Typografie, Abstände und Gesamtkomposition,
echte lokale Messwerte sowie Anwendungscaches und die geprüfte Pin-Übernahme.
Echte Regular-/Semibold-/Bold-Dateien können bereits über getrennte vorhandene
Font-Collections eingebunden werden; dafür ist keine fehlende Framework-API
belegt. Ein Beispiel-Dashboard ersetzt die NexaCloud-Anwendung nicht.

**Aktueller Integrationsstand, 2026-10-18,01:38MESZ / 23:38UTC:** NexaClouds
tatsächlicher Pin/Lock ist jetzt
`e698b22fb3cc78df452fa933fb8d2cf95079d5e4`. Eine isolierte e698b22-Kopie
bestand inzwischen Windows 60/60 plus optionalen Wait-Test 1/1, Linux
ASan/UBSan 39/39 sowie relevante NexaUI-Tests Windows 4/4 und Linux 2/2.
Der erste Linux-Lauf mit 37/39 und zwei Checkpoint-Fristfehlern bleibt erhalten;
39/39 ist eine getrennte Wiederholung mit unveränderten Binärdateien/Fristen.
Die Ursache ist nicht bewiesen. Neun App-Renders sind bytegleich zum bisherigen
Pin. Nach dieser Vorprüfung wurde der exakte Stand kanonisch übernommen:
Windows9/9, Linux ASan7/7 und der native Windows→Linux-TLS-Dateiablauf mit32
Checkpoints und vollständigen1,048,613Bytes je Richtung bestanden. Eine neue
lokale Performance-Messung oder vollständige Design-A-Abnahme ist das nicht.
Update2026-10-18,02:50MESZ / 00:50UTC: NexaClouds echte statische Fontrollen,
Worker-Bundles und gemeinsamer rollenbewusster Cache sind jetzt implementiert
(Windows61/61,Windows-ASan61/61,Linux-ASan39/39; falscheHero-Rolle wird vom
unveränderten Maskentest verworfen). Dafür fehlt keine NexaUI-API.
Der nächste Anwendungsschritt ist die separate geprüfte Dichte-API-Adoption
und weitere Navigation/Komposition. Die NexaUI-Checkliste umfasst jetzt auch
den konkret belegten P0-Fehlbestand in Widget-Textpfaden; die statischen
Fontrollen benötigen weiterhin keine neue Framework-API.
Belege im NexaCloud-Projekt:
`build/review-paint-adoption/compatibility-proof.json` und
`artifacts/paint-adoption-linux-quiet-proof.json`; Details in `docs/STATUS.md`.

## Bisherige Übergaben und ursprüngliche Anforderungen (Historie)

## Neuester Stand: Frameworklieferung vorhanden, Restabnahmen abgleichen

**2026-10-18,00:53MESZ / 2026-10-17,22:53:24UTC:** main ist nun
`e698b22fb3cc78df452fa933fb8d2cf95079d5e4`. Gegenüber5004083 ändert dieser
Commit nur ROADMAP und die CPU-/CI-Nachweise. Der Bericht und die neue CI-Receipt
liegen vor; der zuvor verlangte Nachweis-Follow-up darunter ist damit übergeben.
Die veröffentlichten Ergebnisse sind Upstream-Belege; NexaCloud hat die neue
Remote-CI nicht unabhängig nachgeprüft und noch keine Adoption ausgeführt.

**Als Nächstes im NexaUI-Chat:** verbleibende echte Abnahmen aus dem aktuellen
Bericht mit A01–A04 abgleichen und die Übergabe eindeutig abschließen. Erledigte
Implementierung/Nachweise markieren; physische DPI-/Assistive-/Plattformlücken
nur mit echten Ausführungen schließen. Keine erfundene neue API-Lücke, keine
Doppelimplementierung. Der nächste produktive Code-Schritt ist derzeit die
separate geprüfte Optimierungsadoption und weitere Gestaltung in NexaCloud.
Dessen reale Ratenanzeige verwendet weiterhin den getesteten2f-Pin. Der neue
kleine Legendenkontrastfehler wurde in der Anwendung mit tatsächlichen Pixel-
Kontrastprüfungen behoben; er erforderte keine NexaUI-Änderung.

## Historischer Folgeauftrag22:43UTC: Optimierungsnachweise übergeben

**2026-10-18,00:43MESZ / 2026-10-17,22:43UTC:** NexaCloud hat main
`50040831c5a700b19b4086df79260594575af6b2` geprüft. `18345c0` optimiert
Paintkonstruktion und gefüllte Plots; `5004083` ergänzt die direkte libm-Bindung
für Linux-Shared-Benchmarks. Quell-Diff und der gepaarte CPU-/Pixelbericht wurden
in NexaCloud gelesen. Diese neuen Quellen sind dort **noch nicht übernommen**;
der tatsächlich getestete Pin bleibt `2f338218f7a6d40d6856f6dcbd55592ff27f950e`.

**Nächster Arbeitspunkt für den hier arbeitenden NexaUI-Chat:** Den finalen
Nachweisstand nach dem Linkfix abgleichen und als eindeutige Integrationsübergabe
festhalten: exakter geprüfter Commit, vorhandene Pflichtjob-/Backend-Ergebnisse,
CPU-/Speichergrenzen sowie wirklich verbleibende Plattformlücken. Bereits
vorhandene Belege verwenden; offene/fehlgeschlagene Prüfungen ausdrücklich nennen.
NexaCloud hat die Remote-CI dieses neuen Commits nicht selbst verifiziert.
Keine A01–A04-API erneut implementieren und keine Pixelprüfung abschwächen.

NexaCloud integriert jetzt eigene echte Worker-Zähler, monotone Intervalle und
das bestehende `nx_plot_multi` mit separaten Gap-Segmenten, persistentem Cursor,
Scratchbudget, Einheiten und Line-Fallback. Das ist Anwendungsarbeit; dafür ist
bisher **keine weitere fehlende NexaUI-API belegt**. Die endgültige1:1-Komposition
und gesamte App-Reaktionszeit bleiben NexaCloud-Abnahmen. Frühere App-Stalls sind
kein Nachweis, dass Paintkonstruktion deren Ursache war. Quellen/Tests/Vertrag:
`D:/NexaCloud/docs/TRANSFER_RATES.md` und `D:/NexaCloud/docs/STATUS.md`.
Die älteren nächsten Schritte darunter sind zeitlich eingeordnete Historie.

## NexaCloud hat die geprüften APIs übernommen

**2026-10-18,00:19MESZ / 2026-10-17,22:19UTC:** NexaCloud verwendet jetzt
`2f338218f7a6d40d6856f6dcbd55592ff27f950e` als tatsächlichen Pin/Lock.
Vor Übernahme: isolierte Windows-App56/56 plus Diagnose1/1, Linux-App ASan34/34,
NexaUI Windows15/15 einschließlich Hardware/WARP und Linux-Sanitizer13/13.
Eine unveränderte Pixelprobe verwirft gezielt den alten D3D12-Renderer.
Nach Integration: NexaCloud Windows Release59/59, Windows ASan59/59,
Linux-Sanitizer36/36 und echte native TLS-Dateiabläufe bestanden.

NexaCloud nutzt die Paint-/Shadow-/Shield-APIs nun für reale interaktive Karten.
Die verbleibende genaue Typografie/Komposition und echte Raten-/AP-Messwerte sind
Anwendungsarbeit. **Für diesen Slice ist kein weiterer Framework-Fehlbestand
belegt.** APIs und bereits erledigte Abnahmen nicht nochmals implementieren.
Physische DPI-/Screenreader-/weitere Plattform- und Performanceabnahme bleiben
getrennte offene Nachweise; der gesamte1:1-App-Auftrag ist noch nicht abgenommen.

Der nächste NexaUI-Chat soll diesen aktuellen Übernahmestand beachten, bevor er
die historischen Aufgaben darunter aufgreift. Neuer Quell-/Testbeleg:
`D:/NexaCloud/build/review-design-adoption/final-proof.json` und
`D:/NexaCloud/docs/UI_SURFACES.md`. Hier wurden nur Übergabedokumente geändert,
keine NexaUI-Implementierung und keine Git-Aktion veröffentlicht.

## Aktueller nächster Schritt — Nachweise und Integrationsübergabe

**2026-10-17,21:47UTC:** geprüftes main ist jetzt
`2f338218f7a6d40d6856f6dcbd55592ff27f950e`. A01–A04 sind vorhanden;
`876b006` korrigiert die D3D12-Texelauswahl bei identischer Quell-/Zielgröße.
Die normalen Painttests verlangen weiterhin bytegenaue Ergebnisse und schließen
jetzt 1/1,25/1,5/2x sowie einen eigenen WARP-Test ein. Der neue Upstream-Bericht
meldet Windows static/shared jeweils104/104 und sieben erfolgreiche Pflichtjobs;
die frühere rote Abnahme darunter ist **historischer Fehlerbeleg**.

**Als Nächstes für den NexaUI-Chat:** die vier Anforderungen mit den aktuellen
API-, Ownership-, Ressourcen- und Plattformnachweisen abgleichen, verbleibende
Lücken konkret markieren und den geprüften Commit für NexaCloud zur Übernahme
übergeben. Keine zweite Implementierung derselben APIs und keine Lockerung der
Pixelprüfungen. Konstruktion der Paints außerhalb des Frames und pro-Frame-Kosten
gefüllter Plots ausdrücklich dokumentieren. Die 1:1-App-Komposition bleibt Aufgabe
von NexaCloud; dessen geprüfter Pin ist weiterhin e258f40.

Dieser Eintrag basiert auf exakten Quellen und versionierten Upstream-Berichten,
nicht auf einer hier erneut ausgeführten NexaUI-Matrix oder eigener Remote-CI-
Verifikation. Neuer Bericht: `docs/quality/d3d12-texel-identity-report.md`.
Unveränderter Quellenbeleg: `D:/NexaCloud/build/review-overview/upstream-latest`.
Die offenen Checkboxen betreffen die vollständigen Abnahmekriterien; sie bedeuten
nicht, dass die APIs erneut implementiert werden sollen.

## Update aus NexaCloud: Implementierung vorhanden, Abnahme als Nächstes

**2026-10-17,21:25UTC:** NexaCloud hat main
`4cc9d91f0822b6f7b6318d66caad4b875d62da2d` exakt geprüft. Die A01–A04-APIs
(`nx_surface_image_create`, `nx_shadow_image_create`, `nx_paint_image`, Shield-
Icons und `nx_plot_multi`) sind inzwischen vorhanden. **Nicht doppelt implementieren.**
Nächster Schritt ist die offene Abnahme und die Korrektur der gemeldeten
Windows-D3D12-Pixelabweichungen: upstream static/shared102/103;2x max3 in306Bytes,
separate1.5x-Diagnose max12 in928Bytes. Die bestehenden strengen Referenzen und
Fehlerbelege erhalten, keine bloße Toleranzerhöhung als Reparatur.

Die Checkboxen unten bleiben bis zu den genannten Ausführungsnachweisen offen.
Prüfe außerdem Paint-Ressourcen/Lifetime, hohe Konstruktionskosten und die
pro-Frame-Rasterkosten gefüllter Plots. NexaCloud behält vorerst seinen getesteten
Pin e258f40; Adoption erfolgt dort separat nach echten Builds/Tests. Dieser
Hinweis ist ein Quellen-/Berichtsaudit, keine von NexaCloud ausgeführte neue
NexaUI-Testmatrix. Rohbelege: `D:/NexaCloud/build/review-overview/upstream-final`,
Audit: `D:/NexaCloud/artifacts/overview-nexaui-final.log`.

Die unterstehenden ursprünglichen Fehlbestände sind Standb7651a3; die
Abnahmekriterien und ausgewählte Bildreferenz bleiben verbindlich.

**Status: OFFEN – als NÄCHSTES Umsetzungspaket vom Nutzer angefordert.**
Übergabe aus NexaCloud am 2026-10-17. Bereits laufende Arbeiten zuerst sicher
abschließen; danach diese vier wiederverwendbaren C17-Erweiterungen bearbeiten.
Dies ist ein konkreter Arbeitsauftrag, keine bereits implementierte Fähigkeit.

- [ ] A01: lineare/radiale Verläufe einschließlich gerundeter Flächen
- [ ] A02: weiche Schatten und Glow mit begrenzten Ressourcen
- [ ] A03: Shield-/Shield-Check-Icon und WLAN-Schutz-Komposition
- [ ] A04: Mehrserien-Flächendiagramm mit Verlaufsfüllung

Der Nutzer hat **Design A – lokale Verbindung** ausgewählt und verlangt, dass
NexaCloud am Ende **eins zu eins so aussieht**. Die ursprüngliche Wetterkarte
entfällt. Betrieb ausschließlich im lokalen WLAN, ohne notwendiges Internet.
Die Referenz enthält Beispieldaten; echte Telemetrie und Dateifunktionen gehören
weiterhin zu NexaCloud/NexaCore.

## 1. Farbverläufe für Flächen und gerundete Karten — hohe Priorität

**Befund:** Öffentliche Zeichenbefehle tragen eine einzelne Farbe.
`nx_draw_surface` unterstützt einfarbigen Hintergrund, Kontur und Radius.
Es fehlt ein öffentlicher linearer/radialer Verlauf einschließlich gerundeter
Alpha-Kanten. Rechteckiger Clip allein erzeugt keine gerundete Verlaufskarte.

**Bedarf in A:** dunkelblaue Hintergrund-/Kartenverläufe, Cyanakzente,
Verlaufsfüllung der Speicher- und Transferanzeigen.

**Auftrag:** backendunabhängigen C17-Paint-/Zeichenvertrag entwerfen und
implementieren. API-Namen sind Vorschläge, noch keine geforderte Signatur.
Koordinatenraum, Farbraum/Interpolation, Alpha, Stops, Degeneration, Rundung,
Clipping, Grenzwerte und Fehlerverhalten explizit dokumentieren.

**Abnahme:** Headless-Pixelreferenzen plus native D3D12/Vulkan/Metal-Parität
innerhalb ausdrücklich dokumentierter Toleranzen; transparente Ränder,
verschachtelte Clips, kleine/große Radien, Resize/DPI, ungültige Werte und
Allokationsfehler ohne beschädigten Frame. Vorhandene Befehle bleiben kompatibel.

## 2. Weiche Schatten und Glow — hohe Priorität

**Befund:** `NX_COLOR_SHADOW` und Shadow-Metriken existieren, liefern aber keine
öffentliche Soft-Shadow-/Blur-/Glow-Zeichenfunktion. Der Popup-Backdrop ist
lediglich eine flache Farbfüllung. Tokens nicht als fertigen Effekt ausweisen.

**Bedarf in A:** dezentes Cyanleuchten an Statussymbolen, Karten und Graphen,
weiche Tiefenwirkung ohne unleserlichen Text.

**Auftrag:** kontrollierten wiederverwendbaren Effekt für Formen/Masken anbieten.
Effekt-Ausdehnung, Radius/Offset, Clip-Verhalten und Ressourcen-Lifetime
definieren; Größen, temporären Speicher und Arbeit hart begrenzen. Für statische
Masken wiederverwenden statt pro Frame neu weichzuzeichnen.

**Abnahme:** tatsächliche weiche Alpha-Kanten und korrekte Effektgrenzen
(keine abgeschnittenen Halos), überlappende Formen, Resize/DPI, Cachefreigabe,
Fehler-/Retrypfade, Backendvergleich und gemessene Kosten. Kontrast-/Effekt-
Fallbacks müssen bedienbar bleiben. Kein pauschaler verpflichtender OS-Backdrop-Blur.

## 3. Schutzschild- und WLAN-Schutzsymbol — kleiner früher Teil

**Befund:** `NX_ICON_WIFI` und andere passende Symbole existieren bereits.
Ein Shield-/WiFi+Shield-Icon fehlt im öffentlichen Standard-Iconset.

**Bedarf in A:** WLAN mit kleinem Schutzschild oben rechts in der Verbindungskarte.

**Auftrag:** konsistente skalierbare Vektoricons für Shield und vorzugsweise
Shield-Check ergänzen; WiFi+Shield darf eine sauber spezifizierte Komposition
sein. Vorhandene Enumwerte nicht umnummerieren. Keine neue Iconfont oder
fremde GUI-/Vektorbibliothek als Abhängigkeit.

**Abnahme:** visuelle Größen-/DPI-Matrix, konsistente Strichstärken, Clipping,
Themes, ungültige Parameter und Rollback. Bedeutung über Namen/Zustand des
übergeordneten Controls vermitteln; Icon allein belegt keine TLS-Sicherheit.

## 4. Mehrserien-Flächendiagramm mit Verlauf — nach Paint-Grundlagen

**Befund:** `nx_plot_desc` enthält exakt eine `series`.
`nx_plot_paint` zeichnet einen Linienplot. Kein öffentlicher Mehrserien-/Area-
Fill-/Gradient-Vertrag. Die Beispielansicht zeichnet bereits zwei Reihen mit
Linien/Dreiecken; diese Komposition ist kein entsprechendes öffentliches Widget.

**Bedarf in A:** benannte Download-/Uploadreihen mit blauer/violetter Füllung,
gemeinsamen Achsen und nachvollziehbaren Zeit-/Einheitenlabels.

**Auftrag:** verallgemeinerbare Mehrserien-/Area-Erweiterung oder ein zusätzliches
C17-Widget auf der vorhandenen Dezimierung entwickeln. Keine NexaCloud-Datentypen,
Netzwerkaufrufe oder erfundene Messwerte in NexaUI aufnehmen. Glättung darf keine
nicht gemessenen Spitzen als reale Daten suggerieren.

**Abnahme:** zwei und mehr Reihen, Reihenfolge/Alpha/Verläufe, konstante und
fehlende Daten, Null-/Negativwerte, begrenzte große Historien, Clip/Resize/DPI,
Tastatur-/Pointer-Crosshair und semantische Namen/Einheiten. Speicher-, Arbeits-
und Dezimierungsbudgets sowie Ressourcen-Lifetime dokumentieren und testen.

## Bereits vorhanden / Zuständigkeiten

Karten, Navigation, Buttons, viele Icons, Speicher-/Transferfortschritt,
Text, Tabellen, Scrollbereiche und ein einfacher Plot existieren. Keine neue
Cloud-Dashboard-Monolith-API dafür bauen. Lokale WLAN-/TLS-/Authentifizierungs-,
Speicher- und Transferdaten werden im eigenständigen NexaCloud-Projekt geliefert.

Die vier Punkte sind **fehlende öffentliche Komfort-/Renderfunktionen**, keine
Behauptung, Design A sei ohne sie technisch unmöglich. NexaCloud könnte Verläufe/
Glow über eigene gecachte RGBA8/A8-Bitmaps, Shield über Geometrie und mehrere
Reihen über vorhandene Dezimierung/Zeichenbefehle darstellen. Bei Bitmap-Fallbacks
passende physische Auflösung vorhalten: aktuelle Bitmap-Skalierung ist
Nearest-Neighbor. Pixel müssen bis zum Ende aller Renderer-Nutzung leben.

## Geprüfter Stand und Abschluss

Quellenprüfung gegen **main b7651a3d5ca044abde25aa825b253d8e4642433b**,
2026-10-17; keine hier ausgeführten Tests neuer NexaUI-Implementierung.
NexaCloud verwendet weiterhin den getesteten Pin
`e258f4024b3919cb765f8d918311ca9b217e1fde`. Erweiterungen dort erst nach
eigenem Diff-/Build-/Test-Adoptionsschritt übernehmen.

Quellbelege in b7651a3:
- `include/nexaui/nexaui.h`: `nx_plot_desc` um Zeile657,
  `nx_icon`/`nx_surface_style` um1193,
  vollständiger `nx_command_type`/`nx_command` um1515,
  Draw-/Bitmapvertrag um1636.
- `src/nexaui.c`: WLAN-Icon um2565, `nx_draw_surface` um2595,
  flacher Popup-Backdrop um3311, `nx_plot_paint` um6427.

Vor der Umsetzung aktuellen Bestand erneut prüfen: parallel entstandene
Funktionen nicht doppelt bauen. Allgemeine API, C17-Code, Tests, Dokumentation,
native Backendnachweise und offene Plattformgrenzen pro Teilschritt festhalten.
Keine automatische Veröffentlichung oder NexaCloud-Pinänderung. Aktive fremde
Änderungen erhalten. Abgehakte Punkte brauchen konkrete APIs und ausgeführte
Nachweise; fehlende Plattformtests ausdrücklich offen lassen.


## Verbindliche Bildreferenz

![NexaCloud Design A](docs/images/nexacloud-offline-design-a-v1.png)

Unveränderte Referenz: **1586 × 992 Pixel**, SHA-256
`536577ea809a3aa0cba0cb36c41b7ad3dd8bc687d83bc8848d12660dacdb8eb3`.

Original im Anwendungsprojekt:
`D:/NexaCloud/assets/design/offline-connection-v1.png`.
Ausführlicher Offline-/Zustandsvertrag:
`D:/NexaCloud/docs/OFFLINE_UI_DESIGN.md`.

## Framework-Teilstand 2026-10-17

Quellcommit `c25ec7e0db46669b12d4ca3002a5ab7f0310bf09` ergänzt alle vier
öffentlichen Bausteine. APIs, ausgeführte Prüfungen und weiterhin offene
Abnahmen stehen in [design-a-framework-report](docs/quality/design-a-framework-report.md).
Die vier Gesamtabnahmen oben bleiben offen: insbesondere D3D12 lokal bei 1,5×
und in Windows-CI bei 2× (beide Jobs: 102/103 bestanden),
physische Plattform-/Assistive-Abnahme und die eigentliche NexaCloud-Adoption.
Der bisherige NexaCloud-Pin wurde erhalten. Den gesicherten D3D12-Gegenfall
und das dokumentierte Reparaturlimit vor weiteren Renderänderungen lesen.

### Verifizierter Sampling-Follow-up

`876b006e24ffbe7a3da926b48a68c6f885228167` behebt die isolierte 1:1-Texelwahl.
Die frühere lokale und CI-Abweichung ist in der geprüften Szene geschlossen:
Hardware/WARP bestehen jetzt 1×/1,25×/1,5×/2× bytegenau. Alle sieben required
CI-Jobs bestehen (Windows 104/104, macOS 90/90 pro Variante; Linux/Sanitizer
104 ausgeführte Erfolge plus je sieben Wayland-Skips). Details und historische
Gegenbelege: [Samplingbericht](docs/quality/d3d12-texel-identity-report.md).
Die offenen Gesamtabnahmen betreffen weiterhin physische Displays, Performance/
Assistive-Aufgaben und die eigentliche NexaCloud-Adoption; der Pin bleibt erhalten.

### Kosten- und Ownership-Follow-up — 2026-10-18

Geprüfter Framework-Quellstand: `50040831c5a700b19b4086df79260594575af6b2`
(Optimierung18345c0, Benchmark-Linkkorrektur5004083). Alle sieben required Jobs
in Run39075691088 bestanden: Windows static/shared je104/104, macOS je90/90;
Ubuntu static/shared und Sanitizer je104 ausgeführte Erfolge +7 Wayland-Skips.
Native D3D12 Hardware/WARP, Metal und X11/Vulkan-Paints bestehen. Die frühere
Ubuntu-shared-Linkabweichung ist mit ihrem negativen Log dokumentiert.

[Kosten-/Ownership-Bericht](docs/quality/paint-cost-report.md) und
[CI-Beleg](docs/quality/paint-cost-ci.json) sind veröffentlicht. Release auf dem
lokalen Xeon: 320×160-Verlauf2x Windows21,025→3,888ms, zwei Flächenreihen
640×280/2x8,506→2,404ms; Alpine15,537→4,084ms für denselben Plot. Alle342
Konstruktionspufferpaare und432 Plotframepaare sind vollständig bytegleich.
Leere/dünne Daten begründen keinen allgemeinen Geschwindigkeitsgewinn.

Großer640×360-Schatten2x kostet weiterhin warme50–63ms; außerhalb Framebau
in einem begrenzten Anwendungscache vorbereiten. Schlüssel: Größe/Dichte/Stil.
Fehler: vorherige Ressource behalten oder flache Themefläche, später retry.
Paintpixels leben bis Renderer-Verbrauch; Plotmasken bis nächstes begin_frame.
Zwei gefüllte Reihen allokieren weiterhin zwei Masken/Frame; neues Spannenraster
braucht16KiB Stack. Keine GPU-/Present-, Kaltstart- oder physische Abnahme aus
CPU-Zahlen ableiten. Gleiche Semantik/Interaktion mit hide_fills beibehalten.

Optionaler lokaler Layout-Fuzzer:10000 Inputs beendet, aber Exit1 durch56-Byte-
LSan-Meldung. Ein leeres Programm ohne NexaUI reproduziert dieselben libFuzzer-
Stacks auf Alpine; kein erfolgreicher Sanitizer-Fuzzlauf behauptet, nichts
unterdrückt. Die eigentlichen Paint/Plot/Vulkan-LSan-Tests sind grün.

Nächster Schritt in NexaCloud: geprüften Stand separat adoptieren, 1:1-Komposition
und reale lokale Daten/Legende ergänzen, physische DPI/Kontrast/Assistive-Aufgaben
prüfen. Der bestehende NexaCloud-Pin und dessen Dateien wurden hier nicht geändert.
Die vier Gesamtabnahmen bleiben bis zur vollständigen App-/Plattformabnahme offen.

### T15-Textqualität — geprüfter NexaUI-Zusatzstand 2026-10-18

Unabhängig von der bereits übernommenen Design-A-Komposition ergänzt
`b5946b40ade5eeca55970bd95ea1203d42f9b6f8` gebrochene Schriftgrößen und
dichtegerechte A8-Textstempel. Neue öffentliche APIs:
`nx_glyph_cache_get_fractional`, `nx_draw_text_layout_scaled`,
`nx_text_stamp_create_scaled`, `nx_text_stamp_bounds`.

Ein geliefertes Layout wird nicht neu umbrochen/geformt. Physisches ppem ist
Layout-ppem × Rasterdichte, Zielrechtecke bleiben logisch. Viewmaße sind physisch;
für manuelles Zeichnen den neuen logischen Bounds-Getter verwenden. Die normale
Stamp-/Label-/Action-Zeichenroutine berücksichtigt ihn bereits. Font-/Layout-
Quellen dürfen nach Konstruktion sterben; Stempel leben bis Renderer-Verbrauch.
Konstruktion begrenzt eigene lebende Anforderungen auf 64 MiB und setzt den
Basisallocator vor Rückgabe wieder ein. Fontdekodierung bleibt separat begrenzt.
Keine phasenabhängige AA, Hinting, neue Shapingauswertung oder Atlasfunktion.

Alle sieben Pflichtjobs in Run 39080145124 grün: Windows je 105/105, macOS je 91/91;
Ubuntu static/shared und Sanitizer je 105 ausgeführte Erfolge + sieben Wayland-
Skips. Lokal bestehen auch X11- und Wayland-NexaUI-Beispiele mit Sanitizern.
Sechs Dichten und Quelle-freigeben-, OOM-, Cachefehler/Retry- und Grenzenfälle
bestehen; echte Segoe-/Arial-Softwarebilder sind Windows/Linux-bytegleich.
Bericht: docs/quality/text-density-report.md; CI: docs/quality/text-density-ci.json.

Nur das NexaUI-Beispiel verwendet diese neuen Text-APIs bereits und liest dafür
jeweils die native Fensterdichte. Der separate NexaCloud-Pin und dessen Quellen
wurden hier nicht geändert. Eine spätere Adoption kann diesen Stand separat
prüfen; A01–A04 nicht nochmals implementieren. Physische Monitorwechsel,
Retina-/Screenreader-/Performance- und die vollständige 1:1-App-Abnahme bleiben
offen. Ein überholtes unisoliertes Probeprogramm (19.144 Bytes) wurde entfernt;
isolierte Programme, Quellen, rohe Vergleiche und Dokumentationsbilder bleiben.
