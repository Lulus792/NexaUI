# AT-SPI multi-selection implementation plan

2026-10-23. Source baseline is reviewed AppKit/portable commit
`12ce9c5b549201773bb19f0ff6888437be6982fe`. Separate managed worktree:
`C:/Users/angel/.codex/worktrees/atspi-multiselection/NexaUI`, branch
`codex/atspi-multiselection`. The implementation is now uncommitted in this
worktree, with permanent native/component tests. The AppKit commit is published
on main; both candidate and automatic main CI passed their exact seven-job
acceptance. The baseline counterexample below remains the preserved old-provider
failure, not a description of the new provider.

## Implementation status and bounded evidence

The adapter now copies complete selection sets, distinguishes selected ordinals
from direct child indices, retains scalar C leases across core allocator
callbacks, and charges pending plus in-flight native requests against 64 slots
and 8 MiB. Snapshot staging finishes borrowed context reads before application
allocation. Bridge/window operations retain their allocations across actual
detach/destroy/republication callbacks. Strict ancestry includes raw layout
ancestors and applies when either side is Multi; legacy Single behavior stays
covered by the existing independent OS suite.

Permanent CTest cases cover X11, session-bus discovery, private Wayland and a
separate native C budget component. Earlier static Release runs passed the
67-member external model-backed client, 36 stale cases, policy/OOM retry,
allocator/deallocator lifecycle, table custom-member/header exclusion and real
slot pressure. The C component uses 65,533 members (65,536 total native nodes)
and three real recursively retained payloads; a fourth exceeds 8 MiB and is
rejected before core allocation. This component calls the actual D-Bus method
parser locally, and is not external maximum-size IPC evidence.

The first permanent Wayland slot check failed because its per-frame click
counter was reset by an extra frame. Preserved diagnostics report routed=65,
then last-clicks=63, then a reset counter=0. A separate cumulative counter now
requires exactly 63 actual deliveries and passes on private Weston. The original
failure and diagnostic artifacts remain in v3/v4; v5 records the corrected pass.
No production change was made for this fixture correction.

The current matrix adds four pending/forwarded item/bulk disconnect transitions
and reconnect discovery. Shared Release and static ASan/UBSan/Leak-Check are still
pending. Negative providers are prepared but have not yet been executed against
the final shared host/client. Independent Linux review and full SDK CI remain
gates. No Linux commit, publication, physical input or user-Mac access occurred.

## Actual old-provider baseline

Two new, uncommitted host/client C17 sources are prepared in the separate Linux
worktree. The native host binds a 67-member model with an independent active ID
and layout child. A separate libatspi/DBus process discovers it through real
registryd in an isolated private Xvfb/session-bus fixture. On unchanged baseline
12ce9c5, the client exits 1 at the exact check that a bound MULTIPLE owner must
expose Selection. Configure/build succeed with Alpine Clang22.1.3, Release/NDEBUG,
libatspi2.60.5 and DBus1.16.2. This proves the missing adapter entry point; later
ordinal/bulk/model/event assertions have not run successfully.

The 17-file baseline manifest, original sources, two programs, static SDK, actual
C17 compile/link commands and exact failure remain under
`out/atspi-multiselection-v1/baseline-manifest.json`. Production files are unchanged.
These tests are not registered in permanent CTest yet because they deliberately
fail until implementation exists. Private Wayland execution is still absent;
the current WSL environment has Xvfb but no Weston on PATH. No installation or
shared compositor change was made.

## Observed source boundaries

`platform/linux/accessibility.c` owns snapshots in one UI thread and a thread-local
D-Bus hub. Each bridge has 64 scalar requests. Its current projection recognizes
only SINGLE owners, stores one selected index, and exposes Selection only there.
Selected-list lookup accepts only index zero and currently returns InvalidArgs
for missing indices. SelectAll always rejects; ClearSelection queues one item.
Forwarding currently calls the unguarded ordinary action entry point.

The projection deliberately distinguishes `raw_parent` for disabled/clipping
inheritance from native `parent`, which places selectable members directly below
their owner. Native child indices include nonmember layout children. Preserve
that distinction when adding strict ancestry checks; projected ancestry alone
cannot detect a change in intervening layout panels.

The existing bridge has no independent retained lifetime across application
allocator callbacks. A new guarded core request may invoke such a callback,
which can detach or destroy the window. Adding a scalar guard without arranging
the bridge's routing-call lifetime would leave borrowed bridge state after the
callback. This is a design obligation for the new path, not a newly reproduced
historical Linux defect.

## Proposed ownership and selection representation

Add copied target identity/revision, membership generation, full selected-list
links/count, member count and policy epoch to snapshot nodes. Preserve logical
offscreen members. New strict incarnation comparison applies if either old or
new side belongs to a MULTIPLE scope, including raw ancestors and owner identity.
Keep existing Single-to-Single held-path compatibility separately.

