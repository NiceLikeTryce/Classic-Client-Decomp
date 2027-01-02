// 0x1411bb2d0 (287B) - player_send_move_speed_float_c  [real=0x1411bb2d0]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerMoveUnit {
    uint8_t head[0x38];
    const uint64_t* guidPtr;
    uint8_t mid0[0x18];
    uint32_t stateFlags;
    uint8_t mid1[0x3c];
    uint32_t transportFlag;
};

struct PlayerMovePacket {
    uint8_t header[0x20];
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t body[0x80];
    void* heapData;
    uint64_t length;
    int64_t capacityAndFlags;
    uint8_t mid[0x30];
    uint32_t moveFlags;
    uint32_t extraFlags;
    uint8_t mid2[0x08];
    uint32_t payloadValue;
    uint32_t pad10C;
    union {
        float payloadFloat;
        uint32_t payloadExtra;
        uint64_t payloadGuid[2];
    };
};

static_assert(offsetof(PlayerMoveUnit, guidPtr) == 0x38, "guidPtr offset");
static_assert(offsetof(PlayerMoveUnit, stateFlags) == 0x58, "stateFlags offset");
static_assert(offsetof(PlayerMoveUnit, transportFlag) == 0x98, "transportFlag offset");
static_assert(offsetof(PlayerMovePacket, guidLo) == 0x20, "guidLo offset");
static_assert(offsetof(PlayerMovePacket, heapData) == 0xb0, "heapData offset");
static_assert(offsetof(PlayerMovePacket, capacityAndFlags) == 0xc0, "cap offset");
static_assert(offsetof(PlayerMovePacket, moveFlags) == 0xf8, "moveFlags offset");
static_assert(offsetof(PlayerMovePacket, extraFlags) == 0xfc, "extraFlags offset");
static_assert(offsetof(PlayerMovePacket, payloadValue) == 0x108, "payloadValue offset");
static_assert(offsetof(PlayerMovePacket, payloadFloat) == 0x110, "payloadFloat offset");

extern uint8_t g_moveFlagByte233;
void sub_1424C3160(void* packet);
void sub_142527680(void* unit, uint32_t moveOp, uint32_t zeroFlag, uint8_t useTransport, const void* guid);
void sub_1411A8210(void* unit);
void sub_1402BCD10(void* packet);
void sub_1411A4FB0(void* unit, uint32_t moveOp);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

uint8_t player_send_move_speed_float_c(void* unitPtr, uint8_t shouldSend, uint32_t moveOp, float payloadFloat, uint32_t payloadVal) {
    auto* unit = static_cast<PlayerMoveUnit*>(unitPtr);
    PlayerMovePacket pkt;
    sub_1424C3160(&pkt);

    uint8_t sent = 0;
    if (shouldSend != 0 && ((unit->stateFlags >> 30) & 1u) == 0) {
        pkt.guidLo = unit->guidPtr[0];
        pkt.guidHi = unit->guidPtr[1];
        const uint8_t useTransport = ((g_moveFlagByte233 & 0x20u) != 0 && unit->transportFlag != 0) ? 1u : 0u;
        sub_142527680(unit, moveOp, 0u, useTransport, &pkt.guidLo);
        pkt.moveFlags &= 0x3fffffffu;
        pkt.extraFlags &= 0x7f40u;
        sub_1411A8210(unit);
        pkt.payloadValue = payloadVal;
        pkt.payloadFloat = payloadFloat;
        if (((unit->stateFlags >> 30) & 1u) == 0) {
            sub_1402BCD10(&pkt);
            sub_1411A4FB0(unit, moveOp);
            sent = 1u;
        }
    }

    if (pkt.capacityAndFlags >= 0) {
        static const char kTag[] = ".?AVWOWGUID@@";
        sub_14020B190(pkt.heapData, kTag, -6, 0);
    }
    return sent;
}
