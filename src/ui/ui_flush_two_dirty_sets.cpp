// 0x14175BF20 (353B) - UiFlushTwoDirtyBitSets
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_140299540(void* vec, uint64_t newCap); // 0x140299540
extern void sub_141760AB0(void* self); // 0x141760AB0
}

namespace {

struct TwoDirtySet {
    uint8_t pad00[8];
    uint32_t* stackAData;
    uint64_t stackACount;
    uint8_t pad18[8];
    uint32_t* stackBData;
    uint64_t stackBCount;
    uint8_t pad30[8];
    uint32_t* outData;
    uint64_t outCount;
    uint64_t outCapAndFlag;
    uint8_t pad50[0x30];
    uint16_t** flagsTable;
};
static_assert(offsetof(TwoDirtySet, stackBData) == 0x20, "TwoDirtySet::stackBData");
static_assert(offsetof(TwoDirtySet, outData) == 0x38, "TwoDirtySet::outData");
static_assert(offsetof(TwoDirtySet, flagsTable) == 0x80, "TwoDirtySet::flagsTable");

static void pushOut(TwoDirtySet* set, uint32_t val) {
    uint64_t cap = set->outCapAndFlag & 0x7FFFFFFFFFFFFFFFULL;
    if (set->outCount == cap) {
        sub_140299540(&set->outData, cap + 1);
    }
    set->outData[set->outCount++] = val;
}

} // namespace

// 0x14175BF20 (353B) - UiFlushTwoDirtyBitSets
extern "C" void UiFlushTwoDirtyBitSets(TwoDirtySet* set, uint8_t bitIdx) {
    uint16_t mask = static_cast<uint16_t>(~(1u << bitIdx));
    while (set->stackBCount != 0) {
        uint32_t idx = set->stackBData[--set->stackBCount];
        (*set->flagsTable)[static_cast<uint64_t>(idx) * 4 + 1] &= mask;
        pushOut(set, idx);
    }
    while (set->stackACount != 0) {
        uint32_t idx = set->stackAData[--set->stackACount];
        (*set->flagsTable)[static_cast<uint64_t>(idx) * 4 + 1] &= mask;
        pushOut(set, idx);
    }
    sub_141760AB0(set);
}
