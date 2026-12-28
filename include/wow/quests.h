#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kMaxActiveQuests = 20;
static constexpr i32 kReputationMin = -42000;
static constexpr i32 kReputationExalted = 42000;

bool is_quest_log_full(u32 active_quest_count);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 81 classes, 6 source files, 9 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1428d8728 (4 slots, 3 named)
//   - 0x1428d50a0 (3 slots, 3 named)
//   - 0x14289c4d8 (4 slots, 2 named)
//   - 0x1428a3158 (4 slots, 2 named)
//   - 0x14288e5c0 (4 slots, 1 named)
//   - 0x14288f070 (4 slots, 1 named)
//   - 0x142890960 (4 slots, 1 named)
//   - 0x142890eb8 (4 slots, 1 named)

// Source: Classic/Source/Game/GameClient/QuestCache.cpp (5 funcs, sampled 5)
struct QuestCacheLayout {
    static constexpr u64 kFirstFuncVa = 0x1409be55cULL;
    u32 off_0x0_u32; // +0x0 (2 refs, first 0x1409bea40)
    u8 pad_00[0x10]; // +0x4..+0x13
    u32 off_0x14_u32; // +0x14 (2 refs, first 0x1409bfde0)
};
static_assert(offsetof(QuestCacheLayout, off_0x0_u32) == 0x0, "QuestCacheLayout::off_0x0_u32 offset mismatch");
static_assert(offsetof(QuestCacheLayout, off_0x14_u32) == 0x14, "QuestCacheLayout::off_0x14_u32 offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
