#include "wow/ui.h"

struct CullPassState;
struct CullChildNode;

extern "C" {
extern void sub_141B6FD60(void* self); // 0x141b6fd60
extern void sub_141B819E0(void* self); // 0x141b819e0
extern void sub_141B7E220(void* self); // 0x141b7e220
extern void sub_141B7E720(CullPassState* pass, CullChildNode* node); // 0x141b7e720
extern void sub_141B7B450(void* self, void* dst); // 0x141b7b450
}

namespace {
struct UiTileChildNode {
    uint8_t pad00[0x68];
    uint64_t stamp;     // +0x68
    uint8_t pad70[0x3c];
    uint32_t gen;       // +0xac
    uint8_t padb0[0x28];
    uint16_t flags;     // +0xd8
};

struct UiTileRefreshState {
    uint8_t pad000[0x4c];
    uint32_t gen;           // +0x4c
    uint8_t pad050[0x22c];
    uint8_t flags27c;       // +0x27c
    uint8_t pad27d[0x03];
    UiTileChildNode* childA;// +0x280
    UiTileChildNode* childB;// +0x288
    uint64_t visibleCount;  // +0x290
    uint64_t queuedCount;   // +0x298
    uint64_t batchMask;     // +0x2a0
    uint8_t pad2a8[0x2e0];
    uint8_t dst588[1];      // +0x588
};
} // namespace

// 0x141b7e160 (188B) - ui_refresh_world_map_tiles
extern "C" void sub_141B7E160(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiTileRefreshState*>(selfRaw);
    self->flags27c &= 0xF0u;
    self->visibleCount = 0ULL;
    self->queuedCount = 0ULL;
    self->batchMask = 0ULL;
    sub_141B6FD60(self);
    sub_141B819E0(self);
    sub_141B7E220(self);
    auto checkNode = [&](UiTileChildNode* node) {
        if (node == nullptr) {
            return;
        }
        if (node->stamp == 0ULL || node->gen != self->gen) {
            if (node->flags == 0xFF00u) {
                sub_141B7E720(reinterpret_cast<CullPassState*>(self),
                              reinterpret_cast<CullChildNode*>(node));
            }
        }
    };
    checkNode(self->childA);
    checkNode(self->childB);
    sub_141B7B450(self, self->dst588);
}
