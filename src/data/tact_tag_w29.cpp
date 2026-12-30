#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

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

struct SmallStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 must be 40 bytes");

struct SharedControlBlock {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};
static_assert(offsetof(SharedControlBlock, strongRefs) == 8, "strongRefs at +8");
static_assert(offsetof(SharedControlBlock, weakRefs) == 12, "weakRefs at +12");

inline bool TryLockStrongRef(SharedControlBlock* cb) {
    if (!cb) {
        return false;
    }
    long cur = cb->strongRefs;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&cb->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return true;
        }
        cur = prev;
    }
    return false;
}

struct TagArenaBuf {
    u8* data;
    u64 size;
    u64 cap;
};

struct TagStreamBuf {
    void** vtable;
    u64 pad8;
    const u8* gptr;
    const u8* egptr;
};

struct TagIosBase {
    u64 pad0;
    TagStreamBuf* rdbuf;
    u32 rdstate;
};
static_assert(offsetof(TagIosBase, rdbuf) == 8, "rdbuf at +8");
static_assert(offsetof(TagIosBase, rdstate) == 16, "rdstate at +16");

struct TagBinaryReader {
    u64 pad0;
    void* istream;
    TagArenaBuf* arena;
};
static_assert(offsetof(TagBinaryReader, arena) == 16, "arena at +16");

struct TactRequestResult32 {
    i32 status;
    u32 pad4;
    u64 words[3];
};
static_assert(sizeof(TactRequestResult32) == 32, "TactRequestResult32 must be 32 bytes");

struct TactContainerLayout {
    u8 pad0[16];
    void* storageBackend;
    u8 pad24[16];
    const char* rootPath;
    u8 pad48[104];
    u8 hasHeaderPrefix;
};
static_assert(offsetof(TactContainerLayout, storageBackend) == 16, "storageBackend at +16");
static_assert(offsetof(TactContainerLayout, rootPath) == 40, "rootPath at +40");
static_assert(offsetof(TactContainerLayout, hasHeaderPrefix) == 152, "hasHeaderPrefix at +152");

struct TactHeapElem40 {
    u64 words[5];
};
static_assert(sizeof(TactHeapElem40) == 40, "TactHeapElem40 must be 40 bytes");

struct TactSharedMemHeader {
    volatile i32 state;
    u32 segmentCount;
    i32 journalSegIdx;
    u32 pad12;
    u64 journalOffset;
    u64 journalRemain;
    u8 freeSizes[5450];
    u8 baseOffsets[5450];
};
static_assert(offsetof(TactSharedMemHeader, freeSizes) == 32, "freeSizes at +32");
static_assert(offsetof(TactSharedMemHeader, baseOffsets) == 5482, "baseOffsets at +5482");

inline u64 ReadBe40(const u8* p) {
    return (static_cast<u64>(p[0]) << 32) |
           (static_cast<u64>(p[1]) << 24) |
           (static_cast<u64>(p[2]) << 16) |
           (static_cast<u64>(p[3]) << 8) |
           static_cast<u64>(p[4]);
}

inline void WriteBe40(u8* p, u64 v) {
    p[4] = static_cast<u8>(v & 0xFFU);
    p[3] = static_cast<u8>((v >> 8) & 0xFFU);
    p[2] = static_cast<u8>((v >> 16) & 0xFFU);
    p[1] = static_cast<u8>((v >> 24) & 0xFFU);
    p[0] = static_cast<u8>((v >> 32) & 0xFFU);
}

struct TactSpanOut16 {
    u64 offset;
    u64 length;
};
static_assert(sizeof(TactSpanOut16) == 16, "TactSpanOut16 must be 16 bytes");

struct TactIndexLayout {
    u8 pad0[24];
    void* dataSource;
    u8 pad32[8];
    u32 keyBytes;
    u8 pad44[8];
    u32 totalEntries;
    u32 pad56;
    u32 entryStride;
    u32 entriesPerPage;
    u32 pageCount;
    u8 pad72[24];
    const u8* pageKeys;
};
static_assert(offsetof(TactIndexLayout, keyBytes) == 40, "keyBytes at +40");
static_assert(offsetof(TactIndexLayout, entryStride) == 60, "entryStride at +60");
static_assert(offsetof(TactIndexLayout, pageCount) == 68, "pageCount at +68");
static_assert(offsetof(TactIndexLayout, pageKeys) == 96, "pageKeys at +96");

struct TactCompressState {
    const u8* nextIn;
    u32 availIn;
    u32 pad12;
    u8* nextOut;
    u32 availOut;
    u8 pad28[60];
    u64* lz4State;
    i32 mode;
    u8 pad100[20];
    u8 initialized;
    u8 headerWritten;
    u8 finished;
};
static_assert(offsetof(TactCompressState, lz4State) == 88, "lz4State at +88");
static_assert(offsetof(TactCompressState, mode) == 96, "mode at +96");
static_assert(offsetof(TactCompressState, initialized) == 120, "initialized at +120");

struct TactDownloadEntry {
    u64 head[5];
    u64 midA[2];
    u64 midB[2];
    u32 flags72;
    u32 pad76;
    u64 ownerPtr;
    SharedControlBlock* ownerCb;
    SmallStr40 urlStr;
    u64 trailing;
};
static_assert(offsetof(TactDownloadEntry, ownerPtr) == 80, "ownerPtr at +80");
static_assert(offsetof(TactDownloadEntry, urlStr) == 96, "urlStr at +96");
static_assert(offsetof(TactDownloadEntry, trailing) == 136, "trailing at +136");

