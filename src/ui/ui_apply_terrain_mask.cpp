#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141B18D00(void* self, void* dst, uint32_t unused); // 0x141B18D00
bool sub_141B8E180(void* scratch, void* param, void* arg2, uint32_t arg3, void* arg4, uint64_t* outMask); // 0x141B8E180
void sub_141B0E4E0(void* obj); // 0x141B0E4E0
void sub_141A7A140(void* obj); // 0x141A7A140
}

namespace {

struct TerrainMaskTarget {
    uint8_t pad00[0x8C];
    uint8_t dirtyMask[8]; // +0x8C..+0x93
    uint32_t flags94;     // +0x94
    void* resource98;     // +0x98
    void* resourceA0;     // +0xA0
};

} // namespace

// 0x141B16890 (275B) - ui_apply_terrain_mask
void ui_apply_terrain_mask(TerrainMaskTarget* target, void* arg2, uint32_t arg3, void* arg4) {
    uint8_t workParam[0x6D0];
    uint8_t workScratch[0x940];
    sub_141B18D00(target, workParam, 0u);

    uint64_t mask = 0;
    if (!sub_141B8E180(workScratch, workParam, arg2, arg3, arg4, &mask)) {
        return;
    }

    const auto* maskBytes = reinterpret_cast<const uint8_t*>(&mask);
    for (int i = 0; i < 8; ++i) {
        target->dirtyMask[i] |= maskBytes[i];
    }

    if (target->resourceA0 != nullptr) {
        sub_141B0E4E0(target->resourceA0);
    }
    if (target->resource98 != nullptr) {
        sub_141A7A140(target->resource98);
        target->flags94 &= ~1u;
        target->resource98 = nullptr;
    }
}
