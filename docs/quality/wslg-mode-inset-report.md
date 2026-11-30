# Private RDP integration: output mode shrink and valid workarea

2026-10-21. The unchanged original/guarded Microsoft-Weston04d436c7 builds now have a real **1600×1200 →1280×720 →1600×1200** mode-size control, beyond the earlier output-origin move. A fixture-only FreeRDP3/SDL adapter sends a valid40px taskbar inset as an actual RAIL client sysparam (0,0–1600,1160), preserving all other fields, handshake and strict parsing. The final server module never writes the workarea cache or calls its setter. It invokes the pinned backend's mode API and exported mode/geometry update; native and current modes are backend-owned, not stack pointers. Shared WSLg is untouched.

## Observed boundary

| Phase | Original | Existing guard |
| --- | --- | --- |
| Valid initial inset | Max1600×1160, actual client pixels | Max1600×1160, same valid inset preserved |
| Mode shrinks1280×720 | NormalSHM callback times out/no blue window; Max remains1600×1160 although its frame and nine blue samples succeed | Normal/Max/Fullscreen complete and show actual client pixels; Max1280×720 |
| Output restored1600×1200 | Max1600×1160, Fullscreen1600×1200 | Client has meanwhile explicitly reported1280×720 workarea; Max correctly remains1280×720. Focused Fullscreen1600×1200 completes with pixels |

The last row exposed an incorrect fixture expectation: receiving a smaller client workarea is not equivalent to retaining the initial taskbar area forever. The guarded nine-case driver exited1 after eight controls because it wrongly expected1600×1160 on Restore/Max. Its original failed assertion and raw log remain unchanged. The preceding actual ClientSysparam is1280×720, a valid subset after output grows; respecting it is consistent with the contract. This is an interpretation of existing evidence, not a falsely green rerun. Only the previously unexecuted restored-fullscreen target was then run in a separate focused session, with two controls establishing the required genuine client/inset and shrink state.

Across the final source-identical original, guarded and focused sessions:20control executions,19callback-plus-client-pixel positives/171sampled pixels and one original normal callback timeout. These are not advertised as a single completed18-case campaign. Pixel success alone does not certify bounds: the original oversize maximized surface still produces all nine expected pixels. The normal placement counterexample is one observed placement; deterministic max geometry supplies the direct stale-bounds comparison.

## Setup failures and provenance

An initial inset set through the genuine shell API was overwritten by the client's later full-workarea messages; that false setup is preserved. A second startup failed with ENODATA before any controls and captured no traceback. Its lower IO cause is unproved. Final live logs use the owned native Linux filesystem, then copy to Windows only after child termination with per-file verification; no claim of a general filesystem fix.

Both final participants use identical source-hashed fixture modules and the same existing independently sanitized SHM client. The sole paired compositor difference remains the existing workarea getter;1068source/install hashes and APK installed/world/repository hashes are unchanged. All own processes are gone. Weston and Xvfb exit0; SDL exits131 after intentional server termination, not a successful client-shutdown proof. Duplicate native logs/runtime metadata were secured locally and then removed (491012logical bytes); useful v2modules and prior paired builds remain for future tests.

## Remaining scope

No live WSLg cache/surface memory was observed or modified. This strengthens the controlled dependency candidate; it neither deploys it nor proves the original live1920×1200/1080 symptom has this sole cause. Scale remains1; physical monitor migration, Mixed-DPI, IME, assistive acceptance, Unicode-title transport and R01 remain separate. No new desktop test window, global package/driver change, NexaCloud App/pin edit, commit or push. The user's manual-test pause remains in effect. The already tested local Windows dialog correction is byte-preserved.

[Structured receipt](wslg-mode-inset-local.json), [earlier origin-move evidence](wslg-compositor-integration-report.md). Raw sources/modules/traces/results: `out/wslg-mode-inset-v1/`.
