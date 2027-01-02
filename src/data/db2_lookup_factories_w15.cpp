#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static constexpr const char* kCasManifestPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CASManifest.cpp";
static constexpr const char* kNameCachePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\NameCache.cpp";
static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kWowDb2LookupCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\WowDB2Lookup.cpp";
static constexpr const char* kWowDb2LookupHPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\WowDB2Lookup.h";
static constexpr const char* kGxD3d12BuildPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxRtD3d12Build.cpp";

static u32 Fnv1aCstrDb2_15(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct CasManifestEntry112_15 {
    u64 pad00[2];                  // +0x00..+0x0F
    u32 tableState10;              // +0x10 (16)
    u32 pad14;                     // +0x14
    void* entriesBuf;              // +0x18 (24)
    u64 pad20[4];                  // +0x20..+0x3F
    void* entryPtrsBuf;            // +0x40 (64)
    u64 pad48[3];                  // +0x48..+0x5F
    u8 rootKey[16];                // +0x60 (96)..+0x6F
};
static_assert(sizeof(CasManifestEntry112_15) == 112, "CasManifestEntry112_15 size");
static_assert(offsetof(CasManifestEntry112_15, entryPtrsBuf) == 64, "CasManifestEntry112_15::entryPtrsBuf");
static_assert(offsetof(CasManifestEntry112_15, rootKey) == 96, "CasManifestEntry112_15::rootKey");

#pragma pack(push, 1)
struct CasHashSlot10_15 {
    u32 hashKey;                   // +0x00
    u8 extra[6];                   // +0x04..+0x09
};
#pragma pack(pop)
static_assert(sizeof(CasHashSlot10_15) == 10, "CasHashSlot10_15 size");

struct CasManifestMgr15 {
    CasManifestEntry112_15* primary;   // +0x00
    CasManifestEntry112_15* secondary; // +0x08
    u8 isReady;                        // +0x10 (16)
    u8 pad11[7];                       // +0x11..+0x17
    u64 bucketCount;                   // +0x18 (24)
    CasHashSlot10_15* buckets;         // +0x20 (32)
    u64 insertedCount;                 // +0x28 (40)
    u64 removedCount;                  // +0x30 (48)
    float loadFactor;                  // +0x38 (56)
    u32 pad3C;                         // +0x3C
};
static_assert(offsetof(CasManifestMgr15, bucketCount) == 24, "CasManifestMgr15::bucketCount");
static_assert(offsetof(CasManifestMgr15, loadFactor) == 56, "CasManifestMgr15::loadFactor");

struct NameCacheEntry15 {
    u8 pad00;                      // +0x00
    char nameBuf[49];              // +0x01..+0x31
    u8 pad32[6];                   // +0x32..+0x37
    char* declinedNames;           // +0x38 (56)
    u32 field40;                   // +0x40 (64)
    u32 pad44;                     // +0x44
    u8 guidData[40];               // +0x48 (72)..+0x6F
    u32 field70;                   // +0x70 (112)
    u32 field74;                   // +0x74 (116)
    u32 field78;                   // +0x78 (120)
    u32 field7C;                   // +0x7C (124)
};
static_assert(offsetof(NameCacheEntry15, declinedNames) == 56, "NameCacheEntry15::declinedNames");
static_assert(offsetof(NameCacheEntry15, field70) == 112, "NameCacheEntry15::field70");

struct Db2LookupObj168_15 {
    void* vtable;                  // +0x00
    u8 zero08[96];                 // +0x08..+0x67
    i32 field68;                   // +0x68 (104)
    u32 field6C;                   // +0x6C (108)
    u8 flag70;                     // +0x70 (112)
    u8 isCopy;                     // +0x71 (113)
    u16 pad72;                     // +0x72
    u32 field74;                   // +0x74 (116)
    u64 tail78[6];                 // +0x78..+0xA7
};
static_assert(sizeof(Db2LookupObj168_15) == 168, "Db2LookupObj168_15 size");
static_assert(offsetof(Db2LookupObj168_15, field68) == 104, "Db2LookupObj168_15::field68");
static_assert(offsetof(Db2LookupObj168_15, field74) == 116, "Db2LookupObj168_15::field74");

struct Db2LookupObj192_15 {
    Db2LookupObj168_15 base;       // +0x00..+0xA7 (168B)
    Db2SmallVecBase12 extraVec;    // +0xA8..+0xBF (24B)
};
static_assert(sizeof(Db2LookupObj192_15) == 192, "Db2LookupObj192_15 size");

struct Db2RangeQueryBufInit15 {
    i32 curIdx;                    // +0x00
    i32 searchKey;                 // +0x04
    u64* heapPtr;                  // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    u64 inlineBuf[1024];           // +0x20..+0x201F
    u64 indexObj;                  // +0x2020 (8224)
    i32 matchKey;                  // +0x2028 (8232)
    u32 pad202C;                   // +0x202C
    u8 hasMatch;                   // +0x2030 (8240)
};
static_assert(offsetof(Db2RangeQueryBufInit15, indexObj) == 8224, "Db2RangeQueryBufInit15::indexObj");
static_assert(offsetof(Db2RangeQueryBufInit15, hasMatch) == 8240, "Db2RangeQueryBufInit15::hasMatch");

struct GxD3d12Task48_15 {
    void* vtable;                  // +0x00
    i32 taskKind;                  // +0x08
    u32 pad0C;                     // +0x0C
    u64 field10;                   // +0x10
    u64 field18;                   // +0x18
    u64 field20;                   // +0x20
    u64 field28;                   // +0x28
};
static_assert(sizeof(GxD3d12Task48_15) == 48, "GxD3d12Task48_15 size");

struct GxD3d12Builder15 {
    u8 pad00[544];                 // +0x00..+0x21F
    u64 buildLock;                 // +0x220 (544)
};

static void* MakeDb2Lookup192Impl15(void* vtbl) noexcept {
    extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
    u32 hash = Fnv1aCstrDb2_15(kWowDb2LookupCppPath);
    auto* obj = static_cast<Db2LookupObj192_15*>(
        sub_14020B0A0(sizeof(Db2LookupObj192_15), 36, kWowDb2LookupCppPath, hash, 756, 0));
    std::memset(obj, 0, sizeof(*obj));
    obj->base.vtable = vtbl;
    obj->base.field68 = -1;
    return obj;
}

static void* MakeDb2Lookup168Impl15(void* vtbl) noexcept {
    extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
    u32 hash = Fnv1aCstrDb2_15(kWowDb2LookupCppPath);
    auto* obj = static_cast<Db2LookupObj168_15*>(
        sub_14020B0A0(sizeof(Db2LookupObj168_15), 36, kWowDb2LookupCppPath, hash, 756, 0));
    std::memset(obj, 0, sizeof(*obj));
    obj->vtable = vtbl;
    obj->field68 = -1;
    return obj;
}

extern "C" {
extern u16 word_142CBE388;                                                                      // 0x142CBE388
extern const char aPeaubuildmanif[];                                                            // 0x142BEC820
extern const char aAubuildmanifes[];                                                            // 0x142BEC6E8
extern void* off_14275E8F0;                                                                     // 0x14275E8F0
extern void* off_14275E860;                                                                     // 0x14275E860
extern void* off_14275E7D0;                                                                     // 0x14275E7D0
extern void* off_14275E740;                                                                     // 0x14275E740
extern void* off_14275F4C0;                                                                     // 0x14275F4C0
extern void* off_14275F430;                                                                     // 0x14275F430
extern void* off_14275F3A0;                                                                     // 0x14275F3A0
extern void* off_14275EED8;                                                                     // 0x14275EED8
extern void* off_14275E620;                                                                     // 0x14275E620
extern void* off_1426BB338;                                                                     // 0x1426BB338

void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);        // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                       // 0x14020B190
void sub_14020A260(void* ptr, u64 size);                                                        // 0x14020A260
CasManifestEntry112_15* sub_1405BBF30(void* mem);                                               // 0x1405BBF30
u8 sub_1405BE340(CasManifestEntry112_15* entry, i32 a4, i32 a2, i32 a3, const void* key,
                 i32 zero, void* a6, u32* statePtr);                                            // 0x1405BE340
void cfg33_1404de060(void* lockPtr);                                                            // 0x1404DD460
void sub_1404DD5F0(void* lockPtr);                                                              // 0x1404DD5F0
void sub_1405C0270(void* hashTable, u64 newBuckets);                                            // 0x1405C0270
void sub_1405BB3F0(void* primaryState, void* newState, void** cbA, void** cbB, void** cbC);     // 0x1405BB3F0

void sub_1402AA770(void* dataStore, void* guidOut);                                             // 0x1402AA770
u64 cdatastore_1405b9120(void* dataStore, u32* outVal);                                         // 0x1405B8520
void sub_1405B8D00(void* dataStore, char* outStr, u64 maxLen);                                  // 0x1405B8D00
void cfg23_1405b9080(void* dataStore, u8* outBool);                                             // 0x1405B8480

void sub_1408808E0(void* dst, const void* src);                                                 // 0x1408808E0
void sub_140870950(void* obj);                                                                  // 0x140870950
void sub_140880760(void* dst, const void* src);                                                 // 0x140880760
void sub_140870580(void* obj);                                                                  // 0x140870580

void sub_1404E1320(void* lockPtr);                                                              // 0x1404E1320
u64 sub_1404E1360(void* lockPtr);                                                               // 0x1404E1360
} // extern "C"

} // namespace

