#include "wow/player.h"

#include <cstdint>

extern "C" {
const char* sub_1409BC490(void* table, const void* key, uint32_t a, uint32_t b); // 0x1409BC490
const char* sub_140962A00(const char* tag, int32_t a, uint32_t b, uint32_t c); // 0x140962A00
void sub_14020C390(char* dst, size_t dstSize, const char* fmt, const char* name,
                   uint32_t roll, uint32_t minRoll, uint32_t maxRoll); // 0x14020C390
void sub_1416068E0(const char* msg, uint32_t a, uint32_t b); // 0x1416068E0
void sub_14020A260(void* ptr, size_t size); // 0x14020A260
extern uint8_t g_playerNameTable_142B8DE90[]; // 0x142B8DE90
}

namespace {

struct RandomRollInfo {
    uint32_t minRoll; // +0x00
    uint32_t maxRoll; // +0x04
    uint32_t value;   // +0x08
};

} // namespace

// 0x1412527D4 (263B) - player_emit_random_roll_result
void player_emit_random_roll_result(void* unusedA, const void* nameKey, RandomRollInfo* roll,
                                    int32_t errorCode) {
    (void)unusedA;
    if (errorCode != 0) {
        return;
    }

    const char* nameEntry = sub_1409BC490(g_playerNameTable_142B8DE90, nameKey, 0u, 0u);
    if (nameEntry == nullptr) {
        return;
    }

    const char* fmt = sub_140962A00("RANDOM_ROLL_RESULT", -1, 0u, 0u);
    char msg[0xBB8];
    sub_14020C390(msg, sizeof(msg), fmt, nameEntry + 1, roll->value, roll->minRoll, roll->maxRoll);
    sub_1416068E0(msg, 0u, 0u);
    sub_14020A260(roll, 0x0Cu);
}
