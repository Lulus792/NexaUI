# Projektarbeit

## AKTUELL: AT-SPI unabhängig abgenommen/gepusht; vollständige CI läuft. Neuer Text-Ahnenfehler belegt

Stand2026-10-24 (UTC23.Oktober). Nutzer autorisiert notwendige Reviewsubagenten
ohne erneute Anfrage. Neuer unabhängiger /root/atspi_multiselection_review:
keine actionable Befunde, alle15Quellen/Index/Patch und337Belege/17Originale
erneut geprüft. Beleg out/atspi-multiselection-review-v1/independent-review.json,
SHA493310d19cecf4ceab04c4ef8efe9aa6c89f0f8f94fdb35049781c79118397a2.
Exakt15Dateien als05e28bb16c1e60ac339cd9428ff2d3afbafc21f6 auf
codex/atspi-multiselection committet/gepusht, Worktree sauber. Vollständige
CI40030378443 läuft; siebenPflichtjobs/Logs/5ZIP/4JUnit nochkeinGesamtgate.
Auswerter/Kandidat/Publikation unterout/atspi-multiselection-ci-v1. Main12ce9c5
bisvollständigerAbnahme; normalerFF bleibtbereitsautorisiert.

Separater verwalteter Worktree appkit-edit-value auf12ce9c5, Branch
codex/appkit-edit-value: private AppKit ownedAXValue-Setter mitkopiertenUTF8bytes,
C-Leases/monotonerPublikation undgemeinsamem64Slot/8MiBBudget. NochkeinFeature-
Commit/Push/Review. Vertrag docs/quality/appkit-edit-value-contract.md.
Baseline40028406079 erkenntwirklichfehlendenSetter, unveränderterSDK.
ErsterpositiverRun40029376740:Build0,5bestehendeRegressionengrün, neuerTestrot
wegenfalscherErwartungcommitted73.5stattDraft73.5/committed42. Originalerhalten;
SDKpolicyunverändert. UnbenutzterProgrammmanifesteintrag ebenfallsHarnessfix.
ErweiterterRun40030257241:Release+staticASanUBSan jeOperations/Bounds/Worker/
Slots/Coregrün,5ASanregressionengrün; Strings/Stale nochFixturefehler wegen
passwordDescriptoraufnormalemModell. LegitimeNormal→Passwordmodell→Normal-
Folge korrigiert, Originaleerhalten. KeinpauschalesGrün ausdiesenRuns.

FokusRun40030488440: allefünfNSStringCalloutstufen×10Lebensdauer-/Publikations-
Übergänge mitfrischemRetry inRelease/ASangrün. Stale dagegen zeigtwirklichen
portablenSDKFehler: weitergeleiteterTextauftragcommittet"stale" nachhöherem
Reparent, unmittelbarerParent30unverändert. NativeOriginalZIP/Rohdiagnostik
unterout/appkit-text-value-native-v3 erhalten. UnabhängigeC17-Coregegenprobe
aufunveränderterSharedSDK mitidentischerEXE:unveränderteAhnen0,vierRollen-/
Kettenwechselje1undModellold→stale. out/text-value-ancestor-v1.
GezielteKorrekturkopiertvollständigegeordneteAhnen-ID/Rollen vorAllocator und
prüftbeimApply. src/nexaui.c+tests/test_text_value.c jetztzusätzlichlokal;
WindowsRelease/SharedASan undLinuxSharedRelease/staticASanUBSan laufen.
NochkeineBehebung/Gesamtfreigabe ausQuelländerungableiten; unabhängigerReview/
nativefinaleBelege/externerAXClientbleibenoffen. AT-SPIMulti unverändert und
dieserTextbefundseparat; keinneuerFeaturepushdieserQuellen.

NutzerMacaus:keinSSH/Upload/Probe. ManuellephysischePrüfungpausiert; gehostete
macOS-Läufeerlaubt. Root5f/AppPin/NexaCloud/Fremddatei/alteBelegeerhalten,
Fweiterhinunbenutzt. KeineanderenChats/globalenÄnderungen. Goalaktiv.

## AKTUELL: AT-SPI-Mengenimplementierung lokal grün, unabhängiger Review läuft

Stand2026-10-23. Main bleibt12ce9c5; dessen automatische CI40018755718 jetzt
ebenfalls exakt7/7 abgenommen:7Rohlogs/5eigeneZIPs/Mitglieder/4JUnit,
out/main-12ce9c5-ci/validated-ci.json. Alter Ancestor-Timeout bleibt unverändert.

AT-SPI im angehängten Worktree
C:/Users/angel/.codex/worktrees/atspi-multiselection/NexaUI,
codex/atspi-multiselection/Basis12ce9c5: exakt15eigeneDateien staged, keinCommit/
Push. KopiertevollständigeMengen, direkteKindindizes versusSelectedOrdinale,
atomareBulkaufträge, skalareC-Leases, strengealteODERneueMulti-Inkarnation,
Raw-Ahnen/Policy/Target/Membership/Context/Reconnect-Revalidierung; SingleLegacy
erhalten. 64Slots/8MiB inklusivein-flight, Bridge-/Windowoperationholds und
Systemstaging vorAppallocator. KeineöffentlicheHeaderänderung/Win-/Macquelle.

[Bericht](docs/quality/linux-multiselection-report.md),
[exakteBelege](docs/quality/linux-multiselection-local.json).
StaticRelease13/13 überzugeordneteFokusläufe, SharedRelease11/11 undstatic
ASanUBSan/Leakcheck13/13 ohneSkips/Befunde. Alle3Produktionsdateien seitinitialem
permanentemRelease hashgleich. PrivateXvfb/DBus/Registry undprivateWeston14-
Dateien gegenOriginalAPKs geprüft, keinWSLg-/Nutzerdesktop.
ExternerC17ClientohneNexaUILinkage:komplette67,40staleFälle item/bulk×pending/
forwarded×10Übergänge inklusivewiedergefundenerRegistry-App, echteModelle,
TableCustom/Headerausschluss,Policies/OOMretry,12Allocator-/Deallocatorfälle,
in-flight63OSButtonaktionen akzeptiert/64.abgewiesen/63echteKlicks undEvent-
Idempotenz. SeparateC-Komponente65533Member/65536Nodes:dreiPayloads2097176/
4194352/6291528Bytes, viertevorCoreallocator abgewiesen; keinexternerMax-IPC-Beleg.

IdentischefinaleSharedHost/Client mit tatsächlichgemappterDylib: positiv0,
alte12ceDLL1 amfehlendenMultiInterface, Leaseguardmutation1 mitModell0→1,
Slotmutation1 an64.OSAktion. SeparateBudgetmutation1 anpräziserByteassertion.
14ausgewählteC17Compilercommands,8Nativeprogramme/3SDKartefakte,2installierte
C17Consumer, Headercheckoutbytegleich,keineELF-nx-Exporteentfernt;2neueprivate
Linuxhelperweiterhinglobal. ATSPIOFF baut/läuftnativesOptionalfenster.4eigene
HostPID/Births terminal, keineexaktenFixtureprogramme live. Originale inklusive
anfänglicherHeader-/Link-/Waylandzähler-/Reconnect-Fixturefehler erhalten;
keineSDKUrsache ausdiesenTestablauffehlern behauptet, keineFriständerung.

Frozen out/atspi-multiselection-review-v1:337Belege erneutgehasht,
Patch afe5faeb7f2025611f9a98c08e21f512c60ec90328efc70a68cac86fa4113860,
Manifest ee21cacd8e64141251e1556e88a9e14ec4a9dea942e6620585826761a5abf145,
Evidence851122e0977ca369bda231dd94c8114f8285974c10fc2ac176838f77458c5ebb.
17ursprünglicheBaselinebelege unverändert. README benenntvollständigen
reinlesendenReviewumfang. Nutzer hat neuenAT-SPI-Reviewsubagenten ausdrücklich
autorisiert; /root/atspi_multiselection_review prüft reinlesend. Nutzer erklärt
zusätzlich: notwendigeReviewsubagenten künftig ohneerneuteRückfrage starten.
DanachBefunde
gezieltbearbeiten,genauenKandidatenreviewen undvolleSDK-CI; keinFeaturepush davor.
CI-Auswerter nurvorbereitet unterout/atspi-multiselection-ci-v1:Linux134/132,
Sanitizer2×134,Windows131/130,Mac107/106,12strikteNativeJUnitfälle/5ZIP/4JUnit.
NochkeinneuerCIrun. MainFF nachallenGatesweiterhinbereitsautorisiert.

NutzerMacausgeschaltet:keinSSH/Upload/Probe. ManuellePrüfungpausiert. Root5f,
AppPin/NexaCloud/Fremddatei/alteBelege erhalten, Fweiterhinunbenutzt. Keineanderen
Chats/globalenEinstellungen. Goalaktiv; Text/RangeValue undweitereSDK-/physische
Restarbeit bleibtgetrenntoffen. ÄltereAbschnittesinddatierteHistorie.

## AKTUELL: AppKit und Ancestor auf main12ce9c5 veröffentlicht; exakte volle CI7/7 abgenommen

Stand2026-10-23. Remote main jetzt12ce9c5b549201773bb19f0ff6888437be6982fe,
normalerFF vond9368b7 nachvollständigerunabhängigerReview-/Quell-/CI-Abnahme.
[CI-Bericht](docs/quality/appkit-multiselection-ci-report.md),
[Publikation](out/appkit-multiselection-publication-v3/main-publication.json).
KeinMergecommit/Forcepush.13DateienAppKit aufBasis58714d1 plusreviewterAncestorfix
enthalten, Featureworktreecodex/native-multiselection sauber. Rootbleibt5f7680f.

