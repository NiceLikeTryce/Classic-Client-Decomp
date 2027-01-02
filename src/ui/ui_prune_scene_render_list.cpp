#include "wow/ui.h"

namespace {

struct LinkNode {
    void* prev;
    LinkNode* next;
};

struct TSListHeader {
    int32_t linkOffset;
};

struct RenderListTarget {
    void (**vtable)();
};

struct SceneRenderNode {
    uint8_t pad00[0x10];
    uint32_t renderFlags;     // 0x10
    uint8_t pad14[0x28];
    uint32_t stateFlags;      // 0x3C
    uint8_t pad40[0x08];
    RenderListTarget* target; // 0x48
    uint8_t pad50[0x100];
    LinkNode link;            // 0x150
};

struct SceneRenderList {
    uint8_t pad00[0x4E8];
    int32_t linkOffset;       // 0x4E8
    uint8_t pad4EC[0x0C];
    SceneRenderNode* head;    // 0x4F8
};

static inline bool IsValidNode(SceneRenderNode* node) {
    return node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1) == 0;
}

static inline void UnlinkNode(LinkNode* link) {
    if (link->prev == nullptr) {
        return;
    }
    LinkNode* next = link->next;
    if (next != nullptr && (reinterpret_cast<uintptr_t>(next) & 1) == 0) {
        auto* sentinel = static_cast<TSListHeader*>(link->prev);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - sentinel->linkOffset;
        auto* target = reinterpret_cast<LinkNode*>(reinterpret_cast<uintptr_t>(next) + delta);
        target->prev = link->prev;
    } else {
        auto* tagged = reinterpret_cast<LinkNode*>(reinterpret_cast<uintptr_t>(next) & ~uintptr_t(1));
        tagged->prev = link->prev;
    }
    static_cast<LinkNode*>(link->prev)->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

// 0x14116B760
extern "C" bool sub_14116B760(RenderListTarget* target);

// 0x141affab0 (253B) - ui_prune_scene_render_list
extern "C" void sub_141AFFAB0(SceneRenderList* list) {
    SceneRenderNode* cur = list->head;
    if (!IsValidNode(cur)) {
        return;
    }

    using CheckActiveFn = bool (*)(RenderListTarget*);
    while (IsValidNode(cur)) {
        auto* nextSlot = reinterpret_cast<SceneRenderNode**>(
            reinterpret_cast<uint8_t*>(cur) + list->linkOffset + 8);
        SceneRenderNode* next = *nextSlot;
        cur->stateFlags &= 0xFDFFFFFFu;

        auto isActive = reinterpret_cast<CheckActiveFn>(cur->target->vtable[0x178 / 8]);
        if (isActive(cur->target)) {
            cur->renderFlags |= 0x180000u;
            UnlinkNode(&cur->link);
        } else if (sub_14116B760(cur->target)) {
            cur->renderFlags |= 0x80000u;
        }
        cur = next;
    }
}
