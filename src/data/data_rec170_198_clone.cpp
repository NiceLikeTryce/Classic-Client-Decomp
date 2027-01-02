// Clean Tier 1 data reconstruction: range copy constructors for 0x170B and 0x198B records.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataHandlePair {
    u64 ptr;
    u64 sizeAndFlags;
};

struct DataSpan24 {
    void* data;
    u64 count;
    u64 capacityAndFlag;
};

struct DataRangeRec170 {
    DataHandlePair handle;
    u8 body[0x158];
    u32 pad168;
    u32 pad16C;
};
static_assert(sizeof(DataRangeRec170) == 0x170, "DataRangeRec170");

struct DataRangeRec198 {
    u8 head[0x78];
    u8 flag78;
    u8 pad79[0x07];
    u32 val80;
    u32 val84;
    DataSpan24 span88;
    DataSpan24 spanA0;
    u8 tail[0xE0];
};
static_assert(offsetof(DataRangeRec198, span88) == 0x88, "span88");
static_assert(offsetof(DataRangeRec198, spanA0) == 0xA0, "spanA0");
static_assert(sizeof(DataRangeRec198) == 0x198, "DataRangeRec198");

extern "C" void CloneDataHandle170(u64 dst[2], const u64 src[2]); // 0x1409DE190
static inline DataHandlePair* Call_CloneDataHandle170(DataHandlePair* a0, const DataHandlePair* a1) { CloneDataHandle170(reinterpret_cast<u64*>(a0), reinterpret_cast<const u64*>(a1)); return a0; }
extern "C" void w90c_vec144_elem_copy_140aeaa00(void* dst, const void* src);                                  // 0x140AEB600
extern "C" void CopyDataSpan198A(DataSpan24* dst, const DataSpan24* src);                     // 0x140B651D0
extern "C" void CopyDataSpan198B(DataSpan24* dst, const DataSpan24* src);                     // 0x140B65310

// 0x140ABAA60 (400B)
DataRangeRec170* CloneDataRec170Range(
    const DataRangeRec170* first,
    const DataRangeRec170* last,
    DataRangeRec170* dst) {
    for (const DataRangeRec170* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        dst->handle = cur->handle;
        const u32 tag = static_cast<u32>(dst->handle.sizeAndFlags >> 58u);
        if (tag != 0u && tag != 0x1Du) {
            DataHandlePair empty = {};
            DataHandlePair cloned = {};
            Call_CloneDataHandle170(&cloned, &empty);
            dst->handle = cloned;
        }
        std::memcpy(dst->body, cur->body, sizeof(dst->body));
    }
    return dst;
}

// 0x140ABABF0 (447B)
DataRangeRec198* CloneDataRec198Range(
    const DataRangeRec198* first,
    const DataRangeRec198* last,
    DataRangeRec198* dst) {
    for (const DataRangeRec198* cur = first; cur != last; ++cur, ++dst) {
        if (dst == nullptr) {
            continue;
        }
        w90c_vec144_elem_copy_140aeaa00(dst->head, cur->head);
        dst->flag78 = cur->flag78;
        dst->val80 = cur->val80;
        dst->val84 = cur->val84;
        dst->span88 = {};
        CopyDataSpan198A(&dst->span88, &cur->span88);
        dst->spanA0 = {};
        CopyDataSpan198B(&dst->spanA0, &cur->spanA0);
        std::memcpy(dst->tail, cur->tail, sizeof(dst->tail));
    }
    return dst;
}