struct TactPathLayout {
    u8 inlineA[32];
    u32* segOffsets;
    u8 inlineB[64];
    u8* heapStr;
    u16 segCount;
    u16 strLen;
};
static_assert(offsetof(TactPathLayout, segOffsets) == 32, "segOffsets at +32");
static_assert(offsetof(TactPathLayout, heapStr) == 104, "heapStr at +104");
static_assert(offsetof(TactPathLayout, segCount) == 112, "segCount at +112");
static_assert(offsetof(TactPathLayout, strLen) == 114, "strLen at +114");

struct TactDispatchTuple32 {
    u32 tagVal;
    u32 errVal;
    u64 actionPtr;
    u64 dispPtr;
    SharedControlBlock* dispCb;
};
static_assert(sizeof(TactDispatchTuple32) == 32, "TactDispatchTuple32 must be 32 bytes");

struct TactLruShard168 {
    SmallStr40 strA;
    SmallStr40 strB;
    u64 stat0;
    u64 stat1;
    u64 stat2;
    u64 stat3;
    u32 mode;
    u32 pad116;
    void* heapData;
    u64 stat5;
    u32 stat6;
    u32 pad140;
    u64 stat7;
    u64 stat8;
    u64 mutexField;
};
static_assert(sizeof(TactLruShard168) == 168, "TactLruShard168 must be 168 bytes");
static_assert(offsetof(TactLruShard168, heapData) == 120, "heapData at +120");
static_assert(offsetof(TactLruShard168, mutexField) == 160, "mutexField at +160");

using SmallStrReserveFn = void (*)(void*, u64);
using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using ArenaGrowFn = void (*)(void*, u64);
using ExecReqFn = TactRequestResult32* (*)(void*, void*, const void*);
using RepairDirFn = void (*)(const char*, std::int64_t);
using CmpHeap40Fn = u8 (*)(const TactHeapElem40*, const TactHeapElem40*);
using RecoverJournalFn = void (*)();
using HeaderPrefixLenFn = u32 (*)();
using QueryFileSizeFn = std::int64_t (*)(void*, void*, const u8*);
using ClipRangeFn = void (*)(const u64*, u64*, u32);
using IndexLoadPageFn = u8* (*)(const void*, u32, u32*);
using IndexDecodeFn = void (*)(const void*, void*, const u8*);
using RawFreeFn = void (*)(void*);
using RawAllocTaggedFn = void* (*)(i32, i32, const char*, u32, i32);
using CompressInitFn = void (*)(void*, u64, u8);
using Lz4StepFn = u32 (*)(u64*, const u8*, u64*, u8*, u64*);
using CompressResetFn = void (*)(void*);
using ZlibDeflateFn = i32 (*)(void*, u32);
using CopyTrailingFn = void (*)(void*, const void*);
using TupleRangeDtorFn = void (*)(void*, void*, u8);
using EnvCloseFn = void (*)(void*);
using LockFn = void (*)(void*);
using UnlockFn = void (*)(void*);
using StrMoveAssignFn = void (*)(void*, void*);
using ShardRangeDtorFn = void (*)(void*, void*, u8);

struct TactTagW29Hooks {
    SmallStrReserveFn smallStrReserve;
    BlzAllocFn blzAlloc;
    BlzFreeFn blzFree;
    ArenaGrowFn arenaGrow;
    ExecReqFn execReq1;
    ExecReqFn execReq2;
    ExecReqFn execReqC;
    RepairDirFn repairDir;
    CmpHeap40Fn cmpHeap40;
    RecoverJournalFn recoverJournal;
    HeaderPrefixLenFn headerPrefixLen;
    QueryFileSizeFn queryFileSize;
    ClipRangeFn clipRange;
    IndexLoadPageFn indexLoadPage;
    IndexDecodeFn indexDecode;
    RawFreeFn rawFree;
    RawAllocTaggedFn rawAllocTagged;
    CompressInitFn compressInit;
    Lz4StepFn lz4Step;
    CompressResetFn compressReset;
    ZlibDeflateFn zlibDeflate;
    CopyTrailingFn copyTrailing;
    TupleRangeDtorFn tupleRangeDtor;
    EnvCloseFn envClose;
    LockFn lock;
    UnlockFn unlock;
    StrMoveAssignFn strMoveAssign;
    ShardRangeDtorFn shardRangeDtor;
};

TactTagW29Hooks g_tactW29{};

inline void AssignSmallStrCopy(SmallStr40* dst, const char* src, u64 len) {
    dst->data = dst->inlineBuf;
    dst->size = 0;
    dst->cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    dst->inlineBuf[0] = '\0';
    if (len > 15) {
        const u64 allocCap = (len > 22) ? len : 22;
        auto* buf = g_tactW29.blzAlloc
                        ? reinterpret_cast<char*>(g_tactW29.blzAlloc(
                              static_cast<i32>(allocCap + 1), 11, ".D", Fnv1aCstr(".D"), -6, 0))
                        : nullptr;
        if (buf) {
            dst->data = buf;
            dst->cap = static_cast<std::int64_t>(allocCap & kCapMask);
        }
    }
    if (len > 0) {
        std::memcpy(dst->data, src, static_cast<std::size_t>(len));
    }
    dst->data[len] = '\0';
    dst->size = len;
}

} // namespace

