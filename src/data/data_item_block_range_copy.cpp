// Clean Tier 1 data reconstruction: 0x180-byte record range copy helpers with string handle clone.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataTaggedHandle {
    u64 ptr;
    u64 sizeAndFlags;
};

struct DataRangeRecord {
    DataTaggedHandle keyHandle;
    u32 headerWord;
    u8 bodyBytes[0x168];
    u32 pad17C;
};
static_assert(sizeof(DataRangeRecord) == 0x180, "DataRangeRecord");

extern "C" void CloneDataTaggedHandle(u64 dst[2], const u64 src[2]); // 0x1402250A0
static inline DataTaggedHandle* Call_CloneDataTaggedHandle(DataTaggedHandle* a0, const DataTaggedHandle* a1) { CloneDataTaggedHandle(reinterpret_cast<u64*>(a0), reinterpret_cast<const u64*>(a1)); return a0; }

static inline DataRangeRecord* CopyDataRangeRecords(
    const DataRangeRecord* first,
    const DataRangeRecord* last,
    DataRangeRecord* dst) {
    for (const DataRangeRecord* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        dst->keyHandle = cur->keyHandle;
        if (((dst->keyHandle.sizeAndFlags >> 58u) & 0xFDull) != 0) {
            DataTaggedHandle empty = {};
            DataTaggedHandle cloned = {};
            Call_CloneDataTaggedHandle(&cloned, &empty);
            dst->keyHandle = cloned;
        }
        dst->headerWord = cur->headerWord;
        std::memcpy(dst->bodyBytes, cur->bodyBytes, sizeof(dst->bodyBytes));
    }
    return dst;
}

// 0x140C2E830 (542B)
DataRangeRecord* CopyDataRangeRecordsPrimary(
    const DataRangeRecord* first,
    const DataRangeRecord* last,
    DataRangeRecord* dst) {
    return CopyDataRangeRecords(first, last, dst);
}

// 0x140C2FB60 (542B)
DataRangeRecord* CopyDataRangeRecordsSecondary(
    const DataRangeRecord* first,
    const DataRangeRecord* last,
    DataRangeRecord* dst) {
    return CopyDataRangeRecords(first, last, dst);
}