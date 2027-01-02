// 0x1410E90F0 (178B) - CombatStartAnimChannelA
// 0x1410E91B0 (138B) - CombatStartAnimChannelB
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t sub_1410E1A00(void* rec); // 0x1410E1A00
extern void sub_1410E2900(void* chan, uint8_t flag, const void* a, const void* b, float f1, const void* c, uint8_t d, float f2); // 0x1410E2900
extern void sub_1410E2BF0(void* chan, uint8_t flag, uint8_t one, const void* a, uint64_t b, float f1, const void* c); // 0x1410E2BF0
extern uint8_t g_db2CombatAnim_142D05800[]; // 0x142D05800
}

// 0x1410E90F0 (178B) - CombatStartAnimChannelA
extern "C" void CombatStartAnimChannelA(uint8_t* obj, const void* src, uint64_t count, float f1, const void* extra) {
    uint8_t flag = 0;
    if (*reinterpret_cast<const uint32_t*>(obj + 0x48) <= 1u) {
        int32_t found = 0;
        uint8_t* rec = w98b_db2_get_1408638b0(g_db2CombatAnim_142D05800, *reinterpret_cast<const uint32_t*>(obj + 0x4C), 0, &found);
        if (rec) {
            flag = (~sub_1410E1A00(rec)) & 1u;
        }
    }
    if (count < 3u) {
        return;
    }
    sub_1410E2BF0(obj + 0x110, flag, 1, src, count, f1, extra);
    *reinterpret_cast<uint32_t*>(obj + 0x38) = *reinterpret_cast<const uint32_t*>(obj + 0x174);
    *reinterpret_cast<uint32_t*>(obj + 0x34) = 0;
    obj[0x278] = 1;
}

// 0x1410E91B0 (138B) - CombatStartAnimChannelB
extern "C" void CombatStartAnimChannelB(uint8_t* obj, const void* a, const void* b, float f1, const void* c, uint8_t d, float f2) {
    uint8_t* chan = obj + (((obj[0x250] & 0x10u) != 0) ? 0x110u : 0x198u);
    uint8_t flag = (*reinterpret_cast<const uint32_t*>(obj + 0x48) == 1u) ? 1 : 0;
    sub_1410E2900(chan, flag, a, b, f1, c, d, f2);
    *reinterpret_cast<uint32_t*>(obj + 0x34) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x38) = *reinterpret_cast<const uint32_t*>(chan + 0x64);
}