Run40016722980 attempt1 success: alle7Pflichtjobs erfolgreich, Windows131/130,
Mac107/106,Linux130/129static/shared ohneSkips. MacführtbeidepermanentenNative/
ExternalAXTests aus. Sanitizer120630572121 zweimals130/130ASanUBSan/Leakcheck/
Reverse samtMesaCleanup.7Rohlogs/5ZIP-/Mitgliedsdigests/4JUnit/13Commitquellen
geprüft; out/appkit-multiselection-ci-v3/validated-ci.json. OptionaleWindowsASan/
Fuzz regulärskipped, früherebegrenzteBelegeseparat. AutomatischeMainCI40018755718
ebenfalls success/attempt1: dieselben sieben Pflichtjobs, tatsächliche Logs,
fünf eigene ZIP-/Mitgliedsdigests und vier JUnit-Suiten exakt geprüft.
Beleg out/main-12ce9c5-ci/validated-ci.json und
docs/quality/main-12ce9c5-ci-local.json. Keine Umdeutung alter Ancestorläufe.

AppKitv3 Review /root/appkit_v2_review ohneactionableBefunde,73Belege/38+24ZIP-
Mitglieder/6Programme+Libraryhashes/LC_UUID/C17Commands bestätigt.13DateienPatch
6a7f4d7eca562171786f71c5f4f84fdb8a53b125445fdf2e07702824ca864cff;
V1/V2Originaleunverändert. Complete65+Offscreen+TableCustom+StaleAncestor/
Detach/Context/Multi→Single externpositiv,9nativeUntergruppen inklABA/OOM/
Reentry/Budgets/SingleLegacy positiv; Max65536extern undphysisch/VoiceOver offen.

AlterAncestorRun39859193050 bleibtmit3Versuchencancelled, keinvierterRetry und
keineFriständerung. AlleOriginaleerhalten. Neue12ce-CI prüftkompletteDescendant-
quelleohneUmdeutung.149MBFetchjetzt20s; separatebegrenzteDiagnostiken ebenfalls
schnell, historische35m45sUrsachenichtbelegt; keineAPT-/Mirroränderung.

AT-SPI getrenntimangehängtenWorktree
C:/Users/angel/.codex/worktrees/atspi-multiselection/NexaUI,
codex/atspi-multiselection/Basis12ce9c5. Uncommittierte native Implementierung
mit kopierten vollständigen Mengen, ausgewählten Ordinalen gegenüber direkten
Kindindizes, strengen Multi-Inkarnationen, C-Leases, atomaren Core-Aufträgen,
64 Slots/8 MiB einschließlich in-flight und verzögerter Bridge-/Window-Freigabe.
Permanente X11-/Session-/Wayland- und separate C-Budget-Regressionen registriert.
EchteprivateXvfb/Bus/Registry-C17-Gegenprobe gegen ursprüngliche Basis endet1 am
fehlendenMULTIPLESelectionInterface;17Belege/Programme/SDK/Compile-/Linkcommands
eingefroren, unabhängigerClientohneNexaUILinkage undkeineeigenenHost/Clientprozesse
mehrlive geprüft. out/atspi-multiselection-v1/verified-baseline.json.
[LinuxPlan](docs/quality/atspi-multiselection-implementation-design.md).
Begrenzte neue Release-Ausführungen bestehen: externer 67-Member-Client,
36 Stale-Übergänge, echte Allocator-/Deallocator-Reentry, 63 Buttonzustellungen
bei belegtem 64. In-flight-Slot sowie drei 65.533-Member-Payloads unter 8 MiB.
Private Weston-14-Dateien gegen erhaltene APKs geprüft; kein WSLg/Shared-Desktop.
Wayland-Test zählte ursprünglich nur den letzten Frame; Diagnostik belegt alle
63 Klicks im vorherigen Frame, korrigierter Gesamtzähler besteht. Originale
v3/v4 unverändert. Erweiterung auf Reconnect und vollständige Shared-/ASan-Matrix
läuft noch; keine unabhängige Linux-/Gesamtfreigabe, kein Linux-Commit/Push.
Neue Frage zur Autorisierung eines rein lesenden AT-SPI-Reviewers offen;
AppKit-Autorisierung nicht auf Linux ausdehnen.

NutzerMacbleibtausgeschaltet: keineSSH-/Upload-/Erreichbarkeitsprobe; manuelle
Bedienungsprüfungpausiert. AppPin/NexaCloud/Fremddateidocs/nexacloud.md undalle
Originaleerhalten, Fweiterhinunbenutzt. KeineanderenChats/globalenÄnderungen.
Goalaktiv; AT-SPI undweitereSDK-/physischeRestarbeitoffen.

## AKTUELL: AppKit mit permanenten externen Regressionen reviewt/gepusht; volle exakte CI läuft

Stand2026-10-23. Exakt13Dateien als12ce9c5b549201773bb19f0ff6888437be6982fe
auf codex/native-multiselection veröffentlicht, Worktree sauber, Basis58714d1.
[Bericht](docs/quality/appkit-multiselection-v3-report.md). V2Produktionsdateien
unverändert; SharedFixtureheader, unabhängigerC17AXclient/Host undCMake-Test
ergänzt.65kompletteChildren/Rows,OffscreenAdd/Remove,TableCustom,
StaleAncestor/Detach/Context/Multi→Single mit echtenModell-/Singlequittungen.
NEXAUI_TEST_MACOS_AX_VISIBLE standardOFF, nurisolierteMacCI schaltetON;
hiddenOptout77, keinPrompt/physischerInput/NutzerMaczugriff.

NeueDiagnostik40015313345 success undpermanenteCMakeRegression40015940397
SharedRelease/O3/NDEBUG+staticASanUBSan je2/2ohneSkips;38ZIP-Mitglieder,
6Programme/Libraryhashes/LC_UUID/C17/Compiler-/Links geprüft. Vollständiger
Verboseoutput enthält9nativeUntergruppen. UnabhängigerautorisierterReviewer
prüft13Frozen-/Working-/Indexdateien,73Belege,38+24ZIP-Mitglieder ohneBefund.
Patch6a7f4d7eca562171786f71c5f4f84fdb8a53b125445fdf2e07702824ca864cff;
Manifest6e12527af2f7590c76741dabba685671b4b6c6b28ad7ae2a55fd68329304d55d;
Evidencee0ccd6833f9a14fbc7713f910232dc97fc435f66a452273a04e8c5bd625e1c72.
V1/V2Originale erhalten. out/appkit-multiselection-review-v3/independent-review.json.

VolleSDKCI40016722980 neuam12ce9c5 läuft. Auswerter vorbereitet unter
out/appkit-multiselection-ci-v3/evaluate.py: Windows131/130,Mac107/106,
Linux130/129static/shared,Sanitizer2x130;7Pflichtjobs/5ZIP/4JUnit undexakteQuellen
erstnachwirklichemErfolg abnehmen. Mainweiterhind9368b7; generelleNutzerfreigabe
fürnormalenFF erstnachallenGatesohneBedenken gilt. KeinvierterAncestorRetry.

NeuebegrenzteTransferdiagnostik40016044176 und40016480369: neueRunner liefern
identischeUbuntu-Paketpräfixe schnell; APTdefault10.9MB/1.22s, Kontrolloptionen
ähnlich. Alte35m45sUrsache dadurchNICHTgeklärt, keineMirror-/APT-/Friständerung.
SeparatealteCI39859193050 bleibtcancelledmitletztemattempt3,Belegeerhalten.

AT-SPI-Arbeit getrennt: angehängterverwalteterWorktree
C:/Users/angel/.codex/worktrees/atspi-multiselection/NexaUI auf
codex/atspi-multiselection/Basis12ce9c5. ZweiuncommitteteTestquellen,
keineProduktionsänderung: unabhängigerC17libatspi/DBusclient plus67MemberHost.
Clang22.1.3Release/NDEBUG baut; echtePrivateXvfb/Bus/Registry-Gegenprobe endet1
präzise amfehlendenSelectionInterface fürMULTIPLE.17Belege/Originalquellen/
Programme/SDK/C17Commands eingefrorenunterout/atspi-multiselection-v1.
NochkeinepositiveLinuxMultiabnahme/CTestregistrierung. WestonfehltaufPATH,
keineInstallation. [Plan](docs/quality/atspi-multiselection-implementation-design.md).
Zentralelinux-/C-Skills undGNOMESelection-Verträge gelesen.
NutzerMacausgeschaltet/manuellePause gilt;Root5f/Fremddatei/AppPin unverändert.
Goalaktiv; AT-SPI,physisch/VoiceOver/IME/DPI undweitereSDKRestarbeitoffen.

## AKTUELL: Neuer unabhängiger AppKit-v2-Review ohne Befunde; Ancestor-CI dritter Timeout

Stand 2026-10-23. Nutzer autorisiert neuen reinlesenden Review-Subagenten.
Review `/root/appkit_v2_review` abgeschlossen: keine actionable Befunde am exakt
neun-Dateien-Frozenpaket; Patch7aacad3759b23fe0401b573d809eb42efce6359949e91d29ac93dce24b98e77e.
Neun Working-/Index-/Frozenquellen,1947ältereBelege,20Runtime-/16Externaldateien
und54/24ZIP-Mitglieder unabhängig hash-/längengleich, Compiler/LC_UUID geprüft.
P1/P2 korrigiert, LegacySingle erhalten. Ergebnis unter
out/appkit-multiselection-review-v2/independent-review.json. Kein Featurecommit/-push.

