#include "wow/ui.h"

namespace {

struct DoodadFadeNode {
    uint8_t pad00[0x40];
    float alpha;          // 0x40
    uint8_t fadingIn;     // 0x44
    uint8_t activeDir;    // 0x45
};

struct DoodadFadeList {
    uint8_t pad00[0x288];
    int32_t linkOffset;
    uint8_t pad28C[0x0C];
    DoodadFadeNode* head;
};

static inline bool IsValidFadeNode(DoodadFadeNode* node) {
    return node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1) == 0;
}

} // namespace

// 0x14097AB10
extern "C" float sub_14097AB10();
// 0x141AAE480
extern "C" void sub_141AAE480(DoodadFadeList* list, DoodadFadeNode* node);

// 0x141b00100 (219B) - ui_fade_out_doodad_groups
extern "C" void sub_141B00100(DoodadFadeList* list) {
    float dt = sub_14097AB10();
    for (DoodadFadeNode* cur = list->head; IsValidFadeNode(cur); ) {
        auto* nextSlot = reinterpret_cast<DoodadFadeNode**>(
            reinterpret_cast<uint8_t*>(cur) + list->linkOffset + 8);
        DoodadFadeNode* next = *nextSlot;

        float alpha = cur->alpha;
        uint8_t dir = 0;
        if (cur->fadingIn != 0) {
            alpha += dt;
            if (alpha > 1.0f) {
                alpha = 1.0f;
            }
            dir = 1;
        } else {
            alpha -= dt;
        }

        cur->alpha = alpha;
        cur->activeDir = dir;
        cur->fadingIn = 0;
        if (alpha <= 0.0f) {
            sub_141AAE480(list, cur);
        }
        cur = next;
    }
}
