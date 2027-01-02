#include "wow/ui.h"

namespace {
struct UiViewportBounds {
    uint64_t head[5];      // +0x00..+0x27
    uint32_t viewFlags;    // +0x28
    uint32_t pad2c;        // +0x2c
    uint32_t sortMode;     // +0x30
    uint32_t pad34;        // +0x34
    uint64_t ownerCtx;     // +0x38
    uint64_t clipState;    // +0x40
    uint32_t frameStamp;   // +0x48
    uint32_t pad4c;        // +0x4c
    uint64_t mid[5];       // +0x50..+0x77
    float bounds[6];       // +0x78..+0x8f
    uint32_t dirtyBits;    // +0x90
    uint32_t minExtentLo;  // +0x94
    uint32_t minExtentHi;  // +0x98
    uint32_t pad9c;        // +0x9c
    uint64_t listHead;     // +0xa0
    uint64_t listTail;     // +0xa8
    uint64_t nodeCount;    // +0xb0
};
} // namespace

// 0x141b05c30 (186B) - ui_init_viewport_bounds
extern "C" uint8_t* sub_141B05C30(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiViewportBounds*>(selfRaw);
    for (int i = 0; i < 5; ++i) {
        self->head[i] = 0ULL;
    }
    self->viewFlags = 0u;
    self->sortMode = 0u;
    self->ownerCtx = 0ULL;
    self->clipState = 0ULL;
    self->frameStamp = 0u;
    for (int i = 0; i < 5; ++i) {
        self->mid[i] = 0ULL;
    }
    self->bounds[0] = 3.4028235e38f;
    self->bounds[1] = 3.4028235e38f;
    self->bounds[2] = 3.4028235e38f;
    self->bounds[3] = -3.4028235e38f;
    self->bounds[4] = -3.4028235e38f;
    self->bounds[5] = -3.4028235e38f;
    self->dirtyBits = 0u;
    self->minExtentLo = 0u;
    self->minExtentHi = 0u;
    self->listHead = 0ULL;
    self->listTail = 0ULL;
    self->nodeCount = 0ULL;
    return selfRaw;
}
