#include "wow/player.h"

extern "C" {
extern uint8_t sub_1411BC320(void* self); // 0x1411bc320
extern uint8_t sub_1411BC4D0(void* self); // 0x1411bc4d0
extern uint8_t sub_1411BBE10(void* self, uint32_t unused, uint8_t flag); // 0x1411bbe10
extern uint8_t sub_1411BC170(void* self, uint32_t unused, uint8_t flag); // 0x1411bc170
extern uint8_t sub_1411BBEA0(void* self, uint32_t unused, uint8_t flag); // 0x1411bbea0
extern uint8_t sub_1411BC0E0(void* self, uint32_t unused, uint8_t flag); // 0x1411bc0e0
}

static uint8_t PlayerFlushStateMode(uint8_t* self, size_t stateOff,
                                    uint8_t (*fn1)(void*, uint32_t, uint8_t),
                                    uint8_t (*fn2)(void*, uint32_t, uint8_t),
                                    uint8_t (*fn3)(void*)) {
    uint32_t* st = reinterpret_cast<uint32_t*>(self + stateOff);
    uint8_t res = 0u;
    switch (*st) {
    case 1u:
        res = fn1(self, 1u, 1u);
        break;
    case 2u:
        res = fn2(self, 2u, 1u);
        break;
    case 3u:
        res = fn3(self);
        break;
    default:
        *st = 0u;
        return 0u;
    }
    *st = 0u;
    return res;
}

// 0x1411a8650 (121B) - player_flush_state_18c
extern "C" uint8_t sub_1411A8650(uint8_t* self) {
    return PlayerFlushStateMode(self, 0x18cu, &sub_1411BBEA0, &sub_1411BBE10, &sub_1411BC320);
}

// 0x1411a86d0 (121B) - player_flush_state_188
extern "C" uint8_t sub_1411A86D0(uint8_t* self) {
    return PlayerFlushStateMode(self, 0x188u, &sub_1411BC0E0, &sub_1411BC170, &sub_1411BC4D0);
}
