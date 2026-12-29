#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct MinimapBitset {
    union {
        uint64_t inlineBits;
        uint8_t* heapPtr;
    };
    uint32_t bitCount; // +0x08
    uint8_t  pad0C;    // +0x0C
    uint8_t  isHeap;   // +0x0D
    uint8_t  pad0E[2];
};
static_assert(sizeof(MinimapBitset) == 0x10, "MinimapBitset size");
static_assert(offsetof(MinimapBitset, bitCount) == 0x08, "MinimapBitset::bitCount");
static_assert(offsetof(MinimapBitset, isHeap) == 0x0D, "MinimapBitset::isHeap");

struct MinimapCvarEntry {
    uint8_t pad00[0x5C];
    int32_t intValue; // +0x5C (92)
};
static_assert(offsetof(MinimapCvarEntry, intValue) == 92, "MinimapCvarEntry::intValue");

struct MinimapGuid128 {
    uint64_t lo; // +0x00
    uint64_t hi; // +0x08
};
static_assert(sizeof(MinimapGuid128) == 0x10, "MinimapGuid128 size");

struct MinimapObjectPin {
    MinimapGuid128 guid;            // +0x00
    uint8_t        pad10[0x10];     // +0x10
    uint8_t        isDimmed;        // +0x20 (32)
    uint8_t        hasSubname;      // +0x21 (33)
    uint8_t        isFlightmaster;  // +0x22 (34)
    uint8_t        pad23[0x11];     // +0x23
    int32_t        fallbackQuestId; // +0x34 (52)
    uint8_t        pad38[0x10];     // +0x38..+0x47
};
static_assert(sizeof(MinimapObjectPin) == 72, "MinimapObjectPin size");
static_assert(offsetof(MinimapObjectPin, isDimmed) == 32, "MinimapObjectPin::isDimmed");
static_assert(offsetof(MinimapObjectPin, fallbackQuestId) == 52, "MinimapObjectPin::fallbackQuestId");

struct MinimapStaticPoi {
    uint8_t     pad00[0x48];
    const char* name; // +0x48 (72)
};
static_assert(sizeof(MinimapStaticPoi) == 80, "MinimapStaticPoi size");

struct MinimapTrackingSlot {
    char name[104]; // stride 104 bytes (13 * 8)
};
static_assert(sizeof(MinimapTrackingSlot) == 104, "MinimapTrackingSlot size");

struct MinimapQuestPoiItem {
    uint8_t pad00[12];
    char    name[256]; // +0x0C, total 268 bytes
};
static_assert(sizeof(MinimapQuestPoiItem) == 268, "MinimapQuestPoiItem size");

struct MinimapFrame {
    uint8_t              pad00[0x498];
    MinimapQuestPoiItem* questPoiItems; // +0x498 (1176)
};
static_assert(offsetof(MinimapFrame, questPoiItems) == 1176, "MinimapFrame::questPoiItems");

struct MinimapTreeNode {
    MinimapTreeNode* parent; // +0x00
    MinimapTreeNode* left;   // +0x08
    MinimapTreeNode* right;  // +0x10
    uint64_t         pad18;  // +0x18
    uint64_t         key;    // +0x20 (+32)
};
static_assert(offsetof(MinimapTreeNode, key) == 32, "MinimapTreeNode::key");

struct MinimapQuestCacheNode {
    MinimapQuestCacheNode* next;       // +0x00
    int32_t                questId;    // +0x08
    uint32_t               pad0C;      // +0x0C
    uint8_t                payload[1]; // +0x10
};

struct MinimapQuestCacheRecord {
    uint8_t  pad00[124];
    char     title[11996]; // +124
    int32_t  questId;      // +12120
    uint8_t  pad2F5C[52];
    uint32_t flags;        // +12176 (bit 0 = ready, bit 1 = requested)
};
static_assert(offsetof(MinimapQuestCacheRecord, title) == 124, "MinimapQuestCacheRecord::title");
static_assert(offsetof(MinimapQuestCacheRecord, questId) == 12120, "MinimapQuestCacheRecord::questId");
static_assert(offsetof(MinimapQuestCacheRecord, flags) == 12176, "MinimapQuestCacheRecord::flags");

struct MinimapUnitCreditBlock {
    uint8_t   pad00[160];
    int32_t*  creditIds;   // +160
    uint64_t  creditCount; // +168
};
static_assert(offsetof(MinimapUnitCreditBlock, creditIds) == 160, "MinimapUnitCreditBlock::creditIds");

struct MinimapUnitObject {
    void**                  vtable;      // +0x00
    uint8_t                 pad08[6224];
    MinimapUnitCreditBlock* creditBlock; // +6232
};
static_assert(offsetof(MinimapUnitObject, creditBlock) == 6232, "MinimapUnitObject::creditBlock");

struct MinimapQuestCacheMap {
    uint64_t                bucketCount; // +0x00
    MinimapQuestCacheNode** buckets;     // +0x08
};

struct MinimapPartyInfo {
    uint64_t pad00;
    char*    memberNamesBase; // +0x08 (76 bytes per slot)
};

void MinimapFrameUpdateTooltip(MinimapFrame* frame);

} // namespace wow