// 0x1421E48E0 (528B) — Read null-terminated string from stream into Tag arena and write relative offset
void TagBinaryReadCStringToBuffer(void* readerObj, std::int64_t fieldOffset) {
    auto* reader = reinterpret_cast<TagBinaryReader*>(readerObj);

    SmallStr40 str{};
    str.data = str.inlineBuf;
    str.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    if (g_tactW29.smallStrReserve) {
        g_tactW29.smallStrReserve(&str, 256);
    }

    auto getIosBase = [](void* is) -> TagIosBase* {
        auto* bytes = reinterpret_cast<u8*>(is);
        const auto* vbasePtr = *reinterpret_cast<const i32* const*>(bytes);
        u8* basePtr = bytes + vbasePtr[1];
        return reinterpret_cast<TagIosBase*>(basePtr);
    };

    char ch = 0;
    do {
        auto* isWords = reinterpret_cast<u64*>(reader->istream);
        isWords[1] = 0;
        TagIosBase* ios = getIosBase(reader->istream);
        if (ios->rdstate != 0) {
            ios->rdstate |= 4U;
            if (!ios->rdbuf) {
                ios->rdstate |= 1U;
            }
        }
        if (ios->rdstate == 0) {
            TagStreamBuf* sb = ios->rdbuf;
            i32 c = -1;
            if (sb->gptr == sb->egptr) {
                using UflowFn = i32 (*)(TagStreamBuf*);
                c = reinterpret_cast<UflowFn>(sb->vtable[8])(sb);
            } else {
                c = *sb->gptr;
                ++sb->gptr;
            }
            if (c == -1) {
                ios->rdstate |= 2U;
                if (!ios->rdbuf) {
                    ios->rdstate |= 1U;
                }
            } else {
                ++isWords[1];
                ch = static_cast<char>(c);
            }
        }
        if (isWords[1] == 0) {
            ios->rdstate |= 4U;
            if (!ios->rdbuf) {
                ios->rdstate |= 1U;
            }
        }
        if (g_tactW29.smallStrReserve) {
            g_tactW29.smallStrReserve(&str, str.size + 1);
        }
        str.data[str.size] = ch;
        str.data[str.size + 1] = '\0';
        ++str.size;
    } while (ch != '\0');

    const u64 strLen = std::strlen(str.data);
    TagArenaBuf* arena = reader->arena;
    const u64 oldSize = arena->size;
    const u64 newSize = oldSize + strLen + 1;
    if (arena->cap >= newSize) {
        std::memset(arena->data + oldSize, 0, static_cast<std::size_t>(strLen + 1));
    } else if (g_tactW29.arenaGrow) {
        g_tactW29.arenaGrow(arena, newSize);
    }
    arena->size = newSize;

    u8* offsetPtrBytes = arena->data + fieldOffset;
    auto* offsetSlot = reinterpret_cast<i32*>(offsetPtrBytes);
    u8* dstBytes = arena->data + oldSize;
    std::memcpy(dstBytes, str.data, static_cast<std::size_t>(strLen));
    dstBytes[strLen] = '\0';
    *offsetSlot = static_cast<i32>(dstBytes - offsetPtrBytes);

    if (str.cap >= 0 && g_tactW29.blzFree) {
        g_tactW29.blzFree(str.data, ".D", 0xFFFFFFFAU);
    }
}

// 0x142148810 (527B) — Dispatch TACT container request by flags and trigger directory repair on error 26
void* TactContainerExecuteRequest(void* containerObj, void* outResult, const void* reqDesc) {
    struct ReqHead {
        u32 flags;
        u8 keyLen;
    };
    const auto* req = reinterpret_cast<const ReqHead*>(reqDesc);
    auto* out = reinterpret_cast<TactRequestResult32*>(outResult);
    std::memset(out, 0, sizeof(TactRequestResult32));

    if (req->keyLen < 9U) {
        out->status = 4;
        return outResult;
    }

    TactRequestResult32 tmp{};
    TactRequestResult32* resPtr = nullptr;
    if ((req->flags & 1U) != 0) {
        resPtr = g_tactW29.execReq1 ? g_tactW29.execReq1(containerObj, &tmp, reqDesc) : &tmp;
    } else if ((req->flags & 2U) != 0) {
        resPtr = g_tactW29.execReq2 ? g_tactW29.execReq2(containerObj, &tmp, reqDesc) : &tmp;
    } else if ((req->flags & 0xCU) != 0) {
        resPtr = g_tactW29.execReqC ? g_tactW29.execReqC(containerObj, &tmp, reqDesc) : &tmp;
    } else {
        out->status = 3;
        return outResult;
    }

    *out = *resPtr;
    if (out->status == 26) {
        const auto* container = reinterpret_cast<const TactContainerLayout*>(containerObj);
        const char* root = container->rootPath ? container->rootPath : "";
        const u64 rootLen = std::strlen(root);
        SmallStr40 dirStr{};
        dirStr.data = dirStr.inlineBuf;
        dirStr.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
        if (g_tactW29.smallStrReserve) {
            g_tactW29.smallStrReserve(&dirStr, rootLen);
        }
        if (rootLen > 0) {
            std::memcpy(dirStr.data, root, static_cast<std::size_t>(rootLen));
        }
        dirStr.data[rootLen] = '\0';
        dirStr.size = rootLen;

        if (rootLen > 0) {
            u64 slash = rootLen - 1;
            while (slash > 0 && dirStr.data[slash] != '/') {
                --slash;
            }
            if (dirStr.data[slash] == '/') {
                dirStr.data[slash] = '\0';
                dirStr.size = slash;
            }
        }
        if (g_tactW29.repairDir) {
            g_tactW29.repairDir(dirStr.data, 1);
        }
        if (dirStr.cap >= 0 && g_tactW29.blzFree) {
            g_tactW29.blzFree(dirStr.data, ".D", 0xFFFFFFFAU);
        }
    }
    return outResult;
}

