# Multi-selection context binding: local validation

2026-10-22. Based on SDK `5ede5706f71278d8279c9dd0a620a965635dd283`,
local on `codex/multiselection`, uncommitted. The portable model is now bound to
actual semantic list/tree/group/table owners and existing row nodes.
[Exact evidence](multiselection-binding-local.json) records the seven tested
code/build files, compiler commands, executable/PDB identities and raw outcomes.
This is **context integration; native COM multi-selection is still pending**.

Two public bindings compose with existing semantic/table registration. Selected
offscreen rows retain logical semantics without hit/focus regions. Every selected
ID must be projected; all groups prepare/validate before any model commits.
A missing row rejects end_frame without changing another group's model; adding
the missing row permits a same-frame retry. Admission is distinct from execution.
Requests carry frame, owner/item parents, model identity/revision, membership
generation and optional native lifetime guard. Finalization checks current
disabled/modal scope and model replacement after prior allocation/IME call-outs.
It performs no allocation and preserves active row/keyboard focus.

The model now also assigns stable per-ID membership generations, retained through
reorder/selection changes and renewed after removal/reinsertion. Context queues
use them. The native provider must still use these scalars for retained-handle
identity and lifetime revocation; that behavior has not been externally tested.

| Final v4 configuration | Executed focused cases | Result |
| --- | --- | --- |
| Windows shared Debug / MSVC ASan / strict C17 | model, binding, semantics, table, EditValue | 5/5 |
| Windows static Release / O2 / NDEBUG / strict C17 | same | 5/5 |
| User Mac arm64 shared Release / AppleClang17 / strict C17 | same | 5/5 |
| User Mac arm64 static Debug / private LLVM22.1.8 ASan+UBSan / strict C17 | same | 5/5 |

The binding test exercises actual selected-ID sets, exclusive Select on an already
selected member, additive/removal/required batches, separate active/focus state,
offscreen requests, nested owners, reparent/model/revision/remove-reinsert/policy
staleness, owner and ancestor disabled states, modal underlay/inside-modal cases,
64 requests/64 owners, missing-projection retry, allocation-free finalization,
actual context OOM and an allocator callback that replaces selection before an
old request can apply. The composed table test preserves real headers/cells and
sorting while row/peer-list selection remains independent.

Two installed strict C17 consumers exercise all nine new exported model/binding
APIs. All 95 prior public struct blocks remain unchanged; three new blocks are
added. All 286 prior exports remain, with nine added (295 total). Twelve final
program/PDB pairs are attributed. No source compiler warning was found; the
existing ASan incremental-linker warning is separate.

Three negative DLL controls use the identical final binding test EXE/PDB:
the original incorrect header binding, a removed revision/identity check, and a
premature group commit. Each exits1 at the expected semantic CHECK. The first
uses the retained original v2 DLL; the other two are scoped private source
mutations. Their commands, source/DLL hashes and actual diagnostics are retained.

The initial v1 context implementation passed5/5 in both Windows modes but did
not yet include full table composition/membership generations. The later v2 run
passed4/5: sorting headers already used SELECT, so the new owner rejected them as
row membership. The targeted correction excludes COLUMN_HEADER sorting from
multi-selection membership; the original DLL still fails with the final EXE/PDB.
The v3 run passed4/5 after that correction, then exposed a fixture error: it
called the existing painted nx_table_row with zero height. The final fixture uses
valid positive offscreen coordinates; no existing container validation was relaxed.
All original sources, programs, results and errors remain under their own dirs.

The first local verifier expected four compiler records in the copied Mac
runner's compact summary, which still retained its original two-file selection.
The complete compile_commands.json files had already been downloaded. The
corrected verifier checks all four affected implementation/test sources directly
there, including strict C17, O3/NDEBUG and ASan/UBSan flags. Original remote
result and verifier are preserved; no test was rerun or result relabeled.

Source ZIP SHA256:
`9eaba5877ed65b3a552f24d99ee21e1dcdffced20f7043108c2fb65b163a447a`.
Source manifest SHA256:
`ba9db3032647d88372e96e7f42107b2bbb52d1c53960d3806bdcba98d7485feb`.
All740 physical source files matched on the Mac and again locally before the
documentation follow-up. The seven tested code/build files are frozen in
`out/multiselection-bind-v4/validated-sources`; the source ZIP retains the preceding
planning text. Only the current concept document was subsequently updated to
describe the implemented context contract.

Next required work remains the actual Windows snapshot/pattern/GetSelection/
action/event implementation and external COM list/table/offscreen/lifecycle/
bounds/OOM tests on the private desktop, followed by necessary regression,
independent complete-candidate review and exact-head full CI. Private guard hooks
alone do not prove native revocation. AppKit/AT-SPI multi-selection and physical/
manual/IME/MixedDPI/assistive/AX acceptance are not claimed. No Mac LeakSanitizer
claim. No feature commit/push, app-pin change, other-chat message or global change.
