#pragma once
// Tier 2 module header for WowClassic.exe v1.14.2 (render).
// Stage A (outline in IDA Pro first, code second): verified layouts & vtable addresses.

#include "wow/types.h"
#include <cstddef>

namespace wow {

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 2 | 34 classes, 12 source files, 13 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1426c2400 (25 slots, 6 named)
//   - 0x1426c27c8 (25 slots, 6 named)
//   - 0x1426c1998 (18 slots, 3 named)
//   - 0x1426c2270 (18 slots, 3 named)
//   - 0x1426c2638 (18 slots, 3 named)
//   - 0x1426c28a8 (7 slots, 2 named)
//   - 0x1426c1a38 (5 slots, 2 named)
//   - 0x1426c1c98 (5 slots, 2 named)

// Source: Engine/Source/Gx/src/Prism/GxDevicePrism.cpp (31 funcs, sampled 31)
struct GxDevicePrismLayout {
    static constexpr u64 kFirstFuncVa = 0x14040c420ULL;
    void* off_0x0_voidptr; // +0x0 (11 refs, first 0x14040f860)
    void* off_0x8_voidptr; // +0x8 (8 refs, first 0x14040f860)
    void* off_0x10_voidptr; // +0x10 (2 refs, first 0x14040f860)
    void* off_0x18_voidptr; // +0x18 (2 refs, first 0x14041aca0)
    u8 pad_00[0x40]; // +0x20..+0x5F
    void* off_0x60_voidptr; // +0x60 (2 refs, first 0x140419960)
    u8 pad_01[0x8]; // +0x68..+0x6F
    void* off_0x70_voidptr; // +0x70 (3 refs, first 0x140419960)
    u8 pad_02[0x18]; // +0x78..+0x8F
    void* off_0x90_voidptr; // +0x90 (2 refs, first 0x140419960)
    u8 pad_03[0x18]; // +0x98..+0xAF
    u8 off_0xB0_u8; // +0xB0 (4 refs, first 0x140414660)
    u8 pad_04[0x3]; // +0xB1..+0xB3
    u32 off_0xB4_u32; // +0xB4 (6 refs, first 0x140414660)
    u8 pad_05[0x8]; // +0xB8..+0xBF
    u8 off_0xC0_u8; // +0xC0 (2 refs, first 0x1404144d0)
    u8 pad_06[0x3]; // +0xC1..+0xC3
    u32 off_0xC4_u32; // +0xC4 (3 refs, first 0x1404144d0)
    u8 pad_07[0x378]; // +0xC8..+0x43F
    u32 off_0x440_u32; // +0x440 (4 refs, first 0x140418380)
    u8 pad_08[0xC]; // +0x444..+0x44F
    void* off_0x450_voidptr; // +0x450 (14 refs, first 0x14040c420)
    void* off_0x458_voidptr; // +0x458 (3 refs, first 0x14040f860)
    u8 pad_09[0x2F0]; // +0x460..+0x74F
    void* off_0x750_voidptr; // +0x750 (4 refs, first 0x14040fda0)
    void* off_0x758_voidptr; // +0x758 (4 refs, first 0x14040fda0)
    void* off_0x760_voidptr; // +0x760 (5 refs, first 0x14040fda0)
    u8 pad_0A[0x118]; // +0x768..+0x87F
    void* off_0x880_voidptr; // +0x880 (4 refs, first 0x14040fff0)
    void* off_0x888_voidptr; // +0x888 (4 refs, first 0x14040fff0)
    void* off_0x890_voidptr; // +0x890 (5 refs, first 0x14040fff0)
};
static_assert(offsetof(GxDevicePrismLayout, off_0x0_voidptr) == 0x0, "GxDevicePrismLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0x8_voidptr) == 0x8, "GxDevicePrismLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0x10_voidptr) == 0x10, "GxDevicePrismLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0x18_voidptr) == 0x18, "GxDevicePrismLayout::off_0x18_voidptr offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0x60_voidptr) == 0x60, "GxDevicePrismLayout::off_0x60_voidptr offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0x70_voidptr) == 0x70, "GxDevicePrismLayout::off_0x70_voidptr offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0x90_voidptr) == 0x90, "GxDevicePrismLayout::off_0x90_voidptr offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0xB0_u8) == 0xB0, "GxDevicePrismLayout::off_0xB0_u8 offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0xB4_u32) == 0xB4, "GxDevicePrismLayout::off_0xB4_u32 offset mismatch");
static_assert(offsetof(GxDevicePrismLayout, off_0xC0_u8) == 0xC0, "GxDevicePrismLayout::off_0xC0_u8 offset mismatch");

