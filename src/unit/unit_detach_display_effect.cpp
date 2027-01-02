#include "wow/unit.h"

#include <cstdint>

extern "C" {
extern void sub_14131A730(void* obj, uint32_t a, uint32_t b); // 0x14131a730
extern void sub_14131A4E0(void* handle, uint32_t cb, const void* ctx); // 0x14131a4e0
extern void sub_141317C30(void* p); // 0x141317c30
extern void sub_1413404F0(void* owner); // 0x1413404f0
extern void sub_141392B20(void* obj); // 0x141392b20
}

namespace {

struct DisplayEffectObj {
    uint8_t pad00[0x48];
    uint8_t active;       // 0x48
};

struct DisplayEffectOwner {
    uint8_t pad00[0x90];
    uint8_t state;        // 0x90
};

struct DisplayEffectNode {
    DisplayEffectOwner* owner; // 0x00
    uint8_t pad08[0x60];
    uint32_t flags68;          // 0x68
    uint32_t flags6C;          // 0x6C
    uint8_t pad70[0x160];
    DisplayEffectObj* effect;  // 0x1D0
};

} // namespace

// 0x141340700 (185B) - unit_detach_display_effect
extern "C" void sub_141340700(DisplayEffectNode* node) {
    if (node->effect != nullptr) {
        sub_14131A730(node->effect, 1u, 0u);
        uint64_t emptyCtx[2] = {0u, 0u};
        sub_14131A4E0(node->effect, 0u, emptyCtx);
        node->effect->active = 0u;
        sub_141317C30(node->effect);
        node->effect = nullptr;
    }

    sub_1413404F0(node->owner);
    if (node->owner != nullptr) {
        uint8_t bits = static_cast<uint8_t>((node->flags6C >> 2) & 1u);
        if ((node->flags68 & 0x1000080u) == 0u) {
            bits |= 2u;
        }
        node->owner->state = static_cast<uint8_t>((node->owner->state & 0xfcu) | bits);
    }
    sub_141392B20(node->owner);
    node->owner = nullptr;
}
