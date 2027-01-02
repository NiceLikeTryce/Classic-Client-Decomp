#include "wow/player.h"

#include <cstdint>

extern "C" {
void* sub_140210D80(void* list); // 0x140210D80
void sub_140255FC0(void* list); // 0x140255FC0
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
void sub_14020A260(void* ptr, size_t size); // 0x14020A260
extern const char g_m2SkelSeqTag_142C26810[]; // 0x142C26810
}

namespace {

struct ListNode {
    ListNode* prev; // +0x00
    ListNode* next; // +0x08
};

struct M2SkelPlayback {
    ListNode link;   // +0x00..+0x0F
    uint8_t pad10[0x18];
    uint8_t seqList[0x20]; // +0x28..+0x47
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

static inline void unlink_node(ListNode* node) {
    ListNode* prev = node->prev;
    if (prev != nullptr) {
        uintptr_t nextRaw = reinterpret_cast<uintptr_t>(node->next);
        ListNode** slot;
        if (is_sentinel(node->next)) {
            slot = reinterpret_cast<ListNode**>(nextRaw & ~uintptr_t(1));
        } else {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                          static_cast<int32_t>(reinterpret_cast<uintptr_t>(prev->next));
            slot = reinterpret_cast<ListNode**>(nextRaw + off);
        }
        *slot = prev;
        node->prev->next = node->next;
        node->prev = nullptr;
        node->next = nullptr;
    }
}

} // namespace

// 0x141177D30 (265B) - player_m2_skel_playback_dtor
M2SkelPlayback* player_m2_skel_playback_dtor(M2SkelPlayback* self, uint32_t flags) {
    while (auto* node = static_cast<ListNode*>(sub_140210D80(self->seqList))) {
        unlink_node(node);
        sub_14020B190(node, g_m2SkelSeqTag_142C26810, -2, 0u);
    }
    sub_140255FC0(self->seqList);
    unlink_node(&self->link);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x48u);
    }
    return self;
}
