#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kMaxPacketPayloadBytes = 0x80000;
static constexpr u16 kCmsgAuthSession = 0x3681;
static constexpr u16 kCmsgPlayerLogin = 0x36A1;
static constexpr u16 kSmsgUpdateObject = 0x2C54;
static constexpr u32 kNetClientFnv1aOffsetBasis = 0x811C9DC5; // Verified at 0x7FF7440CB6B0
static constexpr u32 kNetClientFnv1aPrime = 0x01000193; // Verified at 0x7FF7440CB6B0
static constexpr u32 kAuroraPbStringBytes = 0x28; // Verified at 0x7FF745C521B0
static constexpr u32 kAuroraPbSmallStringCap = 15; // Verified at 0x7FF745C521B0
static constexpr u32 kAuroraPbFieldPresenceBits = 4; // Verified at 0x7FF7453954A0
static constexpr u32 kAuroraPbTagField1Varint = 0x08; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraPbTagField2Message = 0x12; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraPbTagField3Message = 0x1A; // Verified at 0x7FF745397A01
static constexpr u32 kAuroraVoiceDescBytes = 0x38; // Verified at 0x7FF745C86FB0
static constexpr u32 kNetSessionObjectBytes = 0x598; // Verified at 0x7FF7459C2C40
static constexpr u32 kAuroraPbFieldEntryBytes = 0x10; // Verified at 0x7FF745C51BC0

u16 read_u16_le(const u8* buf);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 1 | 44 classes, 10 source files, 12 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1425e9778 (3 slots, 0 named) (WoW/Source/WowConnection/PacketPipe.cpp)
//   - 0x1425e9d40 (3 slots, 0 named) (WoW/Source/WowConnection/PacketPipe.cpp)
//   - 0x142850a88 (3 slots, 0 named) (WoW/Source/WowServices/PacketPipe_CliSvr.cpp)
//   - 0x142850aa8 (3 slots, 0 named) (WoW/Source/WowServices/PacketPipe_CliSvr.cpp)
//   - 0x1425fa298 (3 slots, 3 named)
//   - 0x1425fa3a8 (3 slots, 2 named)
//   - 0x1425fa438 (3 slots, 2 named)
//   - 0x14288ed78 (4 slots, 1 named)

// Source: WoW/Source/WowConnection/PacketPipe.h (26 funcs, sampled 26)
struct PacketPipeLayout {
    static constexpr u64 kFirstFuncVa = 0x14025062fULL;
    u32 off_0x0_u32; // +0x0 (7 refs, first 0x140255720)
    u32 off_0x4_u32; // +0x4 (6 refs, first 0x140255720)
    void* off_0x8_voidptr; // +0x8 (18 refs, first 0x1402552d0)
    u32 off_0x10_u32; // +0x10 (2 refs, first 0x141c42a60)
    u8 pad_00[0x14]; // +0x14..+0x27
    u32 off_0x28_u32; // +0x28 (10 refs, first 0x1402552d0)
    u32 off_0x2C_u32; // +0x2C (12 refs, first 0x1402552d0)
    u32 off_0x30_u32; // +0x30 (11 refs, first 0x1402552d0)
    u8 pad_01[0x4]; // +0x34..+0x37
    void* off_0x38_voidptr; // +0x38 (10 refs, first 0x1402552d0)
    void* off_0x40_voidptr; // +0x40 (7 refs, first 0x1402552d0)
    u8 pad_02[0x1C0]; // +0x48..+0x207
    u32 off_0x208_u32; // +0x208 (8 refs, first 0x141c4f7b0)
    u8 off_0x20C_u8; // +0x20C (4 refs, first 0x141c4f7b0)
    u8 pad_03[0xF]; // +0x20D..+0x21B
    u32 off_0x21C_u32; // +0x21C (8 refs, first 0x141c4f7b0)
    u8 pad_04[0x8]; // +0x220..+0x227
    void* off_0x228_voidptr; // +0x228 (2 refs, first 0x141c500a0)
    void* off_0x230_voidptr; // +0x230 (8 refs, first 0x141c4f7b0)
    void* off_0x238_voidptr; // +0x238 (8 refs, first 0x141c4f7b0)
    void* off_0x240_voidptr; // +0x240 (4 refs, first 0x141c500a0)
};
static_assert(offsetof(PacketPipeLayout, off_0x0_u32) == 0x0, "PacketPipeLayout::off_0x0_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x4_u32) == 0x4, "PacketPipeLayout::off_0x4_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x8_voidptr) == 0x8, "PacketPipeLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x10_u32) == 0x10, "PacketPipeLayout::off_0x10_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x28_u32) == 0x28, "PacketPipeLayout::off_0x28_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x2C_u32) == 0x2C, "PacketPipeLayout::off_0x2C_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x30_u32) == 0x30, "PacketPipeLayout::off_0x30_u32 offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x38_voidptr) == 0x38, "PacketPipeLayout::off_0x38_voidptr offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x40_voidptr) == 0x40, "PacketPipeLayout::off_0x40_voidptr offset mismatch");
static_assert(offsetof(PacketPipeLayout, off_0x208_u32) == 0x208, "PacketPipeLayout::off_0x208_u32 offset mismatch");

