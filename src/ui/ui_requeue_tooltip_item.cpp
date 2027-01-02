#include "wow/ui.h"

struct TooltipLinkNode {
    void* prev;
    TooltipLinkNode* next;
};

struct TooltipListHeader {
    int32_t linkOffset;
};

struct TooltipQueueItem {
    uint8_t pad00[0x12];
    uint8_t flags;        // 0x12
    uint8_t pad13[0x2ED];
    TooltipLinkNode link; // 0x300
};

extern TooltipLinkNode* g_tooltipPriorityHead_142BB9B30; // 0x142BB9B30
extern TooltipLinkNode* g_tooltipNormalHead_142BB9B18;   // 0x142BB9B18

// 0x1408EB460
extern "C" void sub_1408EB460(void* item);

namespace {

static inline void MoveLinkToList(TooltipQueueItem* item, TooltipLinkNode** headSlot) {
    TooltipLinkNode* link = &item->link;
    if (link->prev != nullptr) {
        TooltipLinkNode* next = link->next;
        if (next != nullptr && (reinterpret_cast<uintptr_t>(next) & 1) == 0) {
            auto* sentinel = static_cast<TooltipListHeader*>(link->prev);
            int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - sentinel->linkOffset;
            auto* target = reinterpret_cast<TooltipLinkNode*>(reinterpret_cast<uintptr_t>(next) + delta);
            target->prev = link->prev;
        } else {
            auto* tagged = reinterpret_cast<TooltipLinkNode*>(reinterpret_cast<uintptr_t>(next) & ~uintptr_t(1));
            tagged->prev = link->prev;
        }
        static_cast<TooltipLinkNode*>(link->prev)->next = link->next;
        link->prev = nullptr;
        link->next = nullptr;
    }

    TooltipLinkNode* prevTail = *headSlot;
    link->prev = prevTail;
    link->next = prevTail->next;
    prevTail->next = reinterpret_cast<TooltipLinkNode*>(item);
    *headSlot = link;
}

} // namespace

// 0x14176f720 (228B) - ui_requeue_tooltip_item
extern "C" void sub_14176F720(TooltipQueueItem* item) {
    sub_1408EB460(item);
    if ((item->flags & 5u) != 0) {
        MoveLinkToList(item, &g_tooltipPriorityHead_142BB9B30);
    } else {
        MoveLinkToList(item, &g_tooltipNormalHead_142BB9B18);
    }
}
