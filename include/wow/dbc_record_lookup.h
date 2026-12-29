#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

void* __fastcall FindMatchingDbcRecord(i32 groupKey, int8_t targetMode, u32 filterA, int8_t filterB);

}  // namespace wow
