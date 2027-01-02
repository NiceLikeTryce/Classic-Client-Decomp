// 0x14184d980 (456B) - ui_destroy_minimap_frame  [real=0x14184d980]
// Matches 0x14184d980: clears global minimap instance pointer, frees blip/vector fixed arrays, releases 12 texture handles, and invokes base frame destructor.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiMinimapFrame {
    void* vtbl0;
    uint8_t pad08[0x20];
    void* vtbl28;
    uint8_t pad30[0x1A8];
    void* vtbl1D8;
    uint8_t pad1E0[0x200];
    void* handlesA[4];
    uint8_t pad400[0x10];
    void* handlesB[4];
    uint8_t pad430[0x10];
    void* handlesC[4];
    uint8_t pad460[0x10];
    uint32_t vecCap;
    uint32_t pad474;
    void* vecData;
    uint32_t vecCount;
    uint8_t pad484[0x14];
    void* blipData;
};
static_assert(offsetof(UiMinimapFrame, handlesA) == 0x3E0, "handlesA offset");
static_assert(offsetof(UiMinimapFrame, handlesB) == 0x410, "handlesB offset");
static_assert(offsetof(UiMinimapFrame, handlesC) == 0x440, "handlesC offset");
static_assert(offsetof(UiMinimapFrame, vecCap) == 0x470, "vecCap offset");
static_assert(offsetof(UiMinimapFrame, vecData) == 0x478, "vecData offset");
static_assert(offsetof(UiMinimapFrame, vecCount) == 0x480, "vecCount offset");
static_assert(offsetof(UiMinimapFrame, blipData) == 0x498, "blipData offset");

} // namespace

extern "C" void sub_14020B190(void* ptr, uint64_t typeTag, int32_t tag, uint64_t arg3);
extern "C" void sub_1414C5880(void** handleSlot, uint8_t flag);
extern "C" void sub_1408E81A0(UiMinimapFrame* frame);

extern "C" void* g_ui_minimap_vtbl0;
extern "C" void* g_ui_minimap_vtbl28;
extern "C" void* g_ui_minimap_vtbl1d8;
extern "C" UiMinimapFrame* g_ui_active_minimap;

static void ui_release_handle_group(void** handles) {
    for (uint32_t i = 0; i < 4u; ++i) {
        if (handles[i] != nullptr) {
            sub_1414C5880(&handles[i], 1u);
        }
    }
}

extern "C" void ui_destroy_minimap_frame(UiMinimapFrame* frame) {
    frame->vtbl0 = &g_ui_minimap_vtbl0;
    frame->vtbl28 = &g_ui_minimap_vtbl28;
    frame->vtbl1D8 = &g_ui_minimap_vtbl1d8;

    if (g_ui_active_minimap == frame) {
        g_ui_active_minimap = nullptr;
    }

    if (frame->vecData != nullptr) {
        sub_14020B190(frame->vecData, reinterpret_cast<uintptr_t>(".?AV?$TSFixedArray@VC2Vector@@$07@@"), -2, 0);
    }
    frame->vecCount = 0u;
    frame->vecCap = 0u;
    frame->vecData = nullptr;

    if (frame->blipData != nullptr) {
        sub_14020B190(frame->blipData, reinterpret_cast<uintptr_t>(".?AV?$TSFixedArray@UMinimapBlipData@@$07@@"), -2, 0);
    }
    if (frame->vecData != nullptr) {
        sub_14020B190(frame->vecData, reinterpret_cast<uintptr_t>(".?AV?$TSFixedArray@VC2Vector@@$07@@"), -2, 0);
    }

    ui_release_handle_group(frame->handlesC);
    ui_release_handle_group(frame->handlesB);
    ui_release_handle_group(frame->handlesA);

    sub_1408E81A0(frame);
}
