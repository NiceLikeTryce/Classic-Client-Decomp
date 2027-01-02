// 0x141579990 (351B) - Sound_PlayLandingImpact  [real=0x14157A590]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern void sub_140A0AFF0(void* ctx); // 0x140A0AFF0
extern uint8_t sub_14157B5D0(void* unit); // 0x14157B5D0
extern uint8_t sub_14157B5F0(void* unit); // 0x14157B5F0
extern void sub_14157B360(void* unit, int32_t* outType); // 0x14157B360
extern uint8_t sub_14157B610(void* unit); // 0x14157B610
extern void sub_14157B3E0(void* unit, int32_t* outType); // 0x14157B3E0
extern uint8_t sub_14157B5A0(uint32_t kind, int32_t surface); // 0x14157B5A0
extern int32_t sub_1413E9630(void* unit); // 0x1413E9630
extern void sub_14152BE90(uint32_t, const void*, uint32_t, uint32_t, uint8_t, uint64_t, uint64_t); // 0x14152BE90
extern void sub_1409C5B40(void* ctx); // 0x1409C5B40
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

// 0x141579990 (351B) - Sound_PlayLandingImpact
extern "C" void Sound_PlayLandingImpact(uint8_t heavy, const float* pos, uint8_t is2D, uint8_t* unitPtr) {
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
    }

    uint32_t soundId = (heavy ? 0u : 1u) + 0x1BA8u;
    if (unitPtr && sub_1413E9630(unitPtr) > 2) {
        soundId = 0xE23Eu;
    }
    reinterpret_cast<void (*)(uint32_t, const float*, void*, uint32_t, uint64_t, uint8_t, uint64_t)>(&sub_14152BE90)(soundId, is2D ? nullptr : pos, &params, 0, 0, 0, 0);
    sub_1409C5B40(&params);
}
