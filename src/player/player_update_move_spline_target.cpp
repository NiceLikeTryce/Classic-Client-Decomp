// 0x14118F200 (370B) - Player_UpdateMoveSplineTarget  [real=0x14118FE00]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_1412871C0(void* ctx); // 0x1412871C0
extern void* sub_141287280(); // 0x141287280
extern void sub_14118F950(uint64_t* outGuid, const uint64_t* srcGuid); // 0x14118F950
extern void sub_141196750(void* holder, void* node, uint8_t flag); // 0x141196750
extern void sub_141196340(void* mover, uint32_t zero, uint8_t flag); // 0x141196340
}

namespace {

struct MoverNode {
    uint8_t  pad00[0x40];
    uint32_t zoneId;
};

struct MoverTargetState {
    uint8_t  pad00[0x10];
    uint64_t guidLo;
    uint64_t guidHi;
    uint64_t posXY;
    uint32_t posZ;
    uint8_t  pad2C[0x2C];
    uint32_t moveFlags;
    uint32_t extraFlags;
    uint8_t  pad60[0x80];
    void*    holder;
};

struct MoveQueryCtx {
    void*    argA;
    void*    argB;
    void*    argC;
    uint64_t posXY;
    uint32_t posZ;
    void*    extraPtr;
    uint32_t paramA;
    uint8_t  paramB;
    uint8_t  pad2D[3];
    float    paramF;
};

} // namespace

// 0x14118F200 (370B) - Player_UpdateMoveSplineTarget
extern "C" void Player_UpdateMoveSplineTarget(
    uint8_t* moverPtr, void* argA, void* argB, void* argC,
    uint32_t paramA, uint8_t paramB, float paramF) {
    auto* mover = reinterpret_cast<MoverTargetState*>(moverPtr);
    MoveQueryCtx ctx{};
    ctx.argA = argA;
    ctx.argB = argB;
    ctx.argC = argC;
    ctx.posXY = mover->posXY;
    ctx.posZ = mover->posZ;
    ctx.paramA = paramA;
    ctx.paramB = paramB;
    ctx.paramF = paramF;
    ctx.extraPtr = &ctx.paramA;

    auto* node = reinterpret_cast<MoverNode*>(sub_1412871C0(&ctx));
    if (!mover->holder) {
        mover->holder = sub_141287280();
    }

    uint64_t type = (mover->guidHi >> 58) & 0xFFu;
    uint32_t zoneId = 0;
    if (type == 6u) {
        uint64_t rawType = (mover->guidHi >> 58) & 0xFFu;
        if (rawType == 6u) {
            uint64_t gType = (mover->guidHi >> 58) & 0xFFu;
            if (gType != 6u && gType != 0u) {
                uint64_t zero[2]{ 0, 0 };
                uint64_t outGuid[2]{ 0, 0 };
                sub_14118F950(outGuid, zero);
                zoneId = static_cast<uint32_t>((outGuid[1] >> 38) & 0xFFFFFu);
            }
        }
    } else if (type != 0u) {
        if (type == 9u || type == 2u) {
            sub_141196750(mover->holder, node, 0);
            return;
        }
    }

    if (zoneId != node->zoneId ||
        (mover->moveFlags & 0x80400u) != 0 ||
        ((mover->extraFlags >> 11) & 1u) != 0) {
        sub_141196750(mover->holder, node, 0);
        return;
    }

    sub_141196750(mover->holder, node, 1);
    sub_141196340(mover, 0, 1);
}
