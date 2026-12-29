#pragma once
// Classic/Source/UIUtil/Tooltip.cpp — TooltipGetBattlePetTypeName (0x141A14CD0, 1,176B)

#include <wow/types.h>
#include <cstdint>

namespace wow {

bool TooltipGetBattlePetTypeName(char* outBuf, uint32_t outSize, uint32_t speciesId);

} // namespace wow
