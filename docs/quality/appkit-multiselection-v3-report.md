# Permanent AppKit multi-selection regression integration

2026-10-23. The thirteen-file candidate on `codex/native-multiselection` is based
on `58714d140657ef1e29c4b1fa5eddd5d9839fb6f8`. Production sources are identical
to the independently reviewed v2 package. The new files extract its unchanged
fixture prefix into a shared test header and add a separate Objective-C host and
independent C17 AXUIElement client. The client has no NexaUI linkage.

The [v2 independent review](../../out/appkit-multiselection-review-v2/independent-review.json)
found no actionable findings and independently checked all nine sources, index,
patch, 1,947 historical evidence files, native and external manifests, ZIP members,
Mach-O UUIDs and compiler commands. Its scope and limits remain recorded there.

The external client now replaces complete 65-member selectedChildren and
selectedRows sets, preserves custom table selections during row-only replacement,
and holds old OS AX handles through ancestor change, detach, context replacement
and Multi-to-Single demotion. Host/client barriers verify actual application model
and Single values; restoring the original hierarchy does not revive retired
handles. The observer receives actual Children/Rows selection notifications.
The earlier diagnostic [run 40015313345](https://github.com/Lulus792/NexaUI/actions/runs/40015313345)
passed these expanded cases; its 24 ZIP members and programs are checked in
[exact evidence](../../out/appkit-external-v2/verified.json).

CMake now registers `nexaui_macos_multiselection_external`, with a 180-second
bound and the existing native display resource lock. Visible AX fixtures require
`NEXAUI_TEST_MACOS_AX_VISIBLE=ON`; default OFF retains a hidden window and returns
the explicit unavailable/skip result when the OS cannot expose that hierarchy.
The macOS CI matrix enables this option only on its disposable hosted desktop.
Neither mode requests an accessibility permission prompt or physical input.

[Permanent integration run 40015940397](https://github.com/Lulus792/NexaUI/actions/runs/40015940397)
passes both CTest cases in shared Release/O3/NDEBUG and static ASan/UBSan: 2/2
each, no skips. Verbose raw output retains all nine native subgroups, the genuine
two-publication ABA geometry, both demotion paths, four external stale transitions,
65-member acknowledgement and independent observer delivery. The hidden opt-out
was separately checked and returns 77 with the window remaining hidden.
All 38 ZIP members, two JUnits, six programs, shared library, Mach-O UUIDs and
actual C17 compile/link commands are verified in
[exact permanent evidence](../../out/appkit-permanent-v3/verified.json).

The [thirteen-file freeze](../../out/appkit-multiselection-review-v3/manifest.json)
has patch SHA256 `6a7f4d7eca562171786f71c5f4f84fdb8a53b125445fdf2e07702824ca864cff`.
Its 73-file evidence manifest is
`e0ccd6833f9a14fbc7713f910232dc97fc435f66a452273a04e8c5bd625e1c72`.
The [final independent review](../../out/appkit-multiselection-review-v3/independent-review.json)
of all thirteen files and 73 evidence files found no actionable findings. The
exact candidate was committed and pushed as
`12ce9c5b549201773bb19f0ff6888437be6982fe` to `codex/native-multiselection`.
[Full SDK CI 40016722980](https://github.com/Lulus792/NexaUI/actions/runs/40016722980)
completed 7/7 successfully on its first attempt. Exact logs, five ZIPs, four
JUnits and commit source identities pass the final evaluator. Remote main was
normally fast-forwarded from d9368b7 to 12ce9c5 and independently re-read.
[CI and publication report](appkit-multiselection-ci-report.md).

The separate ancestor CI attempt 3 is cancelled under the unchanged 45-minute
job limit despite two passing 128/128 ASan/UBSan suites and successful upload.
Its package fetch took 35m45s; five relevant ZIPs and four JUnits are checked,
with the third artifact stored separately and the six successful executions
verified unchanged. [Exact terminal record](../../out/multiselection-ancestor-ci-v1/attempt3-artifacts-verified.json).
The three automatic attempts for that cause are exhausted. No unchanged retry,
deadline extension or failure suppression is allowed. A new bounded transfer
diagnosis found byte-identical one-MiB prefixes fast on another hosted runner;
it does not establish the historical cause or justify a mirror change.

The user Mac remains switched off and untouched; manual, physical, VoiceOver,
IME and DPI acceptance remains separate. AT-SPI multi-selection remains unfinished.
NexaCloud pin/adoption, foreign documents, root checkout and all original evidence
remain preserved.
