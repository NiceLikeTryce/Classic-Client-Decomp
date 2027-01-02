#include "wow/unit.h"

namespace {

struct FloatTrackArray {
    uint8_t pad00[0x08];
    void* data;
    uint8_t pad10[0x10];
    int32_t mode;
    uint32_t pad24;
};

struct UnitAnimTrackState {
    FloatTrackArray trackA;   // 0x00
    FloatTrackArray trackB;   // 0x28
    uint8_t blendState[0x18]; // 0x50
    uint64_t paramA[2];       // 0x68
    uint64_t paramB[2];       // 0x78
    uint64_t slot88;          // 0x88
    uint16_t flag90;          // 0x90
    uint8_t flag92;           // 0x92
    uint8_t pad93;
    uint16_t flag94;          // 0x94
    uint16_t pad96;
    uint64_t slot98;          // 0x98
    uint32_t slotA0;          // 0xA0
    float scale;              // 0xA4
};

} // namespace

// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
// 0x1412EA770
extern "C" void sub_1412EA770(FloatTrackArray* track, uint32_t flags);
// 0x140C65A90
extern "C" void sub_140C65A90(void* blendState);

// 0x1412bd3d0 (230B) - unit_reset_anim_track_state
extern "C" void sub_1412BD3D0(UnitAnimTrackState* state) {
    if (state->trackA.mode == -1) {
        if (state->trackA.data != nullptr) {
            sub_14020B190(state->trackA.data, ".?AV?$TSFixedArray@M$07@@", -2, 0);
        }
    } else {
        sub_1412EA770(&state->trackA, 0);
    }
    state->trackA.mode = 0;

    if (state->trackB.mode == -1) {
        if (state->trackB.data != nullptr) {
            sub_14020B190(state->trackB.data, ".?AV?$TSFixedArray@M$07@@", -2, 0);
        }
    } else {
        sub_1412EA770(&state->trackB, 0);
    }
    state->trackB.mode = 0;

    sub_140C65A90(state->blendState);
    state->paramA[0] = 0;
    state->paramA[1] = 0;
    state->paramB[0] = 0;
    state->paramB[1] = 0;
    state->slot88 = 0;
    state->flag90 = 0;
    state->flag92 = 0;
    state->flag94 = 0;
    state->slot98 = 0;
    state->slotA0 = 0;
    state->scale = 1.0f;
}
