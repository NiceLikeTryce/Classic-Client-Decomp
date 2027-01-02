#include "wow/ui.h"

extern "C" {
extern void* sub_141268AF0(); // 0x141268af0
extern uint32_t sub_1416E10C0(); // 0x1416e10c0
extern void* sub_141656E70(void* map, const uint64_t* key); // 0x141656e70
extern void sub_14109B960(uint32_t id); // 0x14109b960
extern uint8_t g_uiSpellMap_142BB5F50[]; // 0x142bb5f50
}

namespace {
struct UiPlayerSpecSub {
    uint8_t pad000[0x738];
    uint32_t specId;
};
struct UiPlayerSpecObj {
    uint8_t pad0000[0xe9a0];
    UiPlayerSpecSub* sub;
};
struct UiSpellMapEntry {
    uint8_t pad00[0x48];
    uint32_t kind;
    uint32_t pad4c;
    uint64_t guidLo;
    uint64_t guidHi;
};
} // namespace

// 0x141657d00 (226B) - ui_resolve_slot_ability_guid
extern "C" bool sub_141657D00(int32_t slot, uint32_t specId, uint8_t forceFlag, uint64_t* outGuid) {
    uint32_t effectiveSpec = specId;
    if (effectiveSpec == 0u) {
        effectiveSpec = sub_1416E10C0();
        if (effectiveSpec == 0u) {
            auto* player = static_cast<UiPlayerSpecObj*>(sub_141268AF0());
            if (player != nullptr) {
                effectiveSpec = player->sub->specId;
            }
        }
    }
    if (effectiveSpec >= 0x3e8u) {
        if (outGuid != nullptr) {
            outGuid[0] = 0ULL;
            outGuid[1] = 0ULL;
        }
        return false;
    }
    uint32_t specKey = effectiveSpec;
    if (specKey == 0u) {
        specKey = sub_1416E10C0();
        if (specKey == 0u) {
            auto* player = static_cast<UiPlayerSpecObj*>(sub_141268AF0());
            if (player != nullptr) {
                specKey = player->sub->specId;
            }
        }
    }
    uint64_t key = static_cast<uint64_t>(slot) * 1000ULL + specKey;
    auto* entry = static_cast<UiSpellMapEntry*>(sub_141656E70(g_uiSpellMap_142BB5F50, &key));
    if (entry == nullptr) {
        return false;
    }
    uint32_t kind = entry->kind;
    if ((kind > 7u || ((0xA4u >> kind) & 1u) == 0u) && forceFlag == 0u) {
        sub_14109B960(0u);
        return false;
    }
    if (outGuid != nullptr) {
        outGuid[0] = entry->guidLo;
        outGuid[1] = entry->guidHi;
    }
    return true;
}
