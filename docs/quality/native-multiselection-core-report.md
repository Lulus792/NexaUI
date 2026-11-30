# Complete-set context admission foundation

2026-10-22. Six uncommitted paths on `codex/native-multiselection` in
`C:/Users/angel/.codex/worktrees/native-multiselection/NexaUI`, based on
`d9368b76b15a7b34293284522a9d20a0c8100c43`: CMakeLists.txt, src/nexaui.c,
src/selection_model.c, src/selection_model.h, tests/test_selection_replace.c and
tests/test_selection_set.c. [Exact evidence](native-multiselection-core-local.json).
The [whole-set model foundation](native-multiselection-set-report.md) is extended;
the [complete native contract](native-multiselection-next-contract.md) still
requires actual AppKit/AT-SPI adapters and independent clients.

The new private guarded API owns a complete selection-ID copy and relevant
owner/member/ancestor scalar records. No context/model pointer goes into a native
payload. The caller must keep its source IDs stable until admission returns.
Native lifetime is retained before the application allocator. After allocation,
the context frame, owner target/policy, queue capacity and native lease are checked
again. Invalid or conflicting work is not partially admitted.

Pending and in-flight admissions share64slots and8MiB. An admission reserves
capacity before allocating, keeps that reservation through error deallocation and
reentrant frame completion, then transfers it to the actual pending queue without
a call-out. No queue index or borrowed semantic pointer survives allocation.
Complete replacements serialize with same-owner single actions; other owners
remain independent. Payload cleanup detaches the old queue before deallocation
and exposes temporary backpressure to reentrant multi-selection admission.

Frame finalization compares copied ancestry/roles, model revision and membership,
disabled/required policy, current model selection and native lease. All owners
prepare allocation-free before any model commits. Invalid requests retain the
application's current selection; an invalid complete projection fails the frame
without committing another owner, and can be repaired in that same frame.
Selection remains separate from active/focus state. Large replacements use the
existing model scratch and preserve catalog order. Windows exports remain295;
the private routing API adds no public symbol or descriptor change.

Final Windows: static ASan4/4, static Release/O2/NDEBUG4/4; shared ASan3/3.
Final available user Mac: static matching LLVM22.1.8 ASan/UBSan4/4; shared
AppleClang Release3/3. Static-only direct tests link the production SDK's private
routing entry point; no test-only exported hook is added. Shared cases exercise
the existing model/binding and private model component, and do not establish
shared native whole-set adapter behavior. No skip is counted as a pass.

Direct core cases include65/65536 complete sets, owned input copies, same-owner
serialization/peer action, atomic two-owner projection failure and same-frame
repair, unknown/duplicate/zero IDs, actual item flags, full ancestor role/parent
changes, owner/member disabled and modal state, required policy, equal application
selection replacement, model replacement, unpublished remove/reinsert, OOM,
allocator reentry/context-frame replacement, native revocation on allocation and
before end_frame, cleanup reentry, byte limits, slot limits and budget reuse.

The first local kernel passed its original4/4 static selections but did not
reserve in-flight allocation capacity. Two stronger probes linked that retained
original SDK with the final current test source: outer admission returned LIMIT,
nested admission returned OK; the byte probe allocated two payloads. These are
actual original failures, retained under out/native-multiselection-core-v1/
reentrant-repro. The targeted reservation correction above makes both current
probes pass. Original tests/results are not relabeled as reservation proof.

Two additional controlled SDK mutations use unchanged final test sources. Ignoring
the post-allocator lease result fails admission; ignoring the final lease result
changes the actual model and fails the old-selection check. The negative programs
are separately linked static executables, not identical-program native DLL tests.
Windows program/PDB/RSDS/actual compiler/link mappings and Mac binary/library hashes,
actual compile commands and link dependencies are retained in the exact evidence.
The745-file Mac package was rehashed after execution; all seven own test programs
and SDK libraries were identified. Exact runner/child PID-births are no longer live.

Next: implement AppKit complete copied sets, atomic selectedChildren/selectedRows
setters, per-item add/remove, retained native leases, queue/backpressure and copied
events; then equivalent AT-SPI selection index/bulk/lifetime/event support and true
external native clients. Necessary single-selection/EditValue/native/consumer/ABI
regression, independent full review and exact complete-candidate CI follow.
No full native delivery, external AX/bus, physical/IME/DPI/assistive or whole-project
completion is claimed. No commit/push of these six paths yet. The reviewed Windows
candidate d9368b7 and its still separate CI39847892418 are unchanged; main5ede waits
on its pending sanitizer gate. Manual pause, app pin and global settings remain.
