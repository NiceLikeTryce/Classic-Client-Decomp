#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kHalfCapMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr u32 kFnv1aOffset = 0x811C9DC5U;
constexpr u32 kFnv1aPrime = 16777619U;

inline u32 Fnv1aCstr(const char* s) {
    u32 h = kFnv1aOffset;
    if (s) {
        while (*s != '\0') {
            h = kFnv1aPrime * (h ^ static_cast<u8>(*s));
            ++s;
        }
    }
    return h;
}

inline u64 MurmurMix64(u64 k) {
    u64 x = k ^ (k >> 33);
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= (x >> 33);
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= (x >> 33);
    return x;
}

struct Db2Pair16 {
    i32 key0;
    i32 key1;
    u64 payload;
};
static_assert(sizeof(Db2Pair16) == 16, "Db2Pair16 must be 16 bytes");

inline bool Pair16Less(const Db2Pair16& a, const Db2Pair16& b) {
    return a.key0 < b.key0 || (a.key0 == b.key0 && a.key1 < b.key1);
}

inline bool Pair16Equal(const Db2Pair16& a, const Db2Pair16& b) {
    return a.key0 == b.key0 && a.key1 == b.key1;
}

struct GrowableU32Array {
    u32 count;
    u32 pad0;
    u32* data;
    u64 capacity;
    u64 extra;
};
static_assert(sizeof(GrowableU32Array) == 32, "GrowableU32Array must be 32 bytes");

struct CharCompHeapEntry56 {
    u64 head0;
    u32 head8;
    u32 padC;
    GrowableU32Array ids;
    u32 tail48;
    u32 pad52;
};
static_assert(sizeof(CharCompHeapEntry56) == 56, "CharCompHeapEntry56 must be 56 bytes");
static_assert(offsetof(CharCompHeapEntry56, ids) == 16, "ids at +16");
static_assert(offsetof(CharCompHeapEntry56, tail48) == 48, "tail48 at +48");

struct Db2DenseSection {
    u64 pad0;
    u64 basePtr;
    u8 pad16[32];
    u32 recordSize;
    u8 pad52[12];
    u32 recordCount;
};
static_assert(offsetof(Db2DenseSection, basePtr) == 8, "basePtr at +8");
static_assert(offsetof(Db2DenseSection, recordSize) == 48, "recordSize at +48");
static_assert(offsetof(Db2DenseSection, recordCount) == 64, "recordCount at +64");

struct Db2FieldMeta {
    u8 pad0[56];
    i32 storageType;
    u32 bitOffsetOrDefault;
    u32 bitSize;
};
static_assert(offsetof(Db2FieldMeta, storageType) == 56, "storageType at +56");
static_assert(offsetof(Db2FieldMeta, bitOffsetOrDefault) == 60, "bitOffsetOrDefault at +60");
static_assert(offsetof(Db2FieldMeta, bitSize) == 64, "bitSize at +64");

struct Db2SparseHashTable {
    u64 pad0[10];
    u64 bucketCount;
    u64 bucketBase;
    u64 pad12;
    u64 hasTombstones;
};
static_assert(offsetof(Db2SparseHashTable, bucketCount) == 80, "bucketCount at +80");
static_assert(offsetof(Db2SparseHashTable, bucketBase) == 88, "bucketBase at +88");
static_assert(offsetof(Db2SparseHashTable, hasTombstones) == 104, "hasTombstones at +104");

struct Db2SparseBucket {
    i32 key;
    u8 value;
    u8 pad[3];
};
static_assert(sizeof(Db2SparseBucket) == 8, "Db2SparseBucket must be 8 bytes");

struct Db2IndexEntry16 {
    u64 recordPtr;
    i32 recordId;
    u32 padC;
};
static_assert(sizeof(Db2IndexEntry16) == 16, "Db2IndexEntry16 must be 16 bytes");

struct Db2OverflowEntry16 {
    i32 recordId;
    u32 pad4;
    u64 recordPtr;
};
static_assert(sizeof(Db2OverflowEntry16) == 16, "Db2OverflowEntry16 must be 16 bytes");

struct Db2BaseTableLayout {
    u64 vtable;
    u64 denseData;
    u64 sparseData;
    u64 defaultRecord;
    u64 pad32;
    u64 sortComparator;
    u32 denseStride;
    u32 sparseStride;
    i32 minId;
    u32 pad60;
    u32 denseCount;
    u32 pad68;
    u32 pad72;
    u32 sparseCount;
    u8 pad80[33];
    u8 dirtyIndexFlag;
    u8 pad114[6];
    u8* idToSlotTable;
    u64 directIdCount;
    u64 pad136;
    Db2OverflowEntry16* overflowEntries;
    u64 overflowCount;
    u64 pad160;
    u64 sortedIndexData;
    u64 sortedIndexCount;
    u64 sortedIndexCap;
};
static_assert(offsetof(Db2BaseTableLayout, sortComparator) == 40, "sortComparator at +40");
static_assert(offsetof(Db2BaseTableLayout, dirtyIndexFlag) == 113, "dirtyIndexFlag at +113");
static_assert(offsetof(Db2BaseTableLayout, idToSlotTable) == 120, "idToSlotTable at +120");
static_assert(offsetof(Db2BaseTableLayout, overflowEntries) == 144, "overflowEntries at +144");
static_assert(offsetof(Db2BaseTableLayout, sortedIndexData) == 168, "sortedIndexData at +168");

struct BlzSmallVec24 {
    u64 data;
    u64 size;
    u64 cap;
};
static_assert(sizeof(BlzSmallVec24) == 24, "BlzSmallVec24 must be 24 bytes");

struct CasKey24 {
    u8 keyLen;
    u8 bytes[23];
};
static_assert(sizeof(CasKey24) == 24, "CasKey24 must be 24 bytes");

