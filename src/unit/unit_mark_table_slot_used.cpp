#include "wow/unit.h"

namespace {

struct TableSlotEntry {
    uint64_t typeTag;
    uint64_t flags;
    uint64_t pad10;
    uint64_t ownerRef;
    uint64_t pad20;
};

struct TableSlotRange {
    TableSlotEntry* begin;
    TableSlotEntry* current;
    TableSlotEntry* end;
};

struct TableSlotQuery {
    uint8_t pad00[0x10];
    uint64_t key;
};

} // namespace

// 0x142BAA530
extern uint64_t g_slotTableCount_142BAA530;
// 0x142BAA538
extern uint8_t* g_slotTableData_142BAA538;
// 0x142BAA548
extern uint64_t g_slotTableUsed_142BAA548;

// 0x14139A380
extern "C" void sub_14139A380(void* table, void* outRange, uint64_t key);

// 0x14139a250 (190B) - unit_mark_table_slot_used
extern "C" void sub_14139A250(const void* rawQuery) {
    auto* query = static_cast<const TableSlotQuery*>(rawQuery);
    TableSlotRange range{};
    sub_14139A380(&g_slotTableCount_142BAA530, &range, query->key);
    auto* tableEnd = reinterpret_cast<TableSlotEntry*>(g_slotTableData_142BAA538 + g_slotTableCount_142BAA530 * 0x28u);
    if (range.current == tableEnd) {
        return;
    }
    const uint64_t kUsedFlag = 0x0400000000000000ULL;
    range.current->typeTag = 1ULL;
    range.current->flags = kUsedFlag;
    ++g_slotTableUsed_142BAA548;

    TableSlotEntry* cur = range.current + 1;
    while (cur < range.end) {
        if (cur->typeTag == 0) {
            if (cur->flags == 0 && range.begin->ownerRef == 0) {
                return;
            }
        } else if (cur->typeTag != 1ULL || cur->flags != kUsedFlag) {
            return;
        }
        ++cur;
    }
}
