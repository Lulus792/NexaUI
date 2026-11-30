# AppKit owned editable Value contract

2026-10-23. This is the next independent accessibility addition on reviewed main
`12ce9c5b549201773bb19f0ff6888437be6982fe`. Worktree:
`C:/Users/angel/.codex/worktrees/appkit-edit-value/NexaUI`, branch
`codex/appkit-edit-value`. The fifteen-file frozen AT-SPI candidate is unchanged.
This document is a contract and test plan, not native implementation acceptance.

The portable owned text/numeric field replacement API and its retained scalar
guard already exist. Windows uses that path. AppKit currently exposes values as
read-only native queries and explicitly rejects unimplemented setter selectors.
The new adapter must connect real AXValue writes to the same application models.
Native Text/TextRange, range-valued slider APIs, AT-SPI EditableText and application
adoption remain additional work; this addition does not satisfy those contracts.

| ID | Required behavior | Observable acceptance |
| --- | --- | --- |
| AV1 | Advertise AXValue writes only for an enabled owned text/numeric editor with SET_VALUE, a live model target and an editable policy. | Real NSAccessibility selector checks and independent AXUIElement settable queries; unbound custom/readonly/disabled/password targets reject. |
| AV2 | Copy a complete NSString value, including empty, Unicode/supplementary scalars and multiline input where allowed. | Change mutable input after admission; actual model and published value retain the original complete bytes; a held getter result remains unchanged. |
| AV3 | Preserve core validation, numeric draft/committed-value rules, focus, peer models and undo/redo semantics. | Real text/numeric models, valid/invalid/out-of-range drafts, empty replacement, equal-value selection/history, independent peer and focus checks. |
| AV4 | Accept at most 65,536 UTF-8 bytes; reject invalid surrogate conversion, NUL, oversized values and CR/LF for a single-line target. | Boundary values and malformed NSString inputs leave model/history/selection unchanged; retry remains possible. |
| AV5 | Keep native pending and in-flight requests within the existing common 64-slot/8-MiB budgets. | Actual NSString/core allocator reentry while an outer admission/forward is charged; final 64th boundary rejects and accepted requests all reach their own models. |
| AV6 | Retain only system-owned C bytes, scalar native identities and a revocable C lease across forwarding. | Detached/destroyed bridges free native/window allocations while a core request remains retained; subsequent widget rejects it without reading a native/context/model pointer. |
| AV7 | Check monotone publication identity after every NSString call-out before dereferencing snapshot data. | NSString subclasses publish the same context twice with reused snapshot address, change model/policy/ancestry, detach or destroy; original request does not target replacement state or overrun its original buffer. |
| AV8 | Revalidate context, model identity/revision, role, raw ancestry, native incarnation and disabled/readonly/protected policy before admission and final commit. | Native pending and forwarded transitions plus actual allocator/deallocator callbacks; disable/re-enable and protection cycles cannot revive stale requests; live replacements work afterward. |
| AV9 | Preserve native/core backpressure and allocation-failure retry without duplicate application. | Failed core-copy admission leaves native payload pending; allocation or semantic-reserve callbacks revoke correctly; exact model results after retry. |
| AV10 | Emit ValueChanged only for changed committed publications, using retained/copied native targets. | An independent AXObserver receives the correct current value after a real model change; native admission and equal values do not fabricate change events; protected values remain absent. |
| AV11 | Native server entry remains main-thread-only; default tests remain hidden and request no focus/permission prompt. | Direct worker setter/query rejection, hidden NSWindow checks, AXTrust false produces explicit external opt-out; visible external fixtures only on isolated hosted runners. |
| AV12 | Preserve published multi/single selection, old APIs and other platforms, with exact build identity. | Existing AppKit multi/single regressions, matching shared Release and static ASan/UBSan, actual compiler/link/program/UUID/source mapping, unchanged public header/exports, unchanged-final-program old/mutated-library negatives, independent review and full exact SDK CI. |

An AppKit setter returns void. Native AX success alone cannot prove application
of a queued request; external tests must wait for an acknowledged application model
and subsequent publication. Read/write capability, native admission, core
forwarding and model commit are distinct observations.

New baseline regression is staged only through an alternate diagnostic Git index:
three test/CMake files, unchanged SDK production sources, sparse hosted branch
`codex/appkit-review-validation` commit
`59626f1f40bc78ee66812e34805b7b0952a4c3d8`, run40028406079. The runner requires the
precise missing writable-setter assertion, not an arbitrary build/runtime failure.
Original manifests/patch/runner remain in `out/appkit-text-value-baseline-v1`.

Apple primary contracts inspected 2026-10-23:
[NSAccessibility protocol](https://developer.apple.com/documentation/AppKit/NSAccessibilityProtocol?language=objc),
[accessibilityValue](https://developer.apple.com/documentation/appkit/nsaccessibility-c.protocol/accessibilityvalue),
[ValueChanged notification](https://developer.apple.com/documentation/appkit/nsaccessibility/notification/valuechanged).
The protocol allows assistive writes through implemented setters and gates them
through isAccessibilitySelectorAllowed; notifications are posted through the
accessibility notification function. These contracts do not establish execution.

User Mac remains off: no SSH, upload, reachability or native test there. Manual,
physical and VoiceOver acceptance remain paused/open. Main12ce9c5, app pin, foreign
files, prior artifacts and the frozen AT-SPI package are protected. No feature/main
push or independent-review claim follows from the hosted diagnostic.