struct CasRequestDesc {
    i32 opCode;
    CasKey24 key;
    u8 pad28[4];
    std::int64_t f32;
    std::int64_t f40;
    std::int64_t f48;
    std::int64_t f56;
    std::int64_t f64;
    i32 f72;
    i32 pad76;
    std::int64_t cacheCtx;
};
static_assert(offsetof(CasRequestDesc, key) == 4, "key at +4");
static_assert(offsetof(CasRequestDesc, cacheCtx) == 80, "cacheCtx at +80");

struct CasRequestResult {
    i32 status;
    i32 pad4;
    std::int64_t pad8;
    std::int64_t value;
};
static_assert(offsetof(CasRequestResult, value) == 16, "value at +16");

struct CasCallbackSlot48 {
    std::int64_t handleId;
    u64 fnStorage[5];
};
static_assert(sizeof(CasCallbackSlot48) == 48, "CasCallbackSlot48 must be 48 bytes");

struct CasCallbackBucket56 {
    CasCallbackSlot48* data;
    std::int64_t count;
    u64 cap;
    u64 lockField[4];
};
static_assert(sizeof(CasCallbackBucket56) == 56, "CasCallbackBucket56 must be 56 bytes");

struct CharTexEntry600 {
    u32 slotId;
    u32 flags;
    i32 compositeIndex;
    u32 pad12[137];
    u64 texHandle;
    u64 param1;
    u64 param2;
    u32 disabledFlag;
    u32 pad588[3];
};
static_assert(sizeof(CharTexEntry600) == 600, "CharTexEntry600 must be 600 bytes");
static_assert(offsetof(CharTexEntry600, texHandle) == 560, "texHandle at +560");
static_assert(offsetof(CharTexEntry600, disabledFlag) == 584, "disabledFlag at +584");

struct CharChildModelNode {
    u64 prev;
    u64 next;
    u32 pad16;
    u32 stateFlag;
    u64 modelHandle;
};
static_assert(offsetof(CharChildModelNode, stateFlag) == 20, "stateFlag at +20");
static_assert(offsetof(CharChildModelNode, modelHandle) == 24, "modelHandle at +24");

struct CharCustomizationOption {
    u32 id;
    u8 flag4;
    u8 pad5[3];
    u32 f8;
    u32 f12;
    u32 f16;
    u32 f20;
    u32 f24;
    u32 f28;
    u8 f32;
    u8 f33;
    u8 f34;
    u8 pad35;
    u32 f36;
    std::int64_t* choicesData;
    u64 choicesCount;
    u64 choicesCap;
};
static_assert(offsetof(CharCustomizationOption, choicesData) == 40, "choicesData at +40");
static_assert(sizeof(CharCustomizationOption) == 64, "CharCustomizationOption must be 64 bytes");

using Ninther16Fn = void* (*)(char*, char*, u8);
using Heapsort16Fn = std::int64_t (*)(char*, char*, u8);
using TsgGrowFn = void (*)(void*, u32, void*);
using CopyEntry56Fn = std::int64_t (*)(void*, const void*);
using CompEntry56Fn = u8 (*)(const void*, const void*);
using GetDb2SingletonFn = u8* (*)();
using GetBitfield64Fn = i32 (*)(void*, const void*);
using DbcVecReserve16Fn = void (*)(std::int64_t*, u64);
using DbcIndexSortFn = std::int64_t (*)(char*, char*, std::int64_t, void*);
using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using HashFinalFn = void (*)(void*, void*);
using HashInitFn = void (*)(void*);
using HashUpdateFn = void (*)(void*, const void*, u64);
using FileWriteFn = void (*)(std::int64_t, u64, u32, i32*);
using FileSeekFn = void (*)(std::int64_t, std::int64_t, std::int64_t);
using FileCloseFn = void (*)(std::int64_t);
using SmallVecSwapFn = void (*)(void*, void*);
using VecInsertSpanFn = void (*)(void*, void*, u64, u64);
using BuildCachePathFn = void (*)(char*, u64, const char*, u8);
using CommitCacheFileFn = void* (*)(void*, const char*, u8);
using MutexLockFn = void (*)(void*);
using MutexUnlockFn = void (*)(void*);
using BlzFnMoveFn = void (*)(void*, void*);
using CasLogErrorFn = std::int64_t (*)(void*, std::int64_t, const char*);
using CasResetCtxFn = void (*)(void*);
using ModelApplyTexFn = void (*)(u64, u32, u64, const void*);
using ModelIsReadyFn = u8 (*)(u64);
using ModelGetParentFn = u64 (*)(u64);
using ModelNotifyFlagFn = std::int64_t (*)(u64, std::int64_t, u64);

struct Db2CharCasHooks {
    Ninther16Fn ninther16;
    Heapsort16Fn heapsort16;
    TsgGrowFn tsgGrow;
    CopyEntry56Fn copyEntry56;
    GetDb2SingletonFn getDb2Singleton;
    GetBitfield64Fn getBitfield64;
    DbcVecReserve16Fn dbcVecReserve16;
    DbcIndexSortFn dbcIndexSort;
    BlzAllocFn blzAlloc;
    BlzFreeFn blzFree;
    HashFinalFn hashFinal;
    HashInitFn hashInit;
    HashUpdateFn hashUpdate;
    FileWriteFn fileWrite;
    FileSeekFn fileSeek;
    FileCloseFn fileClose;
    SmallVecSwapFn smallVecSwap;
    VecInsertSpanFn vecInsertSpan;
    BuildCachePathFn buildCachePath;
    CommitCacheFileFn commitCacheFile;
    MutexLockFn mutexLock;
    MutexUnlockFn mutexUnlock;
    BlzFnMoveFn blzFnMove;
    CasLogErrorFn casLogError;
    CasResetCtxFn casResetCtx;
    ModelApplyTexFn modelApplyTex;
    ModelIsReadyFn modelIsReady;
    ModelGetParentFn modelGetParent;
    ModelNotifyFlagFn modelNotifyFlag;
    std::int64_t* dbCacheHandle;
    BlzSmallVec24* dbCacheBuf;
    void* dbCacheHashState;
    const void* dbCacheHmacKey;
    void* dbCachePathRoot;
    u8* casStreamingActive;
    void* casTlsContext;
    CasCallbackBucket56* casCallbackBucketsBegin;
    CasCallbackBucket56* casCallbackBucketsEnd;
};