// 0x1405BD470 (712B) - Load secondary CAS manifest, diff against primary, and rebuild lookup hash table
u8 CasManifestReloadAndRebuildIndex(void* manifestMgr, i32 a2, i32 a3, i32 a4, const void* rootKey16, void* a6) {
    auto* mgr = static_cast<CasManifestMgr15*>(manifestMgr);
    mgr->isReady = 0;

    u32 hash = Fnv1aCstrDb2_15(kCasManifestPath);
    void* mem = sub_14020B0A0(sizeof(CasManifestEntry112_15), 10, kCasManifestPath, hash, 611, 0);
    CasManifestEntry112_15* nextEntry = sub_1405BBF30(mem);
    std::memcpy(nextEntry->rootKey, rootKey16, sizeof(nextEntry->rootKey));

    CasManifestEntry112_15* primary = mgr->primary;
    u32 primaryState = primary->tableState10;
    if (!sub_1405BE340(nextEntry, a4, a2, a3, rootKey16, 0, a6, &primaryState)) {
        sub_14020B190(nextEntry->entryPtrsBuf, aPeaubuildmanif, 4294967290ULL);
        sub_14020B190(nextEntry->entriesBuf, aAubuildmanifes, 4294967290ULL);
        sub_14020A260(nextEntry, sizeof(CasManifestEntry112_15));
        return 0;
    }

    cfg33_1404de060(&word_142CBE388);
    for (u64 i = 0; i < mgr->bucketCount; ++i) {
        mgr->buckets[i].hashKey = 0;
    }
    mgr->insertedCount = 0;
    mgr->removedCount = 0;

    u64 initBuckets = static_cast<u64>((256.0f / mgr->loadFactor) + 0.5f);
    sub_1405C0270(&mgr->bucketCount, initBuckets);

    void* ctxA = mgr;
    void* ctxB = mgr;
    void* ctxC = mgr;
    sub_1405BB3F0(&primary->tableState10, &nextEntry->tableState10, &ctxA, &ctxB, &ctxC);

    u64 liveCount = mgr->insertedCount - mgr->removedCount;
    u64 finalBuckets = static_cast<u64>((static_cast<float>(liveCount) / mgr->loadFactor) + 0.5f);
    sub_1405C0270(&mgr->bucketCount, finalBuckets);
    mgr->isReady = 1;
    sub_1404DD5F0(&word_142CBE388);

    CasManifestEntry112_15* prev = mgr->secondary;
    mgr->secondary = nextEntry;
    if (prev) {
        sub_14020B190(prev->entryPtrsBuf, aPeaubuildmanif, 4294967290ULL);
        sub_14020B190(prev->entriesBuf, aAubuildmanifes, 4294967290ULL);
        sub_14020A260(prev, sizeof(CasManifestEntry112_15));
    }
    return 1;
}

