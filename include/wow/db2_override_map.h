#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct Db2OvrTreeNode {
    Db2OvrTreeNode* parent;
    Db2OvrTreeNode* left;
    Db2OvrTreeNode* right;
    u8 pad_18[0x0C];
    u32 recordId;
};
static_assert(offsetof(Db2OvrTreeNode, left) == 8, "Db2OvrTreeNode::left offset");
static_assert(offsetof(Db2OvrTreeNode, right) == 16, "Db2OvrTreeNode::right offset");
static_assert(offsetof(Db2OvrTreeNode, recordId) == 36, "Db2OvrTreeNode::recordId offset");

struct Db2OvrSlotTable {
    u8 pad_00[0x100];
    Db2OvrTreeNode sentinel;
    i32 activeIds[44];
    u8 pad_1D8[0xB0];
    i32 pendingIds[44];
};
static_assert(offsetof(Db2OvrSlotTable, sentinel) == 256, "Db2OvrSlotTable::sentinel offset");
static_assert(offsetof(Db2OvrSlotTable, activeIds) == 296, "Db2OvrSlotTable::activeIds offset");
static_assert(offsetof(Db2OvrSlotTable, pendingIds) == 648, "Db2OvrSlotTable::pendingIds offset");

void __fastcall ApplyDb2OverrideSlots(Db2OvrSlotTable* table);

}  // namespace wow
