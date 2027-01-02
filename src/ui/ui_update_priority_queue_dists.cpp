#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
uint32_t sub_14097AA80(); // 0x14097AA80
float sub_1408AC760(); // 0x1408AC760
int32_t sub_1408AC720(uint32_t a, uint32_t b, uint32_t c, float d, uint32_t zero); // 0x1408AC720
void sub_1408A9D80(void* handle, int32_t priority); // 0x1408A9D80

int32_t g_uiPrioLinkOff_142BC4D20; // 0x142BC4D20
void* g_uiPrioListHead_142BC4D30; // 0x142BC4D30
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
};

struct PrioNode {
    uint8_t pad00[0x80];
    void* handle; // +0x80
    float distSq; // +0x88
    uint32_t frame; // +0x8C
    uint8_t pad90[0x10];
    LinkPair link; // +0xA0
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

static inline void unlink_node(LinkPair* node) {
    LinkPair* prev = node->prev;
    if (prev != nullptr) {
        uintptr_t nextRaw = reinterpret_cast<uintptr_t>(node->next);
        LinkPair** slot;
        if (is_sentinel(node->next)) {
            slot = reinterpret_cast<LinkPair**>(nextRaw & ~uintptr_t(1));
        } else {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                          static_cast<int32_t>(reinterpret_cast<uintptr_t>(prev->next));
            slot = reinterpret_cast<LinkPair**>(nextRaw + off);
        }
        *slot = prev;
        node->prev->next = node->next;
        node->prev = nullptr;
        node->next = nullptr;
    }
}

} // namespace

// 0x141AD2AC0 (288B) - ui_update_priority_queue_dists
void ui_update_priority_queue_dists() {
    uint32_t frame = sub_14097AA80();
    float curDistSq = sub_1408AC760();
    auto* cur = is_sentinel(g_uiPrioListHead_142BC4D30)
                    ? nullptr
                    : static_cast<PrioNode*>(g_uiPrioListHead_142BC4D30);
    while (!is_sentinel(cur)) {
        auto* next = *reinterpret_cast<PrioNode**>(
            reinterpret_cast<uint8_t*>(cur) + g_uiPrioLinkOff_142BC4D20 + 0x08);
        float distSq;
        if (cur->frame != frame) {
            cur->distSq = curDistSq;
            distSq = curDistSq;
            unlink_node(&cur->link);
        } else {
            distSq = cur->distSq;
        }
        int32_t prio = sub_1408AC720(1u, 0u, 1u, std::sqrt(distSq), 0u);
        sub_1408A9D80(cur->handle, prio);
        cur = next;
    }
}
