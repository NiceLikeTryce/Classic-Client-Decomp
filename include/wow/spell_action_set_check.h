#pragma once
// SpellActionSet::CheckAvailability (0x14180D3B0, 3,052B)
// Evaluates whether a spell action set (or default tracked spell RB-tree when
// setId == 0) has an active/known spell on the action bar, updating the active
// set ID and firing a UI update event when needed.

#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellActionRbNode {
    SpellActionRbNode* parent; // +0x00
    SpellActionRbNode* left;   // +0x08
    SpellActionRbNode* right;  // +0x10
    uint64_t           color;  // +0x18
    uint32_t           spellId;// +0x20 (32)
};
static_assert(offsetof(SpellActionRbNode, spellId) == 32, "SpellActionRbNode::spellId");

struct SpellActionDb2Vtbl {
    void* slots[5];
    void* (*getRecord)(void* table, void* iter); // +0x28 (40)
    void* slot30;
    void  (*nextRecord)(void* table, void* iter);// +0x38 (56)
};
static_assert(offsetof(SpellActionDb2Vtbl, getRecord) == 40, "getRecord");
static_assert(offsetof(SpellActionDb2Vtbl, nextRecord) == 56, "nextRecord");

struct SpellActionDb2Table {
    SpellActionDb2Vtbl* vtbl;
};

struct SpellActionDb2Iter {
    int32_t              index;            // +0x0000
    int32_t              filterKey;        // +0x0004
    void*                bufferPtr;        // +0x0008
    uint64_t             count;            // +0x0010
    int64_t              capacityAndFlags; // +0x0018
    uint8_t              inlineStorage[8192]; // +0x0020
    SpellActionDb2Table* table;            // +0x2020 (8224)
    int32_t              queryKey;         // +0x2028 (8232)
};
static_assert(offsetof(SpellActionDb2Iter, table) == 8224, "SpellActionDb2Iter::table");

struct SpellActionDb2Section {
    uint64_t  pad00;
    uintptr_t dataStart;
    uint8_t   pad10[32];
    uint32_t  recordCount;
    uint8_t   pad34[12];
    uint32_t  recordSize;
};

struct SpellActionDb2Meta {
    uint8_t   pad00[32];
    uint32_t* fieldOffsets;
};

struct SpellActionDb2Storage {
    uint64_t               pad00;
    SpellActionDb2Meta*    meta;        // +0x08
    uint8_t*               columnTable; // +0x10
    uint8_t                pad18[16];
    uint8_t*               palletTable; // +0x28 (40)
    uint8_t                pad30[40];
    uint64_t*              commonTable; // +0x58 (88)
    uint8_t                pad60[224];
    SpellActionDb2Section* section;     // +0x140 (320)
};
static_assert(offsetof(SpellActionDb2Storage, section) == 320, "section");

uint8_t SpellActionSetCheckAvailability(int32_t setId);

} // namespace wow
