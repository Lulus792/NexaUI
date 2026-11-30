# Queued multi-selection identity: isolated correction

2026-10-22. The current main candidate d9368b7 passed its prior frozen review and
complete CI, but new direct public-API probes exposed a coverage gap. A queued
SELECT for102 could apply after the caller rebuilt the next frame with a changed
ancestor role, deeper ancestor parent, leaf role or owner role. The old code
checked the direct leaf and owner parents, target/model/membership/policy, but
did not capture the complete role/parent path.

The isolated correction stages only src/nexaui.c and tests/test_multiselection.c
on codex/multiselection-ancestor-guard in the existing nexaui-edit-value worktree,
based on d9368b7. Admission now copies the leaf role and at most64 ancestor ID/
role records. Finalization rejects a changed, missing, shortened or longer path
before staging a model change. It allocates/calls out/locks nothing new. The fixed
queue adds roughly64KiB of private context storage at the maximum64 requests;
public descriptors/header and295 Windows exports are unchanged.

[Exact local evidence](multiselection-ancestor-local.json),
[frozen review packet](../../out/multiselection-ancestor-review-v1/manifest.json).
Patch SHA256554b581c185da85f5d8215ff7e822a35233a834a91960f48be60b25295c5912a.
Manifest SHA25629c2c02fb8dd984673a64224b0e2812e458ccd2a10cc14c772895bb9351692f6.
Evidence SHA256dca36bb961fc0cc79c2969ded073a7dc02bab3e67d3e89ff1a9e8c94f88d3b10.

Four original runs against the prior exact DLL fail with actual selected102,
expected101. The identical final probe EXE/PDB passes all four after only the DLL
replacement. Original DLL/PDB and raw errors remain preserved. These are actual
headless core/model counterexamples, not newly added external COM hierarchy probes.

Windows shared ASan and static Release/O2/NDEBUG each5/5 focused cases. Six native
multi-selection and fourteen existing single-selection/Design/EditValue regressions
pass on the corrected SDK. All20 run on fresh private desktops with unchanged
input desktop, desktop-switch job restrictions, no own children and closed private
desktop receipts. Guarded fixture source changes are only output/import paths.
29 EXE/PDB pairs have actual RSDS/link/compiler mappings; independent clients
still link system libraries only. The available Mac runs the exact743-file source
package in shared Release and matching LLVM22.1.8 ASan/UBSan, each5/5 headless.
Raw XML/compiler/byte/link results are preserved; no user window or AX run occurred.

The existing independent SDK reviewer is now reviewing exactly the two frozen
files and793 evidence files read-only. No correction commit/push or new full CI
yet. Main remainsd9368b7 with this known correction pending. After no actionable
review findings, commit/push these two files and attribute the complete unchanged
CI to that exact head; publish the normal main fast-forward when those gates pass.
No renewed user permission is required. Do not include the separate uncompiled
AppKit/whole-set worktree in this correction publication.

Update2026-10-22T21:46UTC: the independent read-only review finished without
actionable findings after verifying the exact two-file patch and all793 evidence
file hashes. [Review receipt](../../out/multiselection-ancestor-review-v1/independent-review.json).
Exactly these two files were committed/pushed as58714d140657ef1e29c4b1fa5eddd5d9839fb6f8
on codex/multiselection-ancestor-guard. [Full CI39859193050](https://github.com/Lulus792/NexaUI/actions/runs/39859193050)
is in progress: five core jobs successful so far, Linux Shared and sanitizer
still installing dependencies. Exact-head full acceptance and main correction
fast-forward remain pending. Earlier current-main CI39856571667 has one Ubuntu
Shared job cancelled during dependency installation; retained separately, with no
SDK failure or exact underlying network cause asserted. Do not rerun its already
superseded source merely to obtain another green campaign.