Db2CharCasHooks g_hooks{};

inline void CopyGrowableU32Array(GrowableU32Array* dst, const GrowableU32Array* src) {
    if (dst == src) {
        return;
    }
    const u32 srcCount = src->count;
    const u32* srcData = src->data;
    if (srcCount <= dst->count) {
        for (u32 i = 0; i < srcCount; ++i) {
            dst->data[i] = srcData[i];
        }
    } else {
        if (g_hooks.tsgGrow) {
            g_hooks.tsgGrow(dst, srcCount - dst->count, nullptr);
        }
        u32 i = 0;
        for (; i < dst->count; ++i) {
            dst->data[i] = srcData[i];
        }
        for (; i < srcCount; ++i) {
            dst->data[i] = srcData[i];
        }
    }
    dst->count = srcCount;
}

inline void DestroyBlzFunctionSlot(u64* fnSlot) {
    using DtorFn = void (*)(void*, std::int64_t);
    void* target = nullptr;
    if ((*fnSlot & 1ULL) != 0) {
        target = reinterpret_cast<void*>(*fnSlot & ~1ULL);
    } else {
        target = fnSlot;
    }
    if (target) {
        auto** vtbl = *reinterpret_cast<DtorFn**>(target);
        if (vtbl && vtbl[0]) {
            vtbl[0](target, 0);
        }
        if ((*fnSlot & 1ULL) != 0 && g_hooks.blzFree) {
            g_hooks.blzFree(reinterpret_cast<void*>(*fnSlot & ~1ULL), nullptr, 0xFFFFFFFAU);
        }
        *fnSlot = 1ULL;
    }
}

} // namespace

// 0x14085D060 (675B) — 3-way Bentley-McIlroy introsort on 16-byte DB2 (i32, i32) pairs
std::int64_t Db2Introsort16ByPairI32(char* first, char* last, std::int64_t depthLimit, u8 extraArg) {
    char* lo = first;
    char* hi = last;
    while (static_cast<std::int64_t>(static_cast<u64>(hi - lo) & ~15ULL) > 512) {
        if (depthLimit <= 0) {
            break;
        }
        auto* pivotSlot = reinterpret_cast<Db2Pair16*>(hi - 16);
        auto* rightScan = pivotSlot;
        auto* rightEq = pivotSlot;
        auto* leftScan = reinterpret_cast<Db2Pair16*>(lo);
        auto* leftEq = leftScan;

        Db2Pair16* median = g_hooks.ninther16
                                ? reinterpret_cast<Db2Pair16*>(g_hooks.ninther16(lo, hi, extraArg))
                                : leftScan + ((pivotSlot - leftScan) / 2);
        Db2Pair16 tmp = *median;
        *median = *pivotSlot;
        *pivotSlot = tmp;

        for (;;) {
            while (Pair16Less(*leftScan, *pivotSlot)) {
                ++leftScan;
            }
            do {
                --rightScan;
            } while (Pair16Less(*pivotSlot, *rightScan) && rightScan != reinterpret_cast<Db2Pair16*>(lo));

            Db2Pair16 leftVal = *leftScan;
            if (leftScan >= rightScan) {
                *leftScan = *pivotSlot;
                *pivotSlot = leftVal;
                break;
            }
            *leftScan = *rightScan;
            *rightScan = leftVal;

            if (Pair16Equal(*leftScan, *pivotSlot)) {
                Db2Pair16 eqTmp = *leftEq;
                *leftEq = *leftScan;
                *leftScan = eqTmp;
                ++leftEq;
            }
            if (Pair16Equal(*pivotSlot, *rightScan)) {
                --rightEq;
                Db2Pair16 eqTmp = *rightEq;
                *rightEq = *rightScan;
                *rightScan = eqTmp;
            }
            ++leftScan;
        }

        Db2Pair16* lessEnd = leftScan - 1;
        Db2Pair16* greaterBegin = leftScan + 1;
        Db2Pair16* srcEq = reinterpret_cast<Db2Pair16*>(lo);
        for (Db2Pair16* nextEq = srcEq + 1; nextEq < leftEq; ++nextEq, --lessEnd) {
            Db2Pair16 sw = *srcEq;
            *srcEq = *lessEnd;
            *lessEnd = sw;
            srcEq = nextEq;
        }
        for (Db2Pair16* i = pivotSlot - 1; i > rightEq; --i, ++greaterBegin) {
            Db2Pair16 sw = *greaterBegin;
            *greaterBegin = *i;
            *i = sw;
        }

        depthLimit >>= 1;
        Db2Introsort16ByPairI32(lo, reinterpret_cast<char*>(lessEnd + 1), depthLimit, extraArg);
        hi = last;
        lo = reinterpret_cast<char*>(greaterBegin);
    }

    std::int64_t remBytes = static_cast<std::int64_t>(static_cast<u64>(hi - lo) & ~15ULL);
    if (remBytes > 512) {
        return g_hooks.heapsort16 ? g_hooks.heapsort16(lo, hi, extraArg) : remBytes;
    }

    if (hi > lo) {
        auto* beginElem = reinterpret_cast<Db2Pair16*>(lo);
        auto* endElem = reinterpret_cast<Db2Pair16*>(hi);
        for (Db2Pair16* cur = beginElem + 1; cur != endElem; ++cur) {
            Db2Pair16 val = *cur;
            Db2Pair16* pos = cur;
            while (pos != beginElem) {
                Db2Pair16* prev = pos - 1;
                if (!Pair16Less(val, *prev)) {
                    break;
                }
                *pos = *prev;
                pos = prev;
            }
            *pos = val;
        }
    }
    return remBytes;
}

