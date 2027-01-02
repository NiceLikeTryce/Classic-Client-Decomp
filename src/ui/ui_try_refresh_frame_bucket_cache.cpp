// 0x141770760 (328B) - Ui_TryRefreshFrameBucketCache  [real=0x141771360]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1424556A0(void* table, void* owner); // 0x1424556A0
extern uint8_t sub_142455750(void* table); // 0x142455750
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
}

namespace {

struct TempBucketTable {
    uint64_t pad00;
    uint64_t bucketCount;
    uint64_t** buckets;
    uint64_t pad18[4];
};

static void FreeBucketTable(TempBucketTable& tbl) {
    if (!tbl.buckets) {
        return;
    }
    for (uint64_t i = 0; i < tbl.bucketCount; ++i) {
        uint64_t* node = tbl.buckets[i];
        while (node) {
            uint64_t* next = reinterpret_cast<uint64_t*>(*node);
            w98d_free_14020b190(node, nullptr, -6);
            node = next;
        }
    }
    w98d_free_14020b190(tbl.buckets, nullptr, -6);
}

} // namespace

// 0x141770760 (328B) - Ui_TryRefreshFrameBucketCache
extern "C" uint8_t Ui_TryRefreshFrameBucketCache(uint8_t* owner) {
    if ((owner[0x12] & 5u) == 0) {
        return 0;
    }
    uint32_t counter = *reinterpret_cast<const uint32_t*>(owner + 0x350);
    if (counter != 0) {
        *reinterpret_cast<uint32_t*>(owner + 0x350) = counter - 1;
        return 1;
    }

    *reinterpret_cast<uint32_t*>(owner + 0x350) = 0x64u;
    TempBucketTable tbl{};
    sub_1424556A0(&tbl, owner);
    uint8_t ok = sub_142455750(&tbl);
    FreeBucketTable(tbl);
    return ok ? 1 : 0;
}