// 0x1409BC650 (284B) - Deserialize player NameCache entry and optional declined name forms
u64 NameCacheEntryDeserialize(void* entryObj, void* dataStore) {
    auto* entry = static_cast<NameCacheEntry15*>(entryObj);
    sub_1402AA770(dataStore, entry->guidData);

    u32 tmpVal = 0;
    cdatastore_1405b9120(dataStore, &tmpVal);
    entry->field40 = tmpVal;
    sub_1405B8D00(dataStore, entry->nameBuf, 49);

    u8 hasDeclined = 0;
    cfg23_1405b9080(dataStore, &hasDeclined);
    if (hasDeclined) {
        if (!entry->declinedNames) {
            u32 hash = Fnv1aCstrDb2_15(kNameCachePath);
            entry->declinedNames = static_cast<char*>(
                sub_14020B0A0(325, 3, kNameCachePath, hash, 38, 0));
        }
        for (int i = 0; i < 5; ++i) {
            sub_1405B8D00(dataStore, entry->declinedNames + (65 * i), 65);
        }
    }

    cdatastore_1405b9120(dataStore, &entry->field70);
    cdatastore_1405b9120(dataStore, &entry->field74);
    cdatastore_1405b9120(dataStore, &entry->field78);
    return cdatastore_1405b9120(dataStore, &entry->field7C);
}

