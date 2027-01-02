// 0x141694730 (305B) - Ui_RefreshActiveSlotLinks  [real=0x141695330]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t  g_uiSlotLinkOffset_142BB7630; // 0x142BB7630
extern uint8_t* g_uiSlotLinkHead_142BB7638; // 0x142BB7638
extern uint32_t g_uiSlotIdTable_1431B5350[]; // 0x1431B5350
}

namespace {

struct SlotLink {
    SlotLink* next;
    uint64_t  prevRaw;
};

struct SlotLinkMeta {
    uint64_t pad00;
    int32_t  linkOffset;
};

struct SlotItemNode {
    uint8_t  pad00[0x30];
    uint32_t slotId;
    uint8_t  pad34[0x548];
    uint32_t linkCount;
    uint8_t  pad580[0x18];
    uint32_t activeFlag;
};

static SlotLink* GetSlotLink(SlotItemNode* item) {
    auto* base = reinterpret_cast<uint8_t*>(item);
    return reinterpret_cast<SlotLink*>(base + static_cast<intptr_t>(g_uiSlotLinkOffset_142BB7630));
}

static void UnlinkSlotNode(SlotLink* link) {
    SlotLink* next = link->next;
    if (!next) {
        return;
    }
    uint64_t prevRaw = link->prevRaw;
    SlotLink** backPtr;
    if ((prevRaw & 1ULL) == 0 && prevRaw != 0) {
        auto* prevObj = reinterpret_cast<uint8_t*>(prevRaw);
        auto* meta = reinterpret_cast<const SlotLinkMeta*>(next);
        int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - meta->linkOffset;
        backPtr = reinterpret_cast<SlotLink**>(prevObj + rel);
    } else {
        backPtr = reinterpret_cast<SlotLink**>(prevRaw & ~1ULL);
    }
    *backPtr = next;
    next->prevRaw = link->prevRaw;
    link->next = nullptr;
    link->prevRaw = 0;
}

} // namespace

// 0x141694730 (305B) - Ui_RefreshActiveSlotLinks
extern "C" void Ui_RefreshActiveSlotLinks(SlotItemNode* item) {
    item->linkCount = 0;
    UnlinkSlotNode(GetSlotLink(item));

    uint32_t itemSlotId = item->slotId;
    for (uint32_t i = 0; i < 0x84u; ++i) {
        uint32_t raw = g_uiSlotIdTable_1431B5350[i];
        uint32_t decoded = 0;
        if (raw != 0 && (raw & 0xF0000000u) == 0x40000000u) {
            decoded = raw & ~(1u << 30);
        }
        if (decoded == itemSlotId && item->activeFlag != 0 && item->linkCount == 0) {
            SlotLink* curLink = GetSlotLink(item);
            UnlinkSlotNode(curLink);
            auto* oldHead = reinterpret_cast<SlotLink*>(g_uiSlotLinkHead_142BB7638);
            curLink->next = oldHead;
            curLink->prevRaw = oldHead->prevRaw;
            oldHead->prevRaw = reinterpret_cast<uint64_t>(item);
            g_uiSlotLinkHead_142BB7638 = reinterpret_cast<uint8_t*>(curLink);
            ++item->linkCount;
        }
    }
}
