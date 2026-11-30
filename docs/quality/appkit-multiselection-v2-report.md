# AppKit multi-selection v2 correction and hosted evidence

2026-10-23. The nine-file candidate remains staged on `codex/native-multiselection`
at base `58714d140657ef1e29c4b1fa5eddd5d9839fb6f8`. No feature commit or main
publication has occurred. The user's Mac remains switched off; no connection,
upload, permission prompt, or manual test was performed there.

The independent v1 review identified a real snapshot-address ABA across two
NSArray callbacks, and stale Multi handles surviving demotion to Single. V2
checks a monotone publication revision immediately after each input-array
callback, before borrowing snapshot fields, and keeps the original scratch count
and index bound. Counter exhaustion rejects further publications. Incarnation
comparison is strict when either the old or new scope is Multi; retained
Single-to-Single reparenting stays supported. The complete nine-file patch is
`7aacad3759b23fe0401b573d809eb42efce6359949e91d29ac93dce24b98e77e`.

## Actual native regression and historical counterexamples

[Hosted run 40007336393](https://github.com/Lulus792/NexaUI/actions/runs/40007336393)
completed successfully on macOS 26.6.2 ARM64, AppleClang 21. Shared Release with
O3/NDEBUG and static ASan/UBSan each pass the native test, whose always-active
CHECK chain runs nine subgroups. Native test windows remain hidden. The final
executable bytes, Mach-O UUIDs, actual compile commands, link commands, JUnit and
54-member artifact are downloaded and independently checked against the frozen
candidate. CTest truncates successful test output at 1 KiB; zero process status,
the exact CHECK chain, and retained ABA/demotion diagnostics establish the nine
subgroups. No full SDK CI result is claimed from these focused tests.

The unchanged final test source with the frozen v1 SDK reproduces P1 under ASan:
two real publications return the original snapshot address, node count grows
146 to 296, and target index 221 reads 75 bytes beyond the original 146-byte
scratch allocation. Exit is SIGABRT (-6), with the requestSet stack and allocation
site. V2 rejects the same stale admission without model mutation.

For P2, the identical final Release executable passes with v2 (exit 0) and fails
with the frozen v1 dylib (exit 1). The actual DYLD paths and both library UUIDs
and hashes are recorded. V1 keeps old owner/member handles live and changes the
new Single value from 1000 to 1001; v2 retires both, rejects the old operation,
also handles forwarded work, and does not revive handles on promotion. The
legacy Single reparent case also passes.

The first hosted harness attempt failed in its compiler canary because a direct
Clang invocation lacked an explicit SDK sysroot. It did not build NexaUI. That
original artifact remains preserved; a runner-only sysroot correction precedes
the successful run. The candidate was unchanged. The successful canary produces
an actual ASan heap-overflow diagnostic before SDK validation.

## Independent OS AX client and observer

[Hosted run 40008528500](https://github.com/Lulus792/NexaUI/actions/runs/40008528500)
also completed successfully. An independent C17 process links ApplicationServices
and CoreFoundation, without NexaUI or Objective-C implementation linkage. Actual
AXIsProcessTrusted is true without requesting a prompt. A hidden application
hierarchy cannot expose the test owner (exit 78); the separate hosted visible
fixture passes (exit 0). No visibility or focus change occurred on the user's
desktop.

The external client sets a complete two-member set, adds an offscreen third
member, removes one, replaces selected rows and clears the optional list. Table
row-subset replacement preserves the selected custom member. Real application
models acknowledge final list-empty and table-custom-only values, preserving
their active identities. The independent AXObserver receives exactly eight
SelectedChildrenChanged and eight SelectedRowsChanged notifications. Program
hashes/UUIDs, build commands, all 24 artifact members and ZIP digest are checked.

External stale/detach/context and large-set client cases are not covered by this
new external diagnostic. These host/client sources remain under `out` and are
not yet permanent CMake tests. Physical/VoiceOver/IME/DPI acceptance remains
separate. The earlier untrusted user-Mac AX probe remains valid for that host;
the trusted hosted run does not change the user's permission state.

## Review and publication gates

[Native exact evidence](../../out/appkit-hosted-v1/verified.json),
[external exact evidence](../../out/appkit-external-v1/verified.json),
[frozen candidate](../../out/appkit-multiselection-review-v2/manifest.json), and
[runtime evidence manifest](../../out/appkit-multiselection-review-v2/runtime-evidence-manifest.json)
are retained. All 1,947 earlier evidence files were rehashed unchanged. The
independent new review required by AGENTS.md is still outstanding; a request for
an explicitly authorized replacement read-only reviewer is pending because the
old review agent is no longer present. No v1 or v2 feature publication follows
from a self-review or the validation-only branch.

The separate ancestor CI retains six successful required jobs. Its attempt 2
sanitizer job exceeded the unchanged 45-minute deadline: package fetch alone
took 33m20s. Both actual 128/128 suites and its uploaded artifact are preserved;
five ZIP digests and four JUnits were checked. Cancelled remains cancelled. Only
that job was retried once more, with the same commit and deadline; no successful
job was rerun. Main remains d9368b7 until an actual successful seven-job gate
and final exact-source/log/artifact/JUnit acceptance.

AT-SPI multi-selection, permanent external regressions and full exact-head CI
remain further work. NexaCloud adoption/pin and foreign files remain unchanged.