// 0x142178C60 (526B) — Build max-heap (make_heap) over 40-byte TACT index entries
std::int64_t TactMakeHeap40(void* firstPtr, void* lastPtr) {
    auto* arr = reinterpret_cast<TactHeapElem40*>(firstPtr);
    const std::int64_t count = reinterpret_cast<TactHeapElem40*>(lastPtr) - arr;
    std::int64_t lastHole = 0;
    if (count < 2) {
        return 0;
    }

    std::int64_t start = (count >> 1) - 1;
    for (;;) {
        std::int64_t hole = start;
        std::int64_t child = 2 * start + 2;
        const TactHeapElem40 val = arr[start];

        while (child < count) {
            if (g_tactW29.cmpHeap40 && g_tactW29.cmpHeap40(&arr[child], &arr[child - 1]) != 0) {
                --child;
            }
            arr[hole] = arr[child];
            hole = child;
            child = 2 * child + 2;
        }
        if (child == count) {
            arr[hole] = arr[child - 1];
            hole = child - 1;
        }
        while (hole > start) {
            const std::int64_t parent = (hole - 1) >> 1;
            if (!g_tactW29.cmpHeap40 || g_tactW29.cmpHeap40(&arr[parent], &val) == 0) {
                break;
            }
            arr[hole] = arr[parent];
            hole = parent;
        }
        arr[hole] = val;
        lastHole = hole;
        if (start == 0) {
            break;
        }
        --start;
    }
    return 5 * lastHole;
}

// 0x142164450 (526B) — Journaled crash-safe region allocation from 5-byte big-endian free segments
std::int64_t TactSharedMemAllocRegion(i32* headerObj, void* outSpan, u32 reqLen, u32 alignVal, u32 minSplit) {
    struct SpanOut {
        u64 offset;
        u32 length;
    };
    auto* hdr = reinterpret_cast<TactSharedMemHeader*>(headerObj);
    auto* out = reinterpret_cast<SpanOut*>(outSpan);

    if (hdr->state == 2 && g_tactW29.recoverJournal) {
        g_tactW29.recoverJournal();
    }
    if (hdr->state != 1) {
        return 1;
    }
    if (reqLen == 0) {
        out->offset = 0;
        out->length = 0;
        return 0;
    }

    i32 foundIdx = -1;
    for (u32 i = 0; i < hdr->segmentCount; ++i) {
        const u64 segFree = ReadBe40(hdr->freeSizes + 5ULL * i);
        if (segFree >= reqLen) {
            foundIdx = static_cast<i32>(i);
            break;
        }
    }
    if (foundIdx < 0) {
        return 1;
    }

    u8* freeSlot = hdr->freeSizes + 5ULL * static_cast<u32>(foundIdx);
    u8* offSlot = hdr->baseOffsets + 5ULL * static_cast<u32>(foundIdx);
    const u64 avail = ReadBe40(freeSlot);
    const u64 baseOff = ReadBe40(offSlot);

    if (alignVal != 0 && (baseOff % alignVal) == 0 && avail >= minSplit) {
        out->offset = baseOff;
        out->length = static_cast<u32>(avail);
        return 2;
    }

    out->offset = baseOff;
    out->length = reqLen;
    hdr->journalSegIdx = foundIdx;
    hdr->journalOffset = baseOff;
    hdr->journalRemain = avail;
    long fence = 0;
    _InterlockedOr(&fence, 0);
    hdr->state = 2;
    _InterlockedOr(&fence, 0);

    WriteBe40(freeSlot, avail - reqLen);
    WriteBe40(offSlot, baseOff + reqLen);

    _InterlockedOr(&fence, 0);
    hdr->state = 1;
    _InterlockedOr(&fence, 0);
    return 0;
}