// Source: Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp (20 funcs, sampled 20)
struct GxDeviceD3d12Layout {
    static constexpr u64 kFirstFuncVa = 0x140428d40ULL;
    void* off_0x0_voidptr; // +0x0 (4 refs, first 0x140437d80)
    u8 pad_00[0x150]; // +0x8..+0x157
    void* off_0x158_voidptr; // +0x158 (3 refs, first 0x140437d80)
    u8 pad_01[0x2E0]; // +0x160..+0x43F
    u32 off_0x440_u32; // +0x440 (3 refs, first 0x14043ab10)
    u8 pad_02[0x7C]; // +0x444..+0x4BF
    void* off_0x4C0_voidptr; // +0x4C0 (6 refs, first 0x14042b440)
    u8 pad_03[0x368]; // +0x4C8..+0x82F
    u32 off_0x830_u32; // +0x830 (2 refs, first 0x14043e580)
    u8 pad_04[0x33C]; // +0x834..+0xB6F
    void* off_0xB70_voidptr; // +0xB70 (5 refs, first 0x140434b20)
    void* off_0xB78_voidptr; // +0xB78 (3 refs, first 0x140434b20)
};
static_assert(offsetof(GxDeviceD3d12Layout, off_0x0_voidptr) == 0x0, "GxDeviceD3d12Layout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(GxDeviceD3d12Layout, off_0x158_voidptr) == 0x158, "GxDeviceD3d12Layout::off_0x158_voidptr offset mismatch");
static_assert(offsetof(GxDeviceD3d12Layout, off_0x440_u32) == 0x440, "GxDeviceD3d12Layout::off_0x440_u32 offset mismatch");
static_assert(offsetof(GxDeviceD3d12Layout, off_0x4C0_voidptr) == 0x4C0, "GxDeviceD3d12Layout::off_0x4C0_voidptr offset mismatch");
static_assert(offsetof(GxDeviceD3d12Layout, off_0x830_u32) == 0x830, "GxDeviceD3d12Layout::off_0x830_u32 offset mismatch");
static_assert(offsetof(GxDeviceD3d12Layout, off_0xB70_voidptr) == 0xB70, "GxDeviceD3d12Layout::off_0xB70_voidptr offset mismatch");
static_assert(offsetof(GxDeviceD3d12Layout, off_0xB78_voidptr) == 0xB78, "GxDeviceD3d12Layout::off_0xB78_voidptr offset mismatch");

// Source: Engine/Source/Gx/src/D3d11/GxDeviceD3d11.cpp (16 funcs, sampled 16)
struct GxDeviceD3d11Layout {
    static constexpr u64 kFirstFuncVa = 0x1403f48f0ULL;
    void* off_0x0_voidptr; // +0x0 (4 refs, first 0x1403fc080)
    u8 off_0x8_u8; // +0x8 (4 refs, first 0x1403f52c0)
    u8 pad_00[0x437]; // +0x9..+0x43F
    u32 off_0x440_u32; // +0x440 (4 refs, first 0x1403fd0d0)
    u8 pad_01[0x4]; // +0x444..+0x447
    void* off_0x448_voidptr; // +0x448 (4 refs, first 0x1403fd0d0)
    u8 pad_02[0x690]; // +0x450..+0xADF
    void* off_0xAE0_voidptr; // +0xAE0 (5 refs, first 0x1403fe130)
    void* off_0xAE8_voidptr; // +0xAE8 (3 refs, first 0x1403fe130)
};
static_assert(offsetof(GxDeviceD3d11Layout, off_0x0_voidptr) == 0x0, "GxDeviceD3d11Layout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(GxDeviceD3d11Layout, off_0x8_u8) == 0x8, "GxDeviceD3d11Layout::off_0x8_u8 offset mismatch");
static_assert(offsetof(GxDeviceD3d11Layout, off_0x440_u32) == 0x440, "GxDeviceD3d11Layout::off_0x440_u32 offset mismatch");
static_assert(offsetof(GxDeviceD3d11Layout, off_0x448_voidptr) == 0x448, "GxDeviceD3d11Layout::off_0x448_voidptr offset mismatch");
static_assert(offsetof(GxDeviceD3d11Layout, off_0xAE0_voidptr) == 0xAE0, "GxDeviceD3d11Layout::off_0xAE0_voidptr offset mismatch");
static_assert(offsetof(GxDeviceD3d11Layout, off_0xAE8_voidptr) == 0xAE8, "GxDeviceD3d11Layout::off_0xAE8_voidptr offset mismatch");

// Source: Engine/Source/Gx/src/D3d12/d3dx12Residency.h (10 funcs, sampled 10)
struct d3dx12ResidencyLayout {
    static constexpr u64 kFirstFuncVa = 0x140424da0ULL;
    void* off_0x0_voidptr; // +0x0 (2 refs, first 0x140424da0)
    void* off_0x8_voidptr; // +0x8 (5 refs, first 0x140424da0)
    u16 off_0x10_u16; // +0x10 (2 refs, first 0x140424da0)
    u8 pad_00[0x6]; // +0x12..+0x17
    u32 off_0x18_u32; // +0x18 (3 refs, first 0x140424da0)
    u32 off_0x1C_u32; // +0x1C (2 refs, first 0x14043d1a0)
    u8 pad_01[0x28]; // +0x20..+0x47
    void* off_0x48_voidptr; // +0x48 (3 refs, first 0x140424da0)
    void* off_0x50_voidptr; // +0x50 (5 refs, first 0x140424da0)
    u8 pad_02[0x10]; // +0x58..+0x67
    void* off_0x68_voidptr; // +0x68 (2 refs, first 0x140424da0)
    void* off_0x70_voidptr; // +0x70 (4 refs, first 0x140424da0)
    u8 pad_03[0x8]; // +0x78..+0x7F
    void* off_0x80_voidptr; // +0x80 (3 refs, first 0x140424da0)
    u8 pad_04[0x38]; // +0x88..+0xBF
    void* off_0xC0_voidptr; // +0xC0 (6 refs, first 0x14042fb80)
    void* off_0xC8_voidptr; // +0xC8 (3 refs, first 0x140437fc0)
    u8 pad_05[0xC0]; // +0xD0..+0x18F
    void* off_0x190_voidptr; // +0x190 (2 refs, first 0x14042fb80)
};
static_assert(offsetof(d3dx12ResidencyLayout, off_0x0_voidptr) == 0x0, "d3dx12ResidencyLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x8_voidptr) == 0x8, "d3dx12ResidencyLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x10_u16) == 0x10, "d3dx12ResidencyLayout::off_0x10_u16 offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x18_u32) == 0x18, "d3dx12ResidencyLayout::off_0x18_u32 offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x1C_u32) == 0x1C, "d3dx12ResidencyLayout::off_0x1C_u32 offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x48_voidptr) == 0x48, "d3dx12ResidencyLayout::off_0x48_voidptr offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x50_voidptr) == 0x50, "d3dx12ResidencyLayout::off_0x50_voidptr offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x68_voidptr) == 0x68, "d3dx12ResidencyLayout::off_0x68_voidptr offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x70_voidptr) == 0x70, "d3dx12ResidencyLayout::off_0x70_voidptr offset mismatch");
static_assert(offsetof(d3dx12ResidencyLayout, off_0x80_voidptr) == 0x80, "d3dx12ResidencyLayout::off_0x80_voidptr offset mismatch");