// 0x1407038A0 (651B) — Heap sift-down / sift-up on 56-byte character component entries
std::int64_t CharComponentHeapSift56(void* baseArray, std::int64_t holeIndex, std::int64_t heapLen, const void* insertElem, void* cmpFn) {
    auto* entries = reinterpret_cast<CharCompHeapEntry56*>(baseArray);
    auto cmp = reinterpret_cast<CompEntry56Fn>(cmpFn);

    std::int64_t hole = holeIndex;
    std::int64_t child = 2 * holeIndex + 2;
    while (child < heapLen) {
        if (cmp && cmp(&entries[child], &entries[child - 1])) {
            --child;
        }
        CharCompHeapEntry56* dst = &entries[hole];
        const CharCompHeapEntry56* src = &entries[child];
        dst->head0 = src->head0;
        dst->head8 = src->head8;
        CopyGrowableU32Array(&dst->ids, &src->ids);
        dst->tail48 = src->tail48;

        hole = child;
        child = 2 * child + 2;
    }

    if (child == heapLen) {
        if (g_hooks.copyEntry56) {
            g_hooks.copyEntry56(&entries[hole], &entries[child - 1]);
        } else {
            entries[hole] = entries[child - 1];
        }
        hole = child - 1;
    }

    while (hole > holeIndex) {
        const std::int64_t parent = (hole - 1) >> 1;
        if (!cmp || !cmp(&entries[parent], insertElem)) {
            break;
        }
        CharCompHeapEntry56* dst = &entries[hole];
        const CharCompHeapEntry56* src = &entries[parent];
        dst->head0 = src->head0;
        dst->head8 = src->head8;
        CopyGrowableU32Array(&dst->ids, &src->ids);
        dst->tail48 = src->tail48;
        hole = parent;
    }

    if (g_hooks.copyEntry56) {
        return g_hooks.copyEntry56(&entries[hole], insertElem);
    }
    return 0;
}

// 0x140857BF0 (632B) — Binary lower_bound over 16-byte DB2 index by compressed u8 field
char* Db2LowerBoundCompressedU8Field(char* first, char* last, std::int64_t recordPtr) {
    char* lo = first;
    char* hi = last;
    while (lo != hi) {
        const std::int64_t midIdx = ((hi - lo) >> 4) / 2;
        char* mid = lo + 16 * midIdx;
        u8 fieldVal = 0;

        u8* db = g_hooks.getDb2Singleton ? g_hooks.getDb2Singleton() : nullptr;
        const Db2DenseSection* dense = nullptr;
        if (db) {
            u8* denseSlot = db + 320;
            dense = *reinterpret_cast<const Db2DenseSection* const*>(denseSlot);
        }

        const u64 recAddr = static_cast<u64>(recordPtr);
        const bool inDense = dense != nullptr &&
                             (recAddr - 8ULL - dense->basePtr) <
                                 static_cast<u64>(static_cast<u32>(dense->recordSize * dense->recordCount));

        if (inDense) {
            u8* metaSlot = db + 16;
            const auto* meta = *reinterpret_cast<const Db2FieldMeta* const*>(metaSlot);
            switch (meta->storageType) {
            case 1: {
                const u64 byteOff = static_cast<u64>(meta->bitOffsetOrDefault) >> 3;
                const u8 bitOff = static_cast<u8>(meta->bitOffsetOrDefault & 7U);
                const u8 bitSz = static_cast<u8>(meta->bitSize);
                const auto* rawPtr = reinterpret_cast<const u64*>(recAddr + byteOff);
                const u64 shifted = (*rawPtr << (64U - bitSz - bitOff)) >> (64U - bitSz);
                fieldVal = static_cast<u8>(shifted);
                break;
            }
            case 2: {
                const u64 recId = static_cast<u64>(
                    g_hooks.getBitfield64 ? g_hooks.getBitfield64(db, reinterpret_cast<const void*>(recAddr - 8ULL))
                                          : 0);
                u8* hashSlot = db + 88;
                const auto* tbl = *reinterpret_cast<const Db2SparseHashTable* const*>(hashSlot);
                const u64 cap = tbl->bucketCount;
                const auto* buckets = reinterpret_cast<const Db2SparseBucket*>(tbl->bucketBase);
                u64 idx = (cap - 1ULL) & MurmurMix64(recId);
                u64 probe = 0;
                bool found = false;
                for (;;) {
                    const i32 k = buckets[idx].key;
                    if (k == -2) {
                        break;
                    }
                    if (!(tbl->hasTombstones && k == -3) && k == static_cast<i32>(recId)) {
                        fieldVal = buckets[idx].value;
                        found = true;
                        break;
                    }
                    ++probe;
                    idx = (cap - 1ULL) & (probe + idx);
                }
                if (!found) {
                    fieldVal = static_cast<u8>(meta->bitOffsetOrDefault);
                }
                break;
            }
            case 3: {
                const u64 byteOff = static_cast<u64>(meta->bitOffsetOrDefault) >> 3;
                const u8 bitOff = static_cast<u8>(meta->bitOffsetOrDefault & 7U);
                const u8 bitSz = static_cast<u8>(meta->bitSize);
                const auto* rawPtr = reinterpret_cast<const u64*>(recAddr + byteOff);
                const u32 palIdx = static_cast<u32>((*rawPtr << (64U - bitSz - bitOff)) >> (64U - bitSz));
                u8* palObjSlot = db + 40;
                u8* palObj = *reinterpret_cast<u8**>(palObjSlot);
                u8* palDataSlot = palObj + 48;
                const u8* palData = *reinterpret_cast<const u8* const*>(palDataSlot);
                fieldVal = palData[4ULL * palIdx];
                break;
            }
            case 5: {
                const u32 bitSz = meta->bitSize;
                const u64 byteOff = static_cast<u64>(meta->bitOffsetOrDefault) >> 3;
                const u8 bitOff = static_cast<u8>(meta->bitOffsetOrDefault & 7U);
                const auto* rawPtr = reinterpret_cast<const u64*>(recAddr + byteOff);
                const u64 rawVal = (*rawPtr << (64U - bitSz - bitOff)) >> (64U - static_cast<u8>(bitSz));
                const u64 signBit = 1ULL << (bitSz - 1U);
                fieldVal = static_cast<u8>((rawVal ^ signBit) - signBit);
                break;
            }
            default:
                fieldVal = 0;
                break;
            }
        } else if (db) {
            u8* layoutSlot = db + 8;
            u8* layoutObj = *reinterpret_cast<u8**>(layoutSlot);
            u8* fieldOffsetsSlot = layoutObj + 32;
            const u32* fieldOffsets = *reinterpret_cast<const u32* const*>(fieldOffsetsSlot);
            const u32 byteOff = fieldOffsets[2];
            fieldVal = *reinterpret_cast<const u8*>(recAddr - 8ULL + byteOff);
        }

        const i32 midKey = *reinterpret_cast<const i32*>(mid);
        if (midKey >= static_cast<i32>(fieldVal)) {
            hi = mid;
        } else {
            lo = mid + 16;
        }
    }
    return lo;
}

