# WSLg: existing diagnostic capability boundary

**New follow-up:** [private V2 RailPlugin traces](wslg-rail-private-v2-report.md)
now establish a working bounded client observation path and a same-binary
normal/fullscreen counterexample. The earlier factory/ordinary-controller
boundaries below do not exclude that subsequently verified private facility.
Kernel registration EnableCount0 also does not rule out a private logger.

2026-10-21 (local date), SDK source base `b9071f2`. This is a new surface-free
capability check following the [host observation](wslg-host-visibility-report.md),
not another frame/caption wait and not a WSLg correction or native acceptance.
SDK production files, NexaCloud sources/pin, shared WSL/OS settings and the
earlier frozen evidence are unchanged.

## Actual new observations

An independent C17 registry-only client links libwayland, with Clang ASan/UBSan/
LSan. It connects, listens to the initial registry roundtrip, prints interface
names and disconnects. It binds no advertised global, creates no surface and
subscribes to no debug stream. A five-second outer bound remains enabled.

| Control | Actual result |
| --- | --- |
| Existing WSLg1.0.73.2 connection |20 advertised globals, including xdg_wm_base and weston_rdprail_shell; no weston_debug_v1; completed/exit0, no sanitizer diagnostic |
| Same executable, newly owned private Weston14.0.2/Xvfb with --debug |weston_debug_v1 version1 is advertised; completed/exit0; owned server stopped normally |

The positive control shows the client recognizes the interface when offered.
`--debug` is confined to that newly owned private compositor. The shared WSLg
compositor is neither signalled, reconfigured nor restarted. Its version file
still identifies Microsoft Weston commit
`04d436c7d9a0cd55fa64b6612c7fa678d6fcd077`.

The existing WSLg log's startup record shows
`--logger-scopes=log,rdp-backend,rdprail-shell` and
`WESTON_RDP_DEBUG_LEVEL: 3` and `WESTON_RDPRAIL_SHELL_DEBUG_LEVEL: 3`.
A bounded-content analysis of that existing file
retains only the exact owned SHM control name/app ID and structural counters;
other applications' titles are omitted. The snapshot has92521 bytes,
SHA256 `8b27dcb7e3dd7d82ff9f34f8b36b55735ea628d17d9240b08876b4ebddd624fd`.
It contains no owned-name match or WindowCreate/WindowUpdate/WindowDelete
record. This absence is not a proof that no window was created.

## Versioned source check

Seven exact source files are checked against GitHub Git-blob identities at the
runtime's declared Microsoft commit; all match. The original backend source
from the previous investigation is reused and preserved.

