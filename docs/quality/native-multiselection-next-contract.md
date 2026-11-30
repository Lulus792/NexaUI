# AppKit and AT-SPI multi-selection: implementation contract

2026-10-22. Preparation against the committed Windows/portable candidate
`d9368b76b15a7b34293284522a9d20a0c8100c43`. This document records the next
implementation and acceptance requirements; it is not implementation evidence.
The Windows candidate and its frozen review package are unchanged.

## Observed current implementation

`platform/macos/accessibility.m` owns copied snapshots and canonical retained
native elements, with main-thread queries/actions. Its owner selection getter,
setter admission, snapshot owner detection and event comparison explicitly
recognize only NX_SEM_SELECTION_SINGLE. The selectedChildren setter accepts at
most one element. selectedRows scans row objects, but setter permission omits
TABLE. Do not advertise new multi support merely by changing that scan.

`platform/linux/accessibility.c` exposes the Selection interface only for SINGLE,
stores one selected index, maps SelectChild to exclusive SELECT, rejects SelectAll
and implements ClearSelection as one deselection. GetSelectedChild currently
accepts only index0. Its existing raw/native parent distinction must survive.

The portable model supports up to65536 catalog entries. Ordinary action batches
and context/native queues are bounded at64. A native whole-set replacement,
SelectAll or ClearSelection cannot be implemented as a partially admitted series
of single-item requests, nor silently truncated to64 members.

## Native contracts and design requirements

1. Reuse owner/model/member scalar identities. Native objects never read a model
   pointer. Selected sets include logical offscreen members and exclude sorting
   headers. Keep active row, keyboard focus and membership selection separate.
2. AppKit selectedChildren and selectedRows return the complete current owned set.
   Their setters validate the complete supplied array, bridge/owner membership,
   duplicate policy, stale handles and required-selection policy before admission.
   A rejected member or OOM leaves every model unchanged. Empty replacement clears
   an optional owner. Preserve held immutable returned arrays through publication.
3. AppKit setSelected:YES adds the item to a multi set; FALSE removes it. Preserve
   the documented existing single-selection behavior separately. Determine allowed
   selectors from actual role/capability, including TABLE row selection. Do not
   invent an allowsMultipleSelection selector without an SDK/API contract.
4. AppKit selection/row notifications describe the resulting published set and
   hold copied scalar/native arguments before any Objective-C callback. Compare
   whole sets and incarnations, independently of semantic ordering. Offscreen
   affects visibleChildren/visibleRows/hit behavior without dropping selected rows.
5. AT-SPI NSelectedChildren counts the complete set. GetSelectedChild and
   DeselectSelectedChild use selected-list ordinals. SelectChild, DeselectChild
   and IsChildSelected use direct native child indices, including nonmember layout
   children. SelectChild adds in a multi owner. An out-of-range GetSelectedChild
   follows the documented null-object result, with a direct D-Bus regression.
6. Implement atomic SelectAll and ClearSelection for bound multi owners. Disabled
   member and required-policy rules must be explicit and tested; an impossible
   operation must fail without a partial set. Preserve single-selection contracts.
   Emit true selected state changes plus owner SelectionChanged, with copied
   payloads; cache and uncached queries must agree after completed publication.
7. Introduce an internal whole-set/core operation only after defining its exact
   ownership, catalog bound and allocation costs. Replacement payloads contain
   IDs and membership generations. Validate the complete set and native lease
   again after application allocator callbacks, before allocation-free all-owner
   prepare/commit. Do not mutate a model during native admission or forwarding.
8. Admission/forwarding/commit/publication remain distinguishable. Enforce queue
   and payload-byte limits without partial acceptance. Live requests survive
   temporary core backpressure; model revision, context, membership, ancestor,
   bridge/window and disabled/modal changes cancel stale work at both stages.
   Replacing the model selection with the same value still invalidates old work.
9. Native lifetime guards must outlive forwarded work without retaining a context
   or app model. Define actual AppKit and Linux owner/hub retain/revoke behavior;
   prove detach/destroy/reconnect safety rather than copying a Windows lock design.
10. Preserve95 original public struct layouts and current295 exports; prefer
    private additions. New operations must not weaken current Windows lease,
    single-selection, EditValue, snapshot OOM or context all-owner atomicity.

## Required evidence

- Portable tests for atomic whole-set operations, more than64 members,65536 bound,
  required/disabled cases, duplicate/unknown/stale members, OOM, allocator reentry,
  revision overflow, all-owner rollback and same-frame repair.
- Native AppKit object tests on actual macOS plus independent AXUIElement client
  and observer where AX trust exists. Missing trust must remain an explicit gap,
  never a successful external run. Use no permission prompt or physical input.
- Independent libatspi client and direct D-Bus calls in a private bus/registry
  with isolated X11 and private Wayland fixtures. Test index asymmetry, layout
  children, row/header ownership, offscreen sets, copied events and reconnect.
- Both native adapters: native-pending and forwarded lifecycle matrix, complete
  sets above64, repeated idempotence, owner serialization, queue/payload bounds,
  actual model acknowledgement, allocator callbacks and negative old/mutated
  providers with identical final client programs.
- Relevant static/shared and matching sanitizer configurations; installed C17
  consumers, ABI/export comparison, exact source/binary/compiler identity.
- Independent full exact-package review, then full unchanged CI. Publish only the
  reviewed tested scope; NexaCloud adoption and its pin remain separate.

The manual user pause remains in force. No interactive user-desktop window,
global accessibility permission change, other-chat message or shared compositor
change follows from this plan. Mac availability permits necessary new bounded
checks; previously green unchanged campaigns are not repeated.

## Primary contracts read

- Apple [selectedChildren](https://developer.apple.com/documentation/appkit/nsaccessibility-c.protocol/accessibilityselectedchildren):
  the current selected child array. Getter/setter support is determined by the
  protocol and allowed-selector mechanism, not a fabricated multi flag.
- Apple [selectedRows](https://developer.apple.com/documentation/appkit/nsaccessibilitytable/accessibilityselectedrows%28%29)
  and [row setter](https://developer.apple.com/documentation/appkit/nsaccessibilitytable/setaccessibilityselectedrows%28_%3A%29):
  complete selected row arrays; send selectedRowsChanged when rows change.
- GNOME [Selection.xml](https://raw.githubusercontent.com/GNOME/at-spi2-core/main/xml/Selection.xml):
  selected ordinals differ from direct-child indices; SelectChild adds for multi,
  out-of-range selected lookup returns the null path; bulk operations return a
  success boolean. The protocol alone proves no SDK runtime behavior.

Initial guessed Apple property URLs under nsaccessibilityprotocol were unavailable
to the web reader. The indexed Objective-C property and table method contracts
above were read instead; no inferred unavailable page was treated as evidence.
