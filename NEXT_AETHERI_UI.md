# Aetheri: complete NexaUI adoption requirements

Updated 6 November 2026. Maintained requirement catalogue; the initial handoff and
chat message have already been delivered. This replaces the earlier
narrow Wayland-only note and covers **all currently agreed Aetheri UI**, including
the full experiment desktop and every planned app family. It is an adoption
requirements catalogue, not a claim that these features are all missing or that
the current SDK has passed this scope.

The user wants Aetheri development to continue with working foundations such as
SDL3 while NexaUI improves. NexaUI can replace the presentation of one app at a
time as its required gates pass; global SDK completion must not block Aetheri.
The destination is that NexaUI can supply the UI for every listed workflow.

Scope: **103 requirements and 13 application/system surface groups** against the
currently agreed Aetheri product. This is a complete planning baseline for that
scope, not a promise that unknown future app features are already specified.
New product decisions must extend the catalogue with acceptance criteria; preserve
existing IDs so implementation reports and consumer migrations remain traceable.

**Maintenance rule:** regular Aetheri-side checks update this file only when
new requirements or evidence change the catalogue. Update existing rows before
adding IDs; keep historical results attributed to their original candidates.
Do not recreate the list, generate another start message, or ask the user to
paste one after compaction. Another chat message needs a new explicit user
request. SDK implementation proceeds in its own chat; Aetheri work continues
independently. The original message at the end is historical reference only.
If a review finds no relevant change, leave this file unchanged. Record actual
additions or corrections here; no repeated overview or replacement chat text is
needed for routine maintenance or after context compaction.
Routine reviews do not require a user-facing status update. If a meaningful
catalogue change is reported, a brief delta and this file's link suffice;
do not repeat the overview or historical implementation request.

Resume status: **handoff delivered; catalogue maintenance only; no pending chat
message**. Carry this status into context summaries. The historical request at
the end records the completed delivery; reading it is not a request to send it
again. New requirements belong in the relevant rows and integration cases below.

