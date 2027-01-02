// 0x1412D2E90 (438B) - Unit_StepFacingTowards  [real=0x1412D3A90]
#include "wow/unit.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern int32_t sub_141A52210(void* handle, void* outPos, float* outWaterZ, float* outExtra); // 0x141A52210
extern void sub_14026FE10(const char* fmt, uint32_t cat, uint32_t level, uint32_t arg, uint8_t f1, uint8_t f2); // 0x14026FE10
extern void sub_1412F1B10(void* unit, uint32_t flag, float pitch); // 0x1412F1B10

extern float g_unitPitchScale_1425E8290; // 0x1425E8290
extern float g_unitPitchEps_1425E564C; // 0x1425E564C
extern float g_unitPitchDiffMin_14277CA60; // 0x14277CA60
extern const char g_unitPitchLogFmt_142B799B0[]; // 0x142B799B0
}

namespace {

struct UnitMoverVtbl {
    void* pad00[8];
    void* (*getMoveState)(void* mover);
};

struct UnitVtbl {
    void* pad00[125];
    float (*getSpeed)(void* unit);
};

struct UnitPitchObj {
    UnitVtbl* vtbl;
    void*     mover;
    uint8_t   pad10[0x1604];
    float     currentPitch;
    uint8_t   pad1618[0xD8];
    float     turnRate;
};

} // namespace

// 0x1412D2E90 (438B) - Unit_StepFacingTowards
extern "C" uint8_t Unit_StepFacingTowards(
    uint8_t* unitPtr, float maxTime, float curTime, float targetPitch,
    void* extraArg, float step, uint32_t flag, uint8_t* outChanged) {
    auto* unit = reinterpret_cast<UnitPitchObj*>(unitPtr);
    if (maxTime > curTime) {
        void* moveState = nullptr;
        if (unit->mover) {
            auto* mv = *reinterpret_cast<UnitMoverVtbl* const*>(unit->mover);
            moveState = mv->getMoveState(unit->mover);
        }
        uint8_t posBuf[0x10]{};
        float hitTime = 0.0f;
        if (sub_141A52210(moveState, posBuf, &hitTime, reinterpret_cast<float*>(&extraArg)) && hitTime > curTime) {
            float err = (hitTime - curTime) - (unit->turnRate * g_unitPitchScale_1425E8290);
            if (std::fabs(err) < g_unitPitchEps_1425E564C) {
                if (unit->vtbl->getSpeed(unit) != 0.0f) {
                    sub_14026FE10(g_unitPitchLogFmt_142B799B0, 0x400000u, 1u, flag, 0, 1);
                    sub_1412F1B10(unit, flag, 0.0f);
                    return 0;
                }
            }
        }
    }

    sub_14026FE10(g_unitPitchLogFmt_142B799B0, 0x400000u, 1u, flag, 0, 1);
    float pitch = unit->currentPitch;
    if (std::fabs(targetPitch - pitch) < g_unitPitchEps_1425E564C) {
        return 0;
    }

    if (targetPitch > pitch) {
        pitch += step;
        if (pitch >= targetPitch) {
            pitch = targetPitch;
        }
    } else {
        pitch -= step;
        if (pitch <= targetPitch) {
            pitch = targetPitch;
        }
    }

    sub_1412F1B10(unit, flag, pitch);
    *outChanged = (std::fabs(pitch - targetPitch) > g_unitPitchDiffMin_14277CA60) ? 1 : 0;
    return 1;
}
