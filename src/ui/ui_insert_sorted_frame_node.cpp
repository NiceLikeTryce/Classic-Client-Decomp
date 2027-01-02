// 0x141770020 (323B) - Ui_InsertSortedFrameNode  [real=0x141770C20]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t g_uiSortedFrameList_142BBA748[]; // 0x142BBA748
extern uint8_t* g_uiSortedFrameHead_142BBA750; // 0x142BBA750
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uint64_t       prevRaw;
};

struct IntrusiveHeadInfo {
    uint64_t pad00;
    int32_t  linkOffset;
};

struct SortedFrameNode {
    uint8_t       pad00[0x300];
    IntrusiveLink link;
    uint8_t       pad310[0x30];
    int32_t       sortKey;
};

static void UnlinkFrameLink(IntrusiveLink* link) {
    IntrusiveLink* next = link->next;
    if (!next) {
        return;
    }
    uint64_t prevRaw = link->prevRaw;
    IntrusiveLink** backPtr;
    if ((prevRaw & 1ULL) == 0 && prevRaw != 0) {
        auto* prevObj = reinterpret_cast<uint8_t*>(prevRaw);
        auto* headInfo = reinterpret_cast<const IntrusiveHeadInfo*>(next);
        int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - headInfo->linkOffset;
        backPtr = reinterpret_cast<IntrusiveLink**>(prevObj + rel);
    } else {
        backPtr = reinterpret_cast<IntrusiveLink**>(prevRaw & ~1ULL);
    }
    *backPtr = next;
    next->prevRaw = link->prevRaw;
    link->next = nullptr;
    link->prevRaw = 0;
}

static void InsertLinkBefore(IntrusiveLink* slot, IntrusiveLink* link, SortedFrameNode* node) {
    IntrusiveLink* oldNext = slot->next;
    link->next = oldNext;
    link->prevRaw = oldNext->prevRaw;
    oldNext->prevRaw = reinterpret_cast<uint64_t>(node);
    slot->next = link;
}

} // namespace

// 0x141770020 (323B) - Ui_InsertSortedFrameNode
extern "C" void Ui_InsertSortedFrameNode(SortedFrameNode* node) {
    uint64_t curRaw = reinterpret_cast<uint64_t>(g_uiSortedFrameHead_142BBA750);
    if ((curRaw & 1ULL) == 0 && curRaw != 0) {
        int32_t key = node->sortKey;
        auto* cur = reinterpret_cast<SortedFrameNode*>(curRaw);
        while (cur) {
            uint64_t nextRaw = cur->link.prevRaw;
            bool atEnd = ((nextRaw & 1ULL) != 0 || nextRaw == 0);
            if (cur->sortKey >= key) {
                UnlinkFrameLink(&node->link);
                InsertLinkBefore(&cur->link, &node->link, node);
                return;
            }
            cur = atEnd ? nullptr : reinterpret_cast<SortedFrameNode*>(nextRaw);
        }
    }

    IntrusiveLink* link = node ? &node->link : reinterpret_cast<IntrusiveLink*>(g_uiSortedFrameList_142BBA748);
    UnlinkFrameLink(link);
    auto* headSlot = reinterpret_cast<IntrusiveLink*>(&g_uiSortedFrameHead_142BBA750);
    InsertLinkBefore(headSlot, link, node);
}
