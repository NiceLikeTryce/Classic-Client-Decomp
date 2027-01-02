#include "wow/ui.h"

namespace {

struct LinkNode {
    void* prev;
    LinkNode* next;
};

struct TSListHeader {
    int32_t linkOffset;
    uint32_t pad04;
    LinkNode sentinel;
};

struct PlayerPortraitNode {
    uint64_t slot00;
    uint64_t slot08;
    uint64_t slot10;
    uint64_t slot18;
    uint64_t slot20;
    uint32_t slot28;
    uint8_t pad2C[0x14];
    uint64_t slot40;
    uint8_t activeFlag;
    uint8_t pad49[0x07];
};

static inline LinkNode* UntagLink(LinkNode* link) {
    return reinterpret_cast<LinkNode*>(reinterpret_cast<uintptr_t>(link) & ~uintptr_t(1));
}

static inline bool IsValidLink(LinkNode* link) {
    return link != nullptr && (reinterpret_cast<uintptr_t>(link) & 1) == 0;
}

static inline void UnlinkNode(LinkNode* link) {
    if (link->prev == nullptr) {
        return;
    }
    LinkNode* next = link->next;
    if (IsValidLink(next)) {
        auto* sentinel = static_cast<TSListHeader*>(link->prev);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - sentinel->linkOffset;
        auto* target = reinterpret_cast<LinkNode*>(reinterpret_cast<uintptr_t>(next) + delta);
        target->prev = link->prev;
    } else {
        UntagLink(next)->prev = link->prev;
    }
    static_cast<LinkNode*>(link->prev)->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t alignment, const char* tag,
                               uint32_t line, uint32_t flags, uint32_t hash);

// 0x1419e4680 (256B) - ui_alloc_portrait_node
extern "C" PlayerPortraitNode* sub_1419E4680(void* /*unused*/, TSListHeader* list, uint32_t extraBytes, uint32_t allocFlags) {
    const char* tag = ".?AV?$TSList@UPlayerPortrait@@V?$TSGetExplicitLink@UPlayerPortrait@@@@$07@@";
    void* mem = sub_14020B0A0(static_cast<size_t>(extraBytes) + 0x50, 8, tag, 0xFFFFFFFEu, allocFlags | 8u, 0);
    auto* node = static_cast<PlayerPortraitNode*>(mem);
    node->slot00 = 0;
    node->slot08 = 0;
    node->slot10 = 0;
    node->slot18 = 0;
    node->slot20 = 0;
    node->slot28 = 0;
    node->slot40 = 0;
    node->activeFlag = 1;

    auto* link = reinterpret_cast<LinkNode*>(reinterpret_cast<uint8_t*>(node) + list->linkOffset);
    UnlinkNode(link);

    LinkNode* sentinel = &list->sentinel;
    link->prev = sentinel;
    link->next = sentinel->next;
    LinkNode* oldHead = sentinel->next;
    if (IsValidLink(oldHead)) {
        if (list->linkOffset < 0) {
            auto* owner = static_cast<TSListHeader*>(sentinel->prev);
            int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(sentinel)) - owner->linkOffset;
            auto* target = reinterpret_cast<LinkNode*>(reinterpret_cast<uintptr_t>(oldHead) + delta);
            target->prev = link;
        } else {
            UntagLink(oldHead)->prev = link;
        }
    }
    sentinel->next = reinterpret_cast<LinkNode*>(node);
    return node;
}
