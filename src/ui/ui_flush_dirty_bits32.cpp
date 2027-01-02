// 0x141674510 (379B) - UiFlushDirtyBits32
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint32_t* sub_141169900(void* vec, uint64_t minCap); // 0x141169900
extern void sub_141678D20(void* self); // 0x141678D20
extern char g_dirtyFlushTag32_142BE7368[]; // 0x142BE7368
}

namespace {

struct DirtySet32 {
    uint8_t pad00[0x20];
    uint32_t* stackData;
    uint64_t stackCount;
    uint8_t pad30[8];
    uint32_t* outData;
    uint64_t outCount;
    uint64_t outCapAndFlag;
    uint8_t pad50[0x30];
    uint16_t** flagsTable;
};
static_assert(offsetof(DirtySet32, stackData) == 0x20, "DirtySet32::stackData");
static_assert(offsetof(DirtySet32, outData) == 0x38, "DirtySet32::outData");
static_assert(offsetof(DirtySet32, flagsTable) == 0x80, "DirtySet32::flagsTable");

} // namespace

// 0x141674510 (379B) - UiFlushDirtyBits32
extern "C" void UiFlushDirtyBits32(DirtySet32* set, uint8_t bitIdx, uint8_t markPrimary) {
    uint16_t bit = static_cast<uint16_t>(1u << bitIdx);
    uint16_t clearMask = static_cast<uint16_t>(~bit);
    while (set->stackCount != 0) {
        uint32_t idx = set->stackData[--set->stackCount];
        uint8_t* entry = reinterpret_cast<uint8_t*>(*set->flagsTable) + (static_cast<uint64_t>(idx) << 5);
        *reinterpret_cast<uint16_t*>(entry + 2) &= clearMask;
        if (markPrimary) {
            *reinterpret_cast<uint16_t*>(entry) |= bit;
            uint64_t cap = set->outCapAndFlag & 0x7FFFFFFFFFFFFFFFULL;
            if (set->outCount == cap && cap + 1 > cap) {
                uint32_t* grown = sub_141169900(&set->outData, cap + 1);
                for (uint64_t i = 0; i < set->outCount; ++i) {
                    grown[i] = set->outData[i];
                }
                if ((set->outCapAndFlag & 0x8000000000000000ULL) == 0) {
                    w98d_free_14020b190(set->outData, g_dirtyFlushTag32_142BE7368, -6);
                }
                set->outData = grown;
                set->outCapAndFlag &= 0x7FFFFFFFFFFFFFFFULL;
            }
            set->outData[set->outCount++] = idx;
        }
    }
    sub_141678D20(set);
}
