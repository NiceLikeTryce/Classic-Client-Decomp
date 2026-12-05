#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kWdc3Magic = 0x33434457; // "WDC3"
static constexpr u32 kMd21Magic = 0x3132444D; // "MD21"
static constexpr u32 kBlp2Magic = 0x32504C42; // "BLP2"

bool is_wdc3_header(u32 magic);

} // namespace wow
