# WSLg: isolated pinned compositor build and RDP fixture boundary

Follow-up: the later [full compositor output-move differential](wslg-compositor-integration-report.md)
provides a working private SDL/strict-protocol fixture and an original/guard
before/after result. The setup failures below remain dated evidence; their
missing-fixture boundary is superseded for that controlled configuration.

2026-10-21. Source base: NexaUI b9071f2. This follows the
[work-area differential and getter candidate](wslg-workarea-report.md).

**Both full compositor builds now pass. The guard still has no valid RDP
before/after acceptance.** The owned RDP fixture exposes client protocol
compatibility gaps before it can assess corrected window placement. No live
WSLg correction, normal/maximized startup acceptance, physical input/display
acceptance or R01 completion is claimed.

## Inputs and isolation

- Microsoft Weston `04d436c7d9a0cd55fa64b6612c7fa678d6fcd077`, project9.0.0,
  matching the recorded WSLg source identity. The canonical repository is
  `microsoft/weston-mirror`. Archive SHA256:
  `c94192a59ac2340add01e17575a770672a24d543393d2bead01d40a409b3e699`.
  Seven previously pinned Git blobs and SHA256 values match the extracted source.
- Microsoft FreeRDP `c4030980b29322a9cb2190711a5fadeeeb8b6a33`, version2.4.0,
  matching the recorded runtime. All2380 source blobs match its official Git tree
  `c17dc44d8f299fbad50b0e993306a0b9ea89f8f1`, including a final recheck after
  the builds. Archive SHA256:
  `12dd61efc54343cfe5baa2e731e723ba98877ae8c4bdae929777186a319aa7d6`.
- Existing Alpine-Dev/Alpine3.24.2, x86_64, Clang22.1.3, CMake4.2.3 and
  privately unpacked Meson1.5.2. No global Meson/pip/APK installation.
- Signed Alpine APK payloads:166 initial dependencies, one OpenSSL development
  package, one separately extracted FreeRDP3.32.1 frontend and49 additional SVG
  dependencies. Signature verification passes. Package metadata, licenses,
  source URLs, versions and hashes are retained. OpenSSL development/runtime
  packages both use3.5.9-r0. No package installation scripts execute.

The first extraction on D: detected a real case collision between Linux
`xt_CONNMARK.h` and `xt_connmark.h`; their contents differ. Extraction stopped
without choosing a winner. Actual source/dependency/build/install trees use
the existing distribution's case-sensitive filesystem under
`/root/.cache/nexaui-diagnostics/weston-04d436c7-20261021`. The case probe retains
both distinct files. The partial D: extraction remains identifiable evidence.
The shared WSL VHD and global filesystem settings are unchanged.

The packaged FreeRDP3.32.1 SDK does not compile this old compositor: callback
signatures, clipboard structures and RFX interfaces differ. The runtime-pinned
2.4.0 SDK is built separately and selected explicitly. Three private FreeRDP3
pkg-config files are parked within the owned prefix; its frontend libraries
remain available. No compiler type-check suppression substitutes for matching
the dependency ABI.

## Full paired build result

Both variants configure, compile and install with exit0, and their installed
executables report `weston 9.0.0` with exit0. RDP and headless backends,
Pixman software rendering, the RAIL shell, SHM clients and upstream test
programs compile. OpenGL and unrelated backend/shell integrations are disabled
equally. **Upstream test programs were built, not executed as a complete suite.**

Both copies have identical documented build portability adaptations:

1. GNU C11 handles the source's one-argument static assertions with this WinPR
   and modern Clang combination.
2. `tools/zunitc/src/zunitc_impl.c` includes `<libgen.h>` for its existing POSIX
   `basename` use on a writable copied path.
3. `tests/weston-test-fixture-compositor.c` includes `<fcntl.h>` for its existing
   `open` and `O_*` uses.
4. The regular private librsvg2.62.3 dependency is enabled in both copies.
   This avoids the old source's inconsistent no-SVG fallback signature without
   changing SVG code or removing the feature.

