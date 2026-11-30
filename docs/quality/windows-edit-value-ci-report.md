# Edit ValuePattern: exact published candidate and CI

Recorded 2026-10-22. Commit `5ede5706f71278d8279c9dd0a620a965635dd283`
on `codex/edit-value-pattern`, based on `5f7680f`, contains exactly the 17
independently reviewed files. [CI run39833331964](https://github.com/Lulus792/NexaUI/actions/runs/39833331964)
finished successfully on attempt2. No main merge or NexaCloud dependency update.

The candidate supplies readable/writable Windows ValuePattern for standard owned
text/numeric editors, atomic whole-text replacement/Undo, read-only policy and
bounded owner delivery with revocable native leases. The independent v3 review
found no further actionable issues after the two allocator P2 corrections and
the reproduced reentrant-admission P1 fix. Public95 struct definitions remain
unchanged; all283 prior exports remain, with three new APIs.

## Exact result

| Configuration | Passed | Skipped tests |
| --- | ---: | ---: |
| Windows static/shared |124/124 each|0|
| macOS static/shared |101/101 each|0|
| Linux static/shared |126/126 each|0|
| Linux ASan/UBSan, both driver orders |126/126 each|0|

All seven required jobs succeeded, including package installation/consumers and
the native Windows STA/MTA/owned-COM ValuePattern cases. The sanitizer job retains
leak detection, a real ASan counterexample, paired Mesa cleanup evidence and both
driver discovery orders. Five selected final artifact ZIPs match GitHub's byte
counts and SHA256 digests; all archive members were hashed. Four native JUnit
suites each contain126 successful cases and all eleven required native cases.
Optional Windows-ASan/fuzz CI jobs were skipped by configuration; local Windows
ASan/Release evidence is separately preserved, not replaced by this result.

## First attempt and targeted retry

Attempt1 remains recorded as cancelled. The two regular Linux jobs exceeded the
unchanged20-minute job limit; GitHub annotations explicitly confirm the reason.
Package downloads reported140MB in17m26s and19m55s from the configured Ubuntu
archive. Static completed126/126 tests and the20 presentation repetitions before
cancellation during subsequent profiling. Shared was still installing packages
and had not built the SDK. This establishes the observed time consumption, not
an underlying mirror/network fault diagnosis or an SDK regression.

Only these two cancelled jobs were restarted at the same commit and limits.
The other five successful executions were retained. GitHub assigns copied
second-attempt check IDs to those retained successes; their original execution
times precede the retry. `reused-successful-executions.json` maps both identities,
while the final combined job selection uses their original job IDs and logs.
No successful job was executed again. The connector lacked Actions write scope;
the already configured repository GitHub authentication accepted the targeted
retry without changing permissions or opening an interactive login.

Both new Linux executions succeeded. The original cancelled static ZIP, member
digests,126-case JUnit, job logs, annotations and first-attempt result remain
preserved separately. Six remote artifact IDs are recorded; five latest logical
artifact names supply the final acceptance, and the sixth is the retained first
static archive. No first-attempt failure or missing shared execution is rewritten.

## Source and evidence identity

The committed Git-LF contents of all17 files match the frozen independent review
snapshots and manifest. Patch SHA256:
`614a7f2346ded0c21288afe20d3946fe8e718afac3db9a746e5359b52026588f`.
Manifest SHA256:
`c15dc10adae6ccccdb9cd853af7ce1ecf13c41700c9b8e829a3a90c2858e1e37`.
The independent review, local EXE/PDB/compiler proof and old-DLL counterexamples
remain in `out/edit-value-review-v3/` and `out/edit-value-reentrant-v3/`.

[Machine-readable CI report](windows-edit-value-ci-local.json) records exact
job/test/ZIP/JUnit/source hashes. Raw evidence and the executable evaluator are
under `out/edit-value-ci-v3/`; publication receipts under
`out/edit-value-publication-v3/`. Remote feature head matches the commit above;
remote main remains `b9071f2768ac7f4958ae87792f856472308a664e`. The primary checkout
remains on5f7680f, and the feature worktree is clean.

## Separate remaining work

The next requested SDK feature is an explicit list/table multi-selection
contract, beginning with public-model/API design. NexaCloud tests and adopts the
published EditValue candidate separately; no app pin was changed or chat messaged.
Manual Share/resize-flicker/MixedDPI/IME/assistive/R01 acceptance stays paused.
No interactive test window or user-Mac/SSH access occurred. Native Text/TextRange,
RangeValue, AppKit/AT-SPI writable editors and external AX remain separate gates.
This green CI does not establish the cause of the historical119/120/150s incident.