Neue externe Großmengen-/Stale-Ancestor-/Detach-/Context-/Demotionfälle getrennt
unter out/appkit-external-v2 vorbereitet. Validierungsbranch 7ffd152 startet
gehostetenRun40015313345; noch keine Ergebnisannahme. Frozen9-Dateien-Kandidat
unverändert; permanente externe Regression und volle exakteSDK-CI weiterhin offen.
Nutzer-Mac ausgeschaltet/keineSSH-/Upload-/Erreichbarkeitsprobe; manuellePause gilt.

AncestorRun39859193050 attempt3 ebenfalls cancelled, Sanitizer120598103480 mit
echter45minAnnotation. Paketfetch149MB/35m45s; beide128/128ASanUBSan-Suiten,
Leakcheck/Reverse undUpload erfolgreich, trotzdemkein7/7Gate. Sechs grüne
Ausführungen anhand kompletterSteps/Start-/Endzeit erhalten. Fünf relevanteZIPs
undvierJUnit geprüft; neues104165212ByteZIP separat als*.attempt3.zip gesichert,
Originalattempt2 unverändert. Beleg out/multiselection-ancestor-ci-v1/attempt3-artifacts-verified.json.
Drei automatische Versuche fürdieseUrsache erschöpft: kein unveränderterRetry,
keineFriständerung/Unterdrückung/NeuausführunggrünerJobs. Main weiterhind9368b7.
Root5f/Fremddatei/AppPin/alleOriginale erhalten; Goalaktiv, AT-SPI-Multi offen.

## AKTUELL: AppKit-v2 nativ und extern auf gehostetem Mac geprüft; neuer unabhängiger Review offen

Stand 2026-10-23. Nutzer-Mac bleibt ausgeschaltet: kein SSH, Upload,
Erreichbarkeitstest oder weitere Prüfung dort. Manuelle Bedienungsprüfung bleibt
pausiert. Gehostete CI-Prüfungen sind davon getrennt. F weiterhin unbenutzt.

[V2-Bericht](docs/quality/appkit-multiselection-v2-report.md): beide v1-Befunde
lokal korrigiert, exakt neun Dateien staged auf58714d1 im bestehenden
native-multiselection-Worktree. Monotone Publikationsrevision nach jedem NSArray-
Callback vor Snapshotzugriff, ursprüngliche Scratchzahl/Indexgrenze, LIMIT bei
Counterende; strenge Inkarnation bei alter ODER neuer Multi-Seite. Legacy
Single→Single-Reparent bleibt erhalten. Kein Featurecommit/-push/main-Update.
V2-Patch7aacad3759b23fe0401b573d809eb42efce6359949e91d29ac93dce24b98e77e;
Manifest e352839159333d27e9bd8a62e5ea8731593c0fa80696f22ef13946c08ec16002.

Gehosteter Run40007336393 success, macOS26.6.2 ARM64/AppleClang21:
SharedRelease/O3/NDEBUG undstaticASanUBSan je1/1, neun CHECK-verkettete
Untergruppen. Echte v1-ABA-Gegenprobe: identische Snapshotadresse nach zwei
Publikationen,146→296Nodes, Zielindex221, ASanREAD75Bytes hinter146ByteScratch,
Exit-6. Identische finale ReleaseEXE: v2DLL0, v1DLL1 mit lebenden alten
Owner/Membern und neuerSinglewahl1000→1001. V2retirement/Forwarded/Re-promotion
undLegacySingle grün.54Artefaktmitglieder/ZIP/Programmhashes/Mach-O-UUIDs,
C17Compiler-/Linkcommands gegenFrozenquelle geprüft. CTestkürzt Erfolgsoutput
auf1KiB; neun Untergruppen durch exakte CHECK-Kette+Exit0, roheABA/Demotion-
Diagnostik erhalten. Erstes Harness scheiterte vorSDKBuild am fehlenden expliziten
SDKsysroot; Original erhalten, nurRunner korrigiert, keineSDKUrsache behauptet.

Separater gehosteter Run40008528500 success: unabhängigerC17-AXUIElement-Client
ohneNexaUILinkage, tatsächlichesAXTrusttrue/keinPrompt. HiddenHierarchie nicht
erreichbar78; sichtbareFixture ausschließlich aufisoliertemRunner besteht0.
Komplette2/3Mengen,OffscreenAdd/Remove/Rows/Clear,TableRowsubset erhältCustom;
echteModelle quittierenList0/TableCustomOnly, aktiveIDs erhalten. EchterObserver
empfängt8Children/8RowsEreignisse.24Mitglieder/ZIP/Programme/UUIDs geprüft.
Diese externen Quellen liegen noch alsDiagnostik unterout, keinepermanentenCMake-
Regressionen; externeStale/Detach/Context/Großmengen undphysisch/VoiceOver offen.

Runtimefreeze bd2887697d0f786a5adde22f53729f1b2c9ff4922f28b0652a5993525a5d2dfe;
Externalfreeze6240263c22fac4e35997f77571d027ad9369d01e5ce53e885b8e33571df555c5.
Alle1947älterenBelege erneut hashgleich. V1/V2-Pakete unverändert.
NurValidierungsbranch codex/appkit-review-validation, Headc8e601b: sparse
Harnessbaum mit explizitem587Checkout+Frozenpatch; keinFeaturepush/keinevolleCI.
Vorherige autorisierteReview-Agentinstanz nichtmehrvorhanden. AsynchroneFrage
anNutzer fürneuen reinlesendenReview-Subagenten noch offen; bisAntwort keinen
neuenSubagenten starten. Unabhängiger neuerReview undvolleexakteSDK-CI bleiben
Gates, keineFreigabe ausEigennachprüfung ableiten. AT-SPI-Multi noch offen.

SeparaterAncestorRun39859193050 attempt2: sechsPflichtjobs erfolgreich,
Sanitizer120567520935cancelled, tatsächliche45minAnnotation. Paketfetch33m20s;
beide128/128ASanUBSan-Suiten/Leakcheck/Reverse undUpload tatsächlich erfolgreich,
aberkein7/7Gate.5ZIPDigests/4JUnit geprüft undOriginale erhalten. NurdiesenJob
erneutgestartet viaexistierenderGitAnmeldung nachConnector403, keineRechteänderung.
Attempt3Sanitizer120598103480 zuletztliveInstallLinuxnativedependencies;
sechsgrüneAusführungen erhalten. Dritter/letzterautomatischerVersuch fürdiese
Timeoutursache; keineFriständerung/Unterdrückung/erneutengrünenJobs. Nachwirklich
7/7+exakterQuell-/Log-/5ZIP-/4JUnit-Abnahme normalerMainFF autorisiert.
Mainbleibtd9368b7, Root5f/AppPin/Fremddatei/Originale erhalten. Goalaktiv.

## AKTUELL: Nutzer-Mac ausgeschaltet; AppKit-Review fordert P1/P2-Korrektur, Laufwerk F optional

Stand 2026-10-23. Neueste Nutzermeldung: **Mac ist ausgeschaltet. Keine SSH-
Verbindungen, Uploads oder weiteren Prüfungen dort bis zur erneuten Meldung.**
Die vorherige Verfügbarkeitsnotiz ist dadurch überholt. Gehostete CI-macOS-Jobs
sind davon getrennt. Alle zuletzt gestarteten eigenen Mac-Prüfungen waren bereits
terminal; 18 exakte PID/Birth-Quittungen vor Abschaltung liegen vor. Keine neue
Erreichbarkeitsprobe ausführen. Manuelle Bedienungsprüfung bleibt ebenfalls pausiert.

Zusätzliche Festplatte F ist vom Nutzer für Speicher freigegeben. Nur bei Bedarf
nutzen, zuerst einen passenden Projektordner anlegen, beispielsweise F:/NexaUI.
Keine Dateien direkt im Laufwerksstamm verteilen oder vorhandene Belege ungeprüft
verschieben. Read-only Bestandsprüfung: F etwa250GB frei, D etwa19GB, C etwa55GB;
bislang kein Ordner auf F angelegt und nichts auf F geschrieben.

[Unabhängiger AppKit-Nachreview](out/appkit-multiselection-review-v1/independent-review.json)
abgeschlossen: **v1 mit neun Dateien NICHT veröffentlichen.** P1: NSArray-
objectAtIndex kann zweimal denselben Kontext publizieren; Active/Spare-ABA stellt
dieselbe Snapshotadresse bei unveränderter Leasegeneration wieder her. Veränderte
Nodeanzahl/-indizes überschreiten dann ursprünglichen wanted-Puffer. P2: Multi→Single
prüft strenge Inkarnation nur auf neuer Seite; alte Multi-Handles bleiben bedienbar.
Beide Befunde statisch kausal nachvollzogen, noch keine neue native Reproduktion.
Reviewer bestätigt9Quellen/Index/Patch,1947Belege und ältere544/935hashgleich;
vorige grüne Ergebnisse decken diese neuen Übergänge nicht ab und bleiben erhalten.