// 0x142149310 (526B) — Query resident/missing spans from TACT storage backend with header offset adjustment
std::int64_t TactContainerQuerySpans(
    void* containerObj,
    const u8* keyBuf,
    const u64* reqRange,
    u8 wantResident,
    void* outSpans,
    u64 outCap,
    u64* outCount) {
    auto* container = reinterpret_cast<TactContainerLayout*>(containerObj);
    const u32 reqLen32 = (reqRange[1] > 0xFFFFFFFFULL) ? 0xFFFFFFFFU : static_cast<u32>(reqRange[1]);
    const u64 prefixLen = (container->hasHeaderPrefix != 0 && g_tactW29.headerPrefixLen) ? g_tactW29.headerPrefixLen() : 0;

    u8 shortKey[9]{};
    std::memcpy(shortKey, keyBuf + 1, 9);

    struct BackendRange {
        u64 offset;
        u32 length;
        u32 pad;
    } bRange{reqRange[0] + prefixLen, reqLen32, 0};

    using QueryBackendFn = i32 (*)(void*, const void*, const BackendRange*, u8, void*, u32, u32*, u8);
    auto** vtbl = *reinterpret_cast<QueryBackendFn**>(container->storageBackend);
    u32 rawCount = 0;
    const i32 err = vtbl[12](container->storageBackend, shortKey, &bRange, wantResident, outSpans, static_cast<u32>(outCap), &rawCount, 0);

    if (err == 0) {
        const u64 toAdjust = (outCap < rawCount) ? outCap : rawCount;
        auto* spans = reinterpret_cast<TactSpanOut16*>(outSpans);
        for (u64 i = toAdjust; i > 0; --i) {
            TactSpanOut16& s = spans[i - 1];
            const u64 clamped = (s.offset >= prefixLen) ? s.offset : prefixLen;
            s.offset = clamped - prefixLen;
            s.length = static_cast<u32>(s.length);
        }
        *outCount = rawCount;
        return 0;
    }

    if (err == 2) {
        BackendRange sizeInfo{};
        const std::int64_t szErr = g_tactW29.queryFileSize ? g_tactW29.queryFileSize(containerObj, &sizeInfo, keyBuf) : 1;
        if (szErr != 0) {
            return szErr;
        }
        u64 clipped[2]{0, 0};
        if (g_tactW29.clipRange) {
            g_tactW29.clipRange(reqRange, clipped, sizeInfo.length);
        }
        if (clipped[1] != 0) {
            return TactContainerQuerySpans(containerObj, keyBuf, clipped, wantResident, outSpans, outCap, outCount);
        }
        *outCount = 0;
        return 0;
    }

    return (err == 4) ? 5 : 1;
}

// 0x142178E70 (523B) — Pop-max sort_heap over 40-byte TACT index entries
std::int64_t TactSortHeap40(void* firstPtr, void* lastPtr) {
    auto* arr = reinterpret_cast<TactHeapElem40*>(firstPtr);
    auto* end = reinterpret_cast<TactHeapElem40*>(lastPtr);
    std::int64_t lastHole = 0;

    while ((end - arr) >= 2) {
        --end;
        const TactHeapElem40 val = *end;
        *end = arr[0];

        const std::int64_t heapLen = end - arr;
        std::int64_t hole = 0;
        std::int64_t child = 2;
        while (child < heapLen) {
            if (g_tactW29.cmpHeap40 && g_tactW29.cmpHeap40(&arr[child], &arr[child - 1]) != 0) {
                --child;
            }
            arr[hole] = arr[child];
            hole = child;
            child = 2 * child + 2;
        }
        if (child == heapLen) {
            arr[hole] = arr[child - 1];
            hole = child - 1;
        }
        while (hole > 0) {
            const std::int64_t parent = (hole - 1) >> 1;
            if (!g_tactW29.cmpHeap40 || g_tactW29.cmpHeap40(&arr[parent], &val) == 0) {
                break;
            }
            arr[hole] = arr[parent];
            hole = parent;
        }
        arr[hole] = val;
        lastHole = hole;
    }
    return 5 * lastHole;
}

// 0x1421C6520 (511B) — Binary search paged TACT archive index and decode matching entry
std::int64_t TactIndexBinarySearchEntry(const void* indexObj, void* outEntry, const u8* keyBytes, void* outFullKey) {
    if (keyBytes[0] < 9U) {
        return 4;
    }
    const auto* idx = reinterpret_cast<const TactIndexLayout*>(indexObj);
    if (idx->dataSource == nullptr) {
        return 6;
    }

    const u32 keyLen = idx->keyBytes;
    const u32 cmpLen = (keyBytes[0] < keyLen) ? keyBytes[0] : keyLen;
    u32 lo = 0;
    u32 hi = idx->pageCount;
    u32 pageIdx = hi;

    while (lo != hi) {
        const u32 mid = (lo + hi) >> 1;
        const int cmp = std::memcmp(idx->pageKeys + static_cast<u64>(keyLen) * mid, keyBytes + 1, cmpLen);
        if (cmp < 0) {
            lo = mid + 1;
        } else if (cmp > 0) {
            hi = mid;
        } else {
            pageIdx = mid;
            break;
        }
    }
    if (lo == hi) {
        pageIdx = lo;
    }
    if (pageIdx == idx->pageCount) {
        return 5;
    }

    u32 loadErr = 0;
    u8* pageBuf = g_tactW29.indexLoadPage ? g_tactW29.indexLoadPage(indexObj, pageIdx, &loadErr) : nullptr;
    if (!pageBuf) {
        return loadErr;
    }

    const u32 remEntries = idx->totalEntries - pageIdx * idx->entriesPerPage;
    const u32 scanCount = (idx->entriesPerPage < remEntries) ? idx->entriesPerPage : remEntries;
    u8* cur = pageBuf;
    u8* const scanEnd = pageBuf + static_cast<u64>(idx->entryStride) * scanCount;
    bool found = false;

    while (cur != scanEnd) {
        if (std::memcmp(cur, keyBytes + 1, cmpLen) == 0) {
            if (g_tactW29.indexDecode) {
                g_tactW29.indexDecode(indexObj, outEntry, cur + keyLen);
            }
            if (outFullKey != nullptr) {
                auto* dst = reinterpret_cast<u8*>(outFullKey);
                std::memset(dst, 0, 24);
                dst[0] = static_cast<u8>(keyLen);
                std::memcpy(dst + 1, cur, keyLen <= 23 ? keyLen : 23);
            }
            found = true;
            break;
        }
        cur += idx->entryStride;
    }

    if (g_tactW29.rawFree) {
        g_tactW29.rawFree(pageBuf);
    }
    return found ? 0 : 5;
}

