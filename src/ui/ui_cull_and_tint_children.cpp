#include "wow/ui.h"

namespace {

struct CullChildNode {
    uint8_t pad00[0x10];
    uint32_t flags;       // 0x10
    uint8_t pad14[0x98];
    uint32_t visitStamp;  // 0xAC
    uint8_t padB0[0x08];
    uint8_t subFlags;     // 0xB8
    uint8_t padB9[0x03];
    uint8_t boundsA[0x1C]; // 0xBC
    uint32_t tintColor;   // 0xD8
    uint32_t tintStamp;   // 0xDC
    uint8_t boundsB[0x10]; // 0xE0
};

struct CullChildList {
    uint8_t pad00[0x1E8];
    int32_t linkOffset;
    uint8_t pad1EC[0x0C];
    CullChildNode* head;
};

struct CullPassState {
    uint8_t pad00[0x20];
    CullChildList* list;  // 0x20
    uint8_t pad28[0x24];
    uint32_t visitStamp;  // 0x4C
    uint32_t tintStamp;   // 0x50
    uint8_t pad54[0x04];
    uint32_t passFlags;   // 0x58
};

static inline bool IsValidCullNode(CullChildNode* node) {
    return node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1) == 0;
}

} // namespace

// 0x141B70730
extern "C" int32_t sub_141B70730(CullPassState* pass, void* boundsA, void* boundsB);
// 0x141B7E720
extern "C" void sub_141B7E720(CullPassState* pass, CullChildNode* node);

// 0x141b7e220 (223B) - ui_cull_and_tint_children
extern "C" void sub_141B7E220(CullPassState* pass) {
    CullChildList* list = pass->list;
    for (CullChildNode* cur = list->head; IsValidCullNode(cur); ) {
        auto* nextSlot = reinterpret_cast<CullChildNode**>(
            reinterpret_cast<uint8_t*>(cur) + list->linkOffset + 8);
        CullChildNode* next = *nextSlot;

        if ((cur->flags & 0x8010u) == 0 && (cur->flags & 0x40u) != 0 && cur->visitStamp != pass->visitStamp) {
            cur->visitStamp = pass->visitStamp;
            if ((pass->passFlags & 8u) == 0 || (cur->subFlags & 0x10u) == 0) {
                if (sub_141B70730(pass, cur->boundsA, cur->boundsB) != 0) {
                    cur->tintColor = 0xFF00FF00u;
                    cur->tintStamp = pass->tintStamp;
                    sub_141B7E720(pass, cur);
                }
            }
        }
        cur = next;
    }
}