// 0x140883700 (276B) - Reserve capacity for small vector of u16 values
u64 Db2VecReserveU16(Db2SmallVecBase12* vec, u64 newCap) {
    u64 curCap = static_cast<u64>(vec->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
    if (newCap <= curCap) {
        return curCap;
    }

    u64 grown = curCap + ((static_cast<u64>(vec->capAndInline) >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grown < newCap) {
        grown = newCap;
    }
    vec->capAndInline = static_cast<std::int64_t>(
        (static_cast<u64>(vec->capAndInline) & 0x8000000000000000ULL) |
        (grown & 0x7FFFFFFFFFFFFFFFULL));

    u32 hash = Fnv1aCstrDb2_15(kDbcTypesPath);
    auto* newBuf = static_cast<u16*>(sub_14020B0A0(2 * static_cast<i32>(grown), 36, kDbcTypesPath, hash, 251, 0));
    auto* oldBuf = static_cast<u16*>(vec->data);
    for (u64 i = 0; i < vec->count; ++i) {
        newBuf[i] = oldBuf[i];
    }
    if (vec->capAndInline >= 0) {
        sub_14020B190(oldBuf, kDbcTypesPath, 255);
    }
    vec->data = newBuf;
    u64 result = static_cast<u64>(vec->capAndInline) & 0x7FFFFFFFFFFFFFFFULL;
    vec->capAndInline = static_cast<std::int64_t>(result);
    return result;
}

// 0x14085DBA0 (238B) - Initialize range of 40-byte DB2 hash table headers with 8 empty 16-byte buckets
void Db2InitHashBucketRange40(Db2HashBucketHeader40_15* begin, Db2HashBucketHeader40_15* end) {
    for (Db2HashBucketHeader40_15* cur = begin; cur != end; ++cur) {
        cur->bucketCount = 8;
        cur->buckets = nullptr;
        cur->field10 = 0;
        cur->field18 = 0;
        cur->loadFactorBits = 0;
        cur->pad24 = 0;

        u32 hash = Fnv1aCstrDb2_15(kDbcTypesPath);
        cur->buckets = static_cast<Db2Vec16Elem15*>(sub_14020B0A0(128, 36, kDbcTypesPath, hash, 251, 0));
        for (u64 i = 0; i < cur->bucketCount; ++i) {
            cur->buckets[i].lo = 0;
        }
        cur->loadFactorBits = 1061158912u;
    }
}

// 0x1408814E0 (224B) - Copy-construct DB2 vector of 16-byte elements
Db2SmallVecBase12* Db2VecCopyCtor16B(Db2SmallVecBase12* dst, const Db2SmallVecBase12* src) {
    dst->data = nullptr;
    dst->count = 0;
    dst->capAndInline = 0;

    u64 n = src->count;
    u32 hash = Fnv1aCstrDb2_15(kDbcTypesPath);
    auto* buf = static_cast<Db2Vec16Elem15*>(sub_14020B0A0(16 * static_cast<i32>(n), 36, kDbcTypesPath, hash, 251, 0));
    dst->data = buf;
    dst->capAndInline = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFULL);
    const auto* srcElems = static_cast<const Db2Vec16Elem15*>(src->data);
    for (u64 i = 0; i < n; ++i) {
        buf[i] = srcElems[i];
    }
    dst->count = n;
    return dst;
}

// 0x14087A250 (213B) - Allocate 192-byte WowDB2Lookup variant A
void* Db2LookupMake192VariantA() {
    return MakeDb2Lookup192Impl15(&off_14275E8F0);
}

// 0x14087A0B0 (213B) - Allocate 192-byte WowDB2Lookup variant B
void* Db2LookupMake192VariantB() {
    return MakeDb2Lookup192Impl15(&off_14275E860);
}

// 0x140879F10 (213B) - Allocate 192-byte WowDB2Lookup variant C
void* Db2LookupMake192VariantC() {
    return MakeDb2Lookup192Impl15(&off_14275E7D0);
}

// 0x140879D70 (213B) - Allocate 192-byte WowDB2Lookup variant D
void* Db2LookupMake192VariantD() {
    return MakeDb2Lookup192Impl15(off_14275E740);
}

// 0x1417A3E50 (207B) - Initialize empty DB2 range query buffer from sentinel template
void* Db2RangeQueryBufInitEmpty(void* unusedObj, void* outBuf) {
    (void)unusedObj;
    Db2RangeQueryBufInit15 tmp{};
    tmp.curIdx = -1;
    tmp.searchKey = -1;
    tmp.heapPtr = tmp.inlineBuf;
    tmp.count = 0;
    tmp.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    tmp.indexObj = 0;
    tmp.matchKey = -1;

    Db2CopyConstructSmallVecHdr8(outBuf, &tmp);
    auto* dst = static_cast<Db2RangeQueryBufInit15*>(outBuf);
    dst->indexObj = tmp.indexObj;
    dst->matchKey = tmp.matchKey;
    dst->hasMatch = 0;
    if (tmp.capFlags >= 0) {
        sub_14020B190(tmp.heapPtr, kDbcTypesPath, 255);
        tmp.heapPtr = nullptr;
    }
    return outBuf;
}

// 0x140870850 (203B) - Clone sorted 192-byte WowDB2Lookup table variant A
void* Db2LookupSortedCloneA(const void* srcLookup) {
    u32 hash = Fnv1aCstrDb2_15(kWowDb2LookupHPath);
    auto* obj = static_cast<Db2LookupObj192_15*>(
        sub_14020B0A0(sizeof(Db2LookupObj192_15), 36, kWowDb2LookupHPath, hash, 97, 0));
    const auto* src = static_cast<const Db2LookupObj192_15*>(srcLookup);
    sub_1408808E0(obj, src);
    obj->base.vtable = &off_14275E7D0;
    Db2VecCopyCtor16B(&obj->extraVec, &src->extraVec);
    obj->base.isCopy = 1;
    if (obj->base.field74 == 0) {
        using SortFn = void (*)(void*);
        auto** vtbl = static_cast<void**>(obj->base.vtable);
        auto sortFn = reinterpret_cast<SortFn>(vtbl[16]);
        if (sortFn == sub_140870950) {
            sub_140870950(obj);
        } else {
            sortFn(obj);
        }
    }
    return obj;
}

// 0x140870490 (203B) - Clone sorted 192-byte WowDB2Lookup table variant B
void* Db2LookupSortedCloneB(const void* srcLookup) {
    u32 hash = Fnv1aCstrDb2_15(kWowDb2LookupHPath);
    auto* obj = static_cast<Db2LookupObj192_15*>(
        sub_14020B0A0(sizeof(Db2LookupObj192_15), 36, kWowDb2LookupHPath, hash, 97, 0));
    const auto* src = static_cast<const Db2LookupObj192_15*>(srcLookup);
    sub_140880760(obj, src);
    obj->base.vtable = off_14275E740;
    Db2VecCopyCtor16B(&obj->extraVec, &src->extraVec);
    obj->base.isCopy = 1;
    if (obj->base.field74 == 0) {
        using SortFn = void (*)(void*);
        auto** vtbl = static_cast<void**>(obj->base.vtable);
        auto sortFn = reinterpret_cast<SortFn>(vtbl[16]);
        if (sortFn == sub_140870580) {
            sub_140870580(obj);
        } else {
            sortFn(obj);
        }
    }
    return obj;
}

// 0x14087A330 (192B) - Allocate 168-byte WowDB2Lookup variant A
void* Db2LookupMake168VariantA() {
    return MakeDb2Lookup168Impl15(&off_14275F4C0);
}

// 0x14087A190 (192B) - Allocate 168-byte WowDB2Lookup variant B
void* Db2LookupMake168VariantB() {
    return MakeDb2Lookup168Impl15(&off_14275F430);
}

// 0x140879FF0 (192B) - Allocate 168-byte WowDB2Lookup variant C
void* Db2LookupMake168VariantC() {
    return MakeDb2Lookup168Impl15(&off_14275F3A0);
}

// 0x140879B10 (192B) - Allocate 168-byte WowDB2Lookup variant D
void* Db2LookupMake168VariantD() {
    return MakeDb2Lookup168Impl15(&off_14275EED8);
}

// 0x140879A50 (192B) - Allocate 168-byte WowDB2Lookup variant E
void* Db2LookupMake168VariantE() {
    return MakeDb2Lookup168Impl15(&off_14275E620);
}

// 0x140460900 (178B) - Allocate D3D12 ray-tracing build task object under builder lock
u64 GxD3d12CreateBuildTaskLocked(void* builderObj, i32 taskKind, void** outTask) {
    auto* builder = static_cast<GxD3d12Builder15*>(builderObj);
    sub_1404E1320(&builder->buildLock);
    if (outTask) {
        u32 hash = Fnv1aCstrDb2_15(kGxD3d12BuildPath);
        auto* task = static_cast<GxD3d12Task48_15*>(
            sub_14020B0A0(sizeof(GxD3d12Task48_15), 13, kGxD3d12BuildPath, hash, 456, 0));
        task->field10 = 0;
        task->field18 = 0;
        task->field20 = 0;
        task->field28 = 0;
        task->vtable = &off_1426BB338;
        task->taskKind = taskKind;
        *outTask = task;
    }
    return sub_1404E1360(&builder->buildLock);
}

} // namespace wow