Use independently allocated, reference-counted C lease/request records. Core guard
callbacks may touch synchronized native scalar state and system allocation only;
they never retain a context, model, native window or application allocator. A
lease holds a live flag, owner thread, context identity, monotone generation and
currently published snapshot pointer. Detach/disconnect revokes before buffers
are freed; generation exhaustion fails closed. The forwarded payload keeps the
lease alive after the bridge disappears.

Retain the bridge for every entry point that can cross an application allocator
callback. Detach first unlinks it from the hub and clears native window access;
physical destruction waits for outstanding bridge operations. Revalidate lease,
context, publication and request identity before using any borrowed snapshot or
queue index after a call-out. Keep the caller's original snapshot/scratch bounds.
Hub teardown/reconnection must not retarget an old retained request to a new
thread-local hub incarnation.

The public Linux wrapper in `platform/linux/window.c` also needs an operation
lifetime around routing/publication. Its accessibility field currently lives in
the window allocation passed by address to the adapter; retaining only the bridge
would not protect that slot if an allocator callback destroyed the window. Use an
owner-thread operation hold, revoke accessibility immediately on destroy and defer
physical wrapper/backend destruction until the outer operation returns. Clear
ownership fields before invoking their deallocators so a nested destroy cannot
repeat cleanup. A stale publication must not attach its newly built bridge after
the window was retired or another bridge/context was installed during a call-out.
Prove this with actual native allocator/destroy callbacks before claiming safety.

All native pending and in-flight requests together consume at most 64 slots and
8 MiB. A whole-set payload owns the complete member-generation catalog and desired
IDs, up to the existing semantic/model bound. Reserve a routing payload while it
is removed from the queue and being forwarded so reentrant admission cannot reuse
its capacity. Cleanup must not expose a half-removed queue entry to reentry.

## Observable methods and policy

`NSelectedChildren` counts the whole published set. `GetSelectedChild` and
`DeselectSelectedChild` use selected-list ordinals. `SelectChild`, `DeselectChild`
and `IsChildSelected` use direct native child indices. Missing selected ordinals
return the specified null accessible path for GetSelectedChild; preserve the
boolean failure contracts for mutators.

For MULTIPLE, SelectChild adds. Action-interface exclusive Select remains an
exclusive action where offered. SelectAll and ClearSelection create one atomic
whole-set request through `nx_semantics_request_selection_set_guarded`, with
model/target/policy/native lease revalidation before all-owner prepare/commit.
No partially accepted series of single-item actions and no 64-member truncation.
Disabled selected members may only be preserved by a replacement. A bulk operation
that would add/remove a disabled member or violate required selection rejects
without changing any model. Native admission/forwarding stays distinct from the
model update and later publication.

Emit true per-member selected StateChanged and owner SelectionChanged from copied
old/new identities. Compare complete sets independently of semantic ordering.
No borrowed node or context survives a D-Bus call-out. Cache and uncached reads
must agree once publication has completed.

## Implementation and acceptance order

1. Independent model-backed Linux host/client regression first, running with real
   registryd on a private session bus and private X11/Wayland fixtures. Establish
   the old provider's precise missing interface/method failure and preserve it.
2. Snapshot representation and ordinal/direct-index behavior, then retained
   lease/bridge lifetime and atomic bulk forwarding. Preserve existing Single
   regressions and optional missing-bus/runtime behavior.
3. Native-pending and forwarded stale transitions: context, detach/destroy,
   reconnect, model revision, member replacement, raw ancestor/role/owner changes,
   required/disabled policy and Multi-to-Single re-promotion.
4. Real allocator/deallocator callbacks, OOM/retry, 64 slots including in-flight,
   payload budget, complete sets above 64, maximum supported catalog and events.
   Confirm every accepted change in actual application models, not solely caches.
5. Matching static/shared and ASan/UBSan/Leak-Check, raw D-Bus null/error contracts,
   independent libatspi client without NexaUI linkage, installed C17 consumers,
   ABI/export and exact source/binary/compiler identity. Use unchanged final
   clients against old/mutated providers as negative controls.
6. Freeze the complete scope, independent read-only review and full exact-head
   SDK CI before conditional main publication. No manual, screenreader or physical
   acceptance is inferred from isolated software tests.

Primary contracts re-read on 2026-10-23:
[GNOME Selection XML](https://raw.githubusercontent.com/GNOME/at-spi2-core/main/xml/Selection.xml)
and [libatspi Selection implementation](https://raw.githubusercontent.com/GNOME/at-spi2-core/main/atspi/atspi-selection.c).
The native contract and its wrapper are source references, not Linux execution
evidence. The user's Mac and manual testing remain paused; no shared compositor,
accessibility permissions, NexaCloud pin or global configuration changes follow.