Worktree native-multiselection weiterhin exakt neun Dateien staged auf58714d1;
eingefrorenes v1 unverändert, kein Featurecommit/-push. P2-Gegenprobe ausschließlich
lokal unter out/appkit-multiselection-demotion-v1/probe.m vorbereitet, nicht gebaut,
ausgeführt oder hochgeladen. P1-Gegenprobe noch zu implementieren. Als Nächstes
lokal sichere Korrekturen/Regression vorbereiten: monotone Publikationsidentität
und ursprüngliche Scratchgrenzen nach jedem NSArray-Callback; strenge Identität
bei alter ODER neuer Multi-Seite, Single→Single-Reparent erhalten. Neue native
Läufe erst bei Mac-Verfügbarkeit oder zulässiger gehosteter Umgebung. Keine
Runtimebehebung aus statischer Änderung ableiten; unabhängiger neuer Review nötig.

Separater Ancestorfix58714d1 bleibt unabhängig ohne Reviewbefunde. CI39859193050
jetzt terminal: fünf Pflichtjobs erfolgreich, LinuxShared und Sanitizer cancelled
während Paketinstallation. Shared-Annotation20min exakt gesichert; Sanitizer-
Abschlusslog/Annotation und Nicht-Erreichen der SDK-Schritte vor gezieltem Retry
noch abgleichen. Keine Friständerung/Fehlerunterdrückung/erneuten grünen Jobs.
Main weiterhind9368b7 bis vollständiger neuer7/7+Quell-/Log-/5ZIP-/4JUnit-Abnahme,
normaler FF dann bereits autorisiert. Root5f/App-Pin/Fremddatei/Originale erhalten.
Goal bleibt aktiv; keine anderen Chats oder globalen Einstellungen ändern.

## AKTUELL: AppKit-Neun-Dateien-Kandidat lokal geprüft und eingefroren; Nachreview läuft, Ancestor-CI separat5/7

Stand2026-10-22T22:01UTC. [AppKit-Bericht](docs/quality/appkit-multiselection-report.md),
[exakter Beleg](docs/quality/appkit-multiselection-local.json). Neun eigene Dateien
auf codex/native-multiselection/Basis58714d1 im angehängten Worktree
C:/Users/angel/.codex/worktrees/native-multiselection/NexaUI gestaged, kein Commit.
Basisfortschritt von d936 auf veröffentlichten58714d1 nachweislich ohne Änderung
aller746Arbeitsdateihashes, Index vorher/nachher ungestaged; danach exakt9staged.
Whole-set Modell/Core plus AppKit immutable vollständige selectedChildren/Rows,
atomareSetter/Tablerowsubset, C-onlyNativeleases, policyepochs, bounded64Slots/8MiB
inklusive in-flight, Publisher-/View-/Spare-Lebensdauer und kopierteSetereignisse.
LegacySingle-Held-Item bleibt canonical überReparent; strengereIdentität nurMulti.

Windows aktuellesC staticASan4/4, staticRelease4/4, sharedASan3/3;11EXE/PDB/RSDS/
Link-/C17zuordnungen,3SDKcompiler,295Exporte/Header erhalten. Mac unverändertesC
headless3/3 und4/4; spätereMac-onlyÄnderungen nicht darunter umdeuten. Finales
746-Dateien-Paket ee1ec0df459ca76b8341c10df7e45db5b4b6ba98895aee92fb28873de7757079:
echte hiddenNative1/1 jeSharedAppleClangRelease/O3/NDEBUG undstaticLLVM22ASanUBSan,
je7Subgruppen:65Menge,TableCustom/Disabled,28staleSingle/WholePending/Forwarded,
OOM/Allocator/Deallocator/Detach/Destroy/Publishreentry, NSArray-Call-outs und
63echteButtonzustellungen mit in-flight64Slots,65500Member3inflightPayloads/vierte
vorArrayzugriff abgewiesen8MiB, LegacySingle. Identische finaleReleaseEXE mit
positiverDLL0, bisherigerDLL1, nativerBudgetmutation1, CoreCommitLeasemutation1.
DYLD-geladeneDylib, UUID/Hashes/Compiler/Links und19heruntergeladeneProgramm-/Lib-
Quellbelege geprüft;18eigenePID/births nichtmehrlive. Alle Sessions terminal.

AXIsProcessTrusted tatsächliche unabhängigeC17Probe false, keinPrompt; externe
AXUIElement-/Observer-/physischeAbnahme ausdrücklich offen. KeinFronting/Input/
Fokusrequest, alteMacfixture mit makeKeyAndOrderFront nichtgestartet. Ereigniscode
implementiert, externeZustellung nichtbewiesen. Mach-O entferntkein nxSymbol,
aber2privateHeaderfunktionen nach bestehenderDefaultvisibility global: prepare_set
undrequest_selection_set_guarded; nurWindows295unverändert behauptet. Frühe
Nativev1/v2/v3-Fehler waren erhaltene Fixture-Orakelfehler, keineSDKUrsachenfixes;
v6 nurgepackt/nichtausgeführt, v7Finalbeleg. Frühere544/935Belege hashgleich.

Frozen out/appkit-multiselection-review-v1: Patch46b5b99ec9bb24839bb6a4fed99fd3df30b47ac9956cb4dad788cecd098ee858,
Manifestc8586e39e26776f82ed12cc76caef3d9f00800d029927760e9d0d0da94351dec,
1947Evidenzdateien/Manifest42d8e01eb8fa8637cbe1784289bcac2771d84d9985b46ae5c2b4c113427e234c.
Bestehender autorisierter SDK-Reviewer prüftread-onlygenau9Dateien+Belege.
AlsNächstes Nachreviewbefunde gezielt bearbeiten, native/externeGaps beachten;
AT-SPI Mehrfachauswahl nochNICHTimplementiert. Kein neuerFeaturepush odervolleCI.

Unabhängig geprüfter Zwei-Dateien-Ancestorfix58714d1 bereitsgepusht auf
codex/multiselection-ancestor-guard, nexaui-edit-valueWorktree sauber.
CI39859193050 weiterhin5/7grün: Windows129,Mac103je static/shared,Linuxstatic128;
LinuxShared undSanitizer nochAPT-Installation. Nichtabbrechen/Fristenändern,
Originalehalten; beiFehlerursache nurbetroffenenJob nachAbklärung erneutprüfen.
Exakte5Logs/3bisherigeZIPs gesichert/digestgeprüft;2fehlendeJobs/ZIPs/JUnits
nochkeineGesamtfreigabe. Mainbleibtd9368b7, nochkein587FF; nach7/7+Log/5ZIP/4JUnit
undkeinenBefunden normalerFF autorisiert, keineRückfrage. AutomatischealteMainCI
39856571667 hatLinuxShared währendAPTcancelled, SanitizerläuftAPT; getrennte
Historie, keineSDKUrsache/volleGrünbehauptung undkeinegleichgrünenReruns.
RootHEAD5f, fremde docs/nexacloud.md, Apppin, manuellePause undalleOriginaleerhalten.
Macverfügbar, keineanderenChats oderglobalenÄnderungen. Goalaktiv.

## AKTUELL: Main d9368b7 veröffentlicht; zusätzliche Ancestor-Korrektur reviewt/gepusht, neue CI läuft

Stand2026-10-22T21:41UTC. Reviewter Windows-/portabler Mehrfachauswahlstand
d9368b76b15a7b34293284522a9d20a0c8100c43 nach tatsächlicher7/7-Abnahme normal
auf main fast-forwarded. CI39847892418/attempt2: Windows129/129,Mac103/103,
Linux128/128 static/shared, LinuxASanUBSan zweimal128/128 mit Leakcheck und
beiden Treiberreihenfolgen; fünf ZIP-/Mitgliedsdigests und vier JUnit-Suiten geprüft.
Originaler Sanitizerjob erreichte45min während APT, SDK nicht begonnen; nur diesen
Job erneut gestartet, sechs grüne Ausführungen bytegleich wiederverwendet.
Keine konkrete Infrastrukturursache behauptet. [Publikation](out/multiselection-publication-v1/main-publication.json).

Stärkere spätere reine Core-Gegenprobe zeigt echte bisher fehlende Identität:
vier Änderungen an Leaf-/Owner-/Ancestorrolle bzw. höherer Elternkette lassen
ursprüngliche d936-DLL Auswahl101->102 anwenden. Kleine getrennte Korrektur
kopiert vollständige geordnete Ahnen-ID-/Rollenkette und Leafrolle vor Admission,
prüft sie vor Prepare. Gleiche finale EXE/PDB: alte DLL viermal rot, korrigierte
viermal grün. WindowsASan/Release je5/5,20 native private Regressionen mit
Desktop-/Jobcleanup, Mac SharedRelease/LLVM-ASanUBSan je5/5 headless bestanden.
295Exporte/Header unverändert. [Bericht](docs/quality/multiselection-ancestor-report.md).

Unabhängiger read-only Nachreview abgeschlossen: keine actionable Befunde,
793Evidenzdateien/hashgenauer Zwei-Dateien-Patch geprüft. [Review](out/multiselection-ancestor-review-v1/independent-review.json).
Exakt src/nexaui.c und tests/test_multiselection.c als58714d140657ef1e29c4b1fa5eddd5d9839fb6f8
auf codex/multiselection-ancestor-guard veröffentlicht; Worktree nexaui-edit-value
sauber. Neue vollständige CI39859193050 queued/läuft, noch keine Gesamtfreigabe.
Danach exakte Logs/5ZIP/4JUnit prüfen und bei7/7+keinenBefunden main normal
d936->58714d1 aktualisieren; Nutzerfreigabe liegt vor, keine erneute Rückfrage.
Vier neue Gegenbelege sind keine neuen externen COM-Hierarchiefälle.

