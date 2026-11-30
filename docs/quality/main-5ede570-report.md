# Main publication of reviewed SDK 5ede570

2026-10-22. The user explicitly authorized pushing to main when the applicable
checks are green and no review concerns remain. The independently reviewed
SDK head `5ede5706f71278d8279c9dd0a620a965635dd283` was normally fast-forwarded from
`b9071f2` to remote main: four existing commits, 29 changed files, no force push
or merge commit. [Publication receipt](../../out/main-publication-5ede570/publication.json).

Before publication, the exact head already had independent review without
actionable findings and [all seven required feature CI jobs green](windows-edit-value-ci-report.md).
The automatic [main push CI 39838873845](https://github.com/Lulus792/NexaUI/actions/runs/39838873845)
then completed successfully as well: seven required jobs successful, optional
Windows ASan/fuzz jobs skipped by configuration.
[Final run/job identities](../../out/main-publication-5ede570/main-ci-final.json).

Remote main was verified as the same exact head after the successful run.
Uncommitted work on `codex/multiselection` was preserved and is not part of main.
The primary local checkout remains on 5f7680f with its existing documentation
changes intact. Application dependency pins and the manual testing pause remain.
This publication does not close the recorded physical/Share/resize/IME/MixedDPI/
assistive/AX/R01 acceptance limits.