// Source: Engine/Source/Services/GpuStripEmitter.h (6 funcs, sampled 6)
struct GpuStripEmitterLayout {
    static constexpr u64 kFirstFuncVa = 0x1414e6470ULL;
    void* off_0x0_voidptr; // +0x0 (3 refs, first 0x1414e6470)
    void* off_0x8_voidptr; // +0x8 (2 refs, first 0x1414e6470)
    void* off_0x10_voidptr; // +0x10 (3 refs, first 0x1414e6470)
};
static_assert(offsetof(GpuStripEmitterLayout, off_0x0_voidptr) == 0x0, "GpuStripEmitterLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(GpuStripEmitterLayout, off_0x8_voidptr) == 0x8, "GpuStripEmitterLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(GpuStripEmitterLayout, off_0x10_voidptr) == 0x10, "GpuStripEmitterLayout::off_0x10_voidptr offset mismatch");

// Source: Engine/Source/Gx/src/Prism/GxCopyCommandListPrism.cpp (4 funcs, sampled 4)
struct GxCopyCommandListPrismLayout {
    static constexpr u64 kFirstFuncVa = 0x14044da10ULL;
    u8 pad_00[0x60]; // +0x0..+0x5F
    void* off_0x60_voidptr; // +0x60 (5 refs, first 0x14044dc30)
    void* off_0x68_voidptr; // +0x68 (3 refs, first 0x14044dc30)
    u8 pad_01[0x8]; // +0x70..+0x77
    void* off_0x78_voidptr; // +0x78 (5 refs, first 0x14044da10)
    void* off_0x80_voidptr; // +0x80 (3 refs, first 0x14044da10)
    u8 pad_02[0x20]; // +0x88..+0xA7
    void* off_0xA8_voidptr; // +0xA8 (5 refs, first 0x14044db20)
    void* off_0xB0_voidptr; // +0xB0 (3 refs, first 0x14044db20)
    u8 pad_03[0x20]; // +0xB8..+0xD7
    void* off_0xD8_voidptr; // +0xD8 (5 refs, first 0x14044dd40)
    void* off_0xE0_voidptr; // +0xE0 (3 refs, first 0x14044dd40)
};
static_assert(offsetof(GxCopyCommandListPrismLayout, off_0x60_voidptr) == 0x60, "GxCopyCommandListPrismLayout::off_0x60_voidptr offset mismatch");
static_assert(offsetof(GxCopyCommandListPrismLayout, off_0x68_voidptr) == 0x68, "GxCopyCommandListPrismLayout::off_0x68_voidptr offset mismatch");
static_assert(offsetof(GxCopyCommandListPrismLayout, off_0x78_voidptr) == 0x78, "GxCopyCommandListPrismLayout::off_0x78_voidptr offset mismatch");
static_assert(offsetof(GxCopyCommandListPrismLayout, off_0x80_voidptr) == 0x80, "GxCopyCommandListPrismLayout::off_0x80_voidptr offset mismatch");
static_assert(offsetof(GxCopyCommandListPrismLayout, off_0xA8_voidptr) == 0xA8, "GxCopyCommandListPrismLayout::off_0xA8_voidptr offset mismatch");
static_assert(offsetof(GxCopyCommandListPrismLayout, off_0xB0_voidptr) == 0xB0, "GxCopyCommandListPrismLayout::off_0xB0_voidptr offset mismatch");
static_assert(offsetof(GxCopyCommandListPrismLayout, off_0xD8_voidptr) == 0xD8, "GxCopyCommandListPrismLayout::off_0xD8_voidptr offset mismatch");
static_assert(offsetof(GxCopyCommandListPrismLayout, off_0xE0_voidptr) == 0xE0, "GxCopyCommandListPrismLayout::off_0xE0_voidptr offset mismatch");

