// 0x141884BE0 (235B) - UI_CompareSlotPriority  [real=0x141884BE0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UISlotGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UISlotPriorityEntry {
    UISlotGuid guid;
    int32_t priorityKind;
    uint32_t orderKey;
    uint8_t pad18[0x08];
};
static_assert(sizeof(UISlotPriorityEntry) == 0x20, "UISlotPriorityEntry size");
static_assert(offsetof(UISlotPriorityEntry, priorityKind) == 0x10, "priorityKind offset");
static_assert(offsetof(UISlotPriorityEntry, orderKey) == 0x14, "orderKey offset");

struct UISlotPriorityTable {
    UISlotGuid selectedGuid;
    const UISlotPriorityEntry* entries;
    uint8_t pad18[0xCC];
    int32_t count;
};
static_assert(offsetof(UISlotPriorityTable, entries) == 0x10, "entries offset");
static_assert(offsetof(UISlotPriorityTable, count) == 0xE4, "count offset");

struct UISlotPriorityHost {
    const UISlotPriorityTable* table;
};

extern "C" const int32_t g_uiSlotPriorityTable[];

static inline bool GuidEqual(const UISlotGuid& a, const UISlotGuid& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

}  // namespace

uint8_t UI_CompareSlotPriority(const UISlotPriorityHost* host, uint8_t idxA, uint8_t idxB) {
    const UISlotPriorityTable* table = host->table;
    int32_t count = table->count;
    const UISlotPriorityEntry* a = (static_cast<int32_t>(idxA) < count) ? &table->entries[idxA] : nullptr;
    const UISlotPriorityEntry* b = (static_cast<int32_t>(idxB) < count) ? &table->entries[idxB] : nullptr;

    UISlotGuid selected = table->selectedGuid;
    int32_t prioA = g_uiSlotPriorityTable[a->priorityKind];
    int32_t prioB = g_uiSlotPriorityTable[b->priorityKind];

    if (GuidEqual(selected, a->guid)) {
        return 1;
    }
    if (GuidEqual(selected, b->guid)) {
        return 0;
    }

    if (prioA != prioB) {
        return (prioA > prioB) ? 1 : 0;
    }
    if (a->orderKey != b->orderKey) {
        return 0;
    }
    return (idxA < idxB) ? 1 : 0;
}
