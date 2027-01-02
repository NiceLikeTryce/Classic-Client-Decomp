#include "wow/combat.h"

// 0x142D10D70
extern uint8_t g_combatStatDb_142D10D70[];

// 0x141810C60
extern "C" bool sub_141810C60(uint32_t key, int32_t* outValue);
// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x1410AE830
extern "C" int8_t sub_1410AE830(void* record);
// 0x14164F6F0
extern "C" int32_t sub_14164F6F0(uint32_t statId, uint32_t extra);

// 0x1410cace0 (196B) - combat_compute_clamped_stat
extern "C" uint8_t sub_1410CACE0(uint32_t statId, uint32_t overrideKey, uint8_t extra) {
    int32_t value = 0;
    if (sub_141810C60(overrideKey, &value)) {
        return static_cast<uint8_t>(value < 255 ? value : 255);
    }

    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_combatStatDb_142D10D70, static_cast<int32_t>(statId), 0u, &handle);
    if (rec == nullptr) {
        return static_cast<uint8_t>(value);
    }

    value = static_cast<int32_t>(sub_1410AE830(rec + 4));
    int32_t total = value + sub_14164F6F0(statId, static_cast<uint32_t>(extra));
    if (total < 0) {
        total = 0;
    } else if (total > 255) {
        total = 255;
    }
    return static_cast<uint8_t>(total);
}