// 0x14218E410 (509B) — Step BLTE stream compression (zlib 'Z' or LZ4 '4') updating read/written counts
std::int64_t TactStreamCompressStep(
    void* stateObj,
    const u8* inBuf,
    std::int64_t* inOutRead,
    u8* outBuf,
    std::int64_t* inOutWritten,
    u8 flushFlag) {
    auto* st = reinterpret_cast<TactCompressState*>(stateObj);
    const u64 inCap = static_cast<u64>(*inOutRead);
    const u64 outCap = static_cast<u64>(*inOutWritten);
    *inOutRead = 0;
    *inOutWritten = 0;

    if (g_tactW29.compressInit) {
        g_tactW29.compressInit(stateObj, inCap, flushFlag);
    }
    if (st->initialized == 0) {
        return 1;
    }

    if (st->headerWritten == 0 && outCap != 0) {
        if (st->mode == 1 || st->mode == 2) {
            outBuf[0] = 'Z';
        } else if (st->mode == 3) {
            outBuf[0] = '4';
        }
        *inOutWritten = 1;
        st->headerWritten = 1;
    }

    if (st->mode == 3) {
        u64 stepIn = inCap;
        u64 stepOut = outCap - static_cast<u64>(*inOutWritten);
        const u32 err = g_tactW29.lz4Step
                            ? g_tactW29.lz4Step(st->lz4State, inBuf, &stepIn, outBuf + *inOutWritten, &stepOut)
                            : 0;
        *inOutRead += static_cast<std::int64_t>(stepIn);
        *inOutWritten += static_cast<std::int64_t>(stepOut);
        if (st->lz4State[1] == st->lz4State[0] && st->lz4State[8195] == 0 && st->lz4State[16423] == 0) {
            st->finished = 1;
            if (g_tactW29.compressReset) {
                g_tactW29.compressReset(stateObj);
            }
        }
        return err;
    }

    if (st->mode != 1 && st->mode != 2) {
        return 0;
    }

    st->nextIn = inBuf;
    st->availIn = static_cast<u32>(inCap);
    st->nextOut = outBuf + *inOutWritten;
    st->availOut = static_cast<u32>(outCap - static_cast<u64>(*inOutWritten));
    const i32 zErr = g_tactW29.zlibDeflate ? g_tactW29.zlibDeflate(stateObj, 4U * flushFlag) : 0;

    if (zErr == 1) {
        if (flushFlag == 0) {
            return 16;
        }
        st->finished = 1;
        if (g_tactW29.compressReset) {
            g_tactW29.compressReset(stateObj);
        }
        *inOutRead = static_cast<std::int64_t>(inCap - st->availIn);
        *inOutWritten = static_cast<std::int64_t>(outCap - st->availOut);
        return 0;
    }

    *inOutRead = static_cast<std::int64_t>(inCap - st->availIn);
    *inOutWritten = static_cast<std::int64_t>(outCap - st->availOut);
    if (zErr == -5 && (*inOutRead == 0 || *inOutWritten == 0)) {
        return 0;
    }
    return (zErr != 0) ? 1 : 0;
}

// 0x1421B81C0 (500B) — Copy-construct TACT download entry locking shared_ptr and deep-copying URL
void* TactDownloadEntryCopyCtor(void* dstEntry, const void* srcEntry) {
    auto* dst = reinterpret_cast<TactDownloadEntry*>(dstEntry);
    const auto* src = reinterpret_cast<const TactDownloadEntry*>(srcEntry);

    std::memcpy(dst->head, src->head, sizeof(dst->head));
    std::memcpy(dst->midA, src->midA, sizeof(dst->midA));
    std::memcpy(dst->midB, src->midB, sizeof(dst->midB));
    dst->flags72 = src->flags72;
    dst->ownerPtr = src->ownerPtr;
    dst->ownerCb = src->ownerCb;
    if (src->ownerCb && !TryLockStrongRef(src->ownerCb)) {
        dst->ownerPtr = 0;
    }

    AssignSmallStrCopy(&dst->urlStr, src->urlStr.data, src->urlStr.size);
    if (g_tactW29.copyTrailing) {
        g_tactW29.copyTrailing(&dst->trailing, &src->trailing);
    }
    return dstEntry;
}

