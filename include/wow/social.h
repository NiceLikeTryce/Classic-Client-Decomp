#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kMaxFriendsList = 50;
static constexpr u32 kMaxIgnoreList = 50;
static constexpr u32 kMaxGuildRanks = 10;

bool can_add_friend(u32 current_friends);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 43 classes, 3 source files, 14 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x142857510 (7 slots, 7 named)
//   - 0x1428576f0 (7 slots, 7 named)
//   - 0x142856d90 (7 slots, 6 named)
//   - 0x142856f70 (7 slots, 6 named)
//   - 0x142857150 (7 slots, 6 named)
//   - 0x142857330 (7 slots, 6 named)
//   - 0x142855e90 (6 slots, 6 named)
//   - 0x142856070 (6 slots, 6 named)

// Source: Classic/Source/UiAndMobile/GuildInfo.cpp (5 funcs, sampled 5)
struct GuildInfoLayout {
    static constexpr u64 kFirstFuncVa = 0x14190f67bULL;
    f64 off_0x0_f64; // +0x0 (2 refs, first 0x141912b10)
    u8 pad_00[0x18]; // +0x8..+0x1F
    u8 off_0x20_u8; // +0x20 (3 refs, first 0x141910760)
};
static_assert(offsetof(GuildInfoLayout, off_0x0_f64) == 0x0, "GuildInfoLayout::off_0x0_f64 offset mismatch");
static_assert(offsetof(GuildInfoLayout, off_0x20_u8) == 0x20, "GuildInfoLayout::off_0x20_u8 offset mismatch");

// Source: WoW/Source/Social/TwitterClient.cpp (4 funcs, sampled 4)
struct TwitterClientLayout {
    static constexpr u64 kFirstFuncVa = 0x141516910ULL;
    u8 off_0x0_u8; // +0x0 (3 refs, first 0x141516910)
};
static_assert(offsetof(TwitterClientLayout, off_0x0_u8) == 0x0, "TwitterClientLayout::off_0x0_u8 offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
