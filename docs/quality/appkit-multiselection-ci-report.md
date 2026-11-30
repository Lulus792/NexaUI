# AppKit multi-selection exact CI and main publication

2026-10-23. Remote main is verified as
`12ce9c5b549201773bb19f0ff6888437be6982fe`, normally fast-forwarded from
`d9368b76b15a7b34293284522a9d20a0c8100c43`. This includes the independently
reviewed two-file ancestor correction and the thirteen-file AppKit/portable/test
candidate. No force push or merge commit was used. The feature worktree is clean;
the root checkout remains `5f7680f7d00a950f759d17d98520405901f9419d`.

[Exact candidate CI 40016722980](https://github.com/Lulus792/NexaUI/actions/runs/40016722980)
completed successfully on its first attempt with seven successful required jobs.

| Platform | Static | Shared |
| --- | --- | --- |
| Windows | 131/131 | 130/130 |
| macOS | 107/107 | 106/106 |
| Linux | 130/130 | 129/129 |

The macOS suites execute both the hidden native nine-subgroup test and the
permanent independent external AX client/host test without skips. Linux sanitizer
job 120630572121 passes 130/130 twice with ASan/UBSan, leak checking and both
driver discovery orders, including paired Mesa cleanup evidence. Optional Windows
ASan and fuzz jobs are skipped by their existing workflow policy; their skip
does not replace the separate earlier local/focused evidence.

All seven raw job logs contain the exact source commit. Complete per-test rows,
consumer configure/build/install steps, four real Linux native JUnit suites,
all five ZIP archive digests and member digests, final source hashes and both
independent review identities are checked. See
[machine-readable CI acceptance](appkit-multiselection-ci-local.json),
[thirteen-file review](../../out/appkit-multiselection-review-v3/independent-review.json),
and [publication record](../../out/appkit-multiselection-publication-v3/main-publication.json).

The earlier standalone ancestor CI 39859193050 remains cancelled after three
unchanged 45-minute attempts. Its logs and artifacts remain intact; no fourth
retry or deadline change occurred. This new descendant run verifies the combined
source and does not relabel that older history. Package download in this run
takes 20 seconds for 149 MB. Bounded separate transfer diagnoses are also fast,
so the old 35m45s transfer cause remains unproved and no speculative APT/mirror
configuration fix was made.

The user's prior conditional main-publication authorization was applied only
after exact 7/7 acceptance and no independent review findings. Automatic main
[run 40018755718](https://github.com/Lulus792/NexaUI/actions/runs/40018755718)
also completed 7/7 successfully. Its seven logs, five distinct ZIPs and four
JUnits are independently checked with the same expected counts and exact source
commit; [main-specific acceptance](main-12ce9c5-ci-local.json) preserves its own
artifact identities, separate from the pre-publication candidate run.

AT-SPI multi-selection remains unfinished in its separate worktree. Its first
independent private-bus/Xvfb counterexample precisely rejects the old missing
MULTIPLE Selection interface. Two uncommitted test sources and 17 frozen baseline
files establish that starting point; no new working Linux adapter is claimed.
Physical, VoiceOver, IME, DPI, manual and NexaCloud adoption/pin acceptance remain
separate. The switched-off user Mac, foreign files and all original evidence
remain untouched.