// Source: Engine/Source/Services/GpuStripEmitter.cpp (3 funcs, sampled 3)
struct Render_GpuStripEmitterLayout {
    static constexpr u64 kFirstFuncVa = 0x1414e23b0ULL;
    void* off_0x0_voidptr; // +0x0 (5 refs, first 0x1414e23b0)
    void* off_0x8_voidptr; // +0x8 (2 refs, first 0x1414e6470)
    void* off_0x10_voidptr; // +0x10 (4 refs, first 0x1414e23b0)
    u8 pad_00[0x20]; // +0x18..+0x37
    void* off_0x38_voidptr; // +0x38 (2 refs, first 0x1414e23b0)
    u8 pad_01[0x20]; // +0x40..+0x5F
    void* off_0x60_voidptr; // +0x60 (2 refs, first 0x1414e23b0)
    void* off_0x68_voidptr; // +0x68 (2 refs, first 0x1414e23b0)
    void* off_0x70_voidptr; // +0x70 (5 refs, first 0x1414e23b0)
    u8 pad_02[0x8]; // +0x78..+0x7F
    void* off_0x80_voidptr; // +0x80 (2 refs, first 0x1414e23b0)
    u8 pad_03[0x4C]; // +0x88..+0xD3
    u32 off_0xD4_u32; // +0xD4 (2 refs, first 0x1414e23b0)
    u8 pad_04[0x2]; // +0xD8..+0xD9
    u8 off_0xDA_u8; // +0xDA (2 refs, first 0x1414e23b0)
};
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0x0_voidptr) == 0x0, "Render_GpuStripEmitterLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0x8_voidptr) == 0x8, "Render_GpuStripEmitterLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0x10_voidptr) == 0x10, "Render_GpuStripEmitterLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0x38_voidptr) == 0x38, "Render_GpuStripEmitterLayout::off_0x38_voidptr offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0x60_voidptr) == 0x60, "Render_GpuStripEmitterLayout::off_0x60_voidptr offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0x68_voidptr) == 0x68, "Render_GpuStripEmitterLayout::off_0x68_voidptr offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0x70_voidptr) == 0x70, "Render_GpuStripEmitterLayout::off_0x70_voidptr offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0x80_voidptr) == 0x80, "Render_GpuStripEmitterLayout::off_0x80_voidptr offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0xD4_u32) == 0xD4, "Render_GpuStripEmitterLayout::off_0xD4_u32 offset mismatch");
static_assert(offsetof(Render_GpuStripEmitterLayout, off_0xDA_u8) == 0xDA, "Render_GpuStripEmitterLayout::off_0xDA_u8 offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