// Source: WoW/Source/Net/NetClient/NetClient.cpp (8 funcs, sampled 8)
struct NetClientLayout {
    static constexpr u64 kFirstFuncVa = 0x1411c394cULL;
    u8 pad_00[0x98]; // +0x0..+0x97
    u32 off_0x98_u32; // +0x98 (2 refs, first 0x1411c4570)
    u8 pad_01[0xF4]; // +0x9C..+0x18F
    void* off_0x190_voidptr; // +0x190 (5 refs, first 0x1411c4570)
};
static_assert(offsetof(NetClientLayout, off_0x98_u32) == 0x98, "NetClientLayout::off_0x98_u32 offset mismatch");
static_assert(offsetof(NetClientLayout, off_0x190_voidptr) == 0x190, "NetClientLayout::off_0x190_voidptr offset mismatch");

// Source: WoW/Source/WowConnection/PacketPipe.cpp (7 funcs, sampled 7)
struct Net_PacketPipeLayout {
    static constexpr u64 kFirstFuncVa = 0x140254b70ULL;
    void* off_0x0_voidptr; // +0x0 (11 refs, first 0x140254b70)
    void* off_0x8_voidptr; // +0x8 (6 refs, first 0x140254c70)
    u32 off_0x10_u32; // +0x10 (6 refs, first 0x140254c70)
    u32 off_0x14_u32; // +0x14 (5 refs, first 0x140254c70)
    void* off_0x18_voidptr; // +0x18 (6 refs, first 0x140254b70)
    u8 pad_00[0x8]; // +0x20..+0x27
    u32 off_0x28_u32; // +0x28 (10 refs, first 0x1402552d0)
    u32 off_0x2C_u32; // +0x2C (12 refs, first 0x1402552d0)
    u32 off_0x30_u32; // +0x30 (11 refs, first 0x1402552d0)
    u8 pad_01[0x4]; // +0x34..+0x37
    void* off_0x38_voidptr; // +0x38 (9 refs, first 0x1402552d0)
    void* off_0x40_voidptr; // +0x40 (5 refs, first 0x1402552d0)
};
static_assert(offsetof(Net_PacketPipeLayout, off_0x0_voidptr) == 0x0, "Net_PacketPipeLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x8_voidptr) == 0x8, "Net_PacketPipeLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x10_u32) == 0x10, "Net_PacketPipeLayout::off_0x10_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x14_u32) == 0x14, "Net_PacketPipeLayout::off_0x14_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x18_voidptr) == 0x18, "Net_PacketPipeLayout::off_0x18_voidptr offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x28_u32) == 0x28, "Net_PacketPipeLayout::off_0x28_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x2C_u32) == 0x2C, "Net_PacketPipeLayout::off_0x2C_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x30_u32) == 0x30, "Net_PacketPipeLayout::off_0x30_u32 offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x38_voidptr) == 0x38, "Net_PacketPipeLayout::off_0x38_voidptr offset mismatch");
static_assert(offsetof(Net_PacketPipeLayout, off_0x40_voidptr) == 0x40, "Net_PacketPipeLayout::off_0x40_voidptr offset mismatch");

