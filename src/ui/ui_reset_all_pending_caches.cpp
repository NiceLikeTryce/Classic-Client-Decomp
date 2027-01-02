// 0x14169CBE0 (325B) - Ui_ResetAllPendingCaches  [real=0x14169D7E0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_140270D80(void* hash); // 0x140270D80
extern void sub_14020AE60(void* obj, uint32_t sz); // 0x14020AE60
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern uint8_t  g_uiPrimaryHash_142BB78B8[]; // 0x142BB78B8
extern uint32_t g_uiPrimaryHashCount_142BB78D8; // 0x142BB78D8
extern uint8_t* g_uiPrimaryHashBuckets_142BB78E0; // 0x142BB78E0
extern uint8_t  g_uiPrimaryHashOwner_142BB78B0[]; // 0x142BB78B0
extern uint32_t g_uiPrimaryHashItems_142BB78D0; // 0x142BB78D0

extern uint32_t g_uiTempArrayCount_1431A7310; // 0x1431A7310
extern void**   g_uiTempArrayData_1431A7318; // 0x1431A7318
extern uint32_t g_uiTempArrayCap_1431A7320; // 0x1431A7320
extern uint8_t  g_uiSubHashes_1431A7338[]; // 0x1431A7338
extern uint64_t g_uiPendingTail_142F30B28; // 0x142F30B28
extern const char g_uiResetFile_142C31D58[]; // 0x142C31D58
}

namespace {

struct HashBucket24 {
    uint64_t pad00;
    uint64_t pad08;
    uint64_t head;
};

struct HashOwnerVtbl {
    void (*clear)(void* self);
};

static void ClearBucketTable(uint8_t* ownerObj, uint8_t* hashBase) {
    sub_140270D80(hashBase);
    uint32_t count = *reinterpret_cast<const uint32_t*>(hashBase + 0x20);
    for (uint32_t i = 0; i < count; ++i) {
        const auto* buckets = *reinterpret_cast<const HashBucket24* const*>(hashBase + 0x28);
        uint64_t head = buckets[i].head;
        while ((head & 1ULL) == 0 && head != 0) {
            auto* vtbl = *reinterpret_cast<HashOwnerVtbl* const*>(ownerObj);
            vtbl->clear(ownerObj);
            count = *reinterpret_cast<const uint32_t*>(hashBase + 0x20);
            buckets = *reinterpret_cast<const HashBucket24* const*>(hashBase + 0x28);
            head = buckets[i].head;
        }
    }
    *reinterpret_cast<uint32_t*>(hashBase + 0x18) = 0;
}

} // namespace

// 0x14169CBE0 (325B) - Ui_ResetAllPendingCaches
extern "C" void Ui_ResetAllPendingCaches() {
    ClearBucketTable(g_uiPrimaryHashOwner_142BB78B0, g_uiPrimaryHash_142BB78B8);

    for (uint32_t i = 0; i < g_uiTempArrayCount_1431A7310; ++i) {
        sub_14020AE60(g_uiTempArrayData_1431A7318[i], 0x98u);
    }
    if (g_uiTempArrayData_1431A7318) {
        w98d_free_14020b190(g_uiTempArrayData_1431A7318, g_uiResetFile_142C31D58, -2);
    }
    g_uiTempArrayCap_1431A7320 = 0;
    g_uiTempArrayCount_1431A7310 = 0;
    g_uiTempArrayData_1431A7318 = nullptr;

    for (int32_t k = 0; k < 4; ++k) {
        uint8_t* hashBase = g_uiSubHashes_1431A7338 + static_cast<size_t>(k) * 0x50u;
        ClearBucketTable(hashBase - 8, hashBase);
    }
    g_uiPendingTail_142F30B28 = 0;
}