// 0x140870580 (608B) — Rebuild sorted (recordPtr, recordId) index vector for WowClientDB2_Base
std::int64_t Db2RebuildSortedRecordIndex(void* db2Obj) {
    auto* db = reinterpret_cast<Db2BaseTableLayout*>(db2Obj);
    auto* idxVec = reinterpret_cast<std::int64_t*>(&db->sortedIndexData);
    const u64 totalReserve = db->overflowCount + db->directIdCount;
    db->sortedIndexCount = 0;
    if (g_hooks.dbcVecReserve16) {
        g_hooks.dbcVecReserve16(idxVec, totalReserve);
    }

    const i32 directCount = static_cast<i32>(db->directIdCount);
    const i32 totalCount = directCount + static_cast<i32>(db->overflowCount);
    for (i32 i = 0; i < totalCount; ++i) {
        u64 recPtr = 0;
        i32 recId = 0;
        if (i >= directCount) {
            const Db2OverflowEntry16& ov = db->overflowEntries[i - directCount];
            recPtr = ov.recordPtr;
            recId = ov.recordId;
        } else {
            const u32 slot = db->idToSlotTable[i];
            recId = i + db->minId;
            if (slot < 0xFEU) {
                if (slot < db->denseCount) {
                    recPtr = db->denseData + static_cast<u64>(db->denseStride) * slot;
                } else {
                    const u32 spIdx = slot - db->denseCount;
                    if (spIdx < db->sparseCount) {
                        recPtr = db->sparseData + static_cast<u64>(db->sparseStride) * spIdx;
                    }
                }
            }
        }
        if (recPtr == 0 || recPtr == db->defaultRecord) {
            continue;
        }

        const u64 cap = db->sortedIndexCap & kCapMask;
        if (db->sortedIndexCount == cap && g_hooks.dbcVecReserve16) {
            g_hooks.dbcVecReserve16(idxVec, cap + 1);
        }
        auto* dst = reinterpret_cast<Db2IndexEntry16*>(db->sortedIndexData) + db->sortedIndexCount;
        dst->recordPtr = recPtr;
        dst->recordId = recId;
        dst->padC = 0;
        ++db->sortedIndexCount;
    }

    std::int64_t result = 0;
    if (g_hooks.dbcIndexSort) {
        auto* beginPtr = reinterpret_cast<char*>(db->sortedIndexData);
        auto* endPtr = beginPtr + 16 * db->sortedIndexCount;
        result = g_hooks.dbcIndexSort(
            beginPtr,
            endPtr,
            static_cast<std::int64_t>(db->sortedIndexCount),
            reinterpret_cast<void*>(db->sortComparator));
    }
    db->dirtyIndexFlag = 0;
    return result;
}

// 0x1408502F0 (603B) — Finalize HMAC digest, patch header at offset 12, flush and close DBCache.bin
void* DbCacheFinalizeAndFlushFile() {
    if (!g_hooks.dbCacheHandle || *g_hooks.dbCacheHandle == -1) {
        return nullptr;
    }

    u8 innerDigest[32]{};
    u8 outerDigest[32]{};
    u64 outerHashCtx[14]{};
    char pathBuf[264]{};

    if (g_hooks.hashFinal) {
        g_hooks.hashFinal(g_hooks.dbCacheHashState, innerDigest);
    }
    outerHashCtx[0] = ~0ULL;
    if (g_hooks.hashInit) {
        g_hooks.hashInit(outerHashCtx);
    }
    if (g_hooks.hashUpdate) {
        g_hooks.hashUpdate(outerHashCtx, g_hooks.dbCacheHmacKey, 64);
        g_hooks.hashUpdate(outerHashCtx, innerDigest, 32);
    }
    if (g_hooks.hashFinal) {
        g_hooks.hashFinal(outerHashCtx, outerDigest);
    }

    auto flushPending = [&]() {
        if (g_hooks.dbCacheBuf && g_hooks.dbCacheBuf->size != 0) {
            i32 bytesWritten = 0;
            if (g_hooks.fileWrite) {
                g_hooks.fileWrite(
                    *g_hooks.dbCacheHandle,
                    g_hooks.dbCacheBuf->data,
                    static_cast<u32>(g_hooks.dbCacheBuf->size),
                    &bytesWritten);
            }
            BlzSmallVec24 emptyVec{};
            if (g_hooks.smallVecSwap) {
                g_hooks.smallVecSwap(g_hooks.dbCacheBuf, &emptyVec);
            }
            if ((emptyVec.cap & kCapInlineFlag) == 0 && g_hooks.blzFree) {
                g_hooks.blzFree(reinterpret_cast<void*>(emptyVec.data), ".E", 0xFFFFFFFAU);
            }
        }
    };

    flushPending();
    if (g_hooks.fileSeek) {
        g_hooks.fileSeek(*g_hooks.dbCacheHandle, 12, 0);
    }

    if (g_hooks.dbCacheBuf && g_hooks.vecInsertSpan) {
        u64 spanRange[3]{};
        g_hooks.vecInsertSpan(
            g_hooks.dbCacheBuf,
            spanRange,
            g_hooks.dbCacheBuf->data + g_hooks.dbCacheBuf->size,
            32);
        const u64 headLen = spanRange[1] - spanRange[0];
        if (headLen != 0) {
            std::memcpy(reinterpret_cast<void*>(spanRange[0]), outerDigest, static_cast<std::size_t>(headLen));
        }
        if (headLen < 32) {
            std::memcpy(
                reinterpret_cast<void*>(spanRange[1]),
                outerDigest + headLen,
                static_cast<std::size_t>(32 - headLen));
        }
    }

    flushPending();
    if (g_hooks.fileClose) {
        g_hooks.fileClose(*g_hooks.dbCacheHandle);
    }
    *g_hooks.dbCacheHandle = -1;

    if (g_hooks.buildCachePath) {
        g_hooks.buildCachePath(pathBuf, 260, "DBCache.bin", 1);
    }
    if (g_hooks.commitCacheFile) {
        return g_hooks.commitCacheFile(g_hooks.dbCachePathRoot, pathBuf, 1);
    }
    return nullptr;
}

