# AT-SPI complete-selection exact-candidate CI

2026-10-24 local / 2026-10-23 UTC. Reviewed commit
`05e28bb16c1e60ac339cd9428ff2d3afbafc21f6` on
`codex/atspi-multiselection` passed all seven required jobs in
[run40030378443, attempt2](https://github.com/Lulus792/NexaUI/actions/runs/40030378443).
The independent read-only review found no actionable issues in the frozen
fifteen-source patch and337 evidence files. The exact commit was then published
by a normal main fast-forward from12ce9c5 under the existing user authorization.

| Executed suite | Static | Shared |
| --- | ---: | ---: |
| Windows |131/131|130/130|
| macOS |107/107|106/106|
| Linux |134/134|132/132|
| Linux ASan/UBSan, LeakCheck and both driver orders |134/134 twice|—|

All seven raw logs, five original ZIP/backend/member digests, four complete native
JUnit files and exact commit/frozen source identities were checked. The native
JUnit acceptance requires twelve Wayland/window-management cases including the
new AT-SPI multiple-selection case; X11 and session-discovery clients also ran.
Installed and add_subdirectory consumers passed. Optional Windows ASan/fuzz CI
jobs were skipped as configured; local sanitizer evidence is separate.

Attempt1 static Linux job exceeded its actual20-minute limit during package
downloads, before SDK configure/build/tests. Its original log and annotations
remain unchanged. Only that cancelled job was retried under the same workflow
and deadline. GitHub assigned new job aliases to the six preserved successful
executions; identical start/completion times and byte-identical raw logs verify
reuse. No green campaign was rerun and no underlying mirror/network cause is
asserted. The unrelated older ancestor run remains cancelled after its own
exhausted attempts.

Machine-readable acceptance: [linux-multiselection-ci-local.json](linux-multiselection-ci-local.json).
Publication and original evidence are under
`D:/NexaUI/out/atspi-multiselection-ci-v1/`.

This delivers model-backed AT-SPI selection, not EditableText/Text interfaces,
Table interfaces, typed RangeValue or Orca/physical acceptance. Maximum-catalog
native payload checks remain component evidence rather than maximum-size external
IPC proof. The subsequent AppKit owned-text adapter and core text ancestry fix
are a separate unpublished candidate. User Mac/manual testing remains paused;
application adoption and pin are unchanged.