- [rdp.h](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/libweston/backend-rdp/rdp.h#L297)
  defines INFO=3 and VERBOSE=5. `rdp_debug_verbose` emits only at level5 or above.
- The desired
  [WindowCreate and title-update records](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/libweston/backend-rdp/rdprail.c#L1726)
  use that verbose path. The recorded level3 startup configuration therefore
  does not establish the per-surface records needed by the open investigation.
  No runtime debug-level memory dump is claimed.
- The shell's explicit
  [PID/app-ID/Surface/RAIL-ID diagnostic](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/rdprail-shell/shell.c#L4832)
  likewise uses `shell_rdp_debug_verbose`, gated at5 by
  [shell.h](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/rdprail-shell/shell.h#L36).
  That conditional record is not guaranteed for every surface even at level5;
  enabling verbose logging alone would not prove the live branch executed.
- [main.c](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/compositor/main.c#L3504)
  exposes the debug protocol when its debug flag or WESTON_DEBUG_PROTOCOL=true
  enables it. The registry result proves only that it is not offered to this
  client connection; it does not identify the precise live configuration/policy.
- In this exact source,
  [SIGUSR2 is registered with on_term_signal](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/compositor/main.c#L3438).
  It must not be used as a speculative flight-recorder dump. No such signal is
  sent. The recorded flight-recorder dump path is a debug key binding, not this
  signal; no global keyboard shortcut is injected.
- The [weston-debug protocol](https://github.com/microsoft/weston/blob/04d436c7d9a0cd55fa64b6612c7fa678d6fcd077/protocol/weston-debug.xml)
  discovers scopes through the advertised factory and subscribes via an FD.
  Merely installing its CLI would not supply the absent advertised interface.

## Windows client provider metadata follow-up

A separate read-only route on2026-10-21 identifies a concrete client-side
candidate. `EnumerateTraceGuidsEx` queries current registrations, retaining only
the existing `C:\Program Files\WSL\msrdc.exe` PID15792 and a uniquely named own
control. Before/after process birth time and image path match. The helper starts
no trace session, enables no provider and reads no event payload. It registers
and unregisters only its own control provider, with both return values0.

All2571 GUID queries succeed. PID15792 has231 distinct registered GUIDs and380
instances, all without PRE_ENABLE flags. The own control is found exactly once
under the helper PID and never attributed to msrdc; its session enable count is0.
This validates the metadata parser/process filter, not event recording or a
Surface→RAIL mapping. The Windows SDK10.0.26100.0 header and
[Microsoft API contract](https://learn.microsoft.com/en-us/windows/win32/api/evntrace/nf-evntrace-enumeratetraceguidsex)
distinguish current registrations from installed public manifests.

`TdhEnumerateProviders` resolves61 of the231 GUIDs;170 have no matching public
entry in this snapshot. They must not all be called absent or TraceLogging
providers. Two additional resolved legacy/MOF providers are `TS Client Trace`
(`0c51b20c-f755-48a8-8123-bf6da2adc727`) and `TS Client ActiveX Control Trace`
(`daa6caf5-6678-43f8-a6fe-b40ee096e06e`). Both are registered with legacy flag1
and zero enabled sessions. `Get-WinEvent -ListProvider` cannot resolve those two
names, demonstrating why that manifest interface alone was insufficient.

Three module files listed by this exact process are read without loading or
modifying them: msrdc.exe/rdclientax.dll1.2.7214.0 and WSLDVCPlugin.dll1.0.73.0.
An independent implementation of Microsoft's
[ETW name-hashing algorithm](https://learn.microsoft.com/en-us/windows/win32/api/traceloggingprovider/nf-traceloggingprovider-tracelogging_define_provider)
passes its published reference example. It derives GUIDs from existing ASCII
name literals, matches the live target GUID list and separately finds their
literal GUID bytes in the module files. Eight distinct candidate names match;
the decisive newly identified target is:

| Candidate | Verified metadata |
| --- | --- |
| Microsoft.Windows.RemoteDesktopServices.RailPlugin | GUID43471865-f3ee-5dcf-bf8b-193fcbbe0f37; rdclientax.dll name file offset11582793 and GUID offset9956336; two PID15792 registrations, both flag0/zero enabled sessions |

The module hash, all matches and offsets are retained. This static identity
correlation does not prove a particular event/call site, WindowCreate coverage,
event fields, or that the provider emitted during the earlier failure. Explicit
arbitrary provider GUIDs and names outside the bounded ASCII scan remain
unresolved. No disassembly, runtime memory read or process attachment is used.

Existing RdClientAutoTrace file **metadata only** is inspected: the current PID's
WppAutoTrace file reports length0; its rotating MSRDCEventProcessor files report
0/4096 bytes at the snapshot. These sizes neither establish readable records nor
their absence. No ETL is copied/decoded/flushed and no older process's event
payload is read. Existing logger/session configuration is left untouched.

The next distinct observation candidate is therefore a bounded, process-filtered
RailPlugin trace with decoded event schema and explicit correlation to an owned
surface, followed by a positive control. It is not another caption/frame wait.
The current token is neither an effective administrator nor an effective member
of Performance Log Users (both read-only role checks false). It therefore lacks
the documented ordinary user controller roles for
[normal ETW sessions](https://learn.microsoft.com/en-us/windows/win32/etw/controlling-event-tracing-sessions).
No group membership is changed. A suitable alternative controller's eligibility
and actual event coverage remain untested. Microsoft's
[private-logger contract](https://learn.microsoft.com/en-us/windows/win32/etw/configuring-and-starting-a-private-logger-session)
documents low-privilege support in processes the user started on newer Windows;
it does not justify assuming that our earlier in-process D3DSCache controller can
capture this existing external client. No new StartTrace/EnableTrace attempt,
privilege/group/ACL change, shared compositor change or workload is made here.
Raw metadata/scripts are frozen in `out/rdp-provider-metadata-20261021`; this
follow-up and their hashes are appended to the same receipt.

## Result and next requirement

The inspected registry/debug-logger route cannot currently supply the required
owned Surface→RAIL Create/Update/Activation correlation without a new authorized
diagnostic facility/configuration. This closes that candidate observation path,
not the WSLg bug. No current surface→RAIL-ID→Windows-HWND mapping is obtained,
and no compositor, RDP, filter, storage or application root cause is asserted.
This is not an exhaustive claim about all possible diagnostic providers; the
Windows follow-up above positively identifies a new RailPlugin trace candidate.
The callback and host/caption campaigns are not repeated.

Further progress on this live WSLg question needs a specifically authorized
surface-correlated server/client trace or a diagnostic session that provides
those records. Raising shared WSLg logging, enabling its debug interface,
restarting it, changing displays or attaching to its shared process is outside
the unchanged-settings scope used here. No such operation is performed.
R01's separate profiling-rights boundary and physical monitor/input/IME/human
assistive/full Design-A acceptance remain open.

The [receipt](wslg-observability-local.json) records source/binary/raw-output
hashes, exact build/control commands, verified upstream identities and the
private compositor result. Raw material is retained under
`out/wslg-observability-20261021`. No new CI/build/rendering campaign is started.
The already-running documentation-head CI39509999515 onb9071f2 is also confirmed
completed successfully; its metadata is retained with this receipt. That
software result is separate from the unaccepted live WSLg behavior.