The final475-file comparison against the original Weston archive proves exactly
the two common include changes in the baseline and those same changes plus
`rdprail-shell/shell.c` in the candidate. The paired source difference is only
the previously documented work-area getter guard. Installed artifact hashes,
configuration commands and build outputs are frozen in the local receipt.
These are reproducible local build inputs, not a byte-reproducibility claim.

## Owned RDP fixture: actual unsuccessful controls

The fixture uses a fresh700-mode private runtime/config directory, an owned
self-signed certificate, loopback-only TCP listener, isolated Xvfb display107
with only its abstract Unix listener, and explicit process handles. No existing
Weston or WSL-msrdc is restarted, attached or patched. Clipboard negotiation
is between the owned empty Xvfb and the owned server. No real credentials are
used. Existing shell/environment data are excluded from later fixture runs
except required runtime identity variables. The test processes are stopped;
the final native scan finds no remaining owned fixture child.

The failed setup stages are retained separately:

| Stage | Observation and consequence |
| --- | --- |
| Xvfb auto-display | The WSLg-mounted filesystem X11 socket directory is read-only. Switched only the owned Xvfb to an unused, guarded abstract display107; no mount/permission change. |
| FreeRDP3 client with clipboard disabled | Server reports cliprdr open failure and later exits by signal11. The fixture requires clipboard negotiation; no claim that the guard causes this. |
| Minimal environment | Frontend reports missing HOME. Later runs retain the existing HOME value; no HOME redirection or global change. |
| FreeRDP3.32.1 client, negotiated HiDef-RAIL | Server reaches1600×1200 output. Client rejects `TS_RAIL_ORDER_ZORDER_SYNC`: support was not announced. Connection closes before the window acceptance test. |
| Runtime-pinned2.4.0 client | Built unchanged X11 client implementation as a private shared library. A small owned public-API launcher enables existing `FreeRDP_HiDefRemoteApp`, absent from that CLI. Explicit `/gfx` enables required dynamic graphics negotiation. |
| Pinned client with graphics, baseline compositor | Real server records correct1600×1200 work area, translates it to1600×1200, assigns the owned window initial position(1003,185). Client rejects extended window order`0400000a`; transport closes. The normal SHM client subsequently times out, the server exits by signal11, and later frame attempts cannot connect. |

The final stage **does not reproduce the original live stale-workarea defect**:
its recorded work area is valid and its connection fails at a different observed
protocol boundary. The frame timeout is contaminated by that lost connection.
Do not attribute it to the getter or count the later connection assertions as
independent compositor regressions.

Early orchestration scripts can exit0 after collecting failed child results.
The authoritative receipt classifies the fixture as **not accepted**, based on
child exit codes, protocol errors and lost connection. No candidate rendering
success or valid before/after pair is recorded. Neither source nor protocol
validation is weakened to force such a result.

## State and next action

The next meaningful integration step is a private HiDef-RAIL client that supports
this compositor's extended Window-Orders and negotiation, with a valid-area
positive control before controlled stale-area/output-change injection. Retain
exactly the paired compositor binaries and common build adaptations above.
Only then assess normal/maximized callback, placement and actual server
surface/window correlation before and after the guard. A new client or matching
protocol implementation is required; unchanged failed fixture reruns add no
acceptance evidence. The guard is still a candidate for an external dependency.

The final APK installed-database/world/repositories hashes equal their initial
values. No NexaUI production/test/workflow source, NexaCloud source/pin or global
WSLg/OS/driver/security setting changes. No commit, push or publication occurs.
APK3's URL-resolution command also downloaded165 files into the inherited project
working directory. Every file matched a known verified archive by SHA256 and
was relocated into the owned evidence folder; nothing was deleted. Duplicate
archives and failed-build evidence remain protected while this diagnosis is open.

[Machine-readable receipt](wslg-compositor-build-local.json).
Raw evidence: `out/wslg-compositor-20261021/`; native build/install trees are
identified by `native-work.json`. R01 and physical mixed-DPI/keyboard/IME/
assistive/full Design-A acceptance remain open.
