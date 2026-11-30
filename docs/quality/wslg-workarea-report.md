# WSLg: work-area differential and local guard candidate

2026-10-21 local date, NexaUI source base b9071f2. This follows the
[private RailPlugin observation](wslg-rail-private-v2-report.md). The new evidence
narrows the failing normal/maximized path and provides a local defensive patch
candidate. It does not establish a corrected live WSLg compositor or accept
normal NexaUI startup, physical display/input or full Design A.

No SDK production/test/workflow file, NexaCloud source/pin, global WSL/WSLg,
monitor, driver, security/group/cache setting is changed. All new clients and
patched files are owned controls under `out/wslg-workarea-20261021`. No existing
compositor is restarted, attached or patched. No commit/push/publication occurs.

## Actual new differential observations

The already validated single-PID/private-V2 RailPlugin controller and schema
decoder are reused unchanged. All four new live sessions have Start/Enable/
Disable/Stop0 and controller/decoder Exit0, remain active through their workload,
and report no event/log-buffer/header loss, foreign-PID record, metadata or
property-decoding error. The existing WSL msrdcPID15792/birth identity is retained.
Limits remain one provider/PID,2MiB files,15-second controller wait and an8-second
outer client bound. These user-mode sessions provide no kernel profiling rights.

| Control | Actual result | Client trace |
| --- | --- | --- |
| New maximized arm on WSLg | xdg configure1920×1200, buffer uses that size; configured2/done0 after5.045361s;Exit2 |73 records; RAIL ID44 remains hidden0×0/untitled then deleted; no Surface-enter |
| Identical binary/maximized arm on owned private Weston14/Xvfb | configure1600×1200;done1;Exit0;0.068131s callback wait | Private compositor/child both exit0; no shared compositor change |
| Same maximized-capable binary, explicit-output fullscreen on WSLg | configure1920×1080;done1;Exit0;0.063379s |153 records; owned title→ID45→Hwnd31984522; normal size/show update |
| New output-choice binary, fullscreen(NULL) | configure1920×1080;done1;Exit0;0.038464s |167 records; owned title→ID46→Hwnd32050058 |
| **Same output-choice binary**, fullscreen(explicit output) | configure1920×1080;done1;Exit0;0.026531s |167 records; owned title→ID47→Hwnd32115594 |

Both Linux clients use Clang ASan/UBSan/LSan with no captured diagnostic. The
maximized/private/fullscreen binary hash is
6423120386257bd0e693bdf0a0a88fd5b199467b1c9ef240dbaf3022bfddf977.
The two output-choice arms share hash
d58e084e27a8fbeecec804afc4b0b9b84c20bc0ed3ffd24953fcfc2ad8e4d850;
their relevant request differs only by NULL versus the advertised output object.
The source recipes retain the exact changes from the previous common client.
No earlier green registry/permission/caption campaign is repeated.

The maximized protocol log itself reports the only advertised wl_output at
geometry(1920,290), mode1920×1080/60000, while xdg_toplevel.configure asks for
1920×1200. This is a directly observed disagreement between advertised output
mode and maximized dimensions. It is not a memory dump of shell internals.
The successful automatic-output fullscreen arm shows that the explicit output
argument is not required for a usable path in these runs; its absence alone
does not explain the maximized failure.

## Existing structural log and exact-source cross-check

Only selected monitor/work-area structural records are retained from the existing
WSLg log, with snapshot sizes/hashes and source line numbers. Other application
captions/payloads are omitted. The first snapshot is94727 bytes/SHA256
22d8cb5acb3786fc84bde9e87c841e122c469a067cb80457c1d9bc6cb47445da;
an expanded structural selection uses a later95697-byte snapshot/SHA256
c254567eb807e58ed7a60af801c765cb3aa2022e515e596e52a9bcd62d1bf206.
Log timestamp strings below are reproduced as recorded, without inferring UTC.

- Last retained work-area updates are at[16:47:02.236]: rdp-0 gets
  (0,0)-(1920,1200), rdp-1 gets(1920,0)-(3840,1080).
- Subsequent structural records include primary/layout changes, transformed
  output origins such as(1920,290), and later head detachments. Their chronology
  is retained; these were not initiated by this diagnostic.
- The selected full-file scan contains no later matching work-area record.
  That absence is not proof that no unlogged internal update occurred. The live
  maximized height1200 and advertised mode height1080 are separate stronger
  observations, not inferred solely from missing log messages.

The runtime-declared Microsoft Weston commit remains
04d436c7d9a0cd55fa64b6612c7fa678d6fcd077. The reused shell source is checked again
against its earlier Git-blob identity, including raw byte length and SHA256.
The exact local primary-source excerpts show:

- [get_output_work_area](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/rdprail-shell/shell.c#L677)
  returns cached desktop_workarea when a shell_output exists, without constraining
  it to the selected output's current bounds.
- [get_maximized_size](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/rdprail-shell/shell.c#L2733)
  and normal initial placement read that area; fullscreen uses output dimensions.
- [handle_output_move](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/rdprail-shell/shell.c#L4518)
  repositions existing views. That function does not refresh the cached rectangle;
  work-area assignment is a separate backend callback.
- Maximize and automatic fullscreen can consult focused/default output selection.
  The successful NULL-output arm narrows this alternative, but does not prove the
  exact live output pointer chosen by each request or its cached coordinates.

A stale work-area/normal placement path is therefore a supported candidate cause.
The actual failing Surface-pointer/PID→RAIL join, cached rectangle origin and
executed internal branch are still not directly observed. No precise live root
cause is claimed from these indirect observations alone.

## Local patch candidate and independent counterexamples

The local [guard patch](../../out/wslg-workarea-20261021/upstream-workarea-guard.patch)
changes only the upstream getter: intersect a cached area with the selected
output's bounds, retain valid taskbar insets, and fall back to the output if the
intersection is empty. Extents use64-bit arithmetic. It is applied only to an
owned duplicate source file. git apply --check and apply return0; exact text
matches the generated full source after Git's CRLF conversion is normalized.
Both raw hashes and the initial byte-equality mismatch are recorded.

The **actual original getter excerpt** and candidate compile into two C17
ASan/UBSan/LSan executables. They use explicit field/lookup shims, not a complete
Weston build or real Pixman/compositor ABI integration. Twelve fixed input/output
cases test null/missing-cache handling, valid taskbar/negative-origin geometry,
disjoint old work area, old mode height, partial intersection, empty/edge-only
areas and large extents. The original passes5/fails7 and exits1; the candidate
passes12/12 and exits0. Neither run has a sanitizer diagnostic. The disjoint
example returns old(0,0,1920,1200) before, current(1920,290,1920,1080) after.

This is a checked defensive **candidate**, not the accepted WSLg correction.
The fallback may temporarily use the whole output when an invalid cached area
cannot preserve a taskbar inset; valid insets remain unchanged. It does not repair
all cache invalidation or prove that this exact cached state exists in the live
failing process. The full patched compositor has not been compiled or run.

The next acceptance step is an isolated full-compositor/RDP fixture on the exact
upstream source: demonstrate normal/maximized failure before and success after,
while valid taskbar/monitor-change behavior remains correct. Additional server-side
correlation would strengthen the live diagnosis. Do not apply this to shared WSLg,
force apps into fullscreen, or count the unit cases as physical/UI acceptance.
R01 and physical mixed-DPI/keyboard/IME/assistive/full Design-A checks remain open.

The [receipt](wslg-workarea-local.json) preserves actual commands, hashes, source
provenance, four live trace results, private positive control, patch application,
and original/candidate unit outputs. Earlier frozen evidence is unchanged.
