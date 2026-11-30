# AppKit owned editor AXValue candidate

2026-10-24 local / 2026-10-23 UTC. Local candidate on
`codex/appkit-edit-value`, now based on reviewed AT-SPI commit
`05e28bb16c1e60ac339cd9428ff2d3afbafc21f6`. No feature commit/push or independent
review/full exact-candidate CI has yet been claimed for this addition.

The adapter replaces complete owned text/numeric drafts through a copied UTF-8
payload, main-thread admission and a retained scalar C lease. Modern and legacy
native writability queries share the live target policy. Native64-slot/8-MiB
accounting includes in-flight NSString conversion and core forwarding. No native
payload retains a model/context pointer or application NSString.

## Executed coverage

| Actual build | Result |
| --- | --- |
| Windows static Release and shared ASan |5/5 portable cases each|
| Linux shared Release and static ASan/UBSan/LeakCheck |5/5 each|
| Hosted macOS shared Release/O3/NDEBUG |6/6 native/OS AX cases|
| Hosted macOS static ASan/UBSan |6/6 native/OS AX cases|

macOS run40032567985 on26.6.2 ARM64/AppleClang21 passed the new native and separate
OS AX cases plus existing single/multiple-selection and external AX regressions.
The hidden native program chains eight subgroups: mutable Unicode/empty/multiline
and numeric drafts; focus/peer/reversed-selection undo/redo; malformed and65,536-byte
bounds; worker rejection; fifty NSString call-out transitions; eighteen native
pending/forwarded transitions; three64-slot pending/in-flight schedules; OOM retry
and actual core allocation/release retirement before commit. The release callbacks
observed16,384-byte semantic allocation and1,024-byte prior-storage release.

The independent C17 client links only ApplicationServices/CoreFoundation. Actual
AXTrust was true without a prompt. It checks real OS settable properties, Unicode,
empty/multiline/numeric drafts, readonly/disabled/protected targets, immutable held
values and focus/peer preservation. Its59 host commands acknowledge actual models.
An AXObserver receives exactly three regular-editor ValueChanged events; a paused
admission and equal write produce none. Eight external pending/forwarded
ancestry/detach/context/model transitions reject old handles, preserve models and
allow fresh retries. Visible windows were confined to isolated hosted runners.
Raw verbose CTest output preserves these checks; JUnit truncates successful output
to1KiB, so its text alone is not the eight-case evidence.

Seventeen native programs/libraries have verified artifact hashes and embedded
Mach-O UUIDs. Ten relevant actual compiler commands explicitly use C17, matching
Release or sanitizer options. The new external client has no NexaUI dependency.
Portable local evidence binds twenty programs, five actual Windows ASan EXE/PDB/
RSDS pairs and four SDK compiler sets. Release Windows programs have compiler/link
identity but no PDB. Existing portable CMake tests use the compiler default C mode
on Clang; the SDK and separate baseline probe explicitly use C17. Public header
bytes and all295 Windows exports remain unchanged.

## Preserved counterexamples and corrections

The unchanged12ce9c5 SDK fails the new basic native assertion because AXValue is
not writable (baseline run40028406079). Expanded tests then found a genuine common
core gap: a forwarded request could still edit after a higher ancestor moved,
because only the immediate parent was compared. Release and ASan reproduce the
actual model change. A separate C17 executable against the unchanged shared SDK
fails four ancestor role/chain cases and passes unchanged ancestry. The same
executable against the fixed shared SDK passes all four. The correction copies
the ordered ancestor IDs/roles before allocation and compares the chain at apply.

The real OS client also found AXValue settable=true for a readonly field despite
the modern native selector gate returning false. The adapter now implements the
native attribute query through the same per-instance policy for its five supported
setters. Final external Release/ASan and existing AX regressions confirm the actual
OS answer is false and the writable targets still work.

Unchanged final v7 native/host/client bytes were also run with observed dyld
library paths: fixed0; old base1 at missing writable setter; old core1 after actual
stale ancestor edit; old policy1 at readonly OS settable=true. Bypassing only the
five monotone text-publication comparisons causes the same native program to fail
at double publication with accepted=1. Control run40033333466 remains marked
failure: its last metadata assertion expected a dylib alias while dyld printed
the real versioned filename. A local verifier matches the exact runtime Mach-O
UUID, program/library hashes and intended assertion; all six actual expected
control exits are preserved. No workflow success or SDK correction is inferred
from that metadata failure and no duplicate campaign was run for it.

Earlier fixture mistakes remain intact: numeric committed-value expectation
(draft73.5 does not commit42), password descriptor on a nonsensitive model, and
expecting newly admitted63 native requests in the initial bounded route. Their
corrections preserve SDK policies. The slot test now explicitly routes1 then63
within the same frame, checks the queue remains full between calls and verifies
all64 actual model updates. Original raw archives/logs were retained.

The working base advanced12ce9c5→05e28bb using an owned path-scoped checkpoint,
which remains retained. All seven non-CMake implementation/test raw hashes are
identical; the CMake added/deleted lines are identical after importing the reviewed
Linux base. Git's stash line-ending normalization of new files was detected,
compared as normalized content and restored from byte-exact backups. No production
Mac/core code changed during the base advance.

## Limits and next gates

All evidence is under `D:/NexaUI/out/appkit-text-value-native-v1` through`v7`,
`appkit-text-value-controls-v1`, `text-value-ancestor-v1` and
`appkit-text-value-base-05e28bb`. An independent review and full SDK CI on the
complete exact final commit remain required. The default hidden external fixture
policy is registered, but this new fixture's executed external cases were visible
on hosted runners. Model/context objects must stay alive through active caller
APIs. Direct model mutation during a core allocation callback without native
republication has not been separately validated and is an explicit review focus;
the report does not infer that guarantee from detach/destroy-window callbacks.

User Mac remains off: no SSH/upload/reachability check. Physical/VoiceOver/manual
acceptance, native Text/TextRange, typed RangeValue, AT-SPI EditableText and app
adoption remain separate work. Root checkout, app pin, foreign files and all older
evidence are preserved.