// 0x14086C3C0 (599B) — Insert uninitialized gap into blz::vector<WowClientDB2_Base::DB2Duplicate>
char** Db2DuplicateVecInsertGap(std::int64_t* vecObj, char** outSpan, char* insertPos, std::int64_t count) {
    static constexpr const char kTagName[] = ".?AUDB2Duplicate@WowClientDB2_Base@@";
    auto* basePtr = reinterpret_cast<u64*>(vecObj[0]);
    const std::int64_t insertIndex = (insertPos - reinterpret_cast<char*>(basePtr)) >> 3;
    const u64 oldSize = static_cast<u64>(vecObj[1]);
    const u64 newSize = oldSize + static_cast<u64>(count);
    const u64 capWord = static_cast<u64>(vecObj[2]);
    const u64 curCap = capWord & kCapMask;
    vecObj[1] = static_cast<std::int64_t>(newSize);

    if (newSize > curCap) {
        u64 nextCap = curCap + ((capWord >> 1) & kHalfCapMask);
        if (nextCap < newSize) {
            nextCap = newSize;
        }
        vecObj[2] = static_cast<std::int64_t>((capWord & kCapInlineFlag) | (nextCap & kCapMask));

        auto* newBuf = g_hooks.blzAlloc
                           ? reinterpret_cast<u64*>(g_hooks.blzAlloc(
                                 static_cast<i32>(8 * nextCap), 11, kTagName, Fnv1aCstr(kTagName), -6, 0))
                           : nullptr;
        char* oldBegin = reinterpret_cast<char*>(vecObj[0]);
        char* dstCur = reinterpret_cast<char*>(newBuf);
        for (char* src = oldBegin; src != insertPos; src += 8, dstCur += 8) {
            *reinterpret_cast<u64*>(dstCur) = *reinterpret_cast<const u64*>(src);
        }
        char* oldEnd = oldBegin + 8 * oldSize;
        char* tailDst = dstCur + 8 * count;
        char* tailOut = tailDst;
        for (char* src = insertPos; src != oldEnd; src += 8, tailOut += 8) {
            *reinterpret_cast<u64*>(tailOut) = *reinterpret_cast<const u64*>(src);
        }
        if ((static_cast<u64>(vecObj[2]) & kCapInlineFlag) == 0 && g_hooks.blzFree) {
            g_hooks.blzFree(reinterpret_cast<void*>(vecObj[0]), kTagName, 0xFFFFFFFAU);
        }
        vecObj[0] = reinterpret_cast<std::int64_t>(newBuf);
        vecObj[2] = static_cast<std::int64_t>(static_cast<u64>(vecObj[2]) & kCapMask);
        outSpan[0] = dstCur;
        outSpan[1] = dstCur;
        outSpan[2] = tailDst;
        return outSpan;
    }

    const u64 afterInsert = static_cast<u64>(insertIndex + count);
    u64* endPtr = basePtr + oldSize;
    if (afterInsert >= oldSize) {
        u64* dst = basePtr + afterInsert;
        for (auto* src = reinterpret_cast<u64*>(insertPos); src != endPtr; ++src, ++dst) {
            *dst = *src;
        }
        outSpan[0] = insertPos;
        outSpan[1] = reinterpret_cast<char*>(basePtr + oldSize);
        outSpan[2] = reinterpret_cast<char*>(basePtr + afterInsert);
    } else {
        const u64 splitIdx = oldSize - static_cast<u64>(count);
        u64* dstTail = endPtr;
        for (u64* src = basePtr + splitIdx; src != endPtr; ++src, ++dstTail) {
            *dstTail = *src;
        }
        u64* backDst = endPtr;
        for (u64* src = basePtr + splitIdx; src != reinterpret_cast<u64*>(insertPos);) {
            --src;
            --backDst;
            *backDst = *src;
        }
        char* gapEnd = insertPos + 8 * count;
        outSpan[0] = insertPos;
        outSpan[1] = gapEnd;
        outSpan[2] = gapEnd;
    }
    return outSpan;
}

