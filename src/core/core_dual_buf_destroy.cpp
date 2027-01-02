// Clean Tier 1 core reconstruction: SMem buffer array destructor helper.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct CoreDynPtrEntry {
    void* ptr;
    u64 meta;
};
static_assert(sizeof(CoreDynPtrEntry) == 0x10, "CoreDynPtrEntry");

struct CoreDualBufTable {
    u64 pad00;
    u64 pad08;
    CoreDynPtrEntry* pairData;
    u64 pairCount;
    std::int64_t pairCapTagged;
    void** ptrData;
    u64 ptrCount;
    std::int64_t ptrCapTagged;
};
static_assert(offsetof(CoreDualBufTable, pairData) == 0x10, "pairData");
static_assert(offsetof(CoreDualBufTable, ptrData) == 0x28, "ptrData");

extern const char g_coreDualBufFreeElemTag[];
extern const char g_coreDualBufFreePtrArrTag[];
extern const char g_coreDualBufFreePairArrTag[];

extern "C" void w57a_SMemFree(
    void* ptr,
    const char* file,
    u32 line,
    u32 flags); // 0x14020BD90

// 0x1404057A0 (223B)
void DestroyCoreDualBufTable(CoreDualBufTable* table) {
    for (u64 i = 0; i < table->ptrCount; ++i) {
        if (table->ptrData[i] != nullptr) {
            w57a_SMemFree(table->ptrData[i], g_coreDualBufFreeElemTag, 0xA8u, 0u);
        }
    }
    if (table->ptrCapTagged >= 0) {
        w57a_SMemFree(table->ptrData, g_coreDualBufFreePtrArrTag, static_cast<u32>(-6), 0u);
        table->ptrData = nullptr;
    }

    for (u64 i = 0; i < table->pairCount; ++i) {
        if (table->pairData[i].ptr != nullptr) {
            w57a_SMemFree(table->pairData[i].ptr, g_coreDualBufFreeElemTag, 0xA8u, 0u);
        }
    }
    if (table->pairCapTagged >= 0) {
        w57a_SMemFree(table->pairData, g_coreDualBufFreePairArrTag, static_cast<u32>(-6), 0u);
        table->pairData = nullptr;
    }
}