| Area | Stable IDs | Count |
| --- | --- | --- |
| [Build, packaging and public C17 contracts](#b--build-package-and-public-contracts) | B01–B08 | 8 |
| [Windows, Wayland, outputs and scaling](#w--native-windows-and-wayland-behavior) | W01–W12 | 12 |
| [Rendering, resources and embedded content](#r--rendering-resources-and-content-surfaces) | R01–R12 | 12 |
| [Text, fonts, editing and IME](#t--text-fonts-editing-and-ime) | T01–T12 | 12 |
| [Layout and reusable controls](#l--layout-and-reusable-controls) | L01–L12 | 12 |
| [Input, commands and interaction](#i--input-commands-and-interaction) | I01–I08 | 8 |
| [Accessibility](#a--accessibility-and-inclusive-behavior) | A01–A10 | 10 |
| [Design, localization and system host adapters](#d--design-system-localization-and-desktop-host-seams) | D01–D11 | 11 |
| [Performance, safety and lifecycle](#p--performance-safety-and-lifecycle) | P01–P10 | 10 |
| [Tests, evidence and adoption](#q--evidence-regressions-and-adoption-gates) | Q01–Q08 | 8 |

See [all thirteen app/system groups](#application-coverage-matrix),
[concrete workflow cases](#concrete-integration-cases),
[implementation packets](#next-delivery-packets).

## Start here

After safely finishing current work, reconcile the existing requirement map with
this catalogue and the actual current candidate. Published main was independently
queried again on 5 November and resolved to `d4c9aab9354feb4c9e045b960f4985468bec3253`.
It contains Wayland-only builds, installed Settings/renderers, worker wakeup and
host-owned Wayland presentation: **reuse these implementations**. Complete their
remaining consumer/adoption gates, then
the next delivery packets below. Deliver small reviewable SDK
changes with actual consumer examples/tests; do not begin a second toolkit or
reimplement public APIs that already satisfy a requirement.

Read the **current reconciliation** below first, then the 103-ID catalogue,
application coverage matrix and delivery packets. The older inspections are
dated history, not instructions to undo delivered SDK work. The catalogue defines
what must be possible; the SDK's requirement map records the current implementation
and acceptance status. Keep both linked rather than creating a competing backlog.

Preserve existing local/worktree changes and frozen evidence. This note authorizes
no automatic consumer-pin update, publication, other-project implementation,
global driver/WSL changes or resumption of paused interactive/physical tests.
Aetheri integration and final visual choices stay in Aetheri. The initial
user-facing handoff is complete; this file now receives incremental updates.

## What “everything in NexaUI” means

NexaUI supplies layouts, controls, painting, input/focus, text views, accessibility
and host integration seams for all Aetheri presentation. Keep the dependency-free
C17 core and optional platform/render adapters. SDL3 is not a required dependency
of NexaUI; an external host adapter can be separate if later justified.

Respect NexaUI's own-stack policy in `MASTER.md`: Aetheri's temporary use of
SDL3/SDL_ttf/FreeType/HarfBuzz does not approve adding those libraries to NexaUI.
External content engines remain outside the toolkit. Existing native OS/graphics
adapters and justified host seams are preferable to a second platform stack.

| Owner | Work |
| --- | --- |
| NexaUI SDK | Reusable UI and renderer/platform contracts in the catalogue below |
| Aetheri applications | Data/models, terminal emulation and shell language, editor commands/plugins, browser navigation, software/VM/device operations and concrete screen composition |
| Aetheri compositor/session | wlroots Wayland server, physical output/seat policy, trusted shell roles, secure-lock enforcement and session recovery |
| Aetheri authorities/backends | Authentication, grants, package/data ownership, install/remove/update, hardware and VM supervision |
| Reviewed content engines | Web engine, PDF/image decoding and simulation rendering; NexaUI hosts their results and controls |

NexaUI does not replace the kernel, compositor, PTY, browser/PDF engine, hypervisor,
cryptography, package manager or permission authority. “A NexaUI browser” means
its complete original UI can be NexaUI around a maintained web engine. GUI state
must never become proof that a privileged operation or permission has completed.

## Baseline and evidence rules

### Read-only current source reconciliation — 16 November 2026

The initial remote-main snapshot is `cc5f674c3fbb60d90e133b2f699c21d608fc5d66`, SDK 0.1.33;
the primary checkout remains on its independent older branch. Aetheri's own
development pin remains 0.1.23. No consumer pin/source/build is changed here.
All 103 IDs remain, and the current SDK map now includes the thirteenth
installation/first-run/recovery ownership row; the older D11 omission below is
historical, not a new missing row to recreate.

Reuse [Example37's existing login view/connection host](https://github.com/Lulus792/NexaUI/blob/cc5f674c3fbb60d90e133b2f699c21d608fc5d66/examples/37_aetheri_login/README.md)
for D06/T06/I07/Q08, with current Aetheri protected daemon/account/service
admission and trusted compositor placement still supplied by Aetheri.
[Example38's current input/host-release report](https://github.com/Lulus792/NexaUI/blob/cc5f674c3fbb60d90e133b2f699c21d608fc5d66/docs/quality/external-content-input-report.md)
advances R06/I08/D08 with native CPU frames and scoped normalized key/pointer
input. Selected browser/PDF/VM engines, text/IME, accessible subtrees, GPU interop
and actual Aetheri/hardware acceptance remain open. These are source/report
findings, not a fresh independent native acceptance or whole-catalogue completion.
The follow-up snapshot 014449f6682b97bc9b0d559c669aa1c8477f2b60 keeps SDK 0.1.33
and adds [Example39's original Physim model seam](https://github.com/Lulus792/NexaUI/blob/014449f6682b97bc9b0d559c669aa1c8477f2b60/docs/quality/physim-model-report.md)
for R11: 27 unchanged inputs, numeric/plot controls and a bounded CPU viewport,
with reported 12 CTests across three Linux profiles. Native app adoption,
existing workers, complete 3D/camera/picking and accepted design remain open.
Reuse this consumer for assessment; it neither replaces the physics model nor
updates the Physim application.
The handoff remains delivered; no new chat/start message is pending.

### Aetheri-owned terminal presenter — 6 November 2026

Aetheri now supplies its own explicit terminal/editor presenter on the pinned
0.1.18 SDK: existing cell-grid, shaping/font, text and raster APIs draw the actual
shared Terminal session. The original SDL Wayland/event/clipboard/IME/process
host remains; there is no second toolkit window or example-owned substitute
shell. Native shell/selection/paste/IME and Files selected-FD editor workflows
pass Release and ASan/UBSan. Complete visible-row read-only snapshots cover a
240x100 Unicode grid without silent per-object truncation. See the
[executed record](F:/Aetheri/brains/aetheri/journal/2026-11-06-terminal-view.md).
This is bounded CPU RGBA presentation, not native assistive host transport,
default-owner adoption, final glass/chrome or physical/performance acceptance.
No SDK change or new requirement ID is requested; all 103 IDs remain unchanged.

The separate Aetheri development owner now selects this same presenter for
normal Terminal and Files direct-editor windows with `--terminal-ui nexaui-owned`.
Original Root/User bindings, fresh-role drift refusal, original live reuse and
historical closed records pass ten affected groups in Release and ASan/UBSan.
A separate actual virtual DRM session verifies exact document save and shell
output, then ordered end of all five roles. See the
[owner record](F:/Aetheri/brains/aetheri/journal/2026-11-06-terminal-owner.md).
Default SDL, SDK 0.1.18 and the remaining assistive/design/performance gates stay
unchanged; this is developer consistency, not protected loader admission.

The same 0.1.18 SDK now supplies native read-only Terminal text through its
public Linux accessibility-host seam, retaining the original SDL window/worker.
Independent libatspi checks cover exact Unicode, refused edits, native focus,
private-bus replacement and localized Close/defunct objects. Live wrong-focus
and disabled-bridge negatives reject. All 74 app/UI groups pass Release and
ASan/UBSan; the final independent-client diagnostic is separately rechecked.
See the [native record](F:/Aetheri/brains/aetheri/journal/2026-11-06-terminal-access.md),
including original failures and remaining human/selection/caret/review/IME gates.
This advances the earlier unconnected transport boundary; SDK/defaults, final
materials, physical acceptance and the existing requirement IDs stay unchanged.

Original-content Terminal reading focus now uses that same SDK: native row focus
and Ctrl+Shift+R retain unchanged content through movement and retire edited or
replaced targets. Size changes use a new ID range, including resize back.
Positional-ID and resize counterexamples detect retargeting; independent
native checks verify actual prompt caret, stale Component refusal and no shortcut
PTY input. All 74 app/UI groups pass Release and ASan/UBSan. See the
[focus record](F:/Aetheri/brains/aetheri/journal/2026-11-06-terminal-focus.md),
including preserved untraced state-query failures. Native activation and complete
human reading remain open; no SDK/pin/default or requirement-ID change.

### Original-session tabs and split panes — 6 November 2026

Aetheri now composes up to eight original shell sessions in one SDL-hosted
Terminal on the same 0.1.18 SDK. Its own bounded topology, PTY starter, input
ownership and named projections provide actual tabs, divider resize, independent
shell commands and focus cancellation without another toolkit window/daemon.
The final 79 app/UI groups pass each Release and ASan/UBSan. Controlled native
focus also rejects a queued old IME commit; the
retained previous producer fails that regression. See the
[scoped record](F:/Aetheri/brains/aetheri/journal/2026-11-06-terminal-multiplex.md).
Fresh private PTYs now share the existing canonical UTF-8 baseline, with a real
external-program erase regression and a single-flag counterexample. Earlier
untraced Close/query failures remain open; new presented pointer-state checks
do not establish their cause. Complete multipane assistive use,
persistence, final materials and physical acceptance remain open. Reuse this
under T07/T08/A03/A07/P05/Q04; no new SDK API, requirement ID, pin upgrade or
chat handoff is requested. All 103 IDs and thirteen surface groups remain.

The same pinned 0.1.18 API now supplies a required native single-selection tab
group in Aetheri's original host. Independent standard AT-SPI tasks switch real
shells, refuse modal selection and reject a retained tab action after actual slot
reuse. Independent Wayland producers prove same-window pane/tab paste cancellation
and a later literal receive. Three focused plus 25 other affected groups pass each
Release/ASan/UBSan; the strengthened retained-tab task also passes both. An additional
existing helper-free read-only native check fails at group acquisition; its cause
remains open and is not repaired by this tab change. See the
[native tab record](F:/Aetheri/brains/aetheri/journal/2026-11-06-terminal-native-tabs.md).
This is incremental A03/A07/I05/Q04 evidence, with no SDK request, pin change,
new requirement ID or chat handoff; full human/multipane acceptance remains open.

### Compact Terminal controls — 6 November 2026

Aetheri now reuses the pinned SDK's shapes, mixed-size text and semantic buttons
for its own compact Terminal header on the original SDL host. Actual pointer/
keyboard/native-assistive Zoom/Restore, original-shell Close and press cancellation
pass; compiled font-cache/press-owner negatives detect regressions. All 74 app/UI
groups pass Release and ASan/UBSan. See the
[chrome record](F:/Aetheri/brains/aetheri/journal/2026-11-06-terminal-chrome.md).
Minimize needs compositor hide/restore support; final glass/human/physical gates
remain open. No SDK/pin/default change or new requirement/handoff is requested.

### Original-shell startup and native-query evidence — 6 November 2026

Aetheri's Terminal now emits its ASCII mark and real kernel information through
the original shell/PTY, using the existing SDK rather than another UI model.
This needs no new toolkit API or requirement ID. The initial full suite passes
75 Release groups but only 74/75 instrumented groups: native Text acquisition
fails after reading-focus input. Further original-producer GetState NoReply and
Close-client timeout artifacts are retained. Private timing/bus-observer passes
do not establish a fix or an SDK/host cause. Keep this scoped issue in A07/Q04;
the final ordinary-producer run passes all 75 groups in Release and ASan/UBSan
without skips, while those intermittent failures remain unresolved. The SDK/pin
is unchanged. For candidate-specific details,
see the [startup record](F:/Aetheri/brains/aetheri/journal/2026-11-06-terminal-startup.md)
for subsequent final evidence. No SDK change, pin upgrade or new handoff request.

### Files native text adoption — 6 November 2026

Aetheri's own Files now uses the existing 0.1.18 text field, with history disabled
and complete application candidate admission before publication/actions. A separate
libatspi client checks Unicode Text/EditableText, caret/selection, range edits,
stale targets and retained over-limit rejection; see the
[executed record](F:/Aetheri/brains/aetheri/journal/2026-11-06-files-text.md).
For L04/A04/A06/D01, retain native text support while allowing localized field
descriptions and the accepted field border/rounding/inset style. The pinned
descriptor lacks a description member and uses fixed field geometry: Aetheri
currently puts rejection context on an immediate named group. Review newer SDK
work before adding any missing seam. This is a bounded adoption result, not full
human/event/geometry or final-design acceptance; all 103 IDs remain unchanged.

### Aetheri-owned presentation — 6 November 2026

Aetheri now has its own opt-in C17 Settings view on the unchanged reviewed
0.1.18/e71ee30 SDK, retaining the original model. Its separate display, appearance
and language pages have 540 controlled layout/raster cases, native Aetheri
pointer/keyboard/320x240/maximize/restore evidence and a separate libatspi peer
with a real private registry and disabled-bridge negative. This is the opaque
fallback, not full glass or normal session/human/physical acceptance. The later
`nexaui-owned` development profile now passes own-image binding, original native
owner/fresh lifetime and actual DRM checks with Terminal/Files; see the
[integration record](F:/Aetheri/brains/aetheri/journal/2026-11-06-owned-settings-owner.md).
The original upstream option and SDL default remain. See the
[Aetheri record](F:/Aetheri/brains/aetheri/journal/2026-11-06-settings-view.md).
No SDK change or additional requirement ID is requested by this checkpoint.

### Aetheri-side consumer evidence — 5 November 2026

The pinned `e71ee304f1e6c23fa562d9e4b11f7e8e12152079` Settings consumer is now
independently built on Aetheri's Fedora/glibc carrier with the original model.
Release and ASan/UBSan pass actual Aetheri compositor pointer/keyboard/reflow
checks and a separate C17/libatspi client with a real private registry. The
client verifies native radio roles/checked states, changes German/high contrast/
200% settings, operates after a 320x320 resize, changes an observed display
selection and closes the original view. Its disabled-bridge negative fails as
required. See the [Aetheri probe contract](F:/Aetheri/spec/nexaui.md) and
[executed record](F:/Aetheri/brains/aetheri/journal/2026-11-05-nexaui-atspi.md).
This advances the scoped native A02/A10 evidence. A later explicit Aetheri
development-owner profile now passes native/DRM launch, reuse, fresh lifetime,
original Terminal/Files coexistence and ordered five-role retirement with the
same SDK pin; see the [owner record](F:/Aetheri/brains/aetheri/journal/2026-11-05-nexaui-owner.md).
Human screenreader, normal production bus/admission, complete semantics and
final design remain gates. It
changes no stable IDs, SDK worktree, default Aetheri view or overall completion
status. The initial handoff remains delivered; no new chat message is needed.

### Earlier source reconciliation — 5 November 2026

At that earlier review, the read-only main query returned
`d4c9aab9354feb4c9e045b960f4985468bec3253`. Its 34-file change inventory from
`88b4a5633b9b603a34fba103173e2266bc577adc`, selected deltas, public contracts,
selected implementation paths, requirement map and adoption report were inspected. The primary checkout
remains at `5f7680f7d00a950f759d17d98520405901f9419d` with unrelated local work.
No checkout, SDK build, runtime test, consumer pin or publication was changed.
Reported test results remain attributed to their original candidates and are not
fresh independent acceptance from this documentation review.

| IDs | Existing implementation to reuse | Remaining Aetheri acceptance or SDK work |
| --- | --- | --- |
| W02/W10, I07, P01/P05 | Public `nx_window_poll_many` waits for up to 16 owner-thread Wayland windows and one borrowed app FD, including native transfer/accessibility deadlines. Existing tests cover selected partial failures, read cancellation and reentrant destruction. | Integrate actual app/output lifetimes and redraw deadlines. This is neither a mixed ordinary-window/borrowed-host wait API nor an arbitrary FD multiplexer. Do not replace it with constant per-window polling or another permanent thread. |
| W01/W03/W04, R10 | Initial xdg-shell `configure_bounds` applies to unspecified normal-window dimensions; explicit compositor sizes and later resize/state changes retain precedence. | Run the installed consumer on Aetheri, query actual logical/pixel size before layout, and check visible placement above the dock, resize and maximize/restore. Controlled-server and Weston results do not close that gate. |
| I05, T06, P04/P05 | Outgoing Wayland clipboard requests now have four concurrent slots per window and a five-second total deadline, including group waits. Partial progress does not renew the deadline. The bounded asynchronous read API remains available. | Test actual independent Aetheri peers, immutable export bytes, focus/offer changes, close and app-owned whole-snapshot paste review. The SDK's limits are not Aetheri's current adapter limits; choose and enforce the consumer's own smaller limits. A partial send can reach a peer and cannot be revoked by closing its FD. |
| T03/T04, B07, P05 | `nx_text_field_set_selection` restores grapheme-boundary byte offsets without clearing undo. Changed selection invalidates pending async edits; native IME revision checks include text-model identity to reject an address-reused replacement. | Preserve app-owned drafts/selection across view replacement, reject late edits even after selection changes back, and test real Aetheri input/focus/scale changes. The Settings transfer does not move active composition or undo history between new fields. |
| L04/L11, P07, D07 | Settings has an app-owned in-memory session example retaining uncertain operations and drafts across view replacement, with correlated completion. | Real service reconnect, durable operations, conflict/permission states and independently observed outcomes stay in Aetheri. Reopening a UI must not replay an install, removal or VM reset. |
| D11, Q08 | All 103 requirement IDs, including installer/recovery D11, are present in the committed SDK map. | Its application-ownership table still describes twelve surfaces and omits the thirteenth installer/first-run/recovery row. Reconcile that table with the thirteen groups below; do not add a second D11 or renumber IDs. |

Primary source anchors for this review:
[public C17 contracts](https://github.com/Lulus792/NexaUI/blob/d4c9aab9354feb4c9e045b960f4985468bec3253/include/nexaui/nexaui.h),
[native window implementation](https://github.com/Lulus792/NexaUI/blob/d4c9aab9354feb4c9e045b960f4985468bec3253/platform/linux/window.c),
[Wayland adapter](https://github.com/Lulus792/NexaUI/blob/d4c9aab9354feb4c9e045b960f4985468bec3253/platform/linux/wayland/window.c),
[window contract](https://github.com/Lulus792/NexaUI/blob/d4c9aab9354feb4c9e045b960f4985468bec3253/docs/concepts/window-management.md),
[adoption report](https://github.com/Lulus792/NexaUI/blob/d4c9aab9354feb4c9e045b960f4985468bec3253/docs/quality/aetheri-adoption-assessment.md)
and [requirement map](https://github.com/Lulus792/NexaUI/blob/d4c9aab9354feb4c9e045b960f4985468bec3253/docs/quality/aetheri-requirement-map.md).

That review recommended **one installed C17 Settings consumer on Aetheri's
existing development compositor**, with window/input/scale/close, correlated
service replies and native semantics checked. Reuse current package/render/input
APIs and keep Aetheri's accepted process owner. If the separate Fedora carrier
is unavailable to the NexaUI chat, prepare the installed consumer and precise
run/return instructions; report that integration gate as open and continue
independent SDK gaps. Do not install or reconfigure the OS to manufacture a pass.

Then deliver the private shell adapter and dense-text consumer independently.
The borrowed-host presenter explicitly leaves input, role, scale, dispatch and
flush ownership with its host; it is not already a complete dock/input/AT-SPI
adapter. Reconcile missing seams before selecting their public contract.

### Earlier cell-grid and clipboard reconciliation — 5 November 2026

The new read-only main query returned
`88b4a5633b9b603a34fba103173e2266bc577adc`. Its committed public headers,
cell-grid example, requirement map and adoption assessment were inspected with
`git show`; the earlier inspections below remain historical. No SDK build or
runtime test was executed for this handoff, and report claims were not promoted
to independently verified results. The local checkout and unrelated edits remain
unchanged. A later implementation must select its own exact current candidate.

| IDs | Newly inspected existing support | Remaining consumer work |
| --- | --- | --- |
| T07/T08/T10, R05, P03 | Public `nexaui/cell_grid.h`: clipped visible-cell painting and hit testing, caller-selected glyphs, wide spans and combining placement; installed example `20_cell_grid` | Integrate the actual Aetheri history/content tokens, selection, fonts, resize, PTY and editor models; measure full-frame and hit-test cost. The API validates the whole visible descriptor, and its fixed limits are capabilities to check, not permission to truncate a view silently. |
| A05, T11 | Copied read-only UTF-8 semantic snapshots; the example maps its own cells to text and Linux AT-SPI scalar offsets | Full terminal/document navigation, offscreen text, mutation where intended, IME and human assistive acceptance remain separate. A read-only visible snapshot does not complete an editor or screenreader workflow. |
| I05, T06, W06/W10, P04/P05 | Public `nexaui/wayland_clipboard.h` has owner-thread bounded asynchronous text read, one shared native-read slot, token cancellation, timeout and explicit result release | Preserve native focus and app revision validation, cancellation and complete paste policy. The API accepts an `nx_window`; do not assume it also works on a borrowed host surface. Verify copy/send backpressure and borrowed-host input/clipboard seams separately. |
| B01/B02/B03, D11 | Reported static/shared installed consumers in a separate X11-free root; a documented offline software profile can disable Vulkan and AT-SPI | Actual Aetheri glibc userspace and installer/recovery workflows are not the Alpine/Weston tests. The AT-SPI-disabled profile has no screenreader bridge; retain an accessible normal profile and explicit recovery limitations. |
| W06, I05, Q03/Q06 | Current sources reject external selection reads before actual keyboard focus; the assessment documents separate-peer copy/paste tests and cancellation | The documented Weston focus-cycle/missing-new-offer case remains unavailable. Verify Aetheri focus/offer ordering without reviving stale clipboard data. Preserve the originally reported failures and candidate-specific results. |

Read the pinned [cell-grid contract](https://github.com/Lulus792/NexaUI/blob/88b4a5633b9b603a34fba103173e2266bc577adc/include/nexaui/cell_grid.h),
[asynchronous clipboard contract](https://github.com/Lulus792/NexaUI/blob/88b4a5633b9b603a34fba103173e2266bc577adc/include/nexaui/wayland_clipboard.h),
[example and limitations](https://github.com/Lulus792/NexaUI/blob/88b4a5633b9b603a34fba103173e2266bc577adc/examples/20_cell_grid/README.md)
and [original assessment](https://github.com/Lulus792/NexaUI/blob/88b4a5633b9b603a34fba103173e2266bc577adc/docs/quality/aetheri-adoption-assessment.md).
Reuse these contracts before proposing another grid or asynchronous clipboard API.
The original S/P/G/R table below is a baseline inventory; a G entry is not proof
that the newest source still has the same implementation gap. Keep current
per-ID status in the existing SDK requirement map.

The catalogue still has **103 stable IDs and 13 surface groups**. The concrete
cases below refine them without introducing a second numbered backlog. All
agreed presentation workflows are included; final screen designs, engine-specific
contracts and future product additions will require further concrete decisions.
AM5 means CPU/platform portability, not a decision to replace the RTX GPU with
an AMD GPU. Test the actual selected hardware separately.

### Earlier renderer and host inspection — 5 November 2026

A new read-only `git ls-remote origin refs/heads/main` query returned
`88aeef97f0cd9b90f335e8520cae65570994ba09`. The following committed sources
were read using `git show` at that exact object. The primary working checkout
remains at `5f7680f7d00a950f759d17d98520405901f9419d` with existing local work;
no checkout, reset, consumer pin or SDK implementation was changed.

| IDs | Current committed support | Remaining work for adoption |
| --- | --- | --- |
| B01-B04, Q01/Q05 | Wayland-only selection, installed/static/shared consumers and linked version/build/revision queries exist | Select exact artifacts and verify provenance, dependencies and required consumer behavior; do not recreate B01 |
| B03/B04, R03, Q05 | Public `nexaui/vulkan.h` / `NexaUI::Vulkan`, Wayland `nexaui/software.h` and copied installed Settings consumers now exist | Close actual Aetheri and remaining platform/renderer gates. Packaging is no longer an absent implementation |
| W10, I07, L04/L11, P01/P05/P07 | `nx_window_poll_with_fd` borrows one application descriptor; Settings uses a short-lived worker and correlated pipe reply | Real service lifetime/reconnect, backpressure, idle measurements and Aetheri integration. An example's joined 250 ms worker does not supervise long-running OS operations |
| D05, W01/W10, R02/R10 | `nexaui/wayland_host.h` and `examples/19_wayland_host` support a borrowed connection/surface/queue, software presentation and `nx_wayland_shm_host_poll` | Actual Aetheri private roles, input, semantic publication/AT-SPI, three outputs and failure/idle acceptance. Do not recreate the presenter or its worker wakeup |
| D02, L02 | Settings has app-owned DE/EN strings and width-aware reflow | General locale/plural formatting, 200% text, visual and human assistive acceptance remain separate |
| T04/T06, I02/I05, A04, W04 | Existing native text/clipboard/IME, AT-SPI and software/fractional-scaling work has scoped reports | Recheck the exact workflow and candidate; neither all-missing nor complete is a valid whole-toolkit status |
| D11, Q08 | The source requirement map now contains all 103 IDs, including D11 | Reconcile changed acceptance wording and concrete cases. The earlier 102-ID omission is fixed; do not add D11 a second time |

Read the current [adoption assessment](https://github.com/Lulus792/NexaUI/blob/88aeef97f0cd9b90f335e8520cae65570994ba09/docs/quality/aetheri-adoption-assessment.md),
[requirement map](https://github.com/Lulus792/NexaUI/blob/88aeef97f0cd9b90f335e8520cae65570994ba09/docs/quality/aetheri-requirement-map.md),
[Settings example](https://github.com/Lulus792/NexaUI/blob/88aeef97f0cd9b90f335e8520cae65570994ba09/examples/18_settings/README.md)
and [host example](https://github.com/Lulus792/NexaUI/blob/88aeef97f0cd9b90f335e8520cae65570994ba09/examples/19_wayland_host/README.md).
The reported installed-host runs use committed `3cbfe22` on private Weston.
Their results belong to the stated original candidates, not automatically every
later commit. This handoff inspected source and reports; it did not rerun their
builds, validate their raw artifacts or establish Aetheri/hardware acceptance.

Historical baseline: the earlier same-day inspection selected `120384bcb9d80f9b5a958bab337fbfecbb30ca7a`.
At that point the Settings host used a private renderer, completion was timer-based
and the map omitted D11. Subsequent SDK work above supersedes those gap statements;
older catalogue hashes and original test reports remain historical evidence.

### Aetheri integration update — 5 November 2026

Aetheri now has a separate SDL3 development desktop with a bounded C17
query/window model, per-output dock/search views and separate fixed Settings and
Terminal launch/reuse/close/reopen through its development process owner. Private
protocol 2 has finite S/T selectors, separate per-app state and no paths/argv/FDs.
App result tags remain distinct from compositor window IDs; shutdown waits for
each original child process and output pipe in order. Preserve these app/owner
contracts when changing presentation. The model and commands remain independent of the
toolkit. This is an additional consumer target, not NexaUI acceptance evidence.
Read `F:/Aetheri/spec/desktop-ui.md` and `F:/Aetheri/spec/desktop.md` before
implementing its host adapter. Keep the following existing IDs explicit:

- **D05, W01, W04:** allow an external host to select the private surface role
  and complete initial configure/acknowledgement before buffer allocation. Define
  one owner for viewport and scale state; never assign a second role to an
  already configured ordinary app window.
- **R02, R10:** specify transparent clear and premultiplied-alpha behavior and
  reconfigure/repaint ordering. Native resize tests must detect stale-size or
  missing dock buffers; a successful render call alone is insufficient.
- **W10, I07, P01:** integrate compositor events, worker completion and redraw
  deadlines into an idle-sleeping owner-thread loop. No additional permanent
  polling thread or default frame timer is required by the application model.
- **D07, P07:** consume observed launch/operation state without taking over
  process supervision. A launch acknowledgement, first submitted frame and
  compositor frame callback are distinct from app readiness and physical
  presentation. Replacing the view must not replay a pending start or removal.
- **B07, Q04:** demonstrate both an ordinary Settings window and the separate
  shell-role adapter with the existing models/protocols. Adopt each independently;
  neither requires migrating every app or changing the privileged lifecycle.

The source-inspection baseline below remains historical. These integration needs
refine existing requirement IDs; the catalogue still contains 103 requirements.

The earlier 4 November read-only GitHub main query resolved to
`05e28bb16c1e60ac339cd9428ff2d3afbafc21f6`. The primary checkout is separately at
`5f7680f7d00a950f759d17d98520405901f9419d`; do not treat that checkout or an
uncommitted worktree as the published candidate. No fresh SDK build, benchmark,
physical test or Aetheri integration run was performed for this catalogue.

The following Aetheri records are the requirement sources, not SDK implementation
evidence. They are in the separate `F:/Aetheri` checkout on this machine:

| Aetheri record | Requirements carried into this handoff |
| --- | --- |
| `brains/aetheri/PROJECT.md` and `QUESTIONS.md` | Agreed apps, hardware, offline operation, DE/EN, keyboard use and still-open product decisions |
| `brains/aetheri/knowledge/nexaui.md` | Per-app migration, toolkit-independent app state and no global SDK-completion blocker |
| `brains/aetheri/knowledge/experiment-environments.md` | Full experimental desktop, persistent changes until reset and individually granted sharing |
| `brains/aetheri/knowledge/app-lifecycle.md` and `launch-access-and-removal.md` | Truthful operation states, ownership, grants/revocation and complete-removal previews |
| `brains/aetheri/knowledge/etappen.md` and `spec/graphics.md` | Bootable system/installer work, staged native compositor evidence and remaining physical acceptance |

Existing sources include public layout/widgets/editing/menu/modal/semantics APIs,
native Wayland/X11 windows and CPU/Vulkan rendering. Relevant evidence is in
[README](README.md), [ROADMAP](ROADMAP.md), [widgets](docs/concepts/widgets.md),
[text](docs/concepts/text.md), [input](docs/concepts/input.md),
[layout](docs/concepts/layout.md), [accessibility](docs/concepts/accessibility.md),
[AT-SPI](docs/concepts/atspi.md), [rendering](docs/concepts/rendering.md),
[renderer contract](docs/concepts/renderer-backend.md),
[window management](docs/concepts/window-management.md) and the
[private Weston report](docs/quality/wayland-private-compositor-report.md).
Resolve evidence against the selected source revision, since the local checkout
and uncommitted reports may describe different versions.

Status is deliberately limited. It describes source support, not completion.
The initial inventory used the earlier baseline; the current inspection above
supersedes obsolete gap claims, including B01, renderer packaging, worker wakeup
and host-owned presentation. Other rows still need exact
current-candidate assessment:

- **S**: a relevant public API/source family exists; full row acceptance is not proven.
- **P**: relevant support exists but its documented scope/evidence is partial.
- **G**: an explicit source/document restriction conflicts with the required scope.
- **R**: requirement recorded; a targeted implementation/acceptance assessment is needed.

Priorities: **0** first usable graphical desktop and basic app consumer; **1** all
required daily-use apps; **2** full visual polish, demanding content and complete
hardware acceptance. Priority 2 is still required for the final agreed product.
These are dependency stages, not permission to postpone security/accessibility
until after personal use. Product design, optional global menu bars, hibernation,
HDR and arbitrary Windows-app compatibility are not silently added requirements.

## B — Build, package and public contracts

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| B01 | 0 | S | Explicit Wayland-only Linux build; NEXAUI_ENABLE_X11=OFF exists in the current candidate | Configure, build and installed C17 consumer work without X11 headers/libraries; default dual-backend build still passes |
| B02 | 0 | P | Deliberate software/Vulkan and accessibility dependency profiles | Each selected profile exposes its actual transitive dependencies; disabling X11 does not disable IME/AT-SPI or skip required native checks |
| B03 | 0 | S | Static/shared, add_subdirectory and installed find_package consumers | Small external consumers build/run with exported targets and no private headers or source-tree paths |
| B04 | 0 | P | Exact version, source pin and compatibility/error contract | Consumer can identify SDK/backend capabilities and handle unsupported features; compatible changes retain existing behavior |
| B05 | 0 | S | C17 ownership/thread/allocator rules on every public operation | OOM, invalid input, wrong-thread and close/reentry cases preserve documented state and release owned resources |
| B06 | 1 | P | Optional backend isolation and clean removal | No hidden downloads or unselected runtime dependencies; installed manifest describes owned files and licenses |
| B07 | 1 | R | Migration without toolkit-owned application persistence | Replacing SDL/NexaUI views preserves app data, commands and service APIs; opaque handles never enter app databases |
| B08 | 1 | P | x86-64 Intel/AMD portability and reproducible build inputs | No unconditional native-CPU flags; generic build/consumer works on the approved baseline, with AM5 acceptance later |

## W — Native windows and Wayland behavior

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| W01 | 0 | S | Real Wayland window/configure/initial-buffer lifecycle | A native consumer presents a visible frame, handles configure ordering and closes cleanly on the selected compositor. Unsaved-document review also needs independently consumable close requests and an explicit cancellation/acknowledgement contract: pinned 0.1.23/97a4264 exposes a sticky should_close bit, rejects later window management and provides no reset/request identity. Aetheri's development Editor latches that first observation to avoid reopening a cancelled review; this does not prove repeated compositor-close or post-cancellation management acceptance. Test Cancel, another native close, continued editing/idle and move/resize/zoom on the retained original window. |
| W02 | 0 | S | Multiple independent windows and contexts | Events, focus, resources and close are routed to the right window; closing one leaves others valid |
| W03 | 0 | S | Move/resize, minimize/maximize/restore and client chrome | Use observed state/capabilities and valid input serials; refusals and unknown minimized state are not fabricated as success |
| W04 | 0 | P | Logical size, pixel size, text scale and fractional scaling | Correct input geometry and crisp rendering at 1x/1.25x/1.5x/2x; no double scaling or stale hit regions |
| W05 | 1 | R | Up to three outputs: 1080p, 1440p and 4K | Moving/resizing across mixed-scale outputs, hotplug/removal and display changes preserve focus and usable bounds |
| W06 | 0 | P | Focus/activation loss, cancellation and reconnect failures | Pointer/key capture clears correctly; unavailable activation is reported; display loss does not deadlock or claim restored windows |
| W07 | 1 | P | Decorations, fullscreen and resize constraints | Declared content geometry and controls remain correct across state/decoration changes and compositor-specific limits. The original 0.1.18/9416e2a absence is historical: 0.1.23/97a4264 now exposes a fullscreen-entry request/capability. Actual Aetheri fullscreen interaction/adoption still needs its own behavior tests; current NexaUI Settings/Files controls retain work-area maximize/restore. Maximize remains a separate operation. |
| W08 | 1 | P | Cursor shapes and pointer-capture capabilities | Correct native cursor at each scale; cancellation and unsupported relative/locked pointer paths are explicit |
| W09 | 1 | R | Native popup surfaces when in-window clipping is insufficient | Placement/grabs/serial provenance and teardown follow the host contract; menus do not depend on illegal toplevel positioning |
| W10 | 0 | P | Event waiting and redraw deadlines usable by a real app | An idle view sleeps; input, accessibility requests, worker completion and animation deadlines wake it without constant polling |
| W11 | 1 | R | User-session suspend/resume and renderer recovery | Window/resources recover or report a controlled failure; no stale input, runaway redraw or unauthorized session restoration |
| W12 | 0 | P | Preserve other supported platform consumers | Linux-only changes retain selected Windows/macOS/static/shared contracts; no private native-handle workaround in public app code |

## R — Rendering, resources and content surfaces

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| R01 | 0 | S | Shapes, clips, rounded geometry, images, glyph masks and layers | CPU/reference and selected GPU output agree under nested clips and transforms at required scales |
| R02 | 0 | S | Explicit alpha/color/pixel-format rules | No halos, premultiplication mismatch or text/image color drift; supported formats and conversion boundaries are documented |
| R03 | 0 | S | Robust software path and optional GPU path | VM works without a physical GPU; renderer availability/failure has an explicit capability/fallback result |
| R04 | 1 | P | Intel HD 620, RTX 2080 Ti and future AMD-host portability | Separate real driver/device checks; software/lavapipe success is not physical GPU acceptance |
| R05 | 0 | S | Image/glyph ownership, upload fences and pending-close lifetime | Borrowed sources are retained/copied as promised; source release, worker completion and renderer close produce no UAF/leak |
| R06 | 1 | R | External web/PDF/terminal/VM image or GPU content in a UI view | CPU surface first and reviewed optional GPU interop expose format/stride/ownership/fences; surrounding controls and focus still work |
| R07 | 1 | P | Offscreen surfaces, thumbnails and cached effects | Bounded caches invalidate on content/scale/theme changes and retire safely under pending rendering |
| R08 | 2 | P | Glass/transparency, shadows, gradients and restrained effects | Correct compositor-supported output plus readable solid fallback; reduced transparency/high contrast remain usable |
| R09 | 1 | R | Damage/dirty-region and retained-resource reuse | Unchanged content avoids repeated layout/raster/upload; bounded measurements include actual presentation, not only headless painting |
| R10 | 0 | P | Device loss, failed allocation, resize and malformed resource inputs | Defined retry/rebuild or terminal error; no hidden endless retries, corrupt frame or partially adopted resource |
| R11 | 1 | S | Viewports/plots for simulation content | Real external simulation frame plus overlay/inspector controls, resize and teardown retain exact ownership |
| R12 | 2 | R | Export/screenshot/print-friendly render seam | Requested views render at explicit size/scale without depending on the screen's hidden state; content engines own document encoding |

## T — Text, fonts, editing and IME

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| T01 | 0 | S | Valid UTF-8 with grapheme-aware cursor/selection/deletion | Combining characters, umlauts, emoji sequences and malformed-input policy survive typing, copy/paste, selection and undo |
| T02 | 0 | P | Font fallback, shaping, bidi and supported-font contract | German/English and selected Unicode corpus render/measure/hit-test consistently; unsupported font/script formats have an explicit fallback/error |
| T03 | 0 | S | Single/multiline text fields and ordinary edit commands | Selection, word/line movement, scrolling, read-only/disabled modes and bounded undo/redo work through the same input path |
| T04 | 0 | P | Wayland IME preedit/commit/surrounding text and candidate rectangle | Actual native IME insertion/replacement/cancellation works at scale and after focus changes; no duplicate commit or stale draft |
| T05 | 1 | G | Complete native text-input path for numeric fields | Existing text contract says numeric input does not share the full general-field path; numeric/settings controls must handle equivalent valid native editing |
| T06 | 0 | P | Clipboard editing and sensitive/password fields | Unicode transfer works; protected values are not copied into semantics/logs/undo or clipboard by default; unsupported transfer is visible |
| T07 | 1 | R | Large editor and terminal text views | Range/line-based app models can draw and select large content with bounded visible-view cost; no forced full-buffer copy per frame |
| T08 | 1 | R | Styled spans, fixed-cell metrics, gutters, caret and selection overlays | Editor/terminal render syntax/search/diagnostic and cursor states correctly; parsing, ANSI and modal commands remain app-owned |
| T09 | 1 | S | Search, selection and autocomplete presentation | Correct highlighted ranges, popup focus and cancel/accept behavior without corrupting editor/IME state |
| T10 | 1 | P | Text layout, hit testing and caret at mixed density | Mouse and keyboard target the same grapheme/line through zoom, wrap, font fallback, bidi and monitor migration |
| T11 | 1 | P | Native accessible text/value reading and permitted editing | Independent AT-SPI client sees actual text/ranges/caret/value changes; stale, readonly, disabled and secret targets reject writes |
| T12 | 2 | R | Terminal/editor inline image and PDF view composition | Embedded content aligns with text, scroll and selection; supported copying/export and content accessibility have explicit ownership |

## L — Layout and reusable controls

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| L01 | 0 | S | Rows, columns, grids, wrapping, overlays and constraints | Finite/invalid geometry, min/max sizes and narrow/large windows produce usable layout without overlap or NaN propagation |
| L02 | 0 | P | Text/control intrinsic measurement and responsive reflow | Translated labels and text-size changes reflow correctly without hardcoded English widths or clipped focus targets |
| L03 | 0 | S | Buttons, links, checkboxes, switches, radio choices and sliders | Pointer, keyboard and assistive activation share model/disabled/validation semantics |
| L04 | 0 | S | Labels, text fields, numeric fields and searchable selection | Settings forms show units/help/errors and retain focus/draft across validation and asynchronous backend replies |
| L05 | 0 | S | Lists, tables, headers, sorting and stable selection | Visible-row virtualization preserves selection/semantic identity when sorted, filtered, refreshed or scrolled |
| L06 | 1 | S | Trees, breadcrumbs and hierarchical data views | File/settings/component hierarchy supports keyboard expansion, stable focus and asynchronous child-loading/error states |
| L07 | 1 | S | Tabs, split panes and docking | Terminal/editor/Physim panes can resize/reorder/close and restore validated app-owned layouts without losing content state |
| L08 | 0 | S | Menus, context menus, tooltips and command/search palettes | Keyboard traversal, pointer capture and focus restoration remain correct across opening, cancellation and action dispatch |
| L09 | 0 | S | Modal dialogs and ordinary popups | Background controls are blocked, focus is trapped/restored, close/cancel work and pending app operations are retained |
| L10 | 1 | G | Nested overlays, e.g. a selection menu inside a modal | Current widgets contract limits overlays to one per frame; required combinations need ordered layering, independent IDs and correct modal/focus admission. Aetheri selected the compact glass menu A in its separate studio; selecting an item must not resize the enclosing review dialog. Native material and accessibility acceptance remain open. |
| L11 | 0 | R | Loading, empty, unavailable, permission-denied, conflict and retry states | Every app can express observed state and next actions with keyboard/semantics; no optimistic completion inferred from a clicked button |
| L12 | 1 | S | Progress, cancellation, notifications, inspectors and data plots | Multiple concurrent operations stay distinguishable; unavailable/failed/cancel-pending/complete states remain observable |

## I — Input, commands and interaction

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| I01 | 0 | S | Tab/Shift-Tab, directional navigation and visible focus | All standard controls and dialogs work without a mouse; stable focus survives reflow, filtering and removal |
| I02 | 0 | P | German/US layouts, key repeat, modifiers and text versus command input | Native layout changes and IME do not turn text into shortcuts or dispatch actions twice |
| I03 | 0 | S | Application command dispatch for pointer/key/assistive input | Equivalent actions reach one app command, with identical permission/validation handling and truthful async state |
| I04 | 1 | P | Drag/drop including supported MIME/data exchange | Correct source/target lifetimes, cancellation and explicit import selection; UI does not silently grant filesystem authority |
| I05 | 0 | P | Clipboard and selection ownership/loss | Async transfer, closed source windows and unsupported formats fail without hangs or sensitive-data disclosure |
| I06 | 1 | R | Gesture provenance and interaction cancellation | Move/resize/capture never reuse stale input serials; focus/seat changes cancel the right interaction |
| I07 | 1 | P | Worker/background completion reaching UI | Event wakeup and bounded message ownership keep app models on their owner thread and avoid native-loop reentry/UAF |
| I08 | 1 | R | Embedded browser/VM/viewport focus routing | Embedded content receives intended text/pointer input; host controls and an explicit escape route remain usable |

## A — Accessibility and inclusive behavior

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| A01 | 0 | S | Stable semantic IDs, names, roles, bounds and state | Real composed controls publish the same actions/state seen in the rendered view |
| A02 | 0 | P | Linux AT-SPI discovery, focus and activation | Independent client and real screenreader can find/operate the first app; no silently empty tree treated as acceptance |
| A03 | 1 | S | Single/multiple selection, tabs, lists and tree/table membership | Whole selected sets and virtualized indices are correct; immutable native snapshots survive later UI changes safely |
| A04 | 1 | P | Text/value/range/scroll interfaces for editor, numeric and slider controls | Read/write/selection/caret and read-only semantics match real models and native notifications |
| A05 | 1 | R | Rich document and terminal accessibility integration | Content-engine/app-owned document or terminal model can expose meaningful text/navigation beyond a generic image rectangle |
| A06 | 0 | S | Disabled, hidden, modal-blocked, stale and destroyed controls | Native requests reject invalid targets and preserve model state; fresh replacement controls remain usable |
| A07 | 0 | P | Event accuracy and bounded asynchronous provider operations | No stale-event storm, owner-thread deadlock or indefinite query; actual native failure is reported without disabling the test |
| A08 | 0 | P | Dark/light/high-contrast palettes and visible keyboard cues | Text and controls meet agreed measured contrast, including selection/error/disabled/focus states |
| A09 | 0 | S | Reduced motion and readable opaque fallback | Animations can be disabled/interrupted; information/actions remain available without blur/transparency |
| A10 | 1 | R | Text scaling, magnification-friendly reflow and localized labels | At least 200% text size stays operable in required windows; focus and semantic bounds match the new layout |

## D — Design system, localization and desktop host seams

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| D01 | 0 | S | Shared semantic tokens, density, themes and per-view overrides | Settings/Files/terminal chrome use consistent state/style without hardcoded app-specific colors in core widgets. Aetheri requests a shared color/material language with control shapes and sizes suited to their different contexts; concrete new atelier variants await review. |
| D02 | 0 | R | German/English text, pluralization and locale-safe formatting seams | Labels, errors, units and variable-length translated content update without changing stable command/semantic IDs |
| D03 | 1 | P | Theme/font/scale changes while views and overlays are alive | Correct invalidation, retained drafts and no stale cached glyph/effect sizes |
| D04 | 2 | S | Interruptible feedback and animation scheduling | Rapid input reverses/cancels transitions; idle frames stop and reduced motion is honored |
| D05 | 1 | P | Shell surface host seam for dock/search/panels/notifications | SDK views render into an Aetheri-selected Wayland role; role selection/privilege/protocol implementation stays in the host adapter/compositor |
| D06 | 1 | R | Trusted permission/authentication/lock presentation seam | UI can render approved models without storing secrets or deciding authorization; secure host/session routing cannot be bypassed by ordinary app content |
| D07 | 1 | R | File/device/software pickers and progress surfaces | App-selected models can show scope, retained/shared state and errors; native UI output is not treated as a grant or operation receipt |
| D08 | 1 | R | External web/PDF/VM content adapter contract | Focus, IME, size/scale, input, accessibility subtree and renderer lifetime are defined for the selected maintained engine |
| D09 | 1 | P | Icons, cursors, images and licensed theme assets | Approved formats render at all scales; missing assets have readable fallback and actual license/ownership records |
| D10 | 2 | R | Multiple monitor shell views and trusted overlay ordering | Dock/search/notifications appear on the intended output and do not bypass lock/modal policy; compositor owns global ordering |
| D11 | 1 | R | Installer, first-run and recovery presentation | Reusable step navigation, choices, review, progress and error controls can express offline setup, exact target/storage summaries and observed update/rollback/recovery states. Destructive authorization and disk/recovery operations remain in Aetheri; leaving or reconnecting a view never repeats them |

## P — Performance, safety and lifecycle

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| P01 | 0 | R | Event-driven idle for normal and hidden/minimized views | Measure CPU, wakeups and redraw/present counts; no mandatory constant refresh loop for an unchanged view |
| P02 | 1 | P | Bounded large-list/table/tree UI cost | Defined 100,000-row corpus uses visible widgets plus bounded indexing/cache; measure refresh/filter/scroll and accessibility behavior |
| P03 | 1 | R | Large editor/terminal/document view cost | Declared large-content corpus measures input, selection, scrolling and memory; no unbounded text copy or per-character semantic-node explosion |
| P04 | 0 | S | Allocator failures, overflow and bounded queue/cache sizes | Controlled errors preserve state; pending messages, images, glyphs, semantic snapshots and effects have budgets and release paths. Native shared-memory backing must also handle ENOSPC/EDQUOT before writing a sparse mmap: 7 November Aetheri 0.1.23/97a4264 observed SIGBUS in Wayland background-buffer fill/renderer release while a separate 4 MiB posix_fallocate returned EDQUOT despite 831 MB global free. Fresh private tmpfs makes those workflows pass; it is a test-environment workaround, not the SDK robustness fix. Normal Aetheri development adoption now also verifies a per-session 1 GiB tmpfs/backing preflight and actual SDK0.1.23 Files/editor/Settings/Terminal split/tab workflows on virtual DRM; later allocation-failure handling remains required. On 17 November the confined Greeter confirmed that the pinned Wayland software renderer needs a private writable mount at its fixed `/tmp/nexaui-wayland-XXXXXX` path. Support application-selected backing or anonymous backing with equivalent lifetime and allocation checks so this profile can run with a read-only global `/tmp`. |
| P05 | 0 | S | Context/window/resource lifetime and reentrant close safety | Pending render/input/assistive/worker operations cannot use freed application objects; repeated open/close has stable owned-resource counts |
| P06 | 1 | P | Malformed text/font/image and external-content boundaries | Bounds/fuzz/failure tests exercise the selected parsers; untrusted content cannot select arbitrary host paths or privilege |
| P07 | 1 | R | Pause/resume and backend/session failure | UI does not replay an install/delete/VM-reset command because a window, bus or renderer reconnects |
| P08 | 0 | P | Diagnostics without private data | Errors/counters identify capability and owner lifecycle without credentials, document text or personal paths in routine telemetry |
| P09 | 1 | P | Real end-to-end responsiveness and footprint | Record startup-to-visible-and-operable frame, input-to-present, frame percentiles, RSS/cache growth and idle behavior on selected targets |
| P10 | 2 | R | Complete independent-app close/removal | SDK owns no unexplained resident process or persistent user state; resources/caches integrate with app ownership and explicit cleanup |

## Q — Evidence, regressions and adoption gates

| ID | Priority | Status | Required scope | Observable acceptance |
| --- | --- | --- | --- | --- |
| Q01 | 0 | P | One exact selected SDK candidate per result | Source revision, build options/toolchain/dependency versions and actual loaded library match the consumer's artifacts |
| Q02 | 0 | S | Contract/unit/negative cases plus sanitizer coverage | Real assertions survive Release/NDEBUG; ASan/UBSan and lifecycle failure tests retain original failing evidence |
| Q03 | 0 | P | Native Wayland consumer on a private real compositor | Required cases use actual Wayland buffers/input/protocols; skipped or missing native cases cannot count as success |
| Q04 | 1 | R | Native Aetheri/wlroots compatibility | First app and shell-role adapter run on the actual selected Aetheri compositor; Weston alone is prior evidence |
| Q05 | 1 | P | Static/shared/installed consumers and selected backend matrix | Consumer APIs, native dependencies and renderer-off profiles work without source-tree or private-handle assumptions |
| Q06 | 1 | R | Keyboard, IME, clipboard and assistive acceptance | Independent native clients and human workflows cover the composed apps, not only isolated widgets |
| Q07 | 2 | P | Physical three-monitor/GPU/input/suspend acceptance | Laptop and main-PC profiles pass separately; software rendering/WSLg/native CI do not replace hardware proof |
| Q08 | 1 | P | Consumer examples and upgrade/release notes | Every newly needed contract has a small public C17 example, failure behavior and version/migration notes |

## Application coverage matrix

These are required UI compositions and acceptance workflows. Apps own their
business behavior; reusable gaps discovered here feed the SDK catalogue above.
No new visual design is selected by this list.

| Aetheri surface | UI scope NexaUI must be able to express | Consumer acceptance |
| --- | --- | --- |
| Desktop shell | Dock/task list, app switching, global search, launch results, menus and notifications across three outputs | Keyboard-only launch/search/switch and restartable shell; lock/role ordering stays correct |
| Login/lock and permission UI | Accessible credentials/status, account choices, consent scopes and trusted-operation summaries | Secrets stay protected; approved host adapter routes to the right session and ordinary app content cannot impersonate authority |
| Settings/device management | Display layout/scaling, audio/headphones, Wi-Fi, Bluetooth/input, power/suspend, language, accessibility, themes and accounts | Real observed backend values, validation, reconnect/pending/error states and keyboard navigation |
| Files and trusted pickers | Tree/list/table/grid, breadcrumbs, search/sort/filter, rename/select, previews, drag/drop and operation conflicts/progress | Large directory view, multi-selection, Unicode names, cancellation and permission boundaries |
| Terminal with editor | Dense fixed-cell/custom text view, tabs/splits, modal-editor chrome, command/search palettes, completion, inline image/PDF and plugin panels | Responsive input/selection/scroll and accessible content; PTY/ANSI/shell/editor language/session persistence stay app-owned |
| Browser | Tabs, address/search, history/bookmark/download/settings/permission views and content-engine slot | Ordinary web workflows have proper focus/IME/scale/accessibility integration; no feeds/promotional UI requirement is added |
| Image/PDF viewer | Zoom/pan, thumbnails/pages, search/selection, metadata and accessible document content adapter | Selected document renders through a maintained engine with correct navigation, scale and resource lifetime |
| Software/development tools | App/tool inventory, dependencies/components, permissions, processes, install/update/remove/full-removal previews and retained/shared-state reporting | Pending/unknown/failure and actual completion remain distinct; UI never invents deletion of retained/shared data |
| Experiment/VM management | Baseline creation, resource controls, console, start/stop/status, persistent changes, reset, file/device/network grants and complete-removal preview | Full guest desktop is viewable and controllable; host escape route, explicit sharing and uncertain-operation recovery stay usable |
| Component/process overview | Searchable ownership/dependency trees, process/resource tables, logs and reasons something exists | Real owner-scoped snapshots explain files/services; filtering/refresh never changes authority or fabricates a complete inventory |
| Physim | Existing simulation dashboard, inspector, plots, docking, viewport and numeric/editor controls | Real simulation/UI thread handoff and measured input/render behavior; application migration remains a separately scoped Physim task |
| NexaCloud Desktop/data app | Existing approved data-management views, navigation, lists/tables, credentials and progress/error dialogs | Current app design and data model are preserved; no global consumer pin or unrelated app feature changes automatically |
| Installation, first-run and recovery | Language/layout/accessibility setup, target/storage review, encryption prompts, installation/update progress, previous-system selection and recovery results | Works with local resources in a graphical recovery environment; exact targets, irreversible steps and uncertain results are visible. Aetheri owns authorization/backends and a usable non-graphical fallback where no display/session can start |

## Delivery order

1. **Reconcile and close build/first-view gates:** retain existing B01 and
   Settings implementations. Review B01-B05, W01/W02/W04/W10,
   R01-R03/R05/R10, T01-T04/T06, L01-L05/L08/L09/L11, I01-I03/I05,
   A01/A02/A06-A09, D01/D02, P01/P04/P05/P08 and Q01-Q03. Reuse existing APIs.
2. **Complete actual app interaction:** nested overlays L10, numeric input T05,
   large text/content surfaces, full native input/AT-SPI controls, remaining service/wakeup integration,
   layout/menu/pane combinations and consumer acceptance. Produce one Settings
   example and one Files or terminal/editor content example with real models.
3. **Complete desktop/content host adapters:** shell roles, trusted presentation,
   maintained web/PDF content and VM console integration. Keep privileged and
   engine code outside the core; establish actual Aetheri compositor evidence.
4. **Meet final scale/quality acceptance:** all remaining Priority 1/2 rows,
   real three-monitor/driver/resume behavior, declared performance budgets and
   reviewed consumer migration. Do not wait for this to deliver earlier usable UI.

## Concrete integration cases

These cases refine the existing 103 IDs; they are not another competing backlog.
They make the more general rows actionable for Aetheri consumers. Keep the
app/engine models and privileged operations outside NexaUI.

| Workflow and IDs | Required contract and observable acceptance |
| --- | --- |
| Ordinary Settings window — B03/B04, W01/W03/W04, Q04/Q05 | An external C17 consumer uses documented host/renderer APIs on Aetheri, handles initial configure before presentation, respects usable bounds above the dock, maximizes/restores and closes without private source includes. Record logical size, buffer size and input/semantic coordinates separately. |
| Private desktop surface — D05/D10, W01/W02/W06, R02/R10 | A host-owned, independently supplied connection and role can present NexaUI content without the toolkit opening a second privileged connection or assigning an xdg role first. Define borrowed/owned connection, surface, queue, dispatch and shutdown responsibilities. Test dock/search on three outputs, focus restoration, transparent clear, resize and expected versus unexpected peer loss. A connection or app ID alone is not app/session authorization. |
| Worker and asynchronous service reply — W10, I07, L04/L11, P01/P05/P07 | A bounded app-owned message wakes a sleeping native loop without worker access to UI objects. Update only the correlated request; preserve newer drafts, focus and pending/unknown state. Late replies after view close are harmless. Reopening a view queries original work instead of submitting it again. Accessibility recovery deadlines must coexist with these wakeups. |
| Terminal grid — T01/T07/T08/T10, A05, P03 | Render an app-owned visible cell range with fixed advances, zero-width combining marks, two-cell wide characters, style spans, cursor, selections and bounded scrollback access. Keep UTF-8 bytes, graphemes, glyphs, terminal cells and accessible character offsets explicitly distinct. Do not apply prose wrapping/bidi or ligatures that alter cell geometry implicitly. Resize/font/scale changes preserve alignment, hit tests and app-owned alternate-screen/history state. NexaUI never parses ANSI or controls the PTY. |
| Terminal/editor interaction — I02/I03/I05, L07, T03/T04/T09/T12 | Distinguish physical keys/shortcuts, committed text, preedit and paste as appropriate for the focused app model. Test DE/US layouts, composition cancellation, multiline paste, pane focus, split resizing, tab reorder and autocomplete over an editor. Focus loss/close cancels capture and repeat. App policy owns paste confirmation, bracketed-paste encoding and editor commands; the UI never executes clipboard text. |
| Composition lifetime — T01/T04/T06/T10, I02, P04/P05 | Keep uncommitted preedit separate from text/PTY history and final commits. Distinguish protocol byte offsets, UI scalar/grapheme positions and terminal cells. Own or explicitly bound borrowed event text; place the native candidate rectangle from current logical caret geometry after scroll/font/scale changes. Test exactly-once Unicode commit, no speculative Enter/Backspace effects, Escape, empty/malformed drafts, focus/field/pane replacement, address reuse, keymap/device change, queued old replies and close. Disable or reset the actual native input context when the app model stops accepting text; a local draft clear alone is insufficient. Secret-field hints and surrounding-text exposure need explicit policy. Provider routing and admission remain the compositor/session's responsibility. |
| Clipboard transfer and paste review — I05/I07, T06/T07, W06/W10, P04/P05/P08 | Use independent native source/receiver clients. Check immutable copy snapshots after selection/model edits, slow or stalled peers, complete-transfer deadlines that progress cannot extend, byte/FD/queue budgets, source replacement and close. No blocking clipboard loop may stop UI input. A cancelled or uncertain native transfer is not delivery or revocation proof. Recheck the original focused app model before accepting bytes. For terminal paste, Aetheri validates the whole bounded snapshot before queueing anything; multiline/control-sensitive content gets an app-owned readable, scrollable review with safe cancel and a fresh explicit confirmation. Tests must show no partial input or accidental command dispatch on rejection, resize, focus loss or late replies. Keep clipboard contents out of ordinary diagnostics. |
| Own shell/editor state — T01/T03/T07/T08, I01/I07, B07/P03 | Aetheri now owns a toolkit-free single-line editor/history and Unicode 18 grapheme model; see [the consumer contract](F:/Aetheri/spec/line-editor.md). Reuse its original command bytes, grapheme offsets, live draft/cursor, history ownership and whole-draft rejection. UI replacement must not recreate command history, normalize submitted text, execute a recalled line merely on selection, or bypass rejection by replaying only its accepted prefix. Test base-plus-accent and ZWJ deletion, long indivisible-cluster caret visibility, Home/Delete/End and explicit Up/Enter, separately from glyph shaping and cell width. Aetheri now also owns bounded undo/redo and literal command/path completion. Reuse their group/branch/lifetime and quoted-token contracts; selecting a suggestion never executes it, and undo cannot revive a rejected draft or rewrite command history. History search now has app-owned query/preview/cancel state and separate Enter acceptance/submission. The first document/modal core owns gap-split read-only spans, content revisions and Normal/Insert semantic actions; views must respect span lifetimes without forcing whole-document copies. A clean content revision is not a save receipt or file grant. The document now also owns bounded delta undo/redo and typing groups: forward edit/history commands to that owner, preserve saved logical-state versus monotonic-revision semantics, and never add a competing widget undo stack. History cannot acknowledge an uncertain save or restore a discarded redo branch. Aetheri now has an actual terminal editor view and local save/close/export controller. A future NexaUI view must preserve save uncertainty independently of clean content, keep create-only export separate from the original binding, retain additional uncertain export holders, and require explicit discard confirmation. Restore document focus after cancelling close, keep the caret visible when panning, and refuse invisible edits below the supported viewport. Literal document search now also belongs to Aetheri: forward query/accept/cancel commands, render its admitted whole-grapheme preview, restore the original cursor on cancel and keep the previous accepted query after rejection. Recompute matches after edits; neither preview nor Enter may mutate text, submit a command or acknowledge a save. Visual character/line selection and the bounded private editor register also stay app-owned: render the borrowed byte range/ending marker, forward copy/cut/change/paste commands and preserve the anchor, original endings, register lifetime and failed-edit/redo atomicity. Do not substitute platform clipboard state or save acknowledgements. These app-owned contracts do not imply toolkit adoption, normal document grants or a finished editor; block/mouse selection, richer search, panes and full accessible text remain work. |
| Terminal/session close — L09/L11, P05/P07, B07 | Show running, stopped, closing, shell-exited and retained-output-channel states from the app model. A close request or PTY EOF must not fabricate process/job/lease drain. View replacement retains the owner-managed session; whether sessions survive all windows/logout/reboot remains a separate product choice. No persistent session daemon is required by the toolkit itself. |
| Browser/document content — R05/R06/R10, D08, I08, A05 | Host an engine-owned CPU frame first, with validated dimensions/stride/format, damage, source lifetime and bounded handoff. Define optional GPU fences only for a reviewed backend. Test focus entering/leaving content, IME candidate geometry, wheel/keyboard routing, resize, accessible subtree and late frames after tab close. Engine crash leaves usable browser controls and truthful error state. NexaUI does not interpret HTML/PDF or move browser networking into the UI thread. |
| Files, grants and full removal — D07, L05/L06/L09-L12, I04, P07 | A file operation/picker works with stable app-owned item IDs and separately observed grant/operation states. Rename/filter/refresh cannot retarget a pending action by row index. Preserve Aetheri's [Files model and selected-document workflow](F:/Aetheri/spec/files.md): bounded complete snapshots, raw names distinct from escaped/clipped labels, visible keyboard selection, and whole-query rejection that cannot open a retained matching prefix. The toolkit forwards intent; app-owned FD witnesses, editor saves and original document-window close/wait remain outside it. Show owned/shared/retained data and reason, exact removal scope, progress, failure and unknown results. Native clipboard/drop/selection does not itself authorize path access or prove that removal completed. |
| VM and AI experiment console — D07/D08, I08, L09/L11, R06, P07 | Show the complete guest desktop, connection/guest/controller states, resource/storage usage and persistent/reset state. Route guest input only while intended; provide a documented host escape/release path and release stuck keys/buttons on focus loss or disconnect. Clipboard, file, network, microphone and device sharing are separately explicit where supported; missing features remain visibly unavailable. Reset/deletion presents the exact environment/checkpoint and granted external writes it cannot undo. Guest pixels/messages never become trusted host permission UI. |
| Login, lock and sensitive fields — D06, T06, A06, P08 | A trusted host can render credentials and accessible status without leaking secrets into diagnostics, semantics, history or routine caches. Ordinary app content cannot choose trusted placement or dismiss a lock. Test focus/IME/provider unavailability and session loss without treating a missing UI or renderer as successful authentication/unlock. Enforcement belongs to the host/session, not widget styling. |
| Installer and recovery — D11, B02/B06, R03, P07, Q08 | A documented minimal offline host profile can render choices/review/progress/errors before a normal desktop exists. Declare font/assets/renderer and optional input/accessibility dependencies, with explicit unavailable behavior. Reconnect shows the same independently observed operation and exact target; it cannot repeat disk actions. Test failure without GPU acceleration and handoff to the host's non-graphical recovery path. |
| Plugins, theme and cleanup — B05/B06/B07, D01/D03/D09, P04/P05/P10 | App-selected plugin panels use stable lifetime/command/semantic contracts. Closing a pane/context retires queued callbacks and textures without unloading code that still has callers. User theme/scale changes invalidate only affected caches. Declare all toolkit-created files, caches, helper connections/processes and their owner/cleanup behavior; no hidden account-wide persistence. Plugin trust/loading/isolation and original app data stay app-owned. |

For performance cases, record a fixed corpus, viewport, renderer/profile and
machine, then agree budgets before claiming a pass. Include 100,000-row views,
large line/cell/document models, repeated tab/pane/window creation and idle/hidden
states. Distinguish steady cache bounds from temporary peak allocations and
software rendering from physical GPU evidence. Do not invent an unmeasured
“lightweight” or “faster than SDL” claim.

## Next delivery packets

| Order | Deliverable | Exit evidence |
| --- | --- | --- |
| 1 | Reconcile the existing 103-ID `aetheri-requirement-map.md` with updated acceptance wording and concrete cases; select one exact current candidate | Each ID names existing support, implementation gap, acceptance gap or an external host obligation. Preserve old catalogue hashes/results as historical; do not overwrite unrelated work. |
| 2 | Reuse installed public renderer/input/wakeup contracts; deliver the first ordinary Aetheri Settings consumer | External installed C17 consumer with actual Aetheri window/input/scale/close and native semantics, preserved app model, correlated async completion and idle wakeup. Check configure bounds above the existing dock. Existing Weston/Settings tests are regression evidence. |
| 3 | Complete reusable editing and control gaps needed by the next apps | Assess and close T05 numeric native input and L10 nested overlays first where still restricted. Exercise numeric validation/undo/preedit, a menu inside a modal, keyboard/focus restoration, late native replies and accessible actions. Preserve existing public controls and unsupported-capability reporting. |
| 4 | Deliver the private desktop-shell adapter | Actual host-owned dock/search surfaces with role/configure, input, scale, alpha, semantic/AT-SPI, wakeup and output-removal lifetimes. Start/reuse/close Settings and Terminal through the original Aetheri owner. Reuse the presenter; do not open a second privileged connection. |
| 5 | Deliver the terminal/editor presentation contract | Reuse cell-grid, text snapshots and async clipboard with real app-owned content/selection. Prove dense text/panes, native preedit/commit, independent copy/paste peers, full review/cancel, close/retained-session behavior and bounded resources. PTY, ANSI, shell/editor language and session ownership stay outside the toolkit. |
| 6 | Complete Files, device/software/component and trusted system compositions | Stable large-list/tree/grid identities, pickers, device/permission state, complete-removal previews, progress/conflict/unknown/reconnect behavior and installer/first-run/recovery. Use explicit host adapters for login/lock/authorization; a widget cannot grant trust. |
| 7 | Deliver reviewed content and VM seams; exercise Physim/NexaCloud consumers | Browser/PDF/image and guest-console surfaces define input, accessible content, pixels/GPU ownership and failure/close. VM UI has host escape and explicit sharing/reset scope. Physim uses its real viewport/plots/numeric models; NexaCloud retains its approved application design. Engine selection or unavailable app work is a named external gate. |
| 8 | Close final quality and adoption gates for each consumer | Exact source/artifacts, negative/lifetime/sanitizer checks, independent assistive clients, locale/contrast/reduced effects, measured performance, three-output/driver/resume and separately available physical/human acceptance. Apply these checks throughout; final acceptance closes the remaining gaps. |

Proceed with independent SDK work when a physical machine, engine selection or
Aetheri backend is unavailable; name that external gate precisely. Final visual
variants, exact browser features and terminal persistence policy remain user
decisions. Mocked operations or virtual input are useful tests, not completed
OS/hardware integration. Aetheri may adopt any independently accepted subset.

## Decisions to leave open

- **User/product:** final visual variants and shortcuts, browser site/extension/
  DRM requirements, final editor/plugin experience and whether terminal sessions
  survive every window closing, logout or reboot. Preserve app state seams so
  these choices do not require changing the core toolkit.
- **Engineering with external owners:** the exact browser/PDF/VM console engine
  and interop contract, trusted shell/lock/session APIs, actual service admission
  and declared performance budgets. The agreed full experiment desktop, persistent
  changes until explicit reset and separately granted sharing are requirements,
  not questions to reopen.
- **Acceptance:** physical laptop/RTX/three-output/suspend checks, future AM5
  hardware and human screenreader/design review. Continue available SDK work
  while recording these as unexecuted gates.

These do not block the first installed Settings consumer or independent toolkit
work. They do prevent claiming the entire daily-use UI is finished.

## Definition of done and return format

For each ID, record one of: covered by existing reviewed public contract, missing
implementation, missing acceptance evidence, or blocked by a named external host
capability. Link the exact source/API and relevant original result. A checked box
or green headless test cannot close a native/physical requirement.

Implement missing pieces in coherent small changes with public contracts, examples,
meaningful negative cases and appropriate native/static/shared/sanitizer checks.
Do not weaken tests, raise old deadlines or suppress instrumentation to obtain a
pass. Preserve unrelated platform behavior and existing in-progress work.

Return: changed IDs; exact source revision and build profile; public API and
consumer example; executed checks and artifacts; remaining requirements; breaking
changes/dependencies; and whether Aetheri can adopt that particular UI scope now.
Do not mark the whole catalogue complete from a single sample app. Personal UI
choices and unavailable hardware acceptance remain explicit user gates.

## Historical start request — already delivered

The following request has already been delivered to the user. Retain it as
historical context; do not regenerate or return it during routine checks.
The live catalogue and current per-ID evidence take precedence over this snapshot.

```text
Implement the Aetheri requirements in D:/NexaUI/NEXT_AETHERI_UI.md incrementally.
Read the project instructions and preserve current work and original evidence.

First assess all 103 requirement IDs against the actual current source candidate.
For each ID, distinguish existing reviewed support, missing implementation,
missing acceptance evidence and a named external host dependency. The baseline
in the handoff is historical: do not assume it is still the newest accepted SDK.
Reuse suitable existing APIs instead of implementing the same feature twice.

The latest inspected main is d4c9aab9354feb4c9e045b960f4985468bec3253.
Wayland-only builds, installed Settings, public Vulkan/software renderers,
nx_window_poll_with_fd, the borrowed Wayland presenter and its poll API already
exist. Public cell-grid drawing/hit testing, copied read-only text snapshots and
bounded asynchronous Wayland clipboard reads also exist. Multi-window Wayland
waiting (nx_window_poll_many), fixed-deadline outgoing clipboard transfers,
initial configure_bounds handling and text-field selection restoration now
exist too. Reuse them; do not
start a second implementation. The source map already has all 103 IDs including D11; reconcile
the updated acceptance criteria and concrete cases rather than repeating that
ID addition. Its application-ownership table still needs the thirteenth
installer/first-run/recovery row. Do not treat source or report text as fresh
execution evidence or use the stale primary checkout as the new SDK candidate.

Follow the next delivery packets: close remaining installed C17 Settings and
service-integration gates using the existing public contracts. Start with one
installed C17 Settings consumer on the actual Aetheri development compositor,
keeping its existing app models and process owner. Assess remaining numeric
native-input and nested-overlay restrictions, then validate the private
desktop-role adapter. The host-owned
presenter still needs input/semantic/AT-SPI composition and real Aetheri evidence;
its private-Weston sample does not complete those requirements. Add the dense
terminal/editor view and reviewed external-content/VM seams with their concrete
integration cases. Preserve Aetheri's app-owned content/selection/process state,
bounded paste review, preedit/commit separation, stale-context rejection and
once-only commands. A cell-grid demo is not a terminal;
an nx_window clipboard API is not automatically a borrowed-host input adapter.
Keep software/virtual, physical and human acceptance distinct.
Where the separate Aetheri carrier/services are unavailable, supply the installed
consumer plus exact run/return instructions and use a labelled deterministic test
backend for independent SDK work. Its result must never be reported as completed
OS integration. Do not change the carrier or other projects just to close a gate.

Continue in the documented delivery order. Target all listed desktop and app UI,
including terminal/editor, browser chrome, files, devices, software/components,
Physim, NexaCloud and the experiment/VM console. Keep engines, privileged services,
the compositor and app business logic in their respective projects/adapters.

For each delivery, update the requirement IDs with exact API/source references,
consumer examples, executed checks, remaining gaps and adoption instructions.
Report which individual Aetheri UI scope can now adopt that exact SDK revision.
Aetheri must not wait for completion of the entire catalogue. Keep dependencies
explicit, resource lifetimes bounded and other supported platforms working.
Leave final visual choices and unavailable physical acceptance open for review.
```
