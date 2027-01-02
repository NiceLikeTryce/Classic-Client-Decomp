// Clean Tier 1 data reconstruction: move-or-clone constructor for 0x140-byte record vectors.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataOwnedSubVec {
    void* data;
    u64 count;
    u64 capacityAndFlag;
};

struct DataLargeRecord {
    u8 prefixBytes[0x118];
    DataOwnedSubVec childVec;
    u8 tailBytes[0x10];
};
static_assert(offsetof(DataLargeRecord, childVec) == 0x118, "childVec");
static_assert(sizeof(DataLargeRecord) == 0x140, "DataLargeRecord");

struct DataLargeRecordVec {
    DataLargeRecord* data;
    u64 count;
    u64 capacityAndFlag;
};

extern "C" DataLargeRecord* ReserveDataLargeRecordVec(DataLargeRecordVec* vec, u64 needed); // 0x140BCAA50
extern "C" void CopyDataOwnedSubVec(DataOwnedSubVec* dst, const DataOwnedSubVec* src);     // 0x140BC9D40

// 0x140BD6C00 (543B)
void MoveOrCloneDataLargeRecordVec(DataLargeRecordVec* dst, DataLargeRecordVec* src) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    if ((src->capacityAndFlag & kInlineFlag) == 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capacityAndFlag = src->capacityAndFlag & kCapMask;
        src->data = nullptr;
        src->count = 0;
        src->capacityAndFlag &= kInlineFlag;
        return;
    }

    dst->count = 0;
    const u64 needed = src->count;
    if (needed > (dst->capacityAndFlag & kCapMask) || (dst->capacityAndFlag & kInlineFlag) == 0) {
        dst->data = ReserveDataLargeRecordVec(dst, needed);
        dst->capacityAndFlag = needed & kCapMask;
    }

    const DataLargeRecord* cur = src->data;
    const DataLargeRecord* end = cur + needed;
    DataLargeRecord* out = dst->data;
    for (; cur != end; ++cur, ++out) {
        if (out == nullptr) {
            continue;
        }
        std::memcpy(out->prefixBytes, cur->prefixBytes, sizeof(cur->prefixBytes));
        out->childVec.data = nullptr;
        out->childVec.count = 0;
        out->childVec.capacityAndFlag = 0;
        CopyDataOwnedSubVec(&out->childVec, &cur->childVec);
        std::memcpy(out->tailBytes, cur->tailBytes, sizeof(cur->tailBytes));
    }
    dst->count = needed;
}
