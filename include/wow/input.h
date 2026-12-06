#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kDynamicMapArtEntryBytes = 8; // Verified at 0x7FF744042AFE
static constexpr u8 kBindingJsonCloseBrace = 0x7D; // Verified at 0x7FF74409AC86
static constexpr u8 kBindingJsonNewline = 0x0A;    // Verified at 0x7FF74409AC86

bool is_json_object_end(u8 ch);

} // namespace wow
