#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxChatMessageBytes = 255;
static constexpr f32 kSayRangeYds = 25.0f;
static constexpr f32 kYellRangeYds = 300.0f;

bool is_valid_chat_length(u32 byte_len);

} // namespace wow
