#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

u8 TactEncoderParseESpecToken(char* specStr,
                              char** outName,
                              char*** outArgArray,
                              size_t* outArgCount);

} // namespace wow
