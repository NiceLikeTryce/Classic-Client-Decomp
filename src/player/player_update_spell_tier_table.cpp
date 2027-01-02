// 0x141248DC8 (546B) - Player_UpdateSpellTierTable  [real=0x1412499C8]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern int32_t sub_1412410AC(uint32_t* outCount); // 0x1412410AC
extern void sub_141255690(void* vec, uint32_t count); // 0x141255690
extern void sub_14125E5BC(void* mgr, void* it); // 0x14125E5BC
extern void sub_141203500(void* endIt); // 0x141203500
extern void sub_141204B4C(void* it); // 0x141204B4C
extern uint8_t sub_141204920(void* it, void* endIt); // 0x141204920
extern void* sub_141204A70(void* it); // 0x141204A70
extern int32_t sub_1411FFF94(void* rec); // 0x1411FFF94
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t sub_142376580(void* info, uint32_t idx, uint32_t mask); // 0x142376580
extern int8_t sub_1411FA6B8(void* rec); // 0x1411FA6B8
extern uint32_t sub_1411FE930(void* rec); // 0x1411FE930
extern uint32_t sub_141250E80(uint32_t bitMask); // 0x141250E80

extern uint8_t g_playerTierVec_142F889E8[]; // 0x142F889E8
extern uint32_t* g_playerTierArr_142F889F0; // 0x142F889F0
extern uint8_t g_playerSpellMgr_142CDE8C0[]; // 0x142CDE8C0
}

// 0x141248DC8 (546B) - Player_UpdateSpellTierTable
extern "C" void Player_UpdateSpellTierTable() {
    uint32_t count = 0;
    if (!sub_1412410AC(&count)) {
        return;
    }
    sub_141255690(g_playerTierVec_142F889E8, count);
    for (uint32_t i = 0; i < count; ++i) {
        g_playerTierArr_142F889F0[i] = 0;
    }

    uint64_t iter[2]{ 0, 0 };
    uint64_t endIter[2]{ 0, 0 };
    sub_14125E5BC(g_playerSpellMgr_142CDE8C0, iter);
    sub_141203500(endIter);
    endIter[1] = 0;

    for (; sub_141204920(iter, endIter) != 0; sub_141204B4C(iter)) {
        void* rec = sub_141204A70(iter);
        int32_t spellId = sub_1411FFF94(rec);
        void* cat = w98a_spell_info_1423759e0(static_cast<uint32_t>(spellId));
        if (!sub_142376580(cat, 0, 0x40u)) {
            continue;
        }
        if (sub_1411FA6B8(rec) != 2) {
            continue;
        }
        uint32_t mask = sub_1411FE930(rec);
        if ((mask & (mask - 1u)) != 0) {
            continue;
        }
        uint32_t bit = sub_141250E80(mask);
        if (bit == 0) {
            continue;
        }
        uint32_t idx = bit - 1u;
        if (idx >= count) {
            continue;
        }
        int32_t curId = sub_1411FFF94(rec);
        if (curId <= 0) {
            continue;
        }
        uint32_t existing = g_playerTierArr_142F889F0[idx];
        if (existing == 0 || static_cast<uint32_t>(curId) < existing) {
            g_playerTierArr_142F889F0[idx] = static_cast<uint32_t>(curId);
        }
    }
}
