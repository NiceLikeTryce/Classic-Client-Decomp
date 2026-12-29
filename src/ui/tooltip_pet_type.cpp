#include "wow/tooltip_pet_type.h"

namespace wow {

extern "C" {
const void* TooltipLookupBattlePetSpecies(uint32_t speciesId);
uint8_t     Db2BattlePetSpeciesGetType(const void* fieldPtr);
const char* TooltipGetGlobalStringPtr(const char* key, uint64_t gender, uint64_t a3);
}

namespace tooltip_pet_detail {

static void CopyBounded(char* dst, uint32_t dstSize, const char* src) {
    if (dstSize == 0) {
        return;
    }
    uint32_t rem = dstSize - 1;
    while (rem != 0) {
        char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            return;
        }
        --rem;
    }
    *dst = '\0';
}

} // namespace tooltip_pet_detail

bool TooltipGetBattlePetTypeName(char* outBuf, uint32_t outSize, uint32_t speciesId) {
    const auto* species = static_cast<const uint8_t*>(TooltipLookupBattlePetSpecies(speciesId));
    if (species == nullptr) {
        tooltip_pet_detail::CopyBounded(outBuf, outSize, "ERROR");
        return false;
    }

    static const char* const kPetTypeKeys[10] = {
        "BATTLE_PET_NAME_1",
        "BATTLE_PET_NAME_2",
        "BATTLE_PET_NAME_3",
        "BATTLE_PET_NAME_4",
        "BATTLE_PET_NAME_5",
        "BATTLE_PET_NAME_6",
        "BATTLE_PET_NAME_7",
        "BATTLE_PET_NAME_8",
        "BATTLE_PET_NAME_9",
        "BATTLE_PET_NAME_10",
    };

    uint8_t petType = Db2BattlePetSpeciesGetType(species + 8);
    if (petType >= 10U) {
        tooltip_pet_detail::CopyBounded(outBuf, outSize, "ERROR");
        return false;
    }

    const char* name = TooltipGetGlobalStringPtr(kPetTypeKeys[petType], 0xFFFFFFFFULL, 0);
    tooltip_pet_detail::CopyBounded(outBuf, outSize, name);
    return true;
}

} // namespace wow
