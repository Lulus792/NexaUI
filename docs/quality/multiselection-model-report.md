# Portable multi-selection model: bounded foundation

2026-10-22. Implementation remains local on `codex/multiselection`, based on
`5ede5706f71278d8279c9dd0a620a965635dd283`. This is the portable foundation for the
[requested native contract](nexacloud-accessibility-next-request.md), **not a
complete native multi-selection delivery**.
[Machine-readable exact evidence](multiselection-model-local.json) maps source,
compiler, executable/PDB, export, consumer and negative-control identities.

The model owns a complete ordered ID catalog (limit 65,536), a canonical selected
set and an independent active ID. Exclusive Select, additive Add and Remove
commit bounded batches of at most 64 changes atomically. Catalog replacement
preserves selected intersection, removes deleted active IDs and invalidates old
requests. Action batches allocate no memory. Allocating replacement stages storage,
rejects reentrant reads/mutations and preserves the prior state on failure.
Existing single-selection APIs and prior public layouts are unchanged.

| Configuration | Executed focused cases | Result |
| --- | --- | --- |
| Windows shared Debug, MSVC ASan, strict C17 | model, semantics, table | 3/3 |
| Windows static Release, /O2/NDEBUG, strict C17 | model, semantics, table | 3/3 |
| User Mac arm64 shared Release, AppleClang 17, strict C17 | model, semantics, table | 3/3 |
| User Mac arm64 static Debug, private matching LLVM 22.1.8 ASan/UBSan, strict C17 | model, semantics, table | 3/3 |

Two fresh installed Windows C17 consumers link and exercise all seven added
public APIs. All 95 previous public struct blocks match; three new blocks are
added. All 286 previous DLL exports remain; seven new exports yield 293.
Compiler command logs and eight executable/PDB pairs are attributed in the JSON.

Two private full-DLL mutations are rejected by the identical final test EXE/PDB:
retaining other members during exclusive Select fails the changed-flag check;
clearing active ID after an allocation failure fails the old-state comparison.
Both exit 1 at actual CHECK diagnostics. The original first harness expected a
later selection CHECK; it stopped when the earlier changed-flag CHECK fired.
Its original script/result/output are preserved; attribution was corrected
against that same execution without rerunning it.

The first Mac Release test run passed 3/3 but its subsequent compiler audit found
that the new test target did not explicitly require C17 without GNU extensions.
That original run remains unsuccessful as a validation procedure. The target now
sets C_STANDARD 17, C_STANDARD_REQUIRED YES and C_EXTENSIONS NO; the new v2 package
passed both Mac configurations and both final Windows configurations. No earlier
result was relabeled.

Exact v2 source archive: SHA256
`b7f7904e1c353d9a1d675a71bb280cf079197c009559925e3676ae8a3dabcc94`.
Source manifest SHA256
`c0b5d4af4778e5d030275f33e1e3049e1d40b713b33a995f86b31e8b4b3dbbc1`,
739 physical source files verified on the Mac. The complete frozen source ZIP,
raw Windows logs/XML, Mac result ZIP, commands and controls are retained under
`out/multiselection-model-v2`; v1 failure evidence remains separate.

Next: bind existing logical list/table owners and selected offscreen members,
carry scalar model identity/revision and revocable lifetime guards through owner
requests, implement complete native selected sets/events and actual external COM
tests. Missing selected projections must fail publication. Native owner/modal/
stale/OOM/bounds tests, independent complete-candidate review and exact-head full
CI are still required. The main CI of 5ede570 covers the previous delivery only.

No interactive windows or manual tests were opened. The user made the Mac
available; only new headless model regressions ran there. No physical, IME,
MixedDPI, assistive, external AX or Mac LeakSanitizer acceptance is claimed.
No app pin, other chat or global OS change. The user's conditional main
authorization applies only after the new complete candidate meets its gates.
