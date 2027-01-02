// 0x14157A590 (351B) - SoundPlaySurfaceImpact
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern void sub_1409C5B40(void* params); // 0x1409C5B40
extern void sub_140A0AFF0(void* params); // 0x140A0AFF0
extern int32_t sub_1413E9630(void* src); // 0x1413E9630
extern void sub_14152BE90(uint32_t, const void*, uint32_t, uint32_t, uint8_t, uint64_t, uint64_t); // 0x14152BE90
extern void sub_14157B360(void* src, int32_t* outMat); // 0x14157B360
extern void sub_14157B3E0(void* src, int32_t* outMat); // 0x14157B3E0
extern uint8_t sub_14157B5A0(uint32_t five, int32_t mat); // 0x14157B5A0
extern uint8_t sub_14157B5D0(void* src); // 0x14157B5D0
extern uint8_t sub_14157B5F0(void* src); // 0x14157B5F0
extern uint8_t sub_14157B610(void* src); // 0x14157B610
}

namespace {

struct SoundSrcVtbl {
    uint8_t pad00[0x148];
    uint8_t (*GetSubType)(void* self);
};

} // namespace

// 0x14157A590 (351B) - SoundPlaySurfaceImpact
extern "C" void SoundPlaySurfaceImpact(uint8_t isAlt, const float* pos, uint8_t isLocal, uint8_t* src) {
    alignas(16) uint8_t params[0x170]{};
    sub_140A0AFF0(params);
    if (src) {
        uint8_t* sub = *reinterpret_cast<uint8_t* const*>(src + 0x30);
        auto* vtbl = *reinterpret_cast<SoundSrcVtbl**>(sub);
        params[0x15F] = vtbl->GetSubType(sub);
    } else {
        params[0x15F] = 0;
    }
    int32_t mat = 7;
    if (sub_14157B5D0(src)) {
        mat = 0;
    } else if (sub_14157B5F0(src)) {
        sub_14157B360(src, &mat);
    } else if (sub_14157B610(src)) {
        sub_14157B3E0(src, &mat);
    }
    if (mat > 7) {
        mat = 7;
    }
    uint8_t ch = sub_14157B5A0(5, mat);
    params[0] = (ch == 0xFF) ? 0x16u : ch;
    if (isLocal) {
        *reinterpret_cast<uint32_t*>(params + 0x24) = 0x6E;
    }
    uint32_t kitId = static_cast<uint32_t>((isAlt ^ 1u) + 0x1BA8u);
    if (src && sub_1413E9630(src) > 2) {
        kitId = 0xE23Eu;
    }
    sub_14152BE90(kitId, isLocal ? nullptr : pos, 0, 0, 0, 0, 0);
    sub_1409C5B40(params);
}