// 0x14085B3A0 (566B) — De Casteljau Bezier curve evaluation on (x, y) float point pairs
float Db2CurveEvaluateBezierDeCasteljau(const float* controlPoints, u64 pointCount, double evalX) {
    const u64 lastIdx = pointCount - 1;
    const float x0 = controlPoints[0];
    const float spanX = controlPoints[2 * lastIdx] - x0;
    if (spanX <= 0.0f) {
        return controlPoints[2 * lastIdx + 1];
    }

    const float t = (static_cast<float>(evalX) - x0) / spanX;
    const float oneMinusT = 1.0f - t;

    float work[16]{};
    const u64 count = pointCount < 16 ? pointCount : 16;
    for (u64 i = 0; i < count; ++i) {
        work[i] = controlPoints[2 * i + 1];
    }

    const __m128 vt = _mm_set1_ps(t);
    const __m128 vomt = _mm_set1_ps(oneMinusT);
    for (u64 level = 1; level <= count - 1; ++level) {
        const u64 limit = count - 1 - level;
        u64 i = 0;
        while (i + 3 <= limit) {
            const __m128 a = _mm_loadu_ps(&work[i]);
            const __m128 b = _mm_loadu_ps(&work[i + 1]);
            const __m128 blended = _mm_add_ps(_mm_mul_ps(b, vt), _mm_mul_ps(a, vomt));
            _mm_storeu_ps(&work[i], blended);
            i += 4;
        }
        for (; i <= limit; ++i) {
            work[i] = t * work[i + 1] + oneMinusT * work[i];
        }
    }
    return work[0];
}

// 0x1405B3140 (561B) — Download modified CAS data files using TLS cache context
std::int64_t CasDownloadModifiedDataFiles(void* containerObj) {
    auto* base = reinterpret_cast<u8*>(containerObj);
    u8* vtableHolder = base;
    void* streamObj = *reinterpret_cast<void**>(vtableHolder);

    u8* keysDataSlot = base + 280;
    u8* keysCountSlot = base + 288;
    const auto* keys = *reinterpret_cast<const CasKey24* const*>(keysDataSlot);
    const u64 count = *reinterpret_cast<const u64*>(keysCountSlot);
    std::int64_t result = static_cast<std::int64_t>(count);

    using StreamSubmitFn = std::int64_t (*)(void*, CasRequestResult*, CasRequestDesc*);

    for (u64 i = 0; i < count; ++i) {
        if (g_hooks.casStreamingActive && *g_hooks.casStreamingActive == 0) {
            break;
        }

        auto* tlsBase = reinterpret_cast<u8*>(g_hooks.casTlsContext);
        auto* cacheCtx = tlsBase ? *reinterpret_cast<u8**>(tlsBase + 560) : nullptr;

        auto bindCacheKey = [&](const CasKey24& k) -> std::int64_t {
            if (!cacheCtx) {
                return 0;
            }
            u8* cachedKeyBytes = cacheCtx + 48;
            if (std::memcmp(cachedKeyBytes, k.bytes, k.keyLen) != 0) {
                if (g_hooks.casResetCtx) {
                    g_hooks.casResetCtx(cacheCtx);
                }
                std::memcpy(cachedKeyBytes, k.bytes, k.keyLen);
            }
            return reinterpret_cast<std::int64_t>(cacheCtx);
        };

        CasRequestDesc sizeReq{};
        sizeReq.opCode = 8;
        sizeReq.key = keys[i];
        sizeReq.cacheCtx = bindCacheKey(sizeReq.key);

        CasRequestResult sizeRes{};
        auto** vtbl = *reinterpret_cast<StreamSubmitFn**>(streamObj);
        vtbl[3](streamObj, &sizeRes, &sizeReq);

        if (tlsBase) {
            *reinterpret_cast<i32*>(tlsBase + 568) = 0;
            *reinterpret_cast<i32*>(tlsBase + 576) = sizeRes.status;
        }

        CasRequestDesc dlReq{};
        dlReq.opCode = 4;
        dlReq.key = keys[i];
        dlReq.f40 = (sizeRes.status == 0) ? sizeRes.value : 0;
        dlReq.cacheCtx = bindCacheKey(dlReq.key);

        CasRequestResult dlRes{};
        result = vtbl[3](streamObj, &dlRes, &dlReq);
        if (dlRes.status != 0 && g_hooks.casLogError) {
            u8* logTarget = base + 184;
            result = g_hooks.casLogError(logTarget, 0, "modified data file failed to download");
        }
    }
    return result;
}

// 0x1405C1BC0 (552B) — Remove all registered CAS callbacks matching handle across bucket array
std::int64_t* CasUnregisterAllCallbacksForHandle(std::int64_t handleId) {
    CasCallbackBucket56* bucket = g_hooks.casCallbackBucketsBegin;
    CasCallbackBucket56* endBucket = g_hooks.casCallbackBucketsEnd;
    while (bucket != endBucket) {
        if (g_hooks.mutexLock) {
            g_hooks.mutexLock(bucket->lockField);
        }

        CasCallbackSlot48* writePtr = bucket->data;
        CasCallbackSlot48* endPtr = bucket->data + bucket->count;
        while (writePtr != endPtr && writePtr->handleId != handleId) {
            ++writePtr;
        }
        if (writePtr != endPtr) {
            for (CasCallbackSlot48* readPtr = writePtr + 1; readPtr != endPtr; ++readPtr) {
                if (readPtr->handleId != handleId) {
                    writePtr->handleId = readPtr->handleId;
                    DestroyBlzFunctionSlot(writePtr->fnStorage);
                    if (g_hooks.blzFnMove) {
                        g_hooks.blzFnMove(writePtr->fnStorage, readPtr->fnStorage);
                    }
                    ++writePtr;
                }
            }
            for (CasCallbackSlot48* tail = writePtr; tail != endPtr; ++tail) {
                DestroyBlzFunctionSlot(tail->fnStorage);
            }
            bucket->count = writePtr - bucket->data;
        }

        if (g_hooks.mutexUnlock) {
            g_hooks.mutexUnlock(bucket->lockField);
        }
        ++bucket;
    }
    return reinterpret_cast<std::int64_t*>(bucket);
}

