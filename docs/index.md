# NexaUI User Guide

NexaUI is under development. The current usable feature set is described in [Getting started](getting_started.md) and [Core API](api/core.md). [ROADMAP.md](../ROADMAP.md) tracks the remaining native, text, widget, accessibility and simulation work required by the project brief.

System contracts and implementation status: [Layout](concepts/layout.md), [Input](concepts/input.md), [Identity and focus](concepts/focus.md), [Accessibility semantics](concepts/accessibility.md), [Text](concepts/text.md), [Threading](concepts/threading.md), and [Rendering](concepts/rendering.md).

Native rendering: [D3D12](concepts/d3d12.md) and [Linux Vulkan shapes, clips and alpha](concepts/vulkan.md). Vulkan now includes RGBA8/A8 uploads; native macOS remains pending. The [NexaCloud example](../examples/nexacloud/README.md) has Windows/D3D12 and Linux/Vulkan native runners.

The guide will expand with each public API slice. Pages for unimplemented capabilities are deliberately absent to avoid implying support that has not been built or validated.

The initial [AppKit window adapter](concepts/macos.md) has passing native CI
callback/lifecycle checks. Full macOS integration, physical acceptance and the
macOS NexaCloud runner remain pending.

The initial [Metal backend](concepts/metal.md) and macOS NexaCloud runner pass
static/shared native shape, alpha, image/glyph, lifecycle and full-scene tests
on Apple's virtual device. The [GPU captures](nexacloud-validation.md#native-macos-scene--2026-10-15)
are reviewed; physical display/input and assistive acceptance remain open.

## Local development storage

The [Windows and Alpine-Dev maintenance report](quality/storage-cleanup-2026-11-22.md)
records which build intermediates and duplicate test images were removed and
how to recover them.
