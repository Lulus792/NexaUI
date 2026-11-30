# AppKit multi-selection implementation decisions

2026-10-22. Source inspection against the native-multiselection worktree on
d9368b7 with its tested six-file private core foundation. This document is a
design for the next implementation, not native execution or acceptance evidence.

The current adapter is platform/macos/accessibility.m. It has main-thread copied
snapshots, retained canonical NSAccessibilityElement objects, a64-entry queue,
allocator-backed spare buffers and retained notification arguments. Most owner
selection paths explicitly recognize only SINGLE, including the getter, setter,
owner propagation, event comparison and admission. Its snapshot keeps only one
selected index. The native table row setter is not currently permitted.

## Preserve existing single-selection behavior

The existing tests/test_macos_accessibility.m explicitly holds item c over a move
from owner60 to80, then uses that same object for the new single owner (lines173–177
in the inspected source). Do not silently change this legacy contract while
introducing stricter bound-multi incarnation. Bind model identity, membership and
full copied ancestor identity to multi-owner descendants. Compare ancestor paths
explicitly; existing generic ancestor incarnations do not encode reparenting.
Selection revisions alone preserve current native objects. Model replacement,
membership remove/reinsert, context and multi-parent changes retire old handles.

## Pure C lifetime and request objects

Use an independently retained C lease and immutable C request payload. Guard
retain/release/current must never release an Objective-C bridge whose dealloc
could call the application's allocator. They operate on C refcounts and synchronized
scalars only, with system allocation/free. The bridge owns one lease reference;
requests/core guards own independent references. Detach first revokes and clears
the lease snapshot/context, then retires objects, clears requests and releases
application snapshot buffers. Forwarded guards remain safely callable afterwards.

current must reject off-main-thread before reading any main-thread snapshot. A
guard request owns scalar source context, bridge generation, owner ID/incarnation,
model target, per-owner policy epoch and member incarnations/generations. The
lease snapshot is borrowed only during a non-calling-out main-thread check.

Global generation handles detach/context replacement. A per-owner policy epoch
prevents revival after owner/member disabled or required-policy roundtrips without
canceling another owner's live request. Derive epoch changes from actual member
inventory/incarnation/policy and owner state/target. Pure geometry, semantic order,
focus or selection-query changes must not invalidate unrelated work. Required and
disabled native attributes come from actual semantic/model policy; do not invent
a cross-platform NSWindow enabled API or a new accessibility multi flag.

## Complete sets and actions

Copy selected ID/incarnation scalars before Objective-C array/provider creation.
Return a complete immutable array, an actual empty array for empty selection, or
nil on unavailable/failed construction; never return a partial set. Logical
offscreen rows remain selected members. The bound model target and nonzero member
generation distinguish real selectable rows from a sorting header's SELECT action.

selectedChildren setters replace the complete owner set. selectedRows setters
replace the row subset and preserve any selected non-row custom members; reject
non-row input. Both validate the entire input, duplicates, owner/bridge identity,
incarnation and required/disabled rules before admission. setSelected:YES adds in
a multi owner; FALSE removes; a row Press using SELECT remains exclusive even if
its target was already selected in a larger set. Preserve single behavior.

Canonicalize whole-set payload IDs in snapshot member order, independently of
incoming NSArray order. Same-owner conflicting requests remain backpressure,
while duplicate identical pending work is idempotent. Hold stable C request
identity across core allocation; after reentry, find that same request rather
than updating an old queue index. Use the tested guarded whole-set core API and
guarded single action for multi members. Keep accepted owner work until a different
completed publication, survive live LIMIT and reject stale targets before forwarding.

Bound native slots and bytes including any admission that spans Objective-C input
array callbacks. Do not repeat the corrected core in-flight reservation mistake.
The native payload/source ID loan stays owned until core admission returns.

## Publication and events

Set the publication reentry guard before an allocator can call out. Capture
binding/frame/lifetime scalars and revalidate after allocation and deallocation.
Withdraw a retired spare pointer from the bridge before passing it to the user's
deallocator; detach during that callback must not free the same pointer again.
Do not keep old semantic/snapshot pointers over those callbacks. Retained wrapper
ownership keeps the bridge itself alive, but does not keep its view or buffers live.

SelectedChildrenChanged compares the full current set/incarnations. RowsChanged
compares the row subset and covers TABLE as well as LIST/TREE. Copy/retain event
identities before notification call-outs; the window may detach there. Native
queries must never read a model/context pointer. Preserve the existing protected
values, single-selection, focus and object-retirement contracts.

## Acceptance constraints

The old Mac fixture calls makeKeyAndOrderFront at line140. Do not run that fixture
unchanged on the user Mac while the manual pause remains. New local object tests
must keep their actual NSWindow ordered out. They may prove real AppKit getter/
setter/lifetime/model behavior and complete logical offscreen sets, but cannot
claim visible-row/hit/focus/physical acceptance from a hidden window. Do not fake
isVisible to relabel such proof. Hosted CI's isolated GUI runner remains separate.

An independent AXUIElement client/observer must use real public AX APIs and check
trust without prompting. Missing trust remains a gap/explicit skip. Try the actual
hidden hierarchy without global point lookup or permission changes; inability to
reach a hidden host is a fixture/acceptance limitation, not an SDK pass. Full native
external, static/shared, sanitizer, old-regression, counterexample and independent
review gates remain part of the complete next contract. No app pin or global
settings change follows from this design.

The NSAccessibilityProtocol selectedChildren and NSAccessibilityTable selectedRows
and row-setter primary contracts were read during preparation; exact links are in
[the next native contract](native-multiselection-next-contract.md). Current source
and the existing native fixture, rather than a prior green summary, establish the
specific preserved single-selection and manual-window constraints above.
