#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141A4FB80(void* obj); // 0x141A4FB80

int32_t g_uiMoveLinkA_142BC4818; // 0x142BC4818
void* g_uiMoveHeadA_142BC4828; // 0x142BC4828
int32_t g_uiMoveLinkB_142BC4830; // 0x142BC4830
void* g_uiMoveHeadB_142BC4838; // 0x142BC4838
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
};

struct MovableNode {
    void* obj; // +0x00
    uint8_t pad08[0x60];
    LinkPair innerLink; // +0x68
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

// 0x141A66AF0 (287B) - ui_requeue_released_nodes
void ui_requeue_released_nodes() {
    auto* cur = is_sentinel(g_uiMoveHeadA_142BC4828)
                    ? nullptr
                    : static_cast<MovableNode*>(g_uiMoveHeadA_142BC4828);
    while (!is_sentinel(cur)) {
        auto* next = *reinterpret_cast<MovableNode**>(
            reinterpret_cast<uint8_t*>(cur) + g_uiMoveLinkA_142BC4818 + 0x08);
        sub_141A4FB80(cur->obj);
        cur->obj = nullptr;
        unlink_node(&cur->innerLink);

        auto* linkB = reinterpret_cast<LinkPair*>(
            reinterpret_cast<uint8_t*>(cur) + g_uiMoveLinkB_142BC4830);
        unlink_node(linkB);

        auto* headB = static_cast<LinkPair*>(g_uiMoveHeadB_142BC4838);
        linkB->prev = headB;
        linkB->next = headB->next;
        headB->next = reinterpret_cast<LinkPair*>(cur);
        g_uiMoveHeadB_142BC4838 = linkB;
        cur = next;
    }
}
