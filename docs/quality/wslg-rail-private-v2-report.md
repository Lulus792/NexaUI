# WSLg: private V2 RailPlugin trace and placement counterexample

Follow-up: the [work-area differential and guard candidate](wslg-workarea-report.md)
now cover the maximized arm and automatic-versus-explicit fullscreen selection.
The old proposed maximized test below is completed there; a live correction is
still unproven.

2026-10-21 local date; source base b9071f2768ac7f4958ae87792f856472308a664e.
This follows the [provider identity check](wslg-observability-report.md).
It establishes a usable client observation path and a normal/fullscreen
distinction, not a NexaUI fix, general WSLg acceptance or physical display proof.
No SDK production code, NexaCloud source/pin, shared WSLg configuration, monitor,
driver, security setting, group membership or cache is changed. No attach,
compositor restart, global shortcut, commit or push is performed.

## Actual controller capability

The current token's ordinary administrator/Performance Log Users role checks
remain false. That does not exclude a system-wide **private** logger filtered
to one user-mode PID. Microsoft's
[private-logger contract](https://learn.microsoft.com/en-us/windows/win32/etw/configuring-and-starting-a-private-logger-session)
and [EVENT_TRACE_PROPERTIES_V2](https://learn.microsoft.com/en-us/windows/win32/api/evntrace/ns-evntrace-event_trace_properties_v2)
document this separate facility. The native C17 control uses the installed
Windows SDK, WNODE_FLAG_VERSIONED_PROPERTIES, VersionNumber2,
EVENT_TRACE_PRIVATE_LOGGER_MODE and EVENT_FILTER_TYPE_PID. It does not request
kernel events, ordinary system tracing or EVENT_TRACE_PRIVATE_IN_PROC for the
cross-process case. Its properties structure is144 bytes on this x64 build.

Two newly owned helper processes register the same unique synthetic provider.
The controller filters to exactly one PID. Start/Enable/Disable/Stop return0;
the selected emitter reports enabled and the other reports disabled. Both
EventWriteString calls return0, but the decoded ETL contains **exactly one**
provider event with the selected PID. Unregisters, decoder and closes return0;
no event/log-buffer loss is reported. A separate same-structure in-process
reference also records exactly one own event and cleans up normally.

The first client preflight withheld the SHM workload because the kernel provider
snapshot still showed EnableCount0. That gate was incorrect. A targeted synthetic
counterexample then records an event while the same registration query reads0
before/during/after. The false gate, initial empty trace and counterexample are
preserved; they are not counted as a failed client attachment. Kernel registration
EnableCount is therefore **not** used as a private-logger activation oracle.
Actual decoded events are the positive evidence.

## Bounded real-client observation

The existing `C:\Program Files\WSL\msrdc.exe` PID15792, version1.2.7214.0,
birth filetime134369782707092576 is guarded through an open limited-query process
handle and checked again after all observations. A dedicated controller allows
only this exact WSL image/birth identity and RailPlugin GUID
43471865-f3ee-5dcf-bf8b-193fcbbe0f37. There is no generic process injection or
provider enablement in another application. Each session uses a2MiB file limit,
16KiB buffers, an intrinsic15-second controller-wait bound, one PID filter and one
provider. Trace API setup/teardown time is separate from that wait bound. A unique
NexaUI session name is stopped before the next session.

Each substantive observation launches one owned SHM client after successful
Start/Enable, with an8-second outer Linux bound and an internal5-second callback
wait. Every observation has Start/Enable/Disable/Stop0, controller/decoder Exit0,
no reported event/log-buffer/header loss, no foreign provider-PID event and no
TDH metadata errors. The existing RDP client remains alive. ETL files and source/
binary hashes are retained locally. This collects new controlled traces; older
client ETLs are neither read, flushed nor changed.

The decoder retains only the selected provider/PID, event/schema names, small
numeric values and a Boolean exact-owned-marker match. Other string payloads are
redacted in decoded JSONL. Original ETLs stay local as open-defect evidence.
Event schemas are obtained by TdhGetEventInformation/TdhGetProperty, rather than
guessed from provider names. Every schema/property read status is retained.

## Actual differential results

| Workload | Callback/application result | Decoded RailPlugin evidence |
| --- | --- | --- |
| Original unchanged SHM control | configured2/done0/released0;5.018419s;Exit2 |69 records; initial new RAIL ID39 is hidden/0×0/untitled; repeated WindowCreate records Hwnd0/hr1; no later size/title update; delete after about5.020s |
| Explicit-output fullscreen variant, private Weston14/Xvfb | configured2/done1;1600×1200;Exit0;0.252765s callback wait | Own private positive compositor, no WSLg session changes |
| Same fullscreen variant, WSLg | configured2/done1;1920×1080;Exit0;0.072549s callback wait |153 records; ID40 receives own title and1920×1080/Show5 update; WindowCreate Hwnd20450214/hr0 |
| Original unchanged normal control after fullscreen | configured2/done0;5.040183s callback wait;Exit2 |68 records; ID41 remains hidden/0×0/untitled/Hwnd0 then deleted; a simple persistent global wake-up did not rescue this normal run |
| New common binary, normal mode | configured2/done0;5.014072s;Exit2 |54 records; ID42 hidden/0×0/untitled then deleted; no wl_surface.enter in this protocol log |
| **Same unchanged common binary**, fullscreen mode | configured2/done1;0.065444s;Exit0 |153 records; ID43 receives own title/1920×1080/Show5, WindowCreate Hwnd8063890/hr0; wl_surface.enter(wl_output6) logged |

The common binary SHA256 is
`c445c700398a991bb10ddd9e0230a4cac081470a2cc60ea25d2979210ba255c3`.
Both modes bind the same output, handle configured dimensions, allocate SHM and
perform the same geometry/commit/callback logic. The mode changes only whether
`xdg_toplevel_set_fullscreen(top, output)` is requested; the resulting configure
dimensions differ as expected. This removes the earlier variant's extra output
binding/configure-size handling as an explanation for the differential result.
Both Linux SHM builds use Clang ASan/UBSan/LSan, with no sanitizer diagnostic in the captured
normal/fullscreen/private-positive runs.

The successful common-binary trace joins the known owned title to RAIL ID43 and
Hwnd8063890; its Wayland trace identifies owned wl_surface3 and the explicit
fullscreen/output/commit/enter sequence. The normal ID42 has no title update,
so its matching creation/destruction interval is a controlled temporal
association, **not a direct server-side Surface-pointer/PID→RAIL-ID join**.
That remaining correlation gap is not hidden by the positive fullscreen join.

Both successful and failing cases initially receive a hidden0×0 new-window
order. Thus an initial Hwnd0/hr1 record alone is not a demonstrated Windows
window-creation error. It is followed by a real update/Hwnd in the positive
case. Numeric hr1 is not treated as a failing HRESULT or storage/filter cause.

## What the result narrows, and what remains

An independent SHM-only workload reproduces the normal-path problem and succeeds
through the same live compositor/client when explicit-output fullscreen is
requested. A universal broken RailPlugin controller, disconnected RDP transport,
or unavoidable Vulkan/D3D renderer requirement does not explain this pair.
This is evidence to investigate normal mapping/placement/output association and
the subsequent update/repaint path. It does not yet identify a defective line,
live work-area value, output mask or Windows policy.

The previously Git-blob-verified Microsoft Weston04d436c7 source gives specific
inspection points:

- [Initial normal placement](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/rdprail-shell/shell.c#L4102)
  chooses a primary/default output and its work area. These live values were not
  read from compositor memory; no stale-coordinate defect is asserted.
- [RAIL creation](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/libweston/backend-rdp/rdprail.c#L1490)
  allows zero dimensions and starts hidden. The trace confirms the client-side
  receipt, beyond the earlier absence of verbose server log records.
- [Update scheduling](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/libweston/backend-rdp/rdprail.c#L1931)
  and [output-mask iteration](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/libweston/backend-rdp/rdprail.c#L3001)
  provide hypotheses for a missing normal update; they do not prove which branch
  this live compositor executed.

The next useful differential test should address this normal-path hypothesis,
for example a separate maximized/work-area arm with the same common client and
decoded trace, or a specifically available server-side mapping observation.
Do not repeat the old permission/registry/caption campaigns. Do not force NexaUI
apps into fullscreen as a fix or mark normal windows/physical visibility passed.

R01 kernel/lower-layer profiling capability and the end-to-end visible/usable
startup acceptance remain separate and open. These are user-mode RDP traces,
not a way around the missing kernel profiling privilege. Mixed physical DPI,
real keyboard/IME, human assistive use and full Design-A acceptance remain open.

The [receipt](wslg-rail-private-v2-local.json) records actual controls, per-case
decoded summaries, commands, hashes, cleanup and limitations. All new raw material
is retained under `out/rdp-private-v2-20261021`. No broad CI/build campaign is run.
