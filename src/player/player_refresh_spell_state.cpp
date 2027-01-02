// 0x141248B18 (316B) - Player_RefreshSpellState  [real=0x141249718]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern const void* sub_1402DB5C0(void* player); // 0x1402DB5C0
extern uint8_t sub_141256780(void* player); // 0x141256780
extern void sub_1413F2560(void* state, uint8_t flag); // 0x1413F2560
extern void sub_1412D4630(void* player, void* a, void* b); // 0x1412D4630
extern void sub_1411EB0E0(void* sub, uint8_t mode); // 0x1411EB0E0
extern void* sub_14124CA80(void* player); // 0x14124CA80
extern uint8_t sub_14124A750(void* sub); // 0x14124A750
extern void sub_141255D40(void* obj, uint8_t val); // 0x141255D40
extern uint32_t sub_141244840(void* player); // 0x141244840
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint32_t sub_1412018C0(void* rec); // 0x1412018C0
extern void sub_1413F31B0(void* state, uint8_t flag, uint32_t zero); // 0x1413F31B0
extern void sub_141244CD0(void* sub); // 0x141244CD0

extern uint8_t g_playerRaceDb_142CCA3E0[]; // 0x142CCA3E0
}

// 0x141248B18 (316B) - Player_RefreshSpellState
extern "C" void Player_RefreshSpellState(uint8_t* player, void* argA, void* argB) {
    void* state = const_cast<void*>(sub_1402DB5C0(player));
    if (sub_141256780(player) != 0) {
        sub_1413F2560(state, 1u);
    }

    sub_1412D4630(player, argA, argB);
    sub_1411EB0E0(player + 0x10, 4u);

    void* sub = sub_14124CA80(player);
    uint8_t flag = sub_14124A750(player + 0xE9A0);
    sub_141255D40(sub, flag);

    uint32_t id = sub_141244840(player);
    uint8_t found = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_playerRaceDb_142CCA3E0, id, 0, &found);
    uint8_t hasBit = 0;
    if (rec) {
        if ((sub_1412018C0(rec + 0x0C) & 0x10u) != 0) {
            hasBit = 1;
        }
    }
    sub_1413F31B0(state, hasBit, 0u);
    sub_141244CD0(player + 0x180);
}