Separate zukünftige AppKit-/AT-SPI-Arbeit im angehängten native-multiselection-
Worktree auf d936: neun eigene dirty Pfade, kein Commit. Ganze Mengen-/Corebasis
hat frühere begrenzte Belege; neue AppKit-Dateien und übertragener Ancestorfix
noch NICHT kompiliert/geprüft. Keine native Lieferung daraus ableiten. Als nächste
unabhängige Arbeit neue AppKit-Quellen headless kompilieren, danach echte verdeckte
native Mengen-/Lease-/Lebensdauerprüfungen; Single-Held-Objektvertrag erhalten.
Manuelle Prüfung bleibt pausiert; bestehender Mac-native Test frontet ein Fenster,
daher nicht unverändert auf Nutzer-Mac starten. Mac verfügbar für notwendige
neue Prüfungen. RootHEAD5f und fremde docs/nexacloud.md bytegleich erhalten,
App-Pin/andereChats/globale Einstellungen unverändert. Alle Originale erhalten.
Goal aktiv; alte Abschnitte bleiben datierte Historie.

## AKTUELL: Atomare Kontext-Mengenanbindung lokal geprüft; native AppKit/AT-SPI-Anbindung als Nächstes

Stand2026-10-22T21:01:07UTC. Sechs eigene uncommittete Dateien im angehängten
Worktree C:/Users/angel/.codex/worktrees/native-multiselection/NexaUI auf
codex/native-multiselection/Basisd9368b7: CMakeLists.txt,src/nexaui.c,
src/selection_model.{c,h},tests/test_selection_replace.c,tests/test_selection_set.c.
[Kontextbericht](docs/quality/native-multiselection-core-report.md),
[exakte Belege](docs/quality/native-multiselection-core-local.json),
[vollständiger nächster Vertrag](docs/quality/native-multiselection-next-contract.md).

Private complete-set Admission kopiert IDs plus relevante Member-/Owner-/Ancestor-
Skalare, hält Nativelease vor Allocator, revalidiert danach Frame/Target/Queue/Lease.
64Slots/8MiB für pending UND in-flight; kein reservierter Queueindex/geliehener
Semantikknoten über Call-out. Cleanup schützt gegen reentrante Admission mit LIMIT.
Finale Prüfung von Eltern/Rollen/Mitgliedsgeneration/Modellrevision/Policy/Lease;
alle Owner vor erstem Commit vorbereitet, fehlende Projektion same-frame reparierbar.
Erste lokale Kernelversion ließ in-flight Kapazität unreserviert: stärkere aktuelle
Tests gegen erhaltene alte SDK-Lib zeigen zweimal outer4/nested0, Bytefall2Allokationen.
Originale unter out/native-multiselection-core-v1/reentrant-repro erhalten, Testquellen
identisch zum finalen Stand; gezielte Reservierung korrigiert. Nicht als vorher
bewiesene Eigenschaft der alten4/4-Selektion umdeuten.

Final Windows staticASan4/4, staticRelease4/4, sharedASan3/3; Mac staticLLVM22
ASanUBSan4/4, sharedAppleClangRelease3/3. Direkte private Kontextfälle statisch,
Shared3/3 sind begrenzte Modell-/Binding-/Komponentenregression, keine native
Shared-Bulk-Abnahme.65/65536, OOM/Reentry/Frame-/Target-/Ancestorwechsel,
Required/Disabled/Modal, Cleanup und echter Slot-/Byte-Rückstau abgedeckt.
Zwei echte SDK-Mutationen (Lease nach Allocation bzw.vor Commit ignoriert)
scheitern mit finalen unveränderten Testquellen; separate statische Programme,
keine identische-EXE-DLL-Gegenprobe.14WindowsEXE/PDB/RSDS-/Link-/Compilerpaare,
5SDK-Compilerzuordnungen;7Macprogramme/2Libraries identifiziert,745Quellen rehashed,
6/7tatsächlicheCompilercommands,295WindowsExporte unverändert. Keine neuen Exporte.

935 Belege eingefroren: out/native-multiselection-core-v2/proof-manifest.json,
SHA b3fe62b6957264df1db4d9e4a35b592589d7dbc71af80d0f2c3c0b871f20349f.
Vorige544Belege vollständig hashgleich geprüft. MacpaketSHA
8b25520e33479cd295f237b59d52f8af69873e6af2b0192e60222f0729e4c2b0,
Remote Developer/NexaUI-multiselection-core-8b25520e3347; Runner4953/birth22:54:30
terminal success, alle aufgezeichneten eigenen PID/births nicht mehr live.
Roharchiv und eigene read-only Programm-/Quellnachprüfung heruntergeladen.
Alle lokalen Build-/Mutations-/Macsessions terminal; letzter Verify43308/Freeze41580
ebenfalls0. Separater Git-ls-remote-Readonlyaufruf im Windows-Kandidatenworktree
als Session90876 inzwischen terminal0: RemoteFeatured9368b7/Main5ede570 erneut
verifiziert, Kandidatenworktree sauber. Kein weiterer laufender lokaler Prozess.

Als nächstes AppKit kopierte komplette Mengen, atomare selectedChildren/Rows-
Setter, Item Add/Remove, echte retained scalar Nativeleases, Backpressure/Lifecycle/
Events und unabhängige native Gegenproben implementieren; danach AT-SPI mit
echten verschiedenen Indexverträgen und Bulkmethoden. Keine native Lieferung,
unabhängige Vollfreigabe oder Gesamt-CI aus diesen sechs Dateien ableiten.

Unveränderter reviewter Windows-Kandidat d9368b7 bleibt separat in nexaui-edit-value.
CI39847892418 hat6Core grün (129/103/128 static/shared), Sanitizer120065959050
aktuell weiterhinlive Install Linux native dependencies,45min Workflowgrenze
unverändert. Keine Ursache behauptet, kein Abbruch/Rerun. Main5ede570 bis
7/7+exakterLog/5ZIP/4JUnit-Abnahme; dann normaler FF bereits autorisiert, vorhandene
Skripte unter out/multiselection-ci-v1 und out/multiselection-publication-v1 nutzen.
Git-Netzaktionen künftig GIT_TERMINAL_PROMPT=0/GCM_INTERACTIVE=Never setzen.
Manuelle Pause/Macverfügbarkeit/App-Pin/keine Chats oder globale Änderungen gelten;
Originale und fremde docs/nexacloud.md bleiben geschützt. Goal aktiv.

## AKTUELL: Ganze Auswahlmengen als getrennte Grundlage geprüft; Windows-CI weiter6/7

Stand2026-10-22T20:41:17UTC. Reviewter Windows-/portabler Kandidat d9368b76
bleibt auf codex/multiselection im Worktree nexaui-edit-value sauber und
unverändert. CI39847892418: sechs Corejobs grün/Logs geprüft (Windows129/129,
Mac103/103,Linux128/128 static/shared); Sanitizerjob120065959050 aktuell live
weiter in Install Linux native dependencies. Unveränderte Workflowgrenze45min
für Sanitizer, keine Fehler-/Downloadursache behauptet, kein Rerun/Abbruch.
Main5ede570 bleibt bis vollständiger Abnahme. Prüfer/Skripte unter
out/multiselection-ci-v1 und out/multiselection-publication-v1 weiterverwenden,
nach finalem7/7-Quell-/Log-/5ZIP-/4JUnit-Abgleich autorisierten normalen Main-FF
ausführen. Keinen grünen Job manuell erneut ausführen; keine neue Rückfrage.

Währenddessen neue, angehängte verwaltete Arbeitskopie
C:/Users/angel/.codex/worktrees/native-multiselection/NexaUI erstellt,
Branch codex/native-multiselection, Basisd9368b7. Vier eigene Dateien lokal,
uncommittet: CMakeLists.txt,src/selection_model.{c,h},tests/test_selection_replace.c.
Kein vermischter Feature-Push. [Nächster vollständiger nativer Vertrag](docs/quality/native-multiselection-next-contract.md),
[Grundlagenbericht](docs/quality/native-multiselection-set-report.md),
[exakte Belege](docs/quality/native-multiselection-set-local.json).

Private prepare_set stagt komplette Mengen ohne Allokation/Live-Mutation,
unabhängig64Einzelaktionen,65536Grenze, Required/Disabled-Erhalt und aktiveZeile.
WindowsASan/Release und verfügbarerMac SharedRelease/LLVM22ASanUBSan jeweils3/3.
8EXE/PDB/RSDS/Link-/Compilerzuordnungen; Mac je5 tatsächliche Compilercommands;
295Exporte unverändert. Zwei gezielte Modellmutationen scheitern mit identischen
finalen Testquellen (separat gelinkte Programme, keine identische-EXE-DLL-Kontrolle).
V1-Erstmutation zu breit: Katalogguard entfernt, ASan-OOB; nach engererMutation
frühes Live-Flag-Schreiben vom alten Cache-only-Test verpasst. Originale erhalten;
v2 prüft echte Mitgliedsflags und erkennt beide gezielten Fehler. Nicht umdeuten.
544 eingefrorene Belege inkl.v1 unter out/native-multiselection-set-v2,
proof-manifest SHA1c95a23ca2ac8ed5af48b70184e714cd862d3825ca8b22dd0a09beeb8b1434b1.
744-Dateien-Macquelle SHA028126fe634e6b5bb470431490768c4e7d7ac39bd2f01d3eac3f5995eb19d84c;
Remote Developer/NexaUI-multiselection-set-028126fe634e, Runner4095/birth22:38:09
terminal/success und exakter PID nicht mehr live, Roharchiv heruntergeladen.
Alle eigenen lokalen Build-/Mutations-/Upload-/Fetchsessions terminal.

