#pragma once
// Classic/Source/Ui/CraftInfo.cpp
// CraftInfoRebuildRecipeList (0x14180A130, 3,786B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct CraftRecipeEntry {
    int32_t  spellId;      // +0x00 (0)
    int32_t  skillLineId;  // +0x04 (4)
    int32_t  numAvailable; // +0x08 (8)
    uint32_t difficulty;   // +0x0C (12)
    uint32_t slotMask;     // +0x10 (16)
};
static_assert(sizeof(CraftRecipeEntry) == 20, "CraftRecipeEntry size");

struct CraftSkillLineHeader {
    int32_t  skillLineId; // +0x00 (0)
    uint32_t reserved04;  // +0x04 (4)
    uint32_t reserved08;  // +0x08 (8)
};
static_assert(sizeof(CraftSkillLineHeader) == 12, "CraftSkillLineHeader size");

struct CraftRecipeVector {
    CraftRecipeEntry* data;
    uint64_t          count;
    int64_t           capAndFlags;
};

struct CraftSkillLineVector {
    CraftSkillLineHeader* data;
    uint64_t              count;
    int64_t               capAndFlags;
};

struct CraftSlotIndexVector {
    int32_t* data;
    uint64_t count;
    int64_t  capAndFlags;
};

struct CraftKnownSpellList {
    uint32_t* spellIds;
    uint64_t  count;
};

void CraftInfoRebuildRecipeList();

} // namespace wow
