// Clean Tier 1 data reconstruction: 0xE9-byte record copy and byte-vector move/clone assign.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataSubBlock18 {
    u8 bytes[0x18];
};

struct DataCompoundRecord {
    u8 head00[0x24];
    u8 pad24[0x04];
    u8 mid28[0x66];
    u8 pad8E[0x02];
    DataSubBlock18 sub90;
    u32 valA8;
    u8 flagAC;
    u8 padAD[0x03];
    u8 blockB0[0x34];
    u8 padE4[0x04];
    u8 tailFlagE8;
};
static_assert(offsetof(DataCompoundRecord, mid28) == 0x28, "mid28");
static_assert(offsetof(DataCompoundRecord, sub90) == 0x90, "sub90");
static_assert(offsetof(DataCompoundRecord, blockB0) == 0xB0, "blockB0");
static_assert(offsetof(DataCompoundRecord, tailFlagE8) == 0xE8, "tailFlagE8");

struct DataByteVec {
    u8* data;
    u64 count;
    u64 capacityAndFlag;
};

extern const char g_dataByteVecTag[]; // 0x142BE9028
extern "C" void CopyDataSubBlock90(DataSubBlock18* dst, const DataSubBlock18* src); // 0x140A3DDE0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::size_t _a0, u32 _a1, const char* _a2, i32 _a3, i32 _a4) { return w57a_AllocTagged(static_cast<u64>(_a0), _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, i32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }

static inline u32 HashByteVecTag(const char* text) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x140A86BD0 (299B)
DataCompoundRecord* CopyDataCompoundRecord(DataCompoundRecord* dst, const DataCompoundRecord* src) {
    std::memcpy(dst->head00, src->head00, sizeof(dst->head00));
    std::memcpy(dst->mid28, src->mid28, sizeof(dst->mid28));
    CopyDataSubBlock90(&dst->sub90, &src->sub90);
    dst->valA8 = src->valA8;
    dst->flagAC = src->flagAC;
    std::memcpy(dst->blockB0, src->blockB0, sizeof(dst->blockB0));
    dst->tailFlagE8 = src->tailFlagE8;
    return dst;
}

// 0x140A86D00 (365B)
DataByteVec* MoveOrCloneDataByteVec(DataByteVec* dst, DataByteVec* src) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    if (dst == src) {
        return dst;
    }

    if ((dst->capacityAndFlag & kInlineFlag) == 0) {
        Adapt_w57a_SMemFree(dst->data, g_dataByteVecTag, -6, 0);
        dst->data = nullptr;
    }

    if ((src->capacityAndFlag & kInlineFlag) == 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capacityAndFlag = src->capacityAndFlag & kCapMask;
        src->data = nullptr;
        src->count = 0;
        src->capacityAndFlag &= kInlineFlag;
        return dst;
    }

    dst->count = 0;
    const u64 needed = src->count;
    if (needed > (dst->capacityAndFlag & kCapMask) || (dst->capacityAndFlag & kInlineFlag) == 0) {
        (void)HashByteVecTag(g_dataByteVecTag);
        dst->data = static_cast<u8*>(
            Adapt_w57a_AllocTagged(needed, 0x0Bu, g_dataByteVecTag, -6, 0));
        dst->capacityAndFlag = needed & kCapMask;
    }

    for (u64 i = 0; i < needed; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->count = needed;
    return dst;
}