Als nächster Implementierungsschritt komplette atomare Kontext-Mengenadmission
mit begrenzten eigenen ID-/Mitglieds-/Eltern-Payloads, Revalidierung nach
Allocator-Callouts und Lease vor all-owner prepare/commit; dann echte AppKit/
AT-SPI-Snapshots/Aktionen/Ereignisse/externe Clients. Keine solche native/core
Bulk-Lieferung oder unabhängige/Gesamt-CI-Freigabe aus vier Grundlagendateien ableiten.
Manuelle Pause bleibt; Mac verfügbar. Kein interaktives Nutzerfenster, AX-Prompt,
andererChat/App-Pin/globaler Eingriff. Root5f, Fremddatei und alle Belege erhalten.

## AKTUELL: Mehrfachauswahl unabhängig geprüft und auf Featurebranch; volle CI läuft

Zwischenstand 2026-10-22T20:28:50UTC: alle sechs Core-Jobs der CI39847892418
erfolgreich, Rohlogs unabhängig zugeordnet: Windows static/shared129/129,
macOS103/103, Linux128/128, ohne Skips. Vier bisherige ZIP-Artefakte gesichert;
[Zwischenbeleg](out/multiselection-ci-v1/partial-status.json). Sanitizerjob
120065959050 steht noch im Schritt Install Linux native dependencies; keine
Fehler-/Ursachenbehauptung, laufende Logs über API noch nicht verfügbar (404).
Kein Rerun/Abbruch. Optionale WindowsASan/Fuzz regulär skipped; lokale ASanbelege
getrennt. Main5ede unverändert. Als Nächstes ausstehenden Sanitizerjob abwarten,
vollständige Run-/Jobs-/Artefaktmetadaten und finale Logs unter
out/multiselection-ci-v1 speichern, fünftes ZIP beziehen. evaluate.py prüft
7Pflichtjobs/6Core-Suiten/2Sanitizer-Suiten/4JUnit/5ZIPs und exakte Quellidentität;
erst nach Erfolg autorisierten normalen Main-FF mit
out/multiselection-publication-v1/main.py ausführen (prüft alle Vorbedingungen).
CI-Link/Review/Branch/Commit unten unverändert. Goal bleibt aktiv.

Stand 2026-10-22. Der vollständige eingefrorene 13-Dateien-Kandidat ist vom
bestehenden unabhängigen SDK-Reviewer read-only ohne actionable Befunde geprüft:
[Review](out/multiselection-review-v1/independent-review.json). Quellen, Index,
395 Belege, 20 private native Positivläufe, 3 identische-Programm-DLL-Gegenproben,
30 EXE/PDB/RSDS/Compilerzuordnungen sowie frühere 76/107 Belege unabhängig geprüft.
Exaktes Patch/Manifest unverändert; keine neue Testausführung durch Reviewer.

