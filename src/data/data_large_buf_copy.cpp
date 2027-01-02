// Clean Tier 1 data reconstruction: deep copy constructor for 0x5401-byte multi-buffer record.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataWideSubVec {
    void* data;
    u64 count;
    u64 capacityAndFlag;
};

struct DataLargeMultiBufRecord {
    u64 id;
    u64 timestamp;
    u8 slotA[0x201];
    u8 slotB[0x201];
    u8 pageA[0x1001];
    u8 pageB[0x1001];
    u8 pageC[0x1001];
    u8 pad3415[0x03];
    u64 meta0;
    u64 meta1;
    u64 meta2;
    u64 meta3;
    DataWideSubVec entries;
    u32 version;
    u8 pageD[0x1001];
    u8 pageE[0xFA1];
    u8 pad53F6[0x02];
    u32 flagsA;
    u32 flagsB;
    u8 enabled;
};
static_assert(offsetof(DataLargeMultiBufRecord, slotB) == 0x211, "slotB");
static_assert(offsetof(DataLargeMultiBufRecord, pageA) == 0x412, "pageA");
static_assert(offsetof(DataLargeMultiBufRecord, pageB) == 0x1413, "pageB");
static_assert(offsetof(DataLargeMultiBufRecord, pageC) == 0x2414, "pageC");
static_assert(offsetof(DataLargeMultiBufRecord, meta0) == 0x3418, "meta0");
static_assert(offsetof(DataLargeMultiBufRecord, entries) == 0x3438, "entries");
static_assert(offsetof(DataLargeMultiBufRecord, version) == 0x3450, "version");
static_assert(offsetof(DataLargeMultiBufRecord, pageE) == 0x4455, "pageE");
static_assert(offsetof(DataLargeMultiBufRecord, flagsA) == 0x53F8, "flagsA");
static_assert(offsetof(DataLargeMultiBufRecord, enabled) == 0x5400, "enabled");

extern const char g_dataLargeBufTag[]; // 0x142C207E8
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t bytes); // 0x1404FFE30
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::size_t _a0, u32 _a1, const char* _a2, i32 _a3, i32 _a4) { return w57a_AllocTagged(static_cast<u64>(_a0), _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void CloneDataWideEntries(void* first, void* last, void* dst, u8 flag); // 0x140AB45F0

static inline u32 HashLargeBufTag(const char* text) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x140AC8780 (733B)
DataLargeMultiBufRecord* CopyDataLargeMultiBufRecord(
    DataLargeMultiBufRecord* dst,
    const DataLargeMultiBufRecord* src) {
    constexpr std::size_t kEntryStride = 0x210u;
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;

    dst->id = src->id;
    dst->timestamp = src->timestamp;
    std::memcpy(dst->slotA, src->slotA, sizeof(dst->slotA));
    std::memcpy(dst->slotB, src->slotB, sizeof(dst->slotB));
    w92_memmove_1404ffe30(dst->pageA, src->pageA, sizeof(dst->pageA));
    w92_memmove_1404ffe30(dst->pageB, src->pageB, sizeof(dst->pageB));
    w92_memmove_1404ffe30(dst->pageC, src->pageC, sizeof(dst->pageC));
    dst->meta0 = src->meta0;
    dst->meta1 = src->meta1;
    dst->meta2 = src->meta2;
    dst->meta3 = src->meta3;

    dst->entries = {};
    const u64 count = src->entries.count;
    (void)HashLargeBufTag(g_dataLargeBufTag);
    void* buf = Adapt_w57a_AllocTagged(count * kEntryStride, 0x0Bu, g_dataLargeBufTag, -6, 0);
    dst->entries.data = buf;
    dst->entries.capacityAndFlag = count & kCapMask;

    u8* srcBegin = static_cast<u8*>(src->entries.data);
    CloneDataWideEntries(srcBegin, srcBegin + count * kEntryStride, buf, 0u);
    dst->entries.count = count;

    dst->version = src->version;
    w92_memmove_1404ffe30(dst->pageD, src->pageD, sizeof(dst->pageD));
    w92_memmove_1404ffe30(dst->pageE, src->pageE, sizeof(dst->pageE));
    dst->flagsA = src->flagsA;
    dst->flagsB = src->flagsB;
    dst->enabled = src->enabled;
    return dst;
}
