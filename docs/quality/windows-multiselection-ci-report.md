# Reviewed multi-selection candidate: CI and main publication

2026-10-22. Commit `d9368b76b15a7b34293284522a9d20a0c8100c43` was independently
reviewed with no findings in the frozen13-file scope and passed the complete
[CI39847892418 attempt2](https://github.com/Lulus792/NexaUI/actions/runs/39847892418).
[Exact CI attribution](windows-multiselection-ci-local.json).

All seven required jobs succeeded: Windows129/129, macOS103/103 and Linux128/128,
each static/shared. Linux ASan/UBSan ran128/128 twice with leak detection and
both driver-discovery orders. Five ZIP digests and all member digests were checked;
four JUnit suites each contain128 passing cases and the eleven native mandatory
cases without skips. Installed and add_subdirectory consumer steps are successful.
Windows ASan CI/fuzz are optional configured skips; local ASan evidence is separate.

The original sanitizer execution reached its unchanged45-minute job limit while
APT downloads and retries continued. Configure/build/tests were not reached;
the original log/status and explicit timeout annotation remain preserved. Only
that cancelled job was rerun. The six successful core executions have byte-identical
logs and identical original start/end times in attempt2, despite GitHub assigning
new check IDs. Underlying mirror/network cause was not diagnosed. No source or
deadline changed and no successful test campaign was manually repeated.

After the exact reviewed source/patch/CI checks, the user's standing authorization
was applied at21:21UTC: normal fast-forward of remote main from5ede570 to exactly
d9368b7, no force/merge commit or app pin change.
[Publication receipt](../../out/multiselection-publication-v1/main-publication.json).
The automatically triggered main run is [39856571667](https://github.com/Lulus792/NexaUI/actions/runs/39856571667).

Subsequent stronger testing found a previously uncovered core request identity gap:
an old request could still select102 after a leaf/owner/ancestor role or deeper
parent-path change. The four actual original failures, same-program fixed-DLL
successes and isolated two-file correction are recorded separately in
[the correction evidence](multiselection-ancestor-local.json). The historical
green CI/review above do not cover those later regression cases and are not
reinterpreted as proof of that missing property. The correction remains under
independent review before its own commit/full CI/publication.

AppKit/AT-SPI multi-selection work, external AX/physical/manual/IME/DPI/assistive
acceptance, Text/RangeValue, R01 and historical native causes remain open parts
of the project. Manual testing remains paused; the available Mac was used only
for necessary new headless checks. NexaCloud adoption/pin stays separate.
