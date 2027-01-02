#include "wow/combat.h"

namespace {

struct AuraLookupNode {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    uint32_t auraId;
    uint8_t auraValue;
};

} // namespace

// 0x142D10D70
extern uint8_t g_combatStatDb_142D10D70[];
// 0x142BA4FB0
extern uintptr_t g_auraLookupHead_142BA4FB0;

// 0x14110C2E0
extern "C" uint32_t sub_14110C2E0();
// 0x142373CA0
extern "C" uint32_t sub_142373CA0(uint32_t key, uint32_t arg);
// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x1410AF870
extern "C" uint8_t sub_1410AF870(void* recField);

// 0x1410d0b20 (200B) - combat_lookup_aura_info
extern "C" uint32_t sub_1410D0B20(uint32_t key, uint8_t* outValue, uint8_t* outType) {
    *outValue = 0;
    *outType = 0;
    if (key == 0) {
        return 0;
    }
    uint32_t resolvedId = sub_142373CA0(key, sub_14110C2E0());
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_combatStatDb_142D10D70, static_cast<int32_t>(resolvedId), 0u, &handle);
    if (rec == nullptr) {
        return 0;
    }
    if (sub_1410AF870(rec + 4) == 0) {
        return 0;
    }
    *outType = sub_1410AF870(rec + 4);
    uintptr_t cur = g_auraLookupHead_142BA4FB0;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<AuraLookupNode*>(cur);
        if (node->auraId == resolvedId) {
            *outValue = node->auraValue;
            return resolvedId;
        }
        cur = node->nextTagged;
    }
    return 0;
}