// 0x1421CE190 (495B) — Copy-assign tact::Path cloning segment offset array and heap string buffer
void* TactPathCopyAssign(void* dstPath, const void* srcPath) {
    static constexpr const char kPathFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_types\\1.18.1.18\\source\\Path.cpp";
    if (dstPath == srcPath) {
        return dstPath;
    }

    auto* dst = reinterpret_cast<TactPathLayout*>(dstPath);
    const auto* src = reinterpret_cast<const TactPathLayout*>(srcPath);
    std::memcpy(dst->inlineA, src->inlineA, sizeof(dst->inlineA));

    if (src->segOffsets != nullptr) {
        const u64 segCount = src->segCount;
        auto* newSegs = g_tactW29.rawAllocTagged
                            ? reinterpret_cast<u32*>(g_tactW29.rawAllocTagged(
                                  static_cast<i32>(4 * segCount), 11, kPathFile, Fnv1aCstr(kPathFile), 266))
                            : nullptr;
        if (newSegs && segCount > 0) {
            std::memset(newSegs, 0, static_cast<std::size_t>(4 * segCount));
        }
        u32* oldSegs = dst->segOffsets;
        dst->segOffsets = newSegs;
        if (oldSegs && g_tactW29.rawFree) {
            g_tactW29.rawFree(oldSegs);
        }
        if (dst->segOffsets && segCount > 0) {
            std::memcpy(dst->segOffsets, src->segOffsets, static_cast<std::size_t>(4 * segCount));
        }
    } else {
        u32* oldSegs = dst->segOffsets;
        dst->segOffsets = nullptr;
        if (oldSegs && g_tactW29.rawFree) {
            g_tactW29.rawFree(oldSegs);
        }
    }

    std::memcpy(dst->inlineB, src->inlineB, sizeof(dst->inlineB));

    if (src->heapStr != nullptr) {
        auto* newStr = g_tactW29.rawAllocTagged
                           ? reinterpret_cast<u8*>(g_tactW29.rawAllocTagged(
                                 src->strLen, 11, kPathFile, Fnv1aCstr(kPathFile), 279))
                           : nullptr;
        u8* oldStr = dst->heapStr;
        dst->heapStr = newStr;
        if (oldStr && g_tactW29.rawFree) {
            g_tactW29.rawFree(oldStr);
        }
        if (dst->heapStr && src->strLen > 0) {
            std::memcpy(dst->heapStr, src->heapStr, src->strLen);
        }
    } else {
        u8* oldStr = dst->heapStr;
        dst->heapStr = nullptr;
        if (oldStr && g_tactW29.rawFree) {
            g_tactW29.rawFree(oldStr);
        }
    }

    dst->segCount = src->segCount;
    dst->strLen = src->strLen;
    return dstPath;
}

// 0x142185B60 (493B) — Emplace (weak_ptr<Dispatcher>, Action, Error, u32) tuple into vector
void* TactDispatcherActionVecEmplace(
    std::int64_t* vecObj,
    const u64* weakDispPair,
    u64* actionSlot,
    const u32* errPtr,
    const u32* tagPtr) {
    static constexpr const char kTupleTag[] =
        ".?AV?$tuple@V?$weak_ptr@VDispatcher@tact@@@blz@@VAction@tact@@W4Error@4@I@blz@@";

    const u64 capWord = static_cast<u64>(vecObj[2]);
    const u64 curCap = capWord & kCapMask;
    u64 count = static_cast<u64>(vecObj[1]);

    if (count == curCap) {
        const u64 grow = ((capWord >> 1) & kHalfCapMask) >= 1 ? ((capWord >> 1) & kHalfCapMask) : 1;
        const u64 nextCap = curCap + grow;
        vecObj[2] = static_cast<std::int64_t>((capWord & kCapInlineFlag) | (nextCap & kCapMask));

        auto* newBuf = g_tactW29.blzAlloc
                           ? reinterpret_cast<TactDispatchTuple32*>(g_tactW29.blzAlloc(
                                 static_cast<i32>(32 * nextCap), 11, kTupleTag, Fnv1aCstr(kTupleTag), -6, 0))
                           : nullptr;
        auto* oldBuf = reinterpret_cast<TactDispatchTuple32*>(vecObj[0]);
        for (u64 i = 0; i < count; ++i) {
            newBuf[i].tagVal = oldBuf[i].tagVal;
            newBuf[i].errVal = oldBuf[i].errVal;
            newBuf[i].actionPtr = oldBuf[i].actionPtr;
            oldBuf[i].actionPtr = 0;
            newBuf[i].dispPtr = oldBuf[i].dispPtr;
            newBuf[i].dispCb = oldBuf[i].dispCb;
            oldBuf[i].dispCb = nullptr;
        }
        if (g_tactW29.tupleRangeDtor) {
            g_tactW29.tupleRangeDtor(oldBuf, oldBuf + count, 0);
        }
        if (vecObj[2] >= 0 && g_tactW29.blzFree) {
            g_tactW29.blzFree(oldBuf, kTupleTag, 0xFFFFFFFAU);
        }
        vecObj[0] = reinterpret_cast<std::int64_t>(newBuf);
        vecObj[2] = static_cast<std::int64_t>(static_cast<u64>(vecObj[2]) & kCapMask);
    }

    auto* dst = reinterpret_cast<TactDispatchTuple32*>(vecObj[0]) + count;
    dst->tagVal = *tagPtr;
    dst->errVal = *errPtr;
    dst->actionPtr = *actionSlot;
    *actionSlot = 0;
    dst->dispPtr = weakDispPair[0];
    dst->dispCb = reinterpret_cast<SharedControlBlock*>(weakDispPair[1]);
    if (dst->dispCb) {
        _InterlockedExchangeAdd(&dst->dispCb->weakRefs, 1);
    }
    ++vecObj[1];
    return dst;
}