Genau diese 13 Dateien sind als d9368b76b15a7b34293284522a9d20a0c8100c43 auf
codex/multiselection committet/gepusht; Worktree sauber. [Volle CI39847892418](https://github.com/Lulus792/NexaUI/actions/runs/39847892418)
läuft, noch keine neue vollständige CI-Abnahme. Als Nächstes exakte sieben
Pflichtjobs und wirkliche Logs/Artefakte zuordnen; bei konkretem Fehler gezielt
korrigieren. Keine gleichen grünen Kampagnen oder Friständerungen.

Main5ede570 bleibt bis allen anwendbaren grünen Gates ohne Bedenken; danach
normaler Main-FF vom Nutzer bereits erlaubt, keine erneute Rückfrage nötig.
Root5f/App-Pin unverändert. Manuelle Prüfung bleibt pausiert; Mac verfügbar.
Keine interaktiven Nutzerfenster/anderen Chatnachrichten/globalen Änderungen.
AppKit/AT-SPI-Multi, Text/RangeValue und physische/IME/DPI/Assistive/AX/R01 sowie
historische Ursachen bleiben getrennt offen. Fremde docs/nexacloud.md und alle
älteren/parallelen Abschnitte/Belege erhalten.

## AKTUELL: Windows-Mehrfachauswahl lokal vollständig geprüft;13-Dateien-Review als Nächstes

Stand2026-10-22. [Bericht](docs/quality/windows-multiselection-report.md),
[exakte lokale Belege](docs/quality/windows-multiselection-local.json) und
[Reviewpaket](out/multiselection-review-v1/README.md): vollständige portable/
Kontext-/Windows-Mengenimplementierung,13eigeneDateien gestaged auf
codex/multiselection, Basis5ede570; noch kein Featurecommit/Push.
PatchSHA d0e99b0a9601fd138f724be5b14511c5cd1afdfdf619861c03042a09874ad126,
Manifest9bbf5314f6006c21ef556dab9f4cb000d7ef26c23ef22a6168eec1380082d8a9.

WindowsASan/Release je5/5Kernfälle,6neue externe COM-Läufe plus14bestehende
SingleSelection/DesignA/EditValue-Regressionsläufe grün. Vollständige Mengen
bis64, reale Modelle, Offscreen/Owner/aktiveZeile/Fokus, Selected/Added/Removed,
nativepending UND weitergeleitete Lifecyclefälle, Kontext/Modell/Mitglieds-
generation/Eltern/Disabled/Modal/Required, Backpressure, OOM/Retry und4echte
Allocator-Disable/Detach-Call-outs pro neuem Lauf geprüft.20privateDesktop-/Job-
Cleanupbelege; Eingabedesktop unverändert.3negativeDLL-Kontrollen scheitern mit
identischer finalerHost/ClientEXE/PDB.2installierteC17-Consumer,95alteStructs/
286alteExporte erhalten;3Structs/9Exporte neu.30RSDS/Link/PDB-Zuordnungen.
395Belegdateien gehasht; vorherige76/107-Dateien-Frozenpakete identisch.

Als Nächstes genau dieses vollständige Paket unabhängig read-only reviewen;
konkrete Befunde gezielt korrigieren und notwendige Regression zuordnen. Danach
geprüften Kandidaten veröffentlichen und volleSDK-CI exakt zuordnen. Noch keine
unabhängige/volleCI-/physische Gesamtfreigabe. Keine gleichen grünen Kampagnen.
VorigeMac5/5 belegen unveränderten portablen Kern, nichtneue Gesamt-/AX-Abnahme.
AppKit/AT-SPI-Multi, Text/RangeValue, Share/Flacker/IME/DPI/Assistive/AX/R01/
historischeUIA bleiben getrenntoffen.

Main-Publikation nach grünen Gates ohne Reviewbedenken vom Nutzer erlaubt.
Root5f/Main5ede/App-Pin bleiben; manuelle Pausegilt, Mac verfügbar. Keine
interaktiven Nutzerfenster, andereChatnachricht oder globaleÄnderung. Alle
Original-/parallelen Abschnitte und fremde docs/nexacloud.md bleiben erhalten.


## AKTUELL: Mehrfachauswahl an Kontext/Tabellen gebunden; native COM-Menge als Nächstes

Stand2026-10-22. [Bindungsbericht](docs/quality/multiselection-binding-report.md)
und [exakte Belege](docs/quality/multiselection-binding-local.json):
neuer lokaler Kontextvertrag auf codex/multiselection. Liste/Tabelle/Zeilen,
logische Offscreen-Mitglieder, separate aktive Zeile/Fokus, begrenzte Requests,
Modell-/Revisions-/Mitgliedsgeneration, Eltern-/Disabled-/Modalprüfung und atomare
Validierung aller Gruppen vor erstem Commit. Fehlende ausgewählte Projektion
lässt andere Modelle unverändert und ist im gleichen Frame nachlieferbar.
Echter Allocator-Callback ersetzt Auswahl; alter Auftrag wird verworfen.

Final v4: WindowsSharedDebugASan/StaticRelease-O2-NDEBUG und Nutzer-MacSharedRelease/
private passende LLVM22ASanUBSan je5/5 (Modell/Bindung/Semantik/Tabelle/EditValue).
2 installierte C17-Consumer für9neueAPIs;95alteStructs unverändert;286alte/
9neueExporte.12Programm-/PDB-Paare und740Mac-Quellhashes zugeordnet.3 negative
DLL-Kontrollen scheitern mit identischer finaler EXE/PDB. Originale v2-Header-
Zuordnung, v3-Zero-Height-Fixturefehler und Compilerzusammenfassungs-Lücke erhalten;
Sortierheader gezielt aus Zeilenmenge getrennt, keine Containerprüfung gelockert.

Als Nächstes Windows-Provider auf vollständige Mengen/CanSelectMultiple/
Offscreen/Inkarnationen/Lease und kopierte Selected/Added/Removed-Ereignisse
erweitern; echte externe COM-Liste/Tabelle/Offscreen/Modal/Stale/OOM/Bounds prüfen.
Private Guard-Hooks allein sind kein nativer Lebensdauernachweis. Danach nötige
Regression, unabhängiger Review und volleCI am exakten vollständigen Kandidaten.
Noch kein Mehrfachauswahl-Commit/Push oder vollständige Lieferung. Keine gleichen
grünen Kampagnen. Main bleibt geprüft5ede570, Root5f und App-Pin unverändert.

Nutzer erlaubt Main-Publikation nach passenden grünen Gates ohne offene Bedenken.
Mac seit Nutzermeldung verfügbar; manuelle Bedienungsprüfung bleibt pausiert.
Keine interaktiven Nutzerfenster, Chatnachricht oder globale Änderung. Frühere
Abschnitte/Frozen-Belege und fremde docs/nexacloud.md bleiben erhalten.


## AKTUELL: Main vollständig grün; Mehrfachauswahl-Modell lokal belegt

Stand 2026-10-22. Remote main ist `5ede5706f71278d8279c9dd0a620a965635dd283`.
Automatische Main-CI39838873845 completed/success, alle7 Pflichtjobs erfolgreich,
optionale WindowsASan/Fuzz skipped. [Main-Nachweis](docs/quality/main-5ede570-report.md).
Nutzer erlaubt zukünftige Main-Publikation nach passenden grünen Gates und ohne
offene Reviewbedenken; keine erneute Freigabe nötig.

[Modellbericht](docs/quality/multiselection-model-report.md): lokale Grundlage
auf codex/multiselection, noch kein Commit. WindowsSharedDebugASan und
StaticRelease/O2/NDEBUG sowie Nutzer-MacSharedRelease und passende private
LLVM22ASan/UBSan je3/3 (Modell/Semantik/Tabelle).2 installierte C17-Consumer,
95 alte Structblöcke unverändert,286 alte/7 neue Exporte.2 gezielte DLL-Mutationen
scheitern mit identischer finaler EXE/PDB. Quellen/Compiler/PDB/Mac-ZIP zugeordnet.
Originaler Mac-C17-Fixturefehler und ursprüngliche Negative-Harness-Erwartung
bleiben erhalten; keine Ergebnisse umgedeutet.

Als Nächstes vollständige Owner-/Member-Bindung an vorhandene Listen/Tabellen,
logische Offscreen-Auswahl, Lease-/Modell-/Revisionsprüfung und nativer echter
COM-Mehrfachauswahltest. Modell allein ist keine fertige Lieferung. Native
Mengen/Events, Modal/Stale/OOM/Bounds, unabhängiger Review und volleCI am neuen
Kandidaten fehlen. Keine Wiederholung unveränderter grüner Kampagnen.
Manuelle Pause gilt; Mac seit Nutzermeldung verfügbar, keine interaktive Prüfung.
Root5f/App-Pin/fremde docs unverändert; keine Chatnachricht/globale Änderung.
Alle älteren/parallelen Abschnitte und Frozen-Belege bleiben erhalten.


## AKTUELL: Nutzer autorisiert grünen Stand auf main;5ede570 veröffentlicht

2026-10-22: Nutzerregel „Du kannst auf main pushen wenn die sachen alle grun
sind und es keine bedenken gibt“ erlaubt jetzt Main-Publikation nach passenden
grünen Gates und ohne offene Reviewbefunde. Diese Regel ersetzt die früheren
Main-Merge-Sperrhinweise für entsprechend geprüfte Kandidaten.

Exakt 5ede5706f71278d8279c9dd0a620a965635dd283 nach erneuter CI-/Review-/Quellhash-
und Ancestorprüfung per normalem Fast-forward-Push auf remote main übernommen:
b9071f2→5ede570,4 vorhandene geprüfte Commits/29 Dateien. Kein Mergecommit,
kein Force-Push. [Publikationsbeleg](out/main-publication-5ede570/publication.json).
Remote main erneut identisch geprüft. Uncommittete Mehrfachauswahl-API/Vertrag
auf codex/multiselection vollständig erhalten; nicht Teil dieser Veröffentlichung.
Primärer lokaler Checkout weiterhin5f; App-Pin nicht geändert, keine Chatnachricht.
Die CI39833331964/Versuch2 war vor Main-Push am exakt gleichen Commit7/7 grün;
keine neue Prüfabnahme allein aus dem Push ableiten. Manuelle Prüfungen bleiben
pausiert; offene Share/Flacker/DPI/IME/Assistive/R01/AX-Grenzen gelten weiter.

## AKTUELL: Nutzer-Mac wieder verfügbar

2026-10-22: Der Nutzer meldet ausdrücklich „mac steht zur verfugung“.
Die frühere Mac-aus-/SSH-Pause ist damit aufgehoben; neue erforderliche
Plattformprüfungen sind wieder möglich. Keine erneuten unveränderten grünen
Kampagnen. Die eigenständige manuelle Bedienungsprüfung bleibt pausiert.
Mehrfachauswahlvertrag/-modell wird auf Basis5ede570 im sauberen wiederverwendeten
Worktree auf codex/multiselection entwickelt; Root/main/App-Pin unverändert.

## AKTUELL: Edit-Value-v3 veröffentlicht und volle CI grün; Mehrfachauswahl als Nächstes

Stand 2026-10-22. [Exakter CI-Bericht](docs/quality/windows-edit-value-ci-report.md)
für 5ede5706f71278d8279c9dd0a620a965635dd283 auf codex/edit-value-pattern:
Run39833331964, Versuch2 success, alle7 Pflichtjobs grün. Windows124/124,
macOS101/101, Linux126/126 jeweils static/shared; LinuxASan/UBSan zweimal126/126
mit Leak-Check und beiden Treiberreihenfolgen.5 finale ZIP-/Mitgliedsdigests,
4 native JUnit-Suiten mit je11 Pflichtfällen ohne Skips geprüft. Exakte17
Commitdateien entsprechen dem unabhängig abgenommenen v3-Paket; eigener
Featureworktree sauber. Root5f7680f und main b9071f2 unverändert; kein Merge.

Versuch1 bleibt cancelled: Beide regulären Linuxjobs überschreiten20min nach
Paketdownload17m26s/19m55s. Static zuvor126/126, Abbruch erst beim Profiling;
Shared noch vor Build. Originale Logs/Annotationen/ZIP/JUnit erhalten. Nur2
abgebrochene Jobs gezielt am selben Commit/gleichen Fristen wiederholt; die
5 grünen Ausführungen unverändert übernommen, neue kopierte Check-IDs anhand
Originalzeiten zugeordnet.6 Artefakt-IDs erhalten,5 finale Namen ausgewählt.
Keine zugrunde liegende Mirror-/Netzwerkursache behauptet. Connector-403 durch
bereits eingerichtete Repository-Anmeldung gelöst, keine Berechtigung geändert.

EditValue-Auftrag lokal/unabhängig/extern abgeschlossen. Keine erneute gleiche
Grünkampagne oder zweite Implementierung. Als nächste neue SDK-Arbeit gemäß
[Auftrag](docs/quality/nexacloud-accessibility-next-request.md) ausdrücklichen
Listen-/Tabellen-Mehrfachauswahlvertrag zuerst entwerfen, dann Provider/Tests:
Menge, Select/Add/Remove, aktive Zeile/Fokus getrennt, Virtualisierung/Stale/
OOM/Modal/Bounds und externe zwei Zeilen prüfen. Anwendungsadoption bleibt
NexaCloud-Aufgabe; kein automatischer App-Pinwechsel oder Chatnachricht.

Manuelle Share-/Flacker-/MixedDPI-/IME-/Assistive-/R01-Prüfung bleibt pausiert;
kein interaktives Testfenster. Nutzer-Mac aus: kein SSH. Text/RangeValue,
AppKit-/AT-SPI-Setter und externe AX bleiben getrennt offen. Optionale
WindowsASan-/Fuzz-CI skipped; lokaleASan-Belege separat. Alte119/120-/150s-
Ursachen nicht nachträglich erklärt; alle älteren/parallelen Abschnitte erhalten.

## AKTUELL: Edit-Value-v3 unabhängig abgenommen und gepusht; vollständige CI läuft

Stand 2026-10-22. Der v2-Nachreview bestätigte beide ursprünglichen P2-Korrekturen,
fand jedoch P1: verschachtelte Admission aus einem Benutzerallocator überschreibt
die volle 64er-Queue. Tatsächliche ASan-Overflow-Gegenprobe und identisches finales
Testprogramm mit alter v2-DLL erhalten. V3 kopiert Ziel/Frame vor dem Callback
und prüft State/Frame/Kapazität/Duplikat danach erneut; abgewiesene Kopie wird
freigegeben, nativer Retry bleibt erhalten.

[Unabhängiger v3-Nachreview](out/edit-value-review-v3/independent-review.json):
keine neuen actionable Befunde. Exaktes 17-Dateien-Paket, Patch-SHA256
614a7f2346ded0c21288afe20d3946fe8e718afac3db9a746e5359b52026588f,
Manifest c15dc10adae6ccccdb9cd853af7ce1ecf13c41700c9b8e829a3a90c2858e1e37.
Je6/6 Kernfälle ASan/Release,14 native Läufe samt36 Allocator-Checks,
2 installierte C17-Consumer;26 EXE/PDB-Paare und26 Compiler-TLOGs geprüft.
95 öffentliche Structblöcke unverändert,283 alte Exporte erhalten/3 neue.
Alte v1/v2 Frozen-Pakete samt1996 v2-Belegen unverändert hashgeprüft.

Autorisiert als 5ede5706f71278d8279c9dd0a620a965635dd283 auf
codex/edit-value-pattern committet/gepusht; sauberer eigener Worktree.
[CI39833331964](https://github.com/Lulus792/NexaUI/actions/runs/39833331964)
für exakt diesen Head gestartet; Gesamtstatus noch offen. Als nächstes volle
7-Job-CI samt Rohlogs/Artefakt-/JUnit-Zuordnung abschließen, bei tatsächlichen
Fehlern gezielt diagnostizieren. Keine gleichen grünen Kampagnen wiederholen.
Root bleibt5f7680f, main b9071f2, kein Merge/NexaCloud-Pinwechsel.

Manuelle Prüfung bleibt pausiert, kein interaktives Testfenster. Nutzer-Mac aus:
kein SSH. Share/Randflackern/MixedDPI/IME/Assistive/R01, Text/RangeValue/Mehrfachauswahl,
NexaCloud-Adoption und externe AX bleiben gesondert offen. Keine globale Änderung
oder Nachricht an andere Chats; alle älteren/parallelen Abschnitte erhalten.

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
[nexacloud-picker-cpu-request.md](docs/quality/nexacloud-picker-cpu-request.md).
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


**Aktualisierung 2026-10-20,20:46UTC:** Zuerst den neuen Mesa-Kandidaten-Prüfpfad
aus40fdd2e vervollständigen: CPU_CLOSE-Flush/Beleggateway gezielt klären,
dann echten After-Treiber, beide ICD-Orders/Validierungszustände und Vollsuite
prüfen. Kandidat ist geliefert, Reparaturabnahme noch offen. Maßgeblich ist
der neueste Abschnitt „Aktuelle NexaCloud-Priorität“ in NEXT; ältere Listen und
parallele Befunde erhalten. R01/P2 und D01 folgen wie dort beschrieben.


## Nächster ausdrücklicher Nutzerauftrag: NexaCloud Design A

**ALS NÄCHSTES nach sicherem Abschluss laufender Arbeit bearbeiten:**
[AKTIVER NÄCHSTER AUFTRAG in NEXT_NEXACLOUD_DESIGN_A.md](NEXT_NEXACLOUD_DESIGN_A.md).
Dies ist die ausdrücklich vom Nutzer angeforderte Aufgabenübergabe an den hier
arbeitenden Chat, aktualisiert am **2026-10-20, 19:49 UTC**. Ältere Listen in der Übergabe
sind Historie; der oberste aktive Abschnitt ist maßgeblich.

1. **JETZT: offene Vulkan-LeakSanitizer-Befunde gezielt weiter eingrenzen.**
   Zuerst [Kontroll-/ICD-Bericht](docs/quality/vulkan-lifetime-control-report.md)
   und die neue Prüfrückgabe in NEXT lesen. Device-/Draw-Kontrolle und
   ICD-Reihenfolgenvergleich sind mit6fe63df/47813abe geliefert; nicht nochmals
   implementieren. Als nächste Korrekturgrenze Dependency-Cleanup des CPU-/rtasm-
   Globalzustands bei echter Treiberentladung prüfen. Beide ICD-Reihenfolgen,
   Validierungszustände und die ursprüngliche Suite müssen danach sauber sein.
   Keine identischen Kampagnen bis zufällig grün, keine Leak-Unterdrückung oder
   deaktivierte Prüfung/Validierung als Behebung. Gemeinsame OS-/Treiber-
   Einstellungen nicht beiläufig ändern. Der neue Gesamt-Sanitizerjob bleibt
   wegen vier Asahi-first-Kontrollen rot, obwohl normaler CTest117/117 besteht.
2. **R01 offen:** verbleibende D3D12-Gesamtstartlatenz anhand vorhandener Flush-Belege
   untersuchen; eingebettete Shader/Diagnose wiederverwenden. Untere Ursache ist
   unbewiesen, fehlendes SeSystemProfilePrivilege beachten. Keine identischen
   Messwiederholungen ohne neue Erkenntnis oder Änderung von Cache-/OS-/
   Sicherheitseinstellungen. Abnahme: sichtbarer und bedienbarer READY-Frame.
   Ohne neuen Nachweisweg wegen der dokumentierten Rechte-Lücke mit P2
   fortfahren; die identische Messkampagne nicht erneut starten.
3. **P2:** anschließend verfügbare
   native Monitor-/DPI-/IME-/Assistive- und Bedienungsprüfungen fortführen.
   Private Weston-Wayland-Prüfungen und die zwei gleich skalierten Windows-
   Monitore sind bereits als Teilnachweise geliefert. WSLg-FIFO-Timeout,
   Mixed-DPI, physische Eingabe und menschliche Abnahme bleiben offen.
4. **D01, spätere Integration vor endgültiger 1:1-Fensterleiste:** öffentliche
   Fensterverträge für Dekorationsmodus, natives Verschieben/Resize sowie
   Minimize/Maximize/Restore und Zustandsereignisse fehlen. Den neuen D01-Abschnitt
   in NEXT lesen. Erst nach laufender Vulkan-/R01-Arbeit bzw. zusammen mit P2
   bearbeiten; kein neuer Zeichen-/Shaderauftrag und kein Windows-only-HWND-Hack
   als portabler Vertrag. Bestehende normale OS-Fenster müssen weiter funktionieren.

A01–A04, P0, R02 und die begrenzte R03-CPU-Textlieferung sind geliefert:
nicht nochmals implementieren oder denselben Bericht erneut erstellen.
[R03-Bericht](docs/quality/text-cost-report.md), Quellstand `2f4199e`,
Dokumentationscommit `4f05d8d`. NexaCloud hat `2f4199e` nach eigenen Host-
und nativen Windows-TLS/UI-Prüfungen übernommen; vollständige App-Performance,
Linux-Vulkan/physische Abnahme und die roten CI-Leaks bleiben offen. Nachweise,
Abnahmekriterien und Rückgabeformat stehen in der Übergabe. Aktuelle lokale
Vulkan-/Cache-Arbeit, fremde Änderungen und eingefrorene Fehlerbelege erhalten.
NexaCloud-App-Timeouts ohne isolierten Frameworkbefund bleiben App-Aufgaben.
Getestete Pin-Adoption und die 1:1-App-Komposition erfolgen in NexaCloud.

## Speicherpflege

- Regelmäßiges Aufräumen gehört zur Projektarbeit. Nach abgeschlossener Arbeit
  veraltete, ersetzte und nachweislich nicht mehr benötigte Build-Ausgaben,
  Compiler-/Linker-Caches, temporäre Hilfsdateien und automatisch erzeugte
  Testbilder löschen, damit sich keine unnötigen Datenbestände ansammeln.
- Vor dem Löschen Quellen, Abhängigkeiten und verbleibende Verwendung prüfen.
  Laufende Builds, Tests oder fremde aktive Arbeiten nicht durch Bereinigung stören.
- Quellen, lokale Änderungen, Nutzdaten/Experimente, Git-Historie, Referenzbilder
  für Bildvergleiche, Dokumentationsbilder, benötigte Programme/Debug-Symbole,
  Offline-Abhängigkeiten und VM-/WSL-Datenträger erhalten. Ausdrücklich eingefrorene
  Prüfnachweise und Belege offener Fehler bleiben geschützt.
- Alte Test-Rohbilder nach Abnahme entfernen, sobald sie weder für einen offenen
  Befund noch als Referenz benötigt werden. Alte erfolgreiche Testausgaben ohne
  verbleibenden Zweck nicht unbegrenzt aufbewahren.
- Build- und ignorierte Verzeichnisse nicht pauschal leeren. Größere Bereinigungen
  kurz mit Umfang, Begründung und freigegebenem Speicher dokumentieren.

## Gemeinsame lokale Linux-Entwicklungsumgebung

- Auf diesem Windows-Rechner verwenden Physim, NexaUI und NexaCloud gemeinsam
  die vorhandene WSL-2-Distribution `Alpine-Dev` (Alpine Linux 3.24).
- Start: `wsl -d Alpine-Dev`; direkte Werkzeugaufrufe:
  `wsl -d Alpine-Dev --exec <Programm> <Argumente>`.
- Der Linux-Datenträger liegt außerhalb der Projekte unter
  `D:\WSL\Alpine-Dev\ext4.vhdx`. Er enthält Linux, installierte Werkzeuge,
  Bibliotheken und Linux-Dateien; er ist kein entbehrliches Build-Artefakt.
- Seit 2026-10-16 ersetzt dies `NexaUI-Alpine-3.24` und den früheren Speicherort
  `D:\NexaUI\build-linux-wsl\instance\ext4.vhdx`. Bei Wiederholung alter
  Anleitungen nur den Distributionsnamen anpassen; historische/festgeschriebene
  Prüfnachweise nicht nachträglich umschreiben. Die alte Registrierung existiert
  nicht mehr; keine zweite projektbezogene Distribution dafür importieren.
- Windows-Projektpfade bleiben `D:\Physim`, `D:\NexaUI`, `D:\NexaCloud`,
  unter Linux entsprechend `/mnt/d/Physim`, `/mnt/d/NexaUI`, `/mnt/d/NexaCloud`.
  Gemeinsame Pakete oder WSL-Einstellungen nur mit Blick auf alle drei Projekte
  ändern; diesen Datenträger bei Projektbereinigungen erhalten.
- Lokale Betriebs-/Umzugsnotiz: `D:\WSL\README.md`. Diese Angaben beschreiben
  die lokale Entwicklungsmaschine, keine Voraussetzung für andere Rechner/CI.
