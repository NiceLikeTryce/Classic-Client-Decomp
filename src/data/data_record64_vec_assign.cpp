// Clean Tier 1 data reconstruction: copy-assignment operator for 0x40-byte record vectors.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataHandle64 {
    u64 ptr;
    u64 sizeAndFlags;
};

struct DataRecord64 {
    DataHandle64 handle;
    u32 id;
    u8 flag14;
    u8 pad15[0x03];
    u8 mid18[0x10];
    u64 ptr28;
    u64 ptr30;
    u16 tag38;
    u8 pad3A[0x06];
};
static_assert(sizeof(DataRecord64) == 0x40, "DataRecord64");

struct DataRecord64Vec {
    DataRecord64* data;
    u64 count;
    u64 capacityAndFlag;
};

extern const char g_dataRecord64Tag[]; // 0x142C21D70
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t bytes); // 0x1404FFE30
extern "C" void CloneDataTaggedHandle(u64 dst[2], const u64 src[2]); // 0x1402250A0
static inline DataHandle64* Call_CloneDataTaggedHandle(DataHandle64* out, const DataHandle64* src) { CloneDataTaggedHandle(reinterpret_cast<u64*>(out), reinterpret_cast<const u64*>(src)); return out; }
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::size_t _a0, u32 _a1, const char* _a2, i32 _a3, i32 _a4) { return w57a_AllocTagged(static_cast<u64>(_a0), _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, i32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }

static inline void CopyRecord64Element(DataRecord64* dst, const DataRecord64* src) {
    if (dst == nullptr) {
        return;
    }
    dst->handle = src->handle;
    if (((dst->handle.sizeAndFlags >> 58u) & 0xFDull) != 0) {
        DataHandle64 empty = {};
        DataHandle64 cloned = {};
        Call_CloneDataTaggedHandle(&cloned, &empty);
        dst->handle = cloned;
    }
    dst->id = src->id;
    dst->flag14 = src->flag14;
    std::memcpy(dst->mid18, src->mid18, sizeof(dst->mid18));
    dst->ptr28 = src->ptr28;
    dst->ptr30 = src->ptr30;
    dst->tag38 = src->tag38;
}

static inline u32 HashRec64Tag(const char* text) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x140C36330 (686B)
DataRecord64Vec* AssignDataRecord64Vec(DataRecord64Vec* dst, const DataRecord64Vec* src) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    if (dst == src) {
        return dst;
    }

    const u64 srcCount = src->count;
    const u64 dstCount = dst->count;
    if (srcCount <= dstCount) {
        w92_memmove_1404ffe30(dst->data, src->data, srcCount * sizeof(DataRecord64));
        dst->count = srcCount;
        return dst;
    }

    const u64 dstCap = dst->capacityAndFlag & kCapMask;
    if (srcCount <= dstCap) {
        w92_memmove_1404ffe30(dst->data, src->data, dstCount * sizeof(DataRecord64));
        DataRecord64* out = dst->data + dstCount;
        const DataRecord64* cur = src->data + dstCount;
        const DataRecord64* end = src->data + srcCount;
        for (; cur != end; ++cur, ++out) {
            CopyRecord64Element(out, cur);
        }
        dst->count = srcCount;
        return dst;
    }

    if ((dst->capacityAndFlag & kInlineFlag) == 0) {
        Adapt_w57a_SMemFree(dst->data, g_dataRecord64Tag, -6, 0);
        dst->data = nullptr;
    }

    (void)HashRec64Tag(g_dataRecord64Tag);
    auto* newBuf = static_cast<DataRecord64*>(
        Adapt_w57a_AllocTagged(src->count * sizeof(DataRecord64), 0x0Bu, g_dataRecord64Tag, -6, 0));
    DataRecord64* out = newBuf;
    const DataRecord64* cur = src->data;
    const DataRecord64* end = src->data + src->count;
    for (; cur != end; ++cur, ++out) {
        CopyRecord64Element(out, cur);
    }

    dst->data = newBuf;
    dst->count = src->count;
    dst->capacityAndFlag = src->count & kCapMask;
    return dst;
}
