# AppKit complete selection and private whole-set core: local candidate

Update2026-10-23: independent review requests changes for two findings:
[P1] snapshot address ABA across an NSArray callback can index beyond the original
scratch allocation; [P2] Multi-to-Single demotion preserves old Multi handles.
[Exact independent review](../../out/appkit-multiselection-review-v1/independent-review.json).
Neither new path has been reproduced natively. The user's Mac is now off: no SSH,
uploads or remote tests until renewed availability. A demotion diagnostic exists
locally only. The frozen v1 sources and earlier positive evidence remain intact;
do not publish this candidate or reinterpret the previous green cases as coverage
of either new finding. Corrections, new native regression and exact-package
independent re-review are required.

2026-10-22T22:01UTC. Nine files are staged on `codex/native-multiselection`,
base `58714d140657ef1e29c4b1fa5eddd5d9839fb6f8`, in the attached
`C:/Users/angel/.codex/worktrees/native-multiselection/NexaUI` worktree.
No feature commit/push or complete SDK CI yet. AT-SPI multi-selection is separate
unfinished work. The already published ancestor correction has its own CI.

The private model/core operation accepts complete sets up to65536 members,
without decomposing them into partial64-action batches. Admission owns IDs and
relevant scalar identities, retains a native lease before application allocation,
reserves64 slots/8MiB including in-flight work, and revalidates frame/target/lease
after callbacks. All owners prepare before the first model commit. Earlier core
counterexamples and the544/935-file frozen foundation evidence remain unchanged.

AppKit now returns complete immutable selectedChildren/selectedRows, including
logical offscreen members. Native whole-set setters validate exact owner/member
objects, duplicates, disabled/required policy and complete ancestry. Table row
replacement preserves selected non-row Custom members; sorting headers are not
members. Item YES adds, FALSE removes, Press selects exclusively. Active row and
keyboard focus remain separate. The legacy Single retained-item reparent
contract is explicitly exercised.

Native requests own reference-counted C payloads and a revocable C lease. Pending
and forwarded work is invalidated by context, detach/window destruction, model
revision, membership, complete ancestry and owner policy changes. Application
allocator calls do not retain borrowed queue/snapshot pointers. Publication
withdraws spare ownership before callbacks, revalidates afterward, prevents
recursive publication and retains the view over window destruction.

Actual local results:

- Windows current C core: static ASan4/4, static Release/O2/NDEBUG4/4, shared
  ASan3/3;11 EXE/PDB/RSDS/link/compiler mappings and3 SDK compiler mappings.
  No new full Windows native campaign is claimed for this future candidate.
- Mac unchanged C/model headless selection: Shared Release3/3, matching private
  LLVM22 ASan/UBSan4/4. Later macOS-only source edits are not attributed to those
  earlier headless runs.
- Final746-file native package: Shared AppleClang Release/O3/NDEBUG and static
  LLVM ASan/UBSan each1/1, with seven substantial subgroups: complete65-member
  sets, row subsets/disabled policy,28 pending/forwarded single/whole stale cases,
  allocator/OOM/publication reentry, NSArray reentry and real63-button delivery
  under64-slot reservations,65500-member8MiB in-flight pressure, and legacy Single.
  Actual NSWindows stay hidden throughout; no fronting, focus request or physical
  input. Previous fixture failures remain recorded: invalid unbound Custom SELECT,
  the initial real resize event in route counts, and a missing Single interaction
  region. These were test-oracle errors, not SDK defect fixes.
- The identical final native Release executable passes with the positive SDK and
  fails with the previous SDK, a native in-flight budget mutation, and a final
  core lease-check mutation. The actual loaded dylib path, program/library hashes,
  UUIDs, compile and link commands are captured.19 binary/source/command members
  are downloaded and rehashed;18 recorded PID/birth identities are no longer live.

The public header is unchanged. Windows retains295 exports. Actual Mach-O nm
comparison removes no nx symbols but adds two private-header functions under the
existing default visibility policy: `_nx_selection_model_prepare_set` and
`_nx_semantics_request_selection_set_guarded`. No unchanged macOS export count
is claimed.

An independent C17 trust probe actually returns `trusted:false`, without requesting
a prompt. External AXUIElement/client/observer delivery and physical acceptance
are therefore not proved. Selected-set/row event publication is implemented;
external event observation remains an explicit gap. The existing visible Mac
fixture was not run on the user Mac. Manual testing remains paused.

[Exact local data](appkit-multiselection-local.json),
[frozen nine-file patch](../../out/appkit-multiselection-review-v1/candidate.patch),
[1947-file evidence manifest](../../out/appkit-multiselection-review-v1/evidence-manifest.json).
Patch SHA256 `46b5b99ec9bb24839bb6a4fed99fd3df30b47ac9956cb4dad788cecd098ee858`.
Manifest SHA256 `c8586e39e26776f82ed12cc76caef3d9f00800d029927760e9d0d0da94351dec`.
Evidence SHA256 `42d8e01eb8fa8637cbe1784289bcac2771d84d9985b46ae5c2b4c113427e234c`.
The existing authorized independent SDK reviewer is reviewing this exact scope
read-only. Full exact-head CI, external/native gaps and separate AT-SPI work must
not be inferred complete from these local results. NexaCloud pin remains unchanged.