// 0x142156B80 (493B) — Full heapsort over pointer array ordered by fixed-length memcmp
void TactHeapsortPtrsByMemcmp(void** firstPtr, void** lastPtr, u32 keyLen) {
    const std::int64_t count = lastPtr - firstPtr;
    if (count >= 2) {
        std::int64_t start = (count >> 1) - 1;
        for (;;) {
            std::int64_t hole = start;
            std::int64_t child = 2 * start + 2;
            void* val = firstPtr[start];

            while (child < count) {
                if (std::memcmp(firstPtr[child], firstPtr[child - 1], keyLen) < 0) {
                    --child;
                }
                firstPtr[hole] = firstPtr[child];
                hole = child;
                child = 2 * child + 2;
            }
            if (child == count) {
                firstPtr[hole] = firstPtr[child - 1];
                hole = child - 1;
            }
            while (hole > start) {
                const std::int64_t parent = (hole - 1) >> 1;
                if (std::memcmp(firstPtr[parent], val, keyLen) >= 0) {
                    break;
                }
                firstPtr[hole] = firstPtr[parent];
                hole = parent;
            }
            firstPtr[hole] = val;
            if (start == 0) {
                break;
            }
            --start;
        }
    }

    void** end = lastPtr;
    while ((end - firstPtr) > 1) {
        --end;
        void* val = *end;
        *end = firstPtr[0];
        const std::int64_t heapLen = end - firstPtr;
        std::int64_t hole = 0;
        std::int64_t child = 2;

        while (child < heapLen) {
            if (std::memcmp(firstPtr[child], firstPtr[child - 1], keyLen) < 0) {
                --child;
            }
            firstPtr[hole] = firstPtr[child];
            hole = child;
            child = 2 * child + 2;
        }
        if (child == heapLen) {
            firstPtr[hole] = firstPtr[child - 1];
            hole = child - 1;
        }
        while (hole > 0) {
            const std::int64_t parent = (hole - 1) >> 1;
            if (std::memcmp(firstPtr[parent], val, keyLen) >= 0) {
                break;
            }
            firstPtr[hole] = firstPtr[parent];
            hole = parent;
        }
        firstPtr[hole] = val;
    }
}

// 0x142154D90 (490B) — Move array of 168-byte ContainerLRUShard entries under locks and free old storage
void TactContainerLruShardVecMoveFree(u64* vecObj, void* dstArray) {
    static constexpr const char kShardTag[] = ".?AVContainerLRUShard@tact@@";
    auto* src = reinterpret_cast<TactLruShard168*>(vecObj[0]);
    auto* dst = reinterpret_cast<TactLruShard168*>(dstArray);
    const u64 count = vecObj[1];

    for (u64 i = 0; i < count; ++i) {
        TactLruShard168& d = dst[i];
        TactLruShard168& s = src[i];
        d.strA.data = d.strA.inlineBuf;
        d.strA.size = 0;
        d.strA.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
        d.strA.inlineBuf[0] = '\0';
        d.strB.data = d.strB.inlineBuf;
        d.strB.size = 0;
        d.strB.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
        d.strB.inlineBuf[0] = '\0';
        d.stat0 = 0;
        d.stat1 = 0;
        d.stat2 = 0;
        d.stat3 = 0;
        d.mode = 1;
        d.heapData = nullptr;
        d.stat5 = 0;
        d.stat6 = 0;
        d.stat7 = 0;
        d.stat8 = 0;
        if (g_tactW29.envClose) {
            g_tactW29.envClose(&d.mutexField);
        }

        if (&d != &s) {
            if (g_tactW29.lock) {
                g_tactW29.lock(&s.mutexField);
                g_tactW29.lock(&d.mutexField);
            }
            if (g_tactW29.strMoveAssign) {
                g_tactW29.strMoveAssign(&d.strA, &s.strA);
                g_tactW29.strMoveAssign(&d.strB, &s.strB);
            }
            d.stat0 = s.stat0;
            d.stat1 = s.stat1;
            d.stat2 = s.stat2;
            d.stat3 = s.stat3;
            void* movedHeap = s.heapData;
            s.heapData = nullptr;
            void* prevHeap = d.heapData;
            d.heapData = movedHeap;
            if (prevHeap && g_tactW29.rawFree) {
                g_tactW29.rawFree(prevHeap);
            }
            d.stat5 = s.stat5;
            d.stat6 = s.stat6;
            d.stat7 = s.stat7;
            d.stat8 = s.stat8;
            if (g_tactW29.unlock) {
                g_tactW29.unlock(&d.mutexField);
                g_tactW29.unlock(&s.mutexField);
            }
        }
    }

    if (g_tactW29.shardRangeDtor) {
        g_tactW29.shardRangeDtor(src, src + count, 0);
    }
    if (static_cast<std::int64_t>(vecObj[2]) >= 0 && g_tactW29.blzFree) {
        g_tactW29.blzFree(src, kShardTag, 0xFFFFFFFAU);
        vecObj[0] = 0;
    }
}

} // namespace wow
