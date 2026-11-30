# Whole-set model foundation for AppKit and AT-SPI

2026-10-22. Four uncommitted files on `codex/native-multiselection` in the managed
worktree `C:/Users/angel/.codex/worktrees/native-multiselection/NexaUI`, based on
`d9368b76b15a7b34293284522a9d20a0c8100c43`. This is the private model foundation
for the [remaining native contract](native-multiselection-next-contract.md),
not completed AppKit/AT-SPI multi-selection.
[Exact local evidence](native-multiselection-set-local.json).

The new private prepare_set stages a complete replacement in existing model
scratch storage, independently of the64-action limit. It allocates nothing,
leaves live membership/selected-ID cache/revision/active row unchanged until
commit, rejects duplicate/unknown/zero IDs and invalid required-empty sets, and
permits preserving a disabled selected member while rejecting native changes
to disabled membership. Canonical output follows catalog order. No public
header or export is added; all295 current exports are preserved.

Final Windows SharedDebugASan and StaticRelease/O2/NDEBUG each pass3/3 focused
cases: existing model, existing context binding, and isolated private replacement.
The private component test links production selection_model.c directly with an
owner-local identity source; it does not claim native transport identity coverage.
Tests exercise65 and65536 members, staging versus live flags, active separation,
disabled preservation, required/argument/catalog bounds, no allocator call-outs,
busy reentry from allocation/release and semantic rollback. Eight Windows EXE/PDB
pairs have actual compiler/link/RSDS/hash mappings.

The available user Mac ran the genuinely changed source package744files:
shared Release/AppleClang and static Debug/matching LLVM22.1.8 ASan/UBSan each3/3.
Both actual five-command sets include the production model twice (SDK and private
component), both old regressions and the new test; C17, O3/NDEBUG and sanitizer
flags are checked. Downloaded raw XML/build/compiler results are retained. This
used no windows, input, trust prompt or settings. The recorded exact runner PID
and birth is terminal; no native/AX acceptance is inferred.

Two final private model mutations are recognized with unchanged final test
sources: a64-member restriction fails the65-member check; an early write to
live membership fails the new direct item-state staging assertion. These are
separately linked component executables, not identical-program native DLL tests.

Original failed counterexamples remain in out/native-multiselection-set-v1.
The first too-broad limit mutation accidentally removed the catalog guard and
ASan detected an overflow at an invalid-count probe; it did not establish a
truncation-only failure. After preserving that guard, the early-write mutation
passed the old test, exposing that its selected-ID cache check did not read
actual live membership flags. The test was strengthened; v2 reruns and the two
targeted failing mutations above belong to the final current sources. No earlier
result is reinterpreted as this stronger proof.

Next: bounded atomic whole-set context admission with owned scalar member/
ancestor identities, post-allocator lease revalidation and all-owner prepare/commit;
then actual AppKit/AT-SPI snapshots, getters, mutations/events and independent
clients. No core bulk routing, native adapters, independent review or full CI
has been delivered for these four files. The reviewed Windows candidate and its
separate seven-job CI remain unchanged. Main publication of that candidate still
waits on its live sanitizer job; user authorization remains conditional on green
gates without concerns. All physical/manual/IME/DPI/assistive/AX and other open
project requirements remain separate; user manual pause and app pin are unchanged.