// Source: WoW/Source/WowConnection/WowConnection.cpp (7 funcs, sampled 7)
struct WowConnectionLayout {
    static constexpr u64 kFirstFuncVa = 0x14024e760ULL;
    u8 pad_00[0x48]; // +0x0..+0x47
    void* off_0x48_voidptr; // +0x48 (5 refs, first 0x14024e760)
    u8 pad_01[0x20]; // +0x50..+0x6F
    void* off_0x70_voidptr; // +0x70 (5 refs, first 0x14024e760)
    u8 pad_02[0x48]; // +0x78..+0xBF
    void* off_0xC0_voidptr; // +0xC0 (3 refs, first 0x14024e760)
    u8 pad_03[0x10]; // +0xC8..+0xD7
    void* off_0xD8_voidptr; // +0xD8 (2 refs, first 0x14024f350)
    u8 pad_04[0x18]; // +0xE0..+0xF7
    f64 off_0xF8_f64; // +0xF8 (2 refs, first 0x14024e760)
    u8 pad_05[0x8]; // +0x100..+0x107
    u32 off_0x108_u32; // +0x108 (2 refs, first 0x14024e760)
    u8 pad_06[0x4]; // +0x10C..+0x10F
    u16 off_0x110_u16; // +0x110 (2 refs, first 0x14024f350)
    u8 pad_07[0x16]; // +0x112..+0x127
    f64 off_0x128_f64; // +0x128 (2 refs, first 0x14024e760)
    u8 pad_08[0x8]; // +0x130..+0x137
    u32 off_0x138_u32; // +0x138 (2 refs, first 0x14024e760)
};
static_assert(offsetof(WowConnectionLayout, off_0x48_voidptr) == 0x48, "WowConnectionLayout::off_0x48_voidptr offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x70_voidptr) == 0x70, "WowConnectionLayout::off_0x70_voidptr offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0xC0_voidptr) == 0xC0, "WowConnectionLayout::off_0xC0_voidptr offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0xD8_voidptr) == 0xD8, "WowConnectionLayout::off_0xD8_voidptr offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0xF8_f64) == 0xF8, "WowConnectionLayout::off_0xF8_f64 offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x108_u32) == 0x108, "WowConnectionLayout::off_0x108_u32 offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x110_u16) == 0x110, "WowConnectionLayout::off_0x110_u16 offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x128_f64) == 0x128, "WowConnectionLayout::off_0x128_f64 offset mismatch");
static_assert(offsetof(WowConnectionLayout, off_0x138_u32) == 0x138, "WowConnectionLayout::off_0x138_u32 offset mismatch");

// Source: WoW/Source/WowServices/PacketPipe_CliSvr.cpp (6 funcs, sampled 6)
struct PacketPipe_CliSvrLayout {
    static constexpr u64 kFirstFuncVa = 0x141c4eea0ULL;
    void* off_0x0_voidptr; // +0x0 (4 refs, first 0x141c4eea0)
    u8 pad_00[0x200]; // +0x8..+0x207
    u32 off_0x208_u32; // +0x208 (8 refs, first 0x141c4f7b0)
    u8 pad_01[0x10]; // +0x20C..+0x21B
    u32 off_0x21C_u32; // +0x21C (8 refs, first 0x141c4f7b0)
    u8 pad_02[0x10]; // +0x220..+0x22F
    void* off_0x230_voidptr; // +0x230 (8 refs, first 0x141c4f7b0)
    void* off_0x238_voidptr; // +0x238 (8 refs, first 0x141c4f7b0)
};
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x0_voidptr) == 0x0, "PacketPipe_CliSvrLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x208_u32) == 0x208, "PacketPipe_CliSvrLayout::off_0x208_u32 offset mismatch");
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x21C_u32) == 0x21C, "PacketPipe_CliSvrLayout::off_0x21C_u32 offset mismatch");
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x230_voidptr) == 0x230, "PacketPipe_CliSvrLayout::off_0x230_voidptr offset mismatch");
static_assert(offsetof(PacketPipe_CliSvrLayout, off_0x238_voidptr) == 0x238, "PacketPipe_CliSvrLayout::off_0x238_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
