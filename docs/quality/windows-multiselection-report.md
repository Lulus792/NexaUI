# Windows multi-selection: complete local candidate

Publication update2026-10-22: the existing independent SDK reviewer completed
the full13-file source and actual-evidence review with no actionable findings.
[Independent result](../../out/multiselection-review-v1/independent-review.json).
The unchanged reviewed candidate is committed/pushed as
`d9368b76b15a7b34293284522a9d20a0c8100c43` on `codex/multiselection`.
[Exact-head full CI](https://github.com/Lulus792/NexaUI/actions/runs/39847892418)
is pending; main remains5ede570 until applicable green gates. The local
pre-publication account below records the original frozen validation boundary.

2026-10-22. The local SDK candidate now implements portable multi-selection,
context owner/member binding and Windows COM selected sets, actions and events.
It is staged as13files on `codex/multiselection`, based on
`5ede5706f71278d8279c9dd0a620a965635dd283`; no feature commit/push yet.
[Machine-readable evidence](windows-multiselection-local.json) and
[frozen review packet](../../out/multiselection-review-v1/README.md).

Windows snapshots own complete selected-member chains, separate from focus.
GetSelection copies coherent ID/incarnation scalars under the snapshot lock and
creates COM providers/SAFEARRAY elements after unlocking. Offscreen logical rows
remain selectable and present in the complete selected set. Sorting headers
remain outside row selection. Model identity, revision, member generation and
native lifetime guards reject stale queued work before and after forwarding.
Already selected Select is exclusive in a larger set. Required-last-item checks
use the actual count. Selected/Added/Removed and container events describe the
committed snapshot; the remaining single selected member receives Selected
without a false IsSelected property change.

Actual final local validation:

- Windows SharedDebugASan and StaticRelease/O2/NDEBUG: five headless model,
  binding, semantics, table and EditValue cases per mode, all passed.
- Six new external COM runs: STA, MTA and library-owned COM per mode.
  List/table/peer ownership, strict CanSelectMultiple/required properties, empty
  and complete64-member sets, realized/offscreen states, copied event identities,
  true model acknowledgements and separate active/focus state passed.
- Lifecycle matrix covers native-pending and already-forwarded work across
  disable/re-enable, context replacement/roundtrip, detach/reattach, reparent,
  model replacement and remove/reinsert without intermediate publication.
  Equal application selection replacement invalidates a native-pending request.
  Required/modal/disabled cases, full core queue with live native retry,
  snapshot OOM/retry and actual context OOM before end_frame are included.
- Four real allocator call-outs per new native run (disable/detach on allocation
  or deallocation) revoke forwarded work with actual model unchanged.
- Fourteen existing native Single-Selection/Design-A/EditValue regressions
  passed on the changed provider (seven per mode).
- Two installed strict C17 consumers exercise all nine new public APIs.
  All95 previous public struct blocks and286 exports remain; three structs and
  nine exports are added (295 exports total). Thirty EXE/PDB pairs have hashes,
  embedded RSDS path and actual link-command mappings; clients link system
  libraries only.

All20 final native positive runs use fresh private desktops with job desktop-switch
restriction, unchanged input desktop, zero remaining own child processes and
closed/unopenable private desktop receipts. The private host HWND is shown only
there so realized/offscreen properties are distinguishable. There was no global
ElementFromPoint, physical input or interactive user-desktop test.

Three negative controls use the identical final host/client EXEs and PDBs:
the previous context-only DLL lacks the native pattern; a private DLL truncates
the selected array; another ignores native lease revocation. Each fails at the
corresponding semantic check and cleans up its private desktop/job. Their original
logs and hashes are retained. The initial client compile error was a helper named
boolean colliding with the Windows RPC typedef; the original source/log remains,
and the helper was renamed. No runtime failure or test deadline was relabeled.

Frozen patch SHA256:
`d0e99b0a9601fd138f724be5b14511c5cd1afdfdf619861c03042a09874ad126`.
Review manifest SHA256:
`9bbf5314f6006c21ef556dab9f4cb000d7ef26c23ef22a6168eec1380082d8a9`.
The evidence manifest attributes395files. Previous model76-file and binding107-file
proof manifests were checked hash-identical. The full743-source ZIP supports the
private mutation builds; the concept document alone was updated afterwards to
describe the now implemented Windows contract. Final13review sources include it.

The previous bounded Mac checks still cover the unchanged portable implementation;
they do not constitute new whole-candidate or AX validation. Complete-candidate
independent review and exact-head full SDK CI remain pending. Physical/manual/
IME/MixedDPI/assistive/AX, AppKit/AT-SPI multi-selection, Text/RangeValue, R01 and
the historical UIA causes remain separate. No app adoption/pin, other-chat message
or global OS change. Main remains on the prior independently reviewed green SDK.
