// 0x141579AF0 (514B) - Sound_PlayFootstepOrImpact  [real=0x14157A6F0]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140701020(); // 0x140701020
extern int32_t sub_141331B00(uint8_t val); // 0x141331B00
extern void sub_140A0AFF0(void* ctx); // 0x140A0AFF0
extern uint8_t sub_14157B5D0(void* unit); // 0x14157B5D0
extern uint8_t sub_14157B5F0(void* unit); // 0x14157B5F0
extern void sub_14157B360(void* unit, int32_t* outType); // 0x14157B360
extern uint8_t sub_14157B610(void* unit); // 0x14157B610
extern void sub_14157B3E0(void* unit, int32_t* outType); // 0x14157B3E0
extern uint8_t sub_14157B5A0(uint32_t kind, int32_t surface); // 0x14157B5A0
extern void sub_14152BE90(uint32_t, const void*, uint32_t, uint32_t, uint8_t, uint64_t, uint64_t); // 0x14152BE90
extern void sub_1409C5B40(void* ctx); // 0x1409C5B40

extern uint32_t g_soundFootstepReady_143170C88; // 0x143170C88
extern uint32_t* g_soundFootstepTable_143170C90; // 0x143170C90
extern int32_t g_soundFootstepOffsets_142BAE060[]; // 0x142BAE060
extern float g_soundFootstepZBias_1425EA1D8; // 0x1425EA1D8
}

namespace {

struct UnitAudioVtbl {
    void* pad00[41];
    uint8_t (*getChannelFlag)(void* sub);
};

struct UnitAudioObj {
    uint8_t pad00[0x30];
    void*   subObj;
};

struct SoundParams {
    uint8_t  channel;
    uint8_t  pad01[0x23];
    uint32_t flags;
    uint8_t  pad28[0x137];
    uint8_t  extraFlag;
    uint8_t  pad160[0x10];
};

} // namespace

// 0x141579AF0 (514B) - Sound_PlayFootstepOrImpact
extern "C" void Sound_PlayFootstepOrImpact(
    int8_t materialIdx, int32_t variant, const uint8_t* info, uint8_t flagA,
    uint8_t flagB, const float* posPtr, uint8_t is2D, uint8_t* unitPtr) {
    if (g_soundFootstepReady_143170C88 == 0) {
        return;
    }
    int64_t mat = materialIdx;
    if (mat >= sub_140701020()) {
        return;
    }

    int64_t row = 6;
    if (info) {
        if (info[0] == 2) {
            row = (sub_141331B00(info[3]) != 0) ? 5 : 6;
        } else if (info[0] == 4) {
            row = (sub_141331B00(info[3]) != 0) ? 3 : 4;
        }
    }

    uint32_t offsetKey = static_cast<uint32_t>(flagB) + (static_cast<uint32_t>(is2D) * 2u);
    offsetKey = static_cast<uint32_t>(flagA) + (offsetKey * 2u);
    int64_t tableBase = g_soundFootstepOffsets_142BAE060[offsetKey];
    int64_t idx = tableBase + (((mat * 11 + row) * 2 + variant) * 8);
    uint32_t soundId = g_soundFootstepTable_143170C90[idx];
    if (soundId == 0) {
        return;
    }

    float pos[3]{ posPtr[0], posPtr[1], posPtr[2] + g_soundFootstepZBias_1425EA1D8 };
    SoundParams params{};
    sub_140A0AFF0(&params);

    if (unitPtr) {
        auto* unit = reinterpret_cast<UnitAudioObj*>(unitPtr);
        auto* vtbl = *reinterpret_cast<UnitAudioVtbl* const*>(unit->subObj);
        params.extraFlag = vtbl->getChannelFlag(unit->subObj);
    } else {
        params.extraFlag = 0;
    }

    int32_t surface = 7;
    if (sub_14157B5D0(unitPtr)) {
        surface = 0;
    } else if (sub_14157B5F0(unitPtr)) {
        sub_14157B360(unitPtr, &surface);
    } else if (sub_14157B610(unitPtr)) {
        sub_14157B3E0(unitPtr, &surface);
    }

    int32_t clamped = (surface > 7) ? 7 : surface;
    uint8_t chan = sub_14157B5A0(5u, clamped);
    params.channel = (chan == 0xFF) ? 0x16 : chan;
    if (is2D != 0) {
        params.flags = 0x6E;
        reinterpret_cast<void (*)(uint32_t, const float*, void*, uint32_t, uint64_t, uint8_t, uint64_t)>(&sub_14152BE90)(soundId, nullptr, &params, 0, 0, 0, 0);
    } else {
        reinterpret_cast<void (*)(uint32_t, const float*, void*, uint32_t, uint64_t, uint8_t, uint64_t)>(&sub_14152BE90)(soundId, pos, &params, 0, 0, 0, 0);
    }
    sub_1409C5B40(&params);
}
