// 0x1412C2640 (91B) - UnitTriggerMountAnim
// 0x1412C26A0 (284B) - UnitPlayDisplayEmoteSound
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void w98b_cust_key_1405dc2b0(uint32_t*, uint32_t, void*, uint32_t); // 0x1405DCEB0
extern void* w98b_disp_rec_140709680(uint32_t id); // 0x14070A280
extern void* w98b_disp_ex_140709910(uint32_t id); // 0x14070A510
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_1409C5B40(void* params); // 0x1409C5B40
extern void sub_140A0AFF0(void* params); // 0x140A0AFF0
extern uint16_t sub_1412AF760(const void* rec); // 0x1412AF760
extern uint32_t sub_1412B34B0(const void* rec); // 0x1412B34B0
extern uint32_t sub_1412B36A0(const void* field); // 0x1412B36A0
extern void sub_14140CE10(void* unit, uint32_t state); // 0x14140CE10
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_14152BE90(uint32_t, const void*, uint32_t, uint32_t, uint8_t, uint64_t, uint64_t); // 0x14152BE90
extern uint8_t g_dbCreatureSound_142CE7A10[]; // 0x142CE7A10
extern char g_unitCFile_1427C52D0[]; // 0x1427C52D0
}

// 0x1412C2640 (91B) - UnitTriggerMountAnim
extern "C" void UnitTriggerMountAnim(const uint8_t* evt) {
    uint8_t* unit = w98a_obj_lookup_141484770(evt + 0x20, 8, g_unitCFile_1427C52D0, 0x8F5);
    if (!unit) {
        return;
    }
    uint32_t mode = *reinterpret_cast<const uint32_t*>(evt + 0x30);
    if (mode == 0) {
        sub_14140CE10(unit, 1);
    } else if (mode == 1) {
        sub_14140CE10(unit, 2);
    }
}

// 0x1412C26A0 (284B) - UnitPlayDisplayEmoteSound
extern "C" void UnitPlayDisplayEmoteSound(const uint8_t* evt) {
    const uint8_t* info = *reinterpret_cast<const uint8_t* const*>(evt + 0x20);
    uint32_t dispId = *reinterpret_cast<const uint32_t*>(info);
    void* disp = w98b_disp_rec_140709680(dispId);
    if (!disp) {
        return;
    }
    uint8_t found = 0;
    uint16_t soundRecId = sub_1412AF760(disp);
    uint8_t* soundRec = w98b_db2_get_1408638b0(g_dbCreatureSound_142CE7A10, soundRecId, 0, &found);
    if (!soundRec) {
        uint32_t resolvedId = 0;
        w98b_cust_key_1405dc2b0(&resolvedId, dispId, disp, 0);
        auto* ex = static_cast<uint8_t*>(w98b_disp_ex_140709910(resolvedId));
        if (!ex) {
            return;
        }
        soundRec = w98b_db2_get_1408638b0(g_dbCreatureSound_142CE7A10, sub_1412B36A0(ex + 0x18), 0, &found);
        if (!soundRec) {
            return;
        }
    }
    uint32_t kitId = sub_1412B34B0(soundRec);
    if (!kitId) {
        return;
    }
    float pos[3] = {
        *reinterpret_cast<const float*>(info + 4),
        *reinterpret_cast<const float*>(info + 8),
        *reinterpret_cast<const float*>(info + 12) + 1.0f
    };
    uint8_t params[0x180]{};
    sub_140A0AFF0(params);
    sub_14152BE90(kitId, pos, 0, 0, 0, 0, 0);
    sub_1409C5B40(params);
}
