#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kMaxChatMessageBytes = 255;
static constexpr f32 kSayRangeYds = 25.0f;
static constexpr f32 kYellRangeYds = 300.0f;
static constexpr u32 kChatTypeSay = 1;     // Verified at 0x7FF745427E80
static constexpr u32 kChatTypeParty = 2;   // Verified at 0x7FF745427E80
static constexpr u32 kChatTypeRaid = 3;    // Verified at 0x7FF745427E80
static constexpr u32 kChatTypeGuild = 4;   // Verified at 0x7FF745427E80
static constexpr u32 kChatTypeYell = 6;    // Verified at 0x7FF745427E80
static constexpr u32 kChatTypeWhisper = 7; // Verified at 0x7FF745427E80
static constexpr u32 kChatTypeEmote = 10;  // Verified at 0x7FF745427E80
static constexpr u32 kChatFrameFormatBufferBytes = 3000; // Verified at 0x7FF745423264
static constexpr u32 kChatFrameEntryBytes = 0x18; // Verified at 0x7FF74542909F

bool is_valid_chat_length(u32 byte_len);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 17 classes, 0 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
