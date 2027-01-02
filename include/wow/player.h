#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kMaxClassicLevel = 60;
static constexpr f32 kBaseMeleeCritPct = 5.0f;
static constexpr f32 kRestedXpBonusMultiplier = 2.0f;

u32 next_level_xp(u32 current_level);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 45 classes, 11 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Source: Classic/Source/Object/ObjectClient/ActivePlayer_C.cpp (33 funcs, sampled 33)
struct ActivePlayer_CLayout {
    static constexpr u64 kFirstFuncVa = 0x141264680ULL;
    void* off_0x0_voidptr; // +0x0 (2 refs, first 0x141266ad0)
    void* off_0x8_voidptr; // +0x8 (2 refs, first 0x141271dfe)
    void* off_0x10_voidptr; // +0x10 (4 refs, first 0x14126a540)
    u8 pad_00[0x9]; // +0x18..+0x20
    u8 off_0x21_u8; // +0x21 (2 refs, first 0x141266ad0)
    u8 pad_01[0x2E]; // +0x22..+0x4F
    u32 off_0x50_u32; // +0x50 (2 refs, first 0x141266ad0)
};
static_assert(offsetof(ActivePlayer_CLayout, off_0x0_voidptr) == 0x0, "ActivePlayer_CLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(ActivePlayer_CLayout, off_0x8_voidptr) == 0x8, "ActivePlayer_CLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(ActivePlayer_CLayout, off_0x10_voidptr) == 0x10, "ActivePlayer_CLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(ActivePlayer_CLayout, off_0x21_u8) == 0x21, "ActivePlayer_CLayout::off_0x21_u8 offset mismatch");
static_assert(offsetof(ActivePlayer_CLayout, off_0x50_u32) == 0x50, "ActivePlayer_CLayout::off_0x50_u32 offset mismatch");

// Source: Classic/Source/Game/GameClient/PlayerName.cpp (14 funcs, sampled 14)
struct PlayerNameLayout {
    static constexpr u64 kFirstFuncVa = 0x1409b1490ULL;
    u8 off_0x0_u8[16]; // +0x0 (3 refs, first 0x1409b1490)
    u8 pad_00[0x20]; // +0x10..+0x2F
    u8 off_0x30_u8; // +0x30 (2 refs, first 0x1409b4910)
    u8 pad_01[0x27]; // +0x31..+0x57
    void* off_0x58_voidptr; // +0x58 (3 refs, first 0x1409b399e)
};
static_assert(offsetof(PlayerNameLayout, off_0x0_u8) == 0x0, "PlayerNameLayout::off_0x0_u8 offset mismatch");
static_assert(offsetof(PlayerNameLayout, off_0x30_u8) == 0x30, "PlayerNameLayout::off_0x30_u8 offset mismatch");
static_assert(offsetof(PlayerNameLayout, off_0x58_voidptr) == 0x58, "PlayerNameLayout::off_0x58_voidptr offset mismatch");

// Source: WoW/Source/GameplaySystems/PlayerTargetingPriority.cpp (10 funcs, sampled 10)
struct PlayerTargetingPriorityLayout {
    static constexpr u64 kFirstFuncVa = 0x1409d6170ULL;
    u8 pad_00[0x8C]; // +0x0..+0x8B
    u32 off_0x8C_u32; // +0x8C (4 refs, first 0x1409d8360)
    u32 off_0x90_u32; // +0x90 (4 refs, first 0x1409d8360)
};
static_assert(offsetof(PlayerTargetingPriorityLayout, off_0x8C_u32) == 0x8C, "PlayerTargetingPriorityLayout::off_0x8C_u32 offset mismatch");
static_assert(offsetof(PlayerTargetingPriorityLayout, off_0x90_u32) == 0x90, "PlayerTargetingPriorityLayout::off_0x90_u32 offset mismatch");

// Source: WoW/Source/GameplaySystems/PlayerTargeting.cpp (7 funcs, sampled 7)
struct PlayerTargetingLayout {
    static constexpr u64 kFirstFuncVa = 0x1409c53d0ULL;
    u8 off_0x0_u8[16]; // +0x0 (2 refs, first 0x1409c5a50)
};
static_assert(offsetof(PlayerTargetingLayout, off_0x0_u8) == 0x0, "PlayerTargetingLayout::off_0x0_u8 offset mismatch");

// Source: Engine/Source/MoviePlayerOld/VideoDecoderDav1d.cpp (5 funcs, sampled 5)
struct VideoDecoderDav1dLayout {
    static constexpr u64 kFirstFuncVa = 0x1411c20d0ULL;
    void* off_0x0_voidptr; // +0x0 (3 refs, first 0x1411c20d0)
    u8 pad_00[0x180]; // +0x8..+0x187
    u8 off_0x188_u8; // +0x188 (3 refs, first 0x1411c20d0)
    u8 pad_01[0xF]; // +0x189..+0x197
    void* off_0x198_voidptr; // +0x198 (3 refs, first 0x1411c20d0)
};
static_assert(offsetof(VideoDecoderDav1dLayout, off_0x0_voidptr) == 0x0, "VideoDecoderDav1dLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(VideoDecoderDav1dLayout, off_0x188_u8) == 0x188, "VideoDecoderDav1dLayout::off_0x188_u8 offset mismatch");
static_assert(offsetof(VideoDecoderDav1dLayout, off_0x198_voidptr) == 0x198, "VideoDecoderDav1dLayout::off_0x198_voidptr offset mismatch");

// Source: Engine/Source/MoviePlayerOld/AviParser.cpp (2 funcs, sampled 2)
struct AviParserLayout {
    static constexpr u64 kFirstFuncVa = 0x1411be4c0ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    void* off_0x8_voidptr; // +0x8 (3 refs, first 0x1411be4c0)
    void* off_0x10_voidptr; // +0x10 (2 refs, first 0x1411be4c0)
    u8 pad_01[0x60]; // +0x18..+0x77
    void* off_0x78_voidptr; // +0x78 (13 refs, first 0x1411be4c0)
};
static_assert(offsetof(AviParserLayout, off_0x8_voidptr) == 0x8, "AviParserLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(AviParserLayout, off_0x10_voidptr) == 0x10, "AviParserLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(AviParserLayout, off_0x78_voidptr) == 0x78, "AviParserLayout::off_0x78_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

struct PlayerIntrusiveLink {
    PlayerIntrusiveLink* next;
    uintptr_t prev_raw;
};

struct PlayerListSlot {
    u32 count;
    u32 pad;
    PlayerIntrusiveLink head;
};
static_assert(sizeof(PlayerListSlot) == 0x18, "PlayerListSlot size mismatch");

struct PlayerObjLayout {
    void* vtable0;                  // +0x00000
    u8 pad08[0x08];
    u8* guid_ptr;                   // +0x00010
    u8 pad18[0x168];
    void* vtable180;                // +0x00180
    u8 pad188[0x18];
    void* vtable1A0;                // +0x001A0
    u8 pad1A8[0x11D08];
    void* vtable11EB0;              // +0x11EB0
    u64 field11EB8;                 // +0x11EB8
    u64 pad11EC0;
    PlayerListSlot slots_a[0xF52];  // +0x11EC8
    PlayerListSlot slots_b[0x0F];   // +0x28E78
    u32 field28FE0;                 // +0x28FE0
    u32 pad28FE4;
    u64 field28FE8;                 // +0x28FE8
    u64 guid_lo;                    // +0x28FF0
    u64 guid_hi;                    // +0x28FF8
    u8 flag29000;                   // +0x29000
    u8 pad29001[7];
    u64 field29008;                 // +0x29008
};
static_assert(offsetof(PlayerObjLayout, slots_a) == 0x11EC8, "PlayerObjLayout::slots_a offset");
static_assert(offsetof(PlayerObjLayout, slots_b) == 0x28E78, "PlayerObjLayout::slots_b offset");
static_assert(offsetof(PlayerObjLayout, field28FE0) == 0x28FE0, "PlayerObjLayout::field28FE0 offset");

} // namespace wow