// 0x1405E6D40 (544B) — Apply resolved character component textures and notify attached child models
std::int64_t CharComponentApplyModelTextures(void* compObj) {
    auto* base = reinterpret_cast<u8*>(compObj);
    u8* entriesSlot = base + 3456;
    u8* countSlot = base + 3464;
    u8* modelSlot = base + 160;
    u8* flagsSlot = base + 32;
    u8* listHeadSlot = base + 3496;

    const auto* entries = *reinterpret_cast<const CharTexEntry600* const*>(entriesSlot);
    const u64 count = *reinterpret_cast<const u64*>(countSlot);
    const u64 modelHandle = *reinterpret_cast<const u64*>(modelSlot);
    const std::int8_t modeFlag = *reinterpret_cast<const std::int8_t*>(flagsSlot);

    if (modeFlag >= 0) {
        for (u64 i = 0; i < count; ++i) {
            const CharTexEntry600& e = entries[i];
            if (e.disabledFlag == 0 && e.texHandle != 0 && g_hooks.modelApplyTex) {
                u64 texParams[5]{e.param1, e.param2, 0, 0, 0};
                g_hooks.modelApplyTex(modelHandle, e.slotId, e.texHandle, texParams);
            }
        }
    } else {
        u64 compositeParams[5]{};
        u64 primaryTex = 0;
        for (u64 i = 0; i < count; ++i) {
            const CharTexEntry600& e = entries[i];
            if (e.disabledFlag != 0) {
                continue;
            }
            if (e.slotId == 1) {
                primaryTex = e.texHandle;
                compositeParams[0] = e.param1;
                compositeParams[1] = e.param2;
            } else if ((e.flags & 1U) != 0) {
                if (e.compositeIndex >= 0 && e.compositeIndex < 5) {
                    compositeParams[e.compositeIndex] = e.texHandle;
                }
            } else if (e.texHandle != 0 && g_hooks.modelApplyTex) {
                u64 texParams[5]{e.param1, e.param2, 0, 0, 0};
                g_hooks.modelApplyTex(modelHandle, e.slotId, e.texHandle, texParams);
            }
        }
        if (g_hooks.modelApplyTex) {
            g_hooks.modelApplyTex(modelHandle, 1, primaryTex, compositeParams);
        }
    }

    u64 nodeAddr = *reinterpret_cast<const u64*>(listHeadSlot);
    std::int64_t result = static_cast<std::int64_t>(nodeAddr);
    while ((nodeAddr & 1ULL) == 0 && nodeAddr != 0) {
        const auto* node = reinterpret_cast<const CharChildModelNode*>(nodeAddr);
        if (node->modelHandle != 0 && g_hooks.modelIsReady && g_hooks.modelIsReady(node->modelHandle)) {
            if (node->stateFlag == 0 && g_hooks.modelGetParent) {
                const u64 curModel = *reinterpret_cast<const u64*>(modelSlot);
                result = static_cast<std::int64_t>(g_hooks.modelGetParent(node->modelHandle));
                if (static_cast<u64>(result) == curModel && g_hooks.modelNotifyFlag) {
                    g_hooks.modelNotifyFlag(node->modelHandle, 8, curModel);
                    result = g_hooks.modelNotifyFlag(node->modelHandle, 6, *reinterpret_cast<const u64*>(modelSlot));
                }
            }
        }
        nodeAddr = node->next;
    }
    return result;
}

// 0x1405C45A0 (535B) — Copy-assign ChrCustomizationOption and its choices vector
void* CharCustomizationOptionCopyAssign(void* dstOpt, const void* srcOpt) {
    static constexpr const char kChoiceTag[] = ".?AUChrCustomizationOptionChoice@@";
    auto* dst = reinterpret_cast<CharCustomizationOption*>(dstOpt);
    const auto* src = reinterpret_cast<const CharCustomizationOption*>(srcOpt);

    dst->id = src->id;
    dst->flag4 = src->flag4;
    dst->f8 = src->f8;
    dst->f12 = src->f12;
    dst->f16 = src->f16;
    dst->f20 = src->f20;
    dst->f24 = src->f24;
    dst->f28 = src->f28;
    dst->f32 = src->f32;
    dst->f33 = src->f33;
    dst->f34 = src->f34;
    dst->f36 = src->f36;

    if (dst == src) {
        return dstOpt;
    }

    const u64 srcCount = src->choicesCount;
    const u64 dstCount = dst->choicesCount;
    if (srcCount > dstCount) {
        const u64 dstCap = dst->choicesCap & kCapMask;
        if (srcCount > dstCap) {
            if ((dst->choicesCap & kCapInlineFlag) == 0 && g_hooks.blzFree) {
                g_hooks.blzFree(dst->choicesData, kChoiceTag, 0xFFFFFFFAU);
                dst->choicesData = nullptr;
            }
            auto* newBuf = g_hooks.blzAlloc
                               ? reinterpret_cast<std::int64_t*>(g_hooks.blzAlloc(
                                     static_cast<i32>(8 * srcCount), 11, kChoiceTag, Fnv1aCstr(kChoiceTag), -6, 0))
                               : nullptr;
            for (u64 i = 0; i < srcCount; ++i) {
                newBuf[i] = src->choicesData[i];
            }
            dst->choicesData = newBuf;
            dst->choicesCount = srcCount;
            dst->choicesCap = srcCount & kCapMask;
        } else {
            if (dstCount > 0) {
                std::memcpy(dst->choicesData, src->choicesData, static_cast<std::size_t>(8 * dstCount));
            }
            for (u64 i = dstCount; i < srcCount; ++i) {
                dst->choicesData[i] = src->choicesData[i];
            }
            dst->choicesCount = srcCount;
        }
    } else {
        if (srcCount > 0) {
            std::memcpy(dst->choicesData, src->choicesData, static_cast<std::size_t>(8 * srcCount));
        }
        dst->choicesCount = srcCount;
    }
    return dstOpt;
}

} // namespace wow
