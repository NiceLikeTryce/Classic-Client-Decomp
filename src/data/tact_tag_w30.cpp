#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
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

struct TactKey24 {
    u8 bytes[24];
};
static_assert(sizeof(TactKey24) == 24, "TactKey24 must be 24 bytes");

struct TactArchiveLayout {
    u8 pad0[16];
    const char* pathData;
    u64 pathLen;
    u8 pad32[48];
    const TactKey24* archiveKeys;
    u64 archiveCount;
    void* indexObj;
    u8 pad104[24];
    u8 offsetBytes;
};
static_assert(offsetof(TactArchiveLayout, pathData) == 16, "pathData at +16");
static_assert(offsetof(TactArchiveLayout, archiveKeys) == 80, "archiveKeys at +80");
static_assert(offsetof(TactArchiveLayout, indexObj) == 96, "indexObj at +96");
static_assert(offsetof(TactArchiveLayout, offsetBytes) == 128, "offsetBytes at +128");

struct TagPoolChunk {
    u64 capacity;
    u64 size;
    TagPoolChunk* next;
};

struct TagMemoryPool {
    TagPoolChunk* chunkHead;
    u64 defaultChunkCap;
    TagPoolChunk* userChunk;
    void* baseAlloc;
    void* ownAlloc;
};
static_assert(sizeof(TagMemoryPool) == 40, "TagMemoryPool must be 40 bytes");

struct TactShardSpanEntry {
    u64 offset;
    u32 length;
    u32 padC;
};
static_assert(sizeof(TactShardSpanEntry) == 16, "TactShardSpanEntry must be 16 bytes");

struct TactMemFileRbNode {
    TactMemFileRbNode* parent;
    TactMemFileRbNode* left;
    TactMemFileRbNode* right;
    u8 color;
    u8 pad25[7];
    u64 keyWords[3];
    void* bufA;
    void* bufB;
};
static_assert(offsetof(TactMemFileRbNode, bufA) == 56, "bufA at +56");
static_assert(offsetof(TactMemFileRbNode, bufB) == 64, "bufB at +64");

struct TactRbTreeHead {
    TactMemFileRbNode* root;
    TactMemFileRbNode* leftmost;
    TactMemFileRbNode* rightmost;
    u8 color;
    u8 pad25[7];
    u64 count;
};

struct TactCompositeSeg40 {
    u64 virtualStart;
    u64 innerOffset;
    u64 length;
    u64 descriptor;
    void* readerObj;
};
static_assert(sizeof(TactCompositeSeg40) == 40, "TactCompositeSeg40 must be 40 bytes");

struct TactCompositeFileLayout {
    u8 pad0[16];
    u64* contextObj;
    u8 pad24[16];
    u32 flags40;
    u8 pad44[260];
    u64 field304;
    u64 pad312;
    u64 segmentCount;
    u8 pad328[88];
    TactCompositeSeg40* segments;
    u8 pad424[16];
    u64 totalSize;
};
static_assert(offsetof(TactCompositeFileLayout, contextObj) == 16, "contextObj at +16");
static_assert(offsetof(TactCompositeFileLayout, segmentCount) == 320, "segmentCount at +320");
static_assert(offsetof(TactCompositeFileLayout, segments) == 416, "segments at +416");
static_assert(offsetof(TactCompositeFileLayout, totalSize) == 440, "totalSize at +440");

struct TactSpanQueryDesc {
    u32 flags;
    u8 flag4;
    u8 pad5[3];
    u64 field8;
    u64 totalSize;
    u64 pad24;
    TactShardSpanEntry* outSpans;
    u64 queryStart;
    u64 queryLen;
    u64 outCap;
    u64 outCount;
};
static_assert(offsetof(TactSpanQueryDesc, outSpans) == 32, "outSpans at +32");
static_assert(offsetof(TactSpanQueryDesc, outCount) == 64, "outCount at +64");

struct TactPathSeg4 {
    u16 offset;
    u8 length;
    u8 sepType;
};
static_assert(sizeof(TactPathSeg4) == 4, "TactPathSeg4 must be 4 bytes");

struct TactPathLayout {
    TactPathSeg4 inlineSegs[8];
    TactPathSeg4* heapSegs;
    u8 inlineStr[64];
    u8* heapStr;
    u16 segCount;
    u16 strLen;
};
static_assert(offsetof(TactPathLayout, heapSegs) == 32, "heapSegs at +32");
static_assert(offsetof(TactPathLayout, inlineStr) == 40, "inlineStr at +40");
static_assert(offsetof(TactPathLayout, heapStr) == 104, "heapStr at +104");
static_assert(offsetof(TactPathLayout, segCount) == 112, "segCount at +112");
static_assert(offsetof(TactPathLayout, strLen) == 114, "strLen at +114");

struct TactDownloadSourceLayout {
    u64 words[8];
    SmallStr40 hostUrl;
    u8* refObj;
    u64 tail112;
    u64 tail120;
};
static_assert(offsetof(TactDownloadSourceLayout, hostUrl) == 64, "hostUrl at +64");
static_assert(offsetof(TactDownloadSourceLayout, refObj) == 104, "refObj at +104");

struct TactChunkPoolSlab {
    u8 pad0[4352];
    TactChunkPoolSlab* nextSlab;
    u32 liveCount;
};
static_assert(offsetof(TactChunkPoolSlab, nextSlab) == 4352, "nextSlab at +4352");
static_assert(offsetof(TactChunkPoolSlab, liveCount) == 4360, "liveCount at +4360");

struct TactChunkPoolNode {
    TactChunkPoolNode* nextFree;
    u64 pad8[4];
    void* auxBuf;
    u64 pad48[27];
    TactChunkPoolSlab* ownerSlab;
};
static_assert(offsetof(TactChunkPoolNode, auxBuf) == 40, "auxBuf at +40");
static_assert(offsetof(TactChunkPoolNode, ownerSlab) == 264, "ownerSlab at +264");

struct TactStreamPoolSlab {
    u8 pad0[4736];
    TactStreamPoolSlab* nextSlab;
    u32 liveCount;
};
static_assert(offsetof(TactStreamPoolSlab, nextSlab) == 4736, "nextSlab at +4736");
static_assert(offsetof(TactStreamPoolSlab, liveCount) == 4744, "liveCount at +4744");

struct TactStreamPoolNode {
    void* vtable;
    u64 pad8;
    u8 memberObj[536];
    u8* refObj;
    u64 pad560[3];
    TactStreamPoolSlab* ownerSlab;
};
static_assert(offsetof(TactStreamPoolNode, memberObj) == 16, "memberObj at +16");
static_assert(offsetof(TactStreamPoolNode, refObj) == 552, "refObj at +552");
static_assert(offsetof(TactStreamPoolNode, ownerSlab) == 584, "ownerSlab at +584");

struct TactBlteChunk40 {
    u32 compressedSize;
    u32 decompressedSize;
    u8 checksum[16];
    u64 pad24;
    void* rawPayload;
};
static_assert(sizeof(TactBlteChunk40) == 40, "TactBlteChunk40 must be 40 bytes");

struct TactBlteWriterLayout {
    u64 pad0;
    const void* extraData;
    u64 pad16;
    u64 extraSize;
    u8 pad32[112];
    u8* headerBuf;
    u8 pad152[16];
    const TactBlteChunk40* chunks;
    u64 chunkCount;
    u8 isSingleChunk;
    u8 hasPrefixByte;
    u8 finalized;
    u8 pad187[5];
    u8 md5Ctx[88];
    u8 finalHash[16];
};
static_assert(offsetof(TactBlteWriterLayout, headerBuf) == 144, "headerBuf at +144");
static_assert(offsetof(TactBlteWriterLayout, chunks) == 168, "chunks at +168");
static_assert(offsetof(TactBlteWriterLayout, finalized) == 186, "finalized at +186");
static_assert(offsetof(TactBlteWriterLayout, finalHash) == 280, "finalHash at +280");

struct TactShardMutex16 {
    u64 lockField;
    u64 ownerTid;
};
static_assert(sizeof(TactShardMutex16) == 16, "TactShardMutex16 must be 16 bytes");

struct TactShardMgrLayout {
    u64 pad0;
    void* shards[16];
    u64 pad136;
    u64 activeOwner;
    u32 lockDepth;
    u32 pad156;
    TactShardMutex16 shardLocks[16];
    u8 pad416[40];
    u32* sharedState;
    u64 pad464;
    u8 flushMutex[76];
    u8 initializedFlag;
};
static_assert(offsetof(TactShardMgrLayout, shards) == 8, "shards at +8");
static_assert(offsetof(TactShardMgrLayout, shardLocks) == 160, "shardLocks at +160");
static_assert(offsetof(TactShardMgrLayout, sharedState) == 456, "sharedState at +456");
static_assert(offsetof(TactShardMgrLayout, initializedFlag) == 548, "initializedFlag at +548");

struct TactBudget52 {
    u32 buckets[60];
    u32 totalUsed;
};
static_assert(offsetof(TactBudget52, totalUsed) == 240, "totalUsed at +240");

struct TactElem24 {
    u64 words[3];
};
static_assert(sizeof(TactElem24) == 24, "TactElem24 must be 24 bytes");

using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using RawAllocFn = void* (*)(u64);
using RawFreeFn = void (*)(void*);
using RawFreeSizedFn = void (*)(void*, u64);
using SmallStrReserveFn = void (*)(void*, u64);
using IndexLookupSingleFn = u32 (*)(void*, u64*, const u8*, void*);
using IndexLookupBatchFn = u32 (*)(void*, u64*, const void*, u64);
using NotifyCorruptIdxFn = void (*)(const char*, std::int64_t);
using TagParseStreamFn = void (*)(void*);
using TagInitIterFn = void (*)(void*, void*, void*);
using TagParseResFn = u8* (*)(void*);
using TagDecodeDocFn = void* (*)(void*, void*, void*);
using ShardHashKeyFn = u32 (*)(const void*, u8);
using ShardSpanInitFn = void (*)(void*);
using ShardSpanLookupFn = void (*)(void*, void*, void*, const void*);
using ShardSpanFreeFn = void (*)(void*);
using CmpEntry40Fn = u8 (*)(const void*, const void*);
using RbRebalanceEraseFn = void (*)(void*);
using PathJoinFn = TactPathLayout* (*)(const void*, TactPathLayout*, const void*);
using PathMoveAssignFn = void* (*)(void*, TactPathLayout*);
using Merge9BFn = void (*)(const void**, const void**, const void**, const void**, const void**);
using SegReaderCtorFn = void* (*)(void*, const void*);
using ChunkPoolReleaseItemFn = void (*)(void*);
using ChunkPoolSingleDtorFn = void (*)();
using StreamMemberDtorFn = void (*)(void*);
using LockFn = void (*)(void*);
using UnlockFn = void (*)(void*);
using GetThreadIdFn = u64 (*)();
using BlteGetPayloadSizeFn = u64 (*)(void*);
using BlteGetPayloadPtrFn = const void* (*)(void*);
using Md5UpdateFn = void (*)(void*, const void*, u64);
using Md5FinalFn = void (*)(void*, void*);
using Md5OneShotFn = void (*)(void*, const void*, u64);
using ShardInitFn = u32 (*)(void*, u32);
using ShardWriteFn = u32 (*)(void*, void*, i32, i32, std::int64_t, std::int64_t);
using ShardReadVerFn = u32 (*)(void*, void*, u32*);
using ShardCurVerFn = u32 (*)(void*, void*);
using ShardReloadFn = u32 (*)(void*, void*);
using ShardAcquireAllFn = u32 (*)(void*);
using ShardFlushImplFn = char (*)(void*, i32, i32, i32, std::int64_t, i32, i32);
using ShardFlushUnlockFn = void (*)(void*);
using PkgGetNodeInfoFn = void (*)(void*, void*, u64);
using PkgGetNodePathFn = void* (*)(void*, void*, u64);
using PkgVerifySubFn = u32 (*)(u64*, std::int64_t, void*);
using PkgGetChildFn = void (*)(void*, void*, u64, u64);
using PkgGetEntryKeyFn = void (*)(void*, void*, u64, std::int64_t);

struct TactW30Hooks {
    BlzAllocFn blzAlloc;
    BlzFreeFn blzFree;
    RawAllocFn rawAlloc;
    RawFreeFn rawFree;
    RawFreeSizedFn rawFreeSized;
    SmallStrReserveFn smallStrReserve;
    IndexLookupSingleFn indexLookupSingle;
    IndexLookupBatchFn indexLookupBatch;
    NotifyCorruptIdxFn notifyCorruptIdx;
    TagParseStreamFn tagParseStream;
    TagInitIterFn tagInitIter;
    TagParseResFn tagParseRes;
    TagDecodeDocFn tagDecodeDoc;
    ShardHashKeyFn shardHashKey;
    ShardSpanInitFn shardSpanInit;
    ShardSpanLookupFn shardSpanLookup;
    void* shardSpanCallback;
    ShardSpanFreeFn shardSpanFree;
    CmpEntry40Fn cmpEntry40;
    RbRebalanceEraseFn rbRebalanceErase;
    PathJoinFn pathJoin;
    PathMoveAssignFn pathMoveAssign;
    Merge9BFn merge9B;
    SegReaderCtorFn segReaderCtor;
    ChunkPoolReleaseItemFn chunkPoolReleaseItem;
    ChunkPoolSingleDtorFn chunkPoolSingleDtor;
    StreamMemberDtorFn streamMemberDtor;
    LockFn lock;
    UnlockFn unlock;
    GetThreadIdFn getThreadId;
    BlteGetPayloadSizeFn blteGetSize;
    BlteGetPayloadPtrFn blteGetPtr;
    Md5UpdateFn md5Update;
    Md5FinalFn md5Final;
    Md5OneShotFn md5OneShot;
    ShardInitFn shardInit;
    ShardWriteFn shardWrite;
    ShardReadVerFn shardReadVer;
    ShardCurVerFn shardCurVer;
    ShardReloadFn shardReload;
    ShardAcquireAllFn shardAcquireAll;
    ShardFlushImplFn shardFlushImpl;
    ShardFlushUnlockFn shardFlushUnlock;
    PkgGetNodeInfoFn pkgGetNodeInfo;
    PkgGetNodePathFn pkgGetNodePath;
    PkgVerifySubFn pkgVerifySub;
    PkgGetChildFn pkgGetChild;
    PkgGetEntryKeyFn pkgGetEntryKey;
    void* shardWriteCb;
    void* shardVerCb;
    void* shardCurVerCb;
    void* shardReloadCb;
    void* chunkPoolLock;
    TactChunkPoolSlab** chunkPoolSlabs;
    TactChunkPoolNode** chunkPoolFreeList;
    void* streamPoolLock;
    TactStreamPoolSlab** streamPoolSlabs;
    TactStreamPoolNode** streamPoolFreeList;
    void* streamPoolVtable;
};

TactW30Hooks g_tactW30{};

inline void NotifyArchiveParentCorrupt(const TactArchiveLayout* arch) {
    SmallStr40 dir{};
    dir.data = dir.inlineBuf;
    dir.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    if (g_tactW30.smallStrReserve) {
        g_tactW30.smallStrReserve(&dir, arch->pathLen);
    }
    if (arch->pathLen > 0) {
        std::memcpy(dir.data, arch->pathData, static_cast<std::size_t>(arch->pathLen));
    }
    dir.data[arch->pathLen] = '\0';
    dir.size = arch->pathLen;

    if (arch->pathLen > 0) {
        u64 pos = arch->pathLen - 1;
        while (pos > 0 && dir.data[pos] != '/') {
            --pos;
        }
        if (dir.data[pos] == '/') {
            dir.data[pos] = '\0';
            dir.size = pos;
        }
    }
    if (g_tactW30.notifyCorruptIdx) {
        g_tactW30.notifyCorruptIdx(dir.data, 3);
    }
    if (dir.cap >= 0 && g_tactW30.blzFree) {
        g_tactW30.blzFree(dir.data, ".D", 0xFFFFFFFAU);
    }
}

inline void ReleaseTagMemoryPool(TagMemoryPool* pool) {
    if (!pool) {
        return;
    }
    TagPoolChunk* cur = pool->chunkHead;
    while (cur != nullptr && cur != pool->userChunk) {
        TagPoolChunk* next = cur->next;
        std::free(cur);
        pool->chunkHead = next;
        cur = next;
    }
    if (pool->chunkHead && pool->chunkHead == pool->userChunk) {
        pool->chunkHead->size = 0;
    }
    if (g_tactW30.rawFreeSized) {
        g_tactW30.rawFreeSized(pool->ownAlloc, 1);
        g_tactW30.rawFreeSized(pool, sizeof(TagMemoryPool));
    }
}

inline char HexLower(u32 nibble) {
    return static_cast<char>((nibble < 10U) ? ('0' + nibble) : ('a' + (nibble - 10U)));
}

} // namespace

// 0x1421C8EC0 (478B) — Lookup single key in TACT archive index and unpack archive key + offset
std::int64_t TactArchiveLookupSingle(const void* archiveObj, std::int64_t* outOffsetLen, void* outArchiveKey, const u8* queryKey) {
    const auto* arch = reinterpret_cast<const TactArchiveLayout*>(archiveObj);
    if (!arch->indexObj) {
        return 1;
    }

    u64 packed[2]{0, 0};
    const u32 err = g_tactW30.indexLookupSingle ? g_tactW30.indexLookupSingle(arch->indexObj, packed, queryKey, nullptr) : 1;
    if (err != 0) {
        if (err == 15U || err == 16U) {
            NotifyArchiveParentCorrupt(arch);
        }
        return err;
    }

    const u32 shiftBits = 8U * arch->offsetBytes;
    const u32 archIdx = static_cast<u32>(packed[0] >> shiftBits);
    if (archIdx >= arch->archiveCount) {
        return 16;
    }

    std::memcpy(outArchiveKey, &arch->archiveKeys[archIdx], sizeof(TactKey24));
    outOffsetLen[0] = static_cast<std::int64_t>(packed[0] & ((1ULL << shiftBits) - 1ULL));
    outOffsetLen[1] = static_cast<std::int64_t>(packed[1]);
    return 0;
}

// 0x1421D6070 (475B) — Parse JSON stream into RapidJSON document and decode Tag value pair
void* TagParseJsonToDocumentValue(
    void* outValue,
    void* inputStream,
    i32 modeFlag,
    std::int64_t unusedArg,
    void* schemaArg,
    void* allocArg) {
    (void)unusedArg;
    auto* outWords = reinterpret_cast<u64*>(outValue);
    if (modeFlag != 0) {
        outWords[0] = 0;
        outWords[1] = 0;
        return outValue;
    }

    struct RapidJsonDoc {
        u64 hdr[2];
        TagMemoryPool* alloc;
        TagMemoryPool* ownAlloc;
        u64 parseRes[2];
        void* stackBlock[2];
        u64 stackMeta[2];
        i32 err;
        i32 pad;
        u64 extra;
    } doc{};
    doc.stackMeta[1] = 1024;

    auto* pool = g_tactW30.rawAlloc ? reinterpret_cast<TagMemoryPool*>(g_tactW30.rawAlloc(sizeof(TagMemoryPool))) : nullptr;
    if (pool) {
        std::memset(pool, 0, sizeof(TagMemoryPool));
        pool->defaultChunkCap = 0x10000ULL;
    }
    doc.alloc = pool;
    doc.ownAlloc = pool;

    struct StreamAdapter {
        void* stream;
        char inlineBuf[8];
        char* cur;
        u64 cap;
        u64 len;
        char* head;
        u64 off0;
        u64 off1;
        char eof;
    } adapter{};
    adapter.stream = inputStream;
    adapter.cur = adapter.inlineBuf;
    adapter.cap = 4;
    adapter.head = adapter.inlineBuf;

    if (g_tactW30.tagParseStream) {
        g_tactW30.tagParseStream(&adapter);
    }

    u8 iterCtx[16]{};
    if (g_tactW30.tagInitIter) {
        g_tactW30.tagInitIter(iterCtx, allocArg, schemaArg);
    }

    bool failed = false;
    if (g_tactW30.tagParseRes) {
        struct ParseResCheck {
            u8 pad0[80];
            i32 errCode;
        };
        const auto* res = reinterpret_cast<const ParseResCheck*>(g_tactW30.tagParseRes(&doc));
        failed = (res->errCode != 0);
    }

    if (failed) {
        outWords[0] = 0;
        outWords[1] = 0;
    } else if (g_tactW30.tagDecodeDoc) {
        u64 decoded[2]{0, 0};
        void* resPtr = g_tactW30.tagDecodeDoc(iterCtx, decoded, &doc);
        std::memcpy(outWords, resPtr, 16);
    }

    ReleaseTagMemoryPool(doc.ownAlloc);
    std::free(doc.stackBlock[0]);
    if (g_tactW30.rawFreeSized) {
        g_tactW30.rawFreeSized(reinterpret_cast<void*>(doc.parseRes[1]), 1);
    }
    return outValue;
}

// 0x14215C030 (475B) — Query shard span entry for key, partition ranges, and normalize offsets to 0
std::int64_t TactShardQueryClippedSpans(
    void* shardMgr,
    const void* keyPtr,
    const std::int64_t* queryRange,
    std::int8_t wantResident,
    void* outSpans,
    u32 outCap,
    u32* outCount,
    u8 keyFlags) {
    auto* mgr = reinterpret_cast<TactShardMgrLayout*>(shardMgr);
    const u32 shardIdx = g_tactW30.shardHashKey ? g_tactW30.shardHashKey(keyPtr, keyFlags) : 0;

    struct SpanRecord {
        u8 found;
        u8 pad1[7];
        u64 baseOffset;
        u32 totalLen;
        u32 pad20;
        u8 spanList[136];
    } rec{};

    if (g_tactW30.shardSpanInit) {
        g_tactW30.shardSpanInit(&rec);
    }
    if (g_tactW30.shardSpanLookup) {
        g_tactW30.shardSpanLookup(mgr->shards[shardIdx], g_tactW30.shardSpanCallback, &rec, keyPtr);
    }

    u32 err = 4;
    if (rec.found != 0) {
        const u64 reqOff = static_cast<u64>(queryRange[0]);
        const u32 reqLen = static_cast<u32>(queryRange[1]);
        if (reqOff + reqLen <= rec.totalLen) {
            u64 shiftedRange[2]{reqOff + rec.baseOffset, reqLen};
            err = static_cast<u32>(TactSpanPartitionQueryRanges(
                shardMgr, shiftedRange, &rec, outSpans, wantResident, outCap, outCount));
            if (err == 0) {
                const u32 adjustCount = (*outCount < outCap) ? *outCount : outCap;
                auto* dst = reinterpret_cast<TactShardSpanEntry*>(outSpans);
                for (u32 i = 0; i < adjustCount; ++i) {
                    dst[i].offset -= rec.baseOffset;
                }
            }
        } else {
            err = 2;
        }
    }

    if (g_tactW30.shardSpanFree) {
        g_tactW30.shardSpanFree(rec.spanList);
    }
    return err;
}

// 0x1421C5250 (474B) — Full heapsort over pointer array ordered by 40-byte entry comparator
void TactHeapsortPtrsByEntry40(void** firstPtr, void** lastPtr) {
    const std::int64_t count = lastPtr - firstPtr;
    if (count >= 2) {
        std::int64_t start = (count >> 1) - 1;
        for (;;) {
            std::int64_t hole = start;
            std::int64_t child = 2 * start + 2;
            void* val = firstPtr[start];

            while (child < count) {
                if (g_tactW30.cmpEntry40 && g_tactW30.cmpEntry40(firstPtr[child], firstPtr[child - 1]) != 0) {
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
                if (!g_tactW30.cmpEntry40 || g_tactW30.cmpEntry40(firstPtr[parent], val) == 0) {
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
            if (g_tactW30.cmpEntry40 && g_tactW30.cmpEntry40(firstPtr[child], firstPtr[child - 1]) != 0) {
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
            if (!g_tactW30.cmpEntry40 || g_tactW30.cmpEntry40(firstPtr[parent], val) == 0) {
                break;
            }
            firstPtr[hole] = firstPtr[parent];
            hole = parent;
        }
        firstPtr[hole] = val;
    }
}

// 0x14216E520 (473B) — Erase node from MemoryHandler::MemoryFile RB-tree and release file buffers
void* TactMemoryFileRbTreeErase(u64* treeObj, u64* nodeObj) {
    static constexpr const char kRbTag[] =
        ".?AU?$rb_node@U?$pair@$$CBUKey@tact@@UMemoryFile@MemoryHandler@2@@blz@@@blz@@";
    auto* tree = reinterpret_cast<TactRbTreeHead*>(treeObj);
    auto* target = reinterpret_cast<TactMemFileRbNode*>(nodeObj);

    TactMemFileRbNode* succ = target;
    if (target->right != nullptr) {
        succ = target->right;
        while (succ->left != nullptr) {
            succ = succ->left;
        }
    } else {
        TactMemFileRbNode* up = target->parent;
        while (succ == up->right) {
            succ = up;
            up = up->parent;
        }
        if (succ->right != up) {
            succ = up;
        }
    }

    if (target->left != nullptr && target->right != nullptr) {
        TactMemFileRbNode* child = succ->right;
        target->left->parent = succ;
        succ->left = target->left;
        if (target->right != succ) {
            if (child) {
                child->parent = succ->parent;
            }
            succ->parent->left = child;
            succ->right = target->right;
            target->right->parent = succ;
        }
        if (tree->root == target) {
            tree->root = succ;
        } else if (target->parent->left == target) {
            target->parent->left = succ;
        } else {
            target->parent->right = succ;
        }
        const u8 c = succ->color;
        succ->parent = target->parent;
        succ->color = target->color;
        target->color = c;
    } else {
        TactMemFileRbNode* rep = target->left ? target->left : target->right;
        if (rep) {
            rep->parent = target->parent;
        }
        if (tree->root == target) {
            tree->root = rep;
        } else if (target->parent->left == target) {
            target->parent->left = rep;
        } else {
            target->parent->right = rep;
        }
        if (tree->leftmost == target) {
            if (target->right) {
                TactMemFileRbNode* lm = rep;
                while (lm->left) {
                    lm = lm->left;
                }
                tree->leftmost = lm;
            } else {
                tree->leftmost = target->parent;
            }
        }
        if (tree->rightmost == target) {
            if (target->left) {
                TactMemFileRbNode* rm = rep;
                while (rm->right) {
                    rm = rm->right;
                }
                tree->rightmost = rm;
            } else {
                tree->rightmost = target->parent;
            }
        }
    }

    if (target->color == 1 && g_tactW30.rbRebalanceErase) {
        g_tactW30.rbRebalanceErase(tree);
    }
    if (target->bufB && g_tactW30.rawFree) {
        g_tactW30.rawFree(target->bufB);
    }
    if (target->bufA && g_tactW30.rawFree) {
        g_tactW30.rawFree(target->bufA);
    }
    if (g_tactW30.blzFree) {
        g_tactW30.blzFree(target, kRbTag, 0xFFFFFFFAU);
    }
    --tree->count;
    return succ;
}

// 0x14217F8A0 (465B) — Aggregate resident spans across segments of a composite TACT file
std::int64_t TactCompositeFileQuerySpans(u64* fileObj, void* queryDesc) {
    auto* file = reinterpret_cast<TactCompositeFileLayout*>(fileObj);
    auto* q = reinterpret_cast<TactSpanQueryDesc*>(queryDesc);

    q->flag4 = 0;
    q->field8 = 0;
    q->totalSize = file->totalSize;
    q->flags = 2U;

    if (q->outSpans != nullptr) {
        q->outCount = 0;
        for (u64 i = 0; i < file->segmentCount; ++i) {
            TactCompositeSeg40& seg = file->segments[i];
            const u64 segStart = seg.virtualStart;
            const u64 segEnd = segStart + seg.length;
            const u64 qEnd = q->queryStart + q->queryLen;

            if (q->queryStart < segEnd && qEnd > segStart) {
                const u64 clipLo = (q->queryStart >= segStart + seg.innerOffset) ? q->queryStart : (segStart + seg.innerOffset);
                const u64 clipHi = (segEnd < qEnd) ? segEnd : qEnd;

                TactSpanQueryDesc sub{};
                if (q->outCount < q->outCap) {
                    sub.outSpans = q->outSpans + q->outCount;
                    sub.outCap = q->outCap - q->outCount;
                }
                sub.queryStart = clipLo + seg.innerOffset - segStart;
                sub.queryLen = clipHi - clipLo;

                TactCompositeFileInitSegmentReader(fileObj, static_cast<std::int64_t>(i));
                using QuerySegFn = u32 (*)(void*, TactSpanQueryDesc*);
                auto** vtbl = *reinterpret_cast<QuerySegFn**>(seg.readerObj);
                const u32 err = vtbl[13](seg.readerObj, &sub);
                if (err != 0) {
                    return err;
                }

                const u64 limit = (q->outCount + sub.outCount < q->outCap) ? (q->outCount + sub.outCount) : q->outCap;
                for (u64 j = q->outCount; j < limit; ++j) {
                    q->outSpans[j].offset += segStart;
                }
                q->outCount += sub.outCount;
            }
        }
        q->flags |= 8U;
    }
    return 0;
}

// 0x1421CFC30 (464B) — Append RHS tact::Path or mark destination "<invalid>" if RHS is invalid
void* TactPathAppendOrInvalidate(void* dstPath, const void* rhsPath) {
    auto* dst = reinterpret_cast<TactPathLayout*>(dstPath);
    const auto* rhs = reinterpret_cast<const TactPathLayout*>(rhsPath);

    if (dst->strLen != 0 && dst->segCount == 0) {
        return dstPath;
    }

    if (rhs->strLen != 0 && rhs->segCount == 0) {
        dst->segCount = 0;
        std::memset(dst->inlineSegs, 0, sizeof(dst->inlineSegs));
        if (dst->heapSegs && g_tactW30.rawFree) {
            g_tactW30.rawFree(dst->heapSegs);
        }
        dst->heapSegs = nullptr;
        dst->strLen = 9;
        std::memset(dst->inlineStr, 0, sizeof(dst->inlineStr));
        std::memcpy(dst->inlineStr, "<invalid>", 9);
        if (dst->heapStr && g_tactW30.rawFree) {
            g_tactW30.rawFree(dst->heapStr);
        }
        dst->heapStr = nullptr;
        return dstPath;
    }

    if (dst->segCount == 0 && rhs->segCount != 0) {
        return TactPathCopyAssign(dstPath, rhsPath);
    }

    TactPathLayout joined{};
    TactPathLayout* joinedPtr = g_tactW30.pathJoin ? g_tactW30.pathJoin(dstPath, &joined, rhsPath) : &joined;
    void* res = g_tactW30.pathMoveAssign ? g_tactW30.pathMoveAssign(dstPath, joinedPtr) : dstPath;
    if (joined.heapStr && g_tactW30.rawFree) {
        g_tactW30.rawFree(joined.heapStr);
    }
    if (joined.heapSegs && g_tactW30.rawFree) {
        g_tactW30.rawFree(joined.heapSegs);
    }
    return res;
}

// 0x14215F280 (461B) — Format TACT container index filename "<baseDir>/<bb><vvvvvvvv>.idx" (or "._idx")
char TactContainerFormatIdxPath(char* outPath, u64 outCap, const char* baseDir, u8 bucketIdx, u32 indexVersion, char isTemp) {
    const u64 dirLen = std::strlen(baseDir);
    if (dirLen == 0) {
        return 0;
    }
    u64 needLen = dirLen;
    if (baseDir[dirLen - 1] != '/' && baseDir[dirLen - 1] != '\\') {
        ++needLen;
    }
    if (needLen + 15 >= outCap) {
        return 0;
    }

    std::memcpy(outPath, baseDir, static_cast<std::size_t>(dirLen));
    u64 pos = dirLen;
    if (baseDir[dirLen - 1] != '/') {
        if (baseDir[dirLen - 1] == '\\') {
            outPath[dirLen - 1] = '/';
        } else {
            outPath[pos++] = '/';
        }
    }

    outPath[pos + 0] = HexLower(bucketIdx >> 4);
    outPath[pos + 1] = HexLower(bucketIdx & 0xFU);
    outPath[pos + 2] = HexLower((indexVersion >> 28) & 0xFU);
    outPath[pos + 3] = HexLower((indexVersion >> 24) & 0xFU);
    outPath[pos + 4] = HexLower((indexVersion >> 20) & 0xFU);
    outPath[pos + 5] = HexLower((indexVersion >> 16) & 0xFU);
    outPath[pos + 6] = HexLower((indexVersion >> 12) & 0xFU);
    outPath[pos + 7] = HexLower((indexVersion >> 8) & 0xFU);
    outPath[pos + 8] = HexLower((indexVersion >> 4) & 0xFU);
    outPath[pos + 9] = HexLower(indexVersion & 0xFU);
    outPath[pos + 10] = '.';
    pos += 11;
    if (isTemp != 0) {
        outPath[pos++] = '_';
    }
    outPath[pos + 0] = 'i';
    outPath[pos + 1] = 'd';
    outPath[pos + 2] = 'x';
    outPath[pos + 3] = '\0';
    return 1;
}

// 0x14215D0E0 (459B) — Merge sort with 32-element insertion sort cutoff on 9-byte key pointers
void TactMergeSortPtrs9B(const void** firstPtr, const void** lastPtr, const void** scratchPtr) {
    const std::int64_t count = lastPtr - firstPtr;
    if (count <= 32) {
        for (const void** cur = firstPtr + 1; cur < lastPtr; ++cur) {
            const void* val = *cur;
            const void** pos = cur;
            while (pos != firstPtr && std::memcmp(val, *(pos - 1), 9) < 0) {
                *pos = *(pos - 1);
                --pos;
            }
            *pos = val;
        }
        return;
    }

    const std::int64_t mid = count / 2;
    const void** midPtr = firstPtr + mid;
    if (mid <= 1) {
        scratchPtr[0] = firstPtr[0];
    } else {
        const std::int64_t q1 = mid / 2;
        TactMergeSortPtrs9B(firstPtr, firstPtr + q1, scratchPtr);
        TactMergeSortPtrs9B(firstPtr + q1, midPtr, scratchPtr + q1);
        if (g_tactW30.merge9B) {
            g_tactW30.merge9B(firstPtr, firstPtr + q1, firstPtr + q1, midPtr, scratchPtr);
        }
    }

    const std::int64_t rightLen = count - mid;
    const void** rightScratch = scratchPtr + mid;
    if (rightLen <= 1) {
        rightScratch[0] = firstPtr[mid];
    } else {
        const std::int64_t q3 = (count + rightLen) / 2;
        TactMergeSortPtrs9B(midPtr, firstPtr + q3, rightScratch);
        TactMergeSortPtrs9B(firstPtr + q3, lastPtr, rightScratch + (q3 - mid));
        if (g_tactW30.merge9B) {
            g_tactW30.merge9B(midPtr, firstPtr + q3, firstPtr + q3, lastPtr, rightScratch);
        }
    }

    if (g_tactW30.merge9B) {
        g_tactW30.merge9B(scratchPtr, rightScratch, rightScratch, scratchPtr + count, firstPtr);
    }
}

// 0x142180080 (458B) — Lazily allocate and initialize reader object for composite TACT file segment
std::int64_t TactCompositeFileInitSegmentReader(void* fileObj, std::int64_t segIndex) {
    auto* file = reinterpret_cast<TactCompositeFileLayout*>(fileObj);
    TactCompositeSeg40& seg = file->segments[segIndex];
    if (seg.readerObj != nullptr) {
        return reinterpret_cast<std::int64_t>(file->segments);
    }

    struct SegReaderInitParams {
        void* ifaceA;
        void* ifaceB;
        u64 field16;
        u64 segDescriptor;
        u64 field32;
        u32 fileFlags;
        u32 pad44;
        u64 field48;
        u8 inlineZero[256];
        u64 field312;
        u64 field320;
        u64 field328;
    } params{};

    using AddRefFn = void (*)(void*);
    using ReleaseFn = void (*)(void*);

    u64* ctx = file->contextObj;
    void* ifaceA = reinterpret_cast<void*>(ctx[4]);
    if (ifaceA) {
        params.ifaceA = ifaceA;
        auto** vtbl = *reinterpret_cast<AddRefFn**>(ifaceA);
        vtbl[1](ifaceA);
    }
    void* ifaceB = reinterpret_cast<void*>(ctx[5]);
    if (ifaceB) {
        params.ifaceB = ifaceB;
        auto** vtbl = *reinterpret_cast<AddRefFn**>(ifaceB);
        vtbl[1](ifaceB);
    }

    params.field16 = ctx[16];
    params.segDescriptor = seg.descriptor;
    params.field32 = ctx[10];
    params.fileFlags = file->flags40;
    params.field48 = file->field304;
    params.field312 = ctx[12];
    params.field320 = ctx[13];
    params.field328 = ctx[14];

    void* mem = g_tactW30.blzAlloc ? g_tactW30.blzAlloc(376, 11, nullptr, 0, -6, 0) : nullptr;
    void* reader = (mem && g_tactW30.segReaderCtor) ? g_tactW30.segReaderCtor(mem, &params) : nullptr;
    if (reader) {
        struct ReaderRef {
            void** vtable;
            volatile long refCount;
        };
        _InterlockedExchangeAdd(&reinterpret_cast<ReaderRef*>(reader)->refCount, 1);
    }
    seg.readerObj = reader;

    if (params.ifaceB) {
        auto** vtbl = *reinterpret_cast<ReleaseFn**>(params.ifaceB);
        vtbl[2](params.ifaceB);
    }
    if (params.ifaceA) {
        auto** vtbl = *reinterpret_cast<ReleaseFn**>(params.ifaceA);
        vtbl[2](params.ifaceA);
    }
    return reinterpret_cast<std::int64_t>(reader);
}

// 0x1421B28C0 (456B) — Copy-construct TACT download source entry cloning URL and incrementing ref
void* TactDownloadSourceCopyCtor(void* dstSrc, const void* srcSrc) {
    auto* dst = reinterpret_cast<TactDownloadSourceLayout*>(dstSrc);
    const auto* src = reinterpret_cast<const TactDownloadSourceLayout*>(srcSrc);

    std::memcpy(dst->words, src->words, sizeof(dst->words));
    const u64 urlLen = src->hostUrl.size;
    dst->hostUrl.data = dst->hostUrl.inlineBuf;
    dst->hostUrl.size = 0;
    dst->hostUrl.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    dst->hostUrl.inlineBuf[0] = '\0';

    if (urlLen > 15) {
        const u64 allocCap = (urlLen > 22) ? urlLen : 22;
        auto* buf = g_tactW30.blzAlloc
                        ? reinterpret_cast<char*>(g_tactW30.blzAlloc(
                              static_cast<i32>(allocCap + 1), 11, ".D", Fnv1aCstr(".D"), -6, 0))
                        : nullptr;
        if (buf) {
            dst->hostUrl.data = buf;
            dst->hostUrl.cap = static_cast<std::int64_t>(allocCap & kCapMask);
        }
    }
    if (urlLen > 0) {
        std::memcpy(dst->hostUrl.data, src->hostUrl.data, static_cast<std::size_t>(urlLen));
    }
    dst->hostUrl.data[urlLen] = '\0';
    dst->hostUrl.size = urlLen;

    dst->refObj = src->refObj;
    if (dst->refObj) {
        struct RefObj8 {
            void* vtable;
            volatile long refCount;
        };
        _InterlockedExchangeAdd(&reinterpret_cast<RefObj8*>(dst->refObj)->refCount, 1);
    }
    dst->tail112 = src->tail112;
    dst->tail120 = src->tail120;
    return dstSrc;
}

// 0x1421D21D0 (453B) — Format tact::Path into "#hex#"-escaped printable string with '/' and ':' separators
u64 TactPathFormatEscaped(const void* pathObj, char* outBuf, u64 outCap) {
    static constexpr const char kHex[] = "0123456789abcdef";
    static constexpr u64 kSpecialMask = 0x0400800800000000ULL;

    const auto* path = reinterpret_cast<const TactPathLayout*>(pathObj);
    if (path->strLen != 0 && path->segCount == 0) {
        if (outCap > 0) {
            outBuf[0] = '\0';
        }
        return 0;
    }

    const TactPathSeg4* segs = (path->segCount <= 8) ? path->inlineSegs : path->heapSegs;
    const u8* chars = (path->strLen <= 64) ? path->inlineStr : path->heapStr;
    u64 outPos = 0;

    auto emit = [&](char c) {
        if (outPos < outCap) {
            outBuf[outPos] = c;
        }
        ++outPos;
    };

    for (u16 i = 0; i < path->segCount; ++i) {
        const u16 start = segs[i].offset;
        const u16 end = static_cast<u16>(start + segs[i].length);
        bool plainMode = true;
        for (u16 j = start; j < end; ++j) {
            const u8 ch = chars[j];
            const bool needEscape = (static_cast<u32>(ch - 32U) > 0x5EU) ||
                                    (ch <= 0x3AU && ((kSpecialMask >> ch) & 1ULL) != 0);
            if (needEscape) {
                if (plainMode) {
                    emit('#');
                    plainMode = false;
                }
                emit(kHex[ch >> 4]);
                emit(kHex[ch & 0xFU]);
            } else {
                if (!plainMode) {
                    emit('#');
                    plainMode = true;
                }
                emit(static_cast<char>(ch));
            }
        }
        if (!plainMode) {
            emit('#');
        }
        if (segs[i].sepType != 0) {
            char sep = '\0';
            if (segs[i].sepType == 1) {
                sep = '/';
            } else if (segs[i].sepType == 2) {
                sep = ':';
            }
            emit(sep);
        }
    }

    if (outPos < outCap) {
        outBuf[outPos] = '\0';
    }
    return outPos;
}

// 0x1421C90A0 (452B) — Batch lookup keys in TACT archive index and unpack archive keys + offsets
std::int64_t TactArchiveLookupBatch(
    const void* archiveObj,
    const void* queryKeys,
    u64* outOffsetLens,
    void* outArchiveKeys,
    u64 count) {
    const auto* arch = reinterpret_cast<const TactArchiveLayout*>(archiveObj);
    const u32 err = g_tactW30.indexLookupBatch ? g_tactW30.indexLookupBatch(arch->indexObj, outOffsetLens, queryKeys, count) : 1;
    if (err != 0) {
        if (err == 15U || err == 16U) {
            NotifyArchiveParentCorrupt(arch);
        }
        return err;
    }

    const u32 shiftBits = 8U * arch->offsetBytes;
    const u64 offsetMask = (1ULL << shiftBits) - 1ULL;
    auto* dstKeys = reinterpret_cast<TactKey24*>(outArchiveKeys);
    for (u64 i = 0; i < count; ++i) {
        u64& off = outOffsetLens[2 * i];
        const u64 len = outOffsetLens[2 * i + 1];
        if (off != 0 || len != 0) {
            const u32 archIdx = static_cast<u32>(off >> shiftBits);
            if (archIdx >= arch->archiveCount) {
                return 16;
            }
            dstKeys[i] = arch->archiveKeys[archIdx];
            off &= offsetMask;
        }
    }
    return 0;
}

// 0x14218FBE0 (452B) — Vector deleting destructor returning BLTE decoder nodes to ChunkPool
void* TactChunkPoolVectorDeletingDtor(void* objPtr, char deleteFlags) {
    if ((deleteFlags & 2) == 0) {
        if (g_tactW30.chunkPoolSingleDtor) {
            g_tactW30.chunkPoolSingleDtor();
        }
        if ((deleteFlags & 1) != 0 && g_tactW30.rawFreeSized) {
            g_tactW30.rawFreeSized(objPtr, 32);
        }
        return objPtr;
    }

    struct VectorHeader {
        u64 count;
    };
    struct SlotPtr32 {
        TactChunkPoolNode* node;
        u64 pad8[3];
    };
    auto* hdr = reinterpret_cast<VectorHeader*>(objPtr) - 1;
    auto* slots = reinterpret_cast<SlotPtr32*>(objPtr);

    for (u64 idx = hdr->count; idx > 0; --idx) {
        TactChunkPoolNode* node = slots[idx - 1].node;
        if (!node) {
            continue;
        }
        if (g_tactW30.chunkPoolReleaseItem) {
            g_tactW30.chunkPoolReleaseItem(node);
        }
        if (node->auxBuf && g_tactW30.rawFree) {
            g_tactW30.rawFree(node->auxBuf);
        }
        if (g_tactW30.lock) {
            g_tactW30.lock(g_tactW30.chunkPoolLock);
        }
        TactChunkPoolSlab* slab = node->ownerSlab;
        if (slab != nullptr && --slab->liveCount == 0) {
            TactChunkPoolSlab** slabLink = g_tactW30.chunkPoolSlabs;
            while (slabLink && *slabLink && *slabLink != slab) {
                slabLink = &(*slabLink)->nextSlab;
            }
            if (slabLink && *slabLink == slab) {
                *slabLink = slab->nextSlab;
            }
            slab->nextSlab = nullptr;

            TactChunkPoolNode** freeLink = g_tactW30.chunkPoolFreeList;
            while (freeLink && *freeLink) {
                TactChunkPoolNode* cur = *freeLink;
                if (cur->ownerSlab == slab) {
                    *freeLink = cur->nextFree;
                    cur->nextFree = nullptr;
                } else {
                    freeLink = &cur->nextFree;
                }
            }
            if (g_tactW30.rawFreeSized) {
                g_tactW30.rawFreeSized(slab, 4368);
            }
        } else if (g_tactW30.chunkPoolFreeList) {
            node->nextFree = *g_tactW30.chunkPoolFreeList;
            *g_tactW30.chunkPoolFreeList = node;
        }
        if (g_tactW30.unlock) {
            g_tactW30.unlock(g_tactW30.chunkPoolLock);
        }
    }

    if ((deleteFlags & 1) != 0 && g_tactW30.rawFree) {
        g_tactW30.rawFree(hdr);
    }
    return hdr;
}

// 0x1421A7FB0 (450B) — Scalar deleting destructor returning TACT stream object to slab pool
void* TactStreamPoolScalarDeletingDtor(void* objPtr, char deleteFlags) {
    auto* node = reinterpret_cast<TactStreamPoolNode*>(objPtr);
    if (node->refObj != nullptr) {
        struct RefObj8 {
            void** vtable;
            volatile long refCount;
        };
        auto* r = reinterpret_cast<RefObj8*>(node->refObj);
        if (_InterlockedExchangeAdd(&r->refCount, -1) == 1) {
            using DtorFn = void (*)(void*, std::int64_t);
            reinterpret_cast<DtorFn>(r->vtable[0])(r, 1);
        }
    }
    if (g_tactW30.streamMemberDtor) {
        g_tactW30.streamMemberDtor(node->memberObj);
    }
    node->vtable = g_tactW30.streamPoolVtable;

    if ((deleteFlags & 1) == 0 || (deleteFlags & 4) != 0) {
        return objPtr;
    }

    if (g_tactW30.lock) {
        g_tactW30.lock(g_tactW30.streamPoolLock);
    }
    TactStreamPoolSlab* slab = node->ownerSlab;
    if (slab != nullptr && --slab->liveCount == 0) {
        TactStreamPoolSlab** slabLink = g_tactW30.streamPoolSlabs;
        while (slabLink && *slabLink && *slabLink != slab) {
            slabLink = &(*slabLink)->nextSlab;
        }
        if (slabLink && *slabLink == slab) {
            *slabLink = slab->nextSlab;
        }
        slab->nextSlab = nullptr;

        TactStreamPoolNode** freeLink = g_tactW30.streamPoolFreeList;
        while (freeLink && *freeLink) {
            TactStreamPoolNode* cur = *freeLink;
            if (cur->ownerSlab == slab) {
                *freeLink = reinterpret_cast<TactStreamPoolNode*>(cur->vtable);
                cur->vtable = nullptr;
            } else {
                freeLink = reinterpret_cast<TactStreamPoolNode**>(&cur->vtable);
            }
        }
        if (g_tactW30.rawFreeSized) {
            g_tactW30.rawFreeSized(slab, 4752);
        }
    } else if (g_tactW30.streamPoolFreeList) {
        node->vtable = *g_tactW30.streamPoolFreeList;
        *g_tactW30.streamPoolFreeList = node;
    }
    if (g_tactW30.unlock) {
        g_tactW30.unlock(g_tactW30.streamPoolLock);
    }
    return objPtr;
}

// 0x14218D140 (450B) — Serialize BLTE frame header ('BLTE' magic + big-endian chunk table) and compute MD5
void TactBlteWriteHeaderAndHash(void* blteWriter) {
    auto* w = reinterpret_cast<TactBlteWriterLayout*>(blteWriter);
    if (w->finalized != 0) {
        return;
    }

    u8* dst = w->headerBuf + w->hasPrefixByte;
    if (w->hasPrefixByte != 0) {
        w->headerBuf[0] = 'F';
    }

    u8 digest[16]{};
    if (w->isSingleChunk != 0) {
        const u64 payloadSz = g_tactW30.blteGetSize ? g_tactW30.blteGetSize(w->chunks[0].rawPayload) : 0;
        const void* payloadPtr = (payloadSz != 0 && g_tactW30.blteGetPtr) ? g_tactW30.blteGetPtr(w->chunks[0].rawPayload) : nullptr;
        if (payloadSz > 0 && payloadPtr) {
            std::memcpy(dst + 8, payloadPtr, static_cast<std::size_t>(payloadSz));
            if (g_tactW30.md5Update) {
                g_tactW30.md5Update(w->md5Ctx, payloadPtr, payloadSz);
                g_tactW30.md5Update(w->md5Ctx, w->extraData, w->extraSize);
            }
        }
        if (g_tactW30.md5Final) {
            g_tactW30.md5Final(w->md5Ctx, digest);
        }
    } else {
        const u32 chunkCount = static_cast<u32>(w->chunkCount);
        const u32 hdrSize = 24U * chunkCount + 12U;
        dst[0] = 'B';
        dst[1] = 'L';
        dst[2] = 'T';
        dst[3] = 'E';
        dst[4] = static_cast<u8>(hdrSize >> 24);
        dst[5] = static_cast<u8>(hdrSize >> 16);
        dst[6] = static_cast<u8>(hdrSize >> 8);
        dst[7] = static_cast<u8>(hdrSize);
        dst[8] = 0x0F;
        dst[9] = static_cast<u8>(chunkCount >> 16);
        dst[10] = static_cast<u8>(chunkCount >> 8);
        dst[11] = static_cast<u8>(chunkCount);

        u8* entryDst = dst + 12;
        for (u32 i = 0; i < chunkCount; ++i) {
            const TactBlteChunk40& c = w->chunks[i];
            entryDst[0] = static_cast<u8>(c.compressedSize >> 24);
            entryDst[1] = static_cast<u8>(c.compressedSize >> 16);
            entryDst[2] = static_cast<u8>(c.compressedSize >> 8);
            entryDst[3] = static_cast<u8>(c.compressedSize);
            entryDst[4] = static_cast<u8>(c.decompressedSize >> 24);
            entryDst[5] = static_cast<u8>(c.decompressedSize >> 16);
            entryDst[6] = static_cast<u8>(c.decompressedSize >> 8);
            entryDst[7] = static_cast<u8>(c.decompressedSize);
            std::memcpy(entryDst + 8, c.checksum, 16);
            entryDst += 24;
        }
        if (g_tactW30.md5OneShot) {
            g_tactW30.md5OneShot(digest, dst, hdrSize);
        }
    }

    std::memcpy(w->finalHash, digest, 16);
    w->finalized = 1;
}

// 0x14215B540 (448B) — Write shard entry and retry after refreshing shard index version on stale error 11
std::int64_t TactShardWriteWithIndexRefresh(
    void* shardMgr,
    u32 shardIdx,
    i32 opArg1,
    i32 opArg2,
    std::int64_t payload,
    std::int64_t extraArg) {
    auto* mgr = reinterpret_cast<TactShardMgrLayout*>(shardMgr);
    if (mgr->initializedFlag == 0 && g_tactW30.shardInit) {
        const u32 initErr = g_tactW30.shardInit(shardMgr, shardIdx);
        if (initErr != 0) {
            return initErr;
        }
    }

    void* shard = mgr->shards[shardIdx];
    u32 err = g_tactW30.shardWrite ? g_tactW30.shardWrite(shard, g_tactW30.shardWriteCb, opArg1, opArg2, payload, extraArg) : 0;
    while (err == 11U) {
        u32 diskVer = 0;
        err = g_tactW30.shardReadVer ? g_tactW30.shardReadVer(shard, g_tactW30.shardVerCb, &diskVer) : 0;
        if (err != 0) {
            return err;
        }
        const u32 curVer = g_tactW30.shardCurVer ? g_tactW30.shardCurVer(shard, g_tactW30.shardCurVerCb) : 0;
        if (diskVer == curVer) {
            return 11;
        }

        u32* shared = mgr->sharedState;
        if (shared && (shared[0] == 4U || shared[0] == 5U)) {
            u32& verSlot = shared[68 + shardIdx];
            if (verSlot < diskVer) {
                verSlot = diskVer;
            }
            u32 targetVer = verSlot;
            if (targetVer > curVer && g_tactW30.shardReload) {
                while (g_tactW30.shardReload(shard, g_tactW30.shardReloadCb) != 0) {
                    if (targetVer == verSlot) {
                        break;
                    }
                    targetVer = verSlot;
                }
            }
        }
        err = g_tactW30.shardWrite ? g_tactW30.shardWrite(shard, g_tactW30.shardWriteCb, opArg1, opArg2, payload, 0) : 0;
    }
    return err;
}

// 0x1421C81D0 (447B) — Build max-heap (make_heap) over 24-byte entries with external comparator
u64 TactMakeHeap24WithComparator(void* firstPtr, void* lastPtr, void* cmpFn) {
    using Cmp24Fn = u8 (*)(const TactElem24*, const TactElem24*);
    auto cmp = reinterpret_cast<Cmp24Fn>(cmpFn);
    auto* arr = reinterpret_cast<TactElem24*>(firstPtr);
    const std::int64_t count = reinterpret_cast<TactElem24*>(lastPtr) - arr;
    u64 lastTail = 0;
    if (count < 2) {
        return 0;
    }

    std::int64_t start = (count - 2) / 2;
    for (;;) {
        std::int64_t hole = start;
        std::int64_t child = 2 * start + 2;
        const TactElem24 val = arr[start];

        while (child < count) {
            if (cmp && cmp(&arr[child], &arr[child - 1]) != 0) {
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
            const std::int64_t parent = (hole - 1) / 2;
            if (!cmp || cmp(&arr[parent], &val) == 0) {
                break;
            }
            arr[hole] = arr[parent];
            hole = parent;
        }
        arr[hole] = val;
        lastTail = val.words[2];
        if (start == 0) {
            break;
        }
        --start;
    }
    return lastTail;
}

// 0x1421810F0 (447B) — Verify contents of a TACT package node by reading chunks through container
std::int64_t TactPackageVerifyNodeContents(u64* pkgObj, std::int64_t callbackCtx, u64 nodeIndex) {
    struct NodeInfo16 {
        u32 nodeType;
        u32 pad4;
        u64 childCount;
    } info{};

    void* manifest = reinterpret_cast<void*>(pkgObj[16]);
    if (g_tactW30.pkgGetNodeInfo) {
        g_tactW30.pkgGetNodeInfo(manifest, &info, nodeIndex);
    }

    if (info.nodeType == 0U) {
        return 17;
    }
    if (info.nodeType == 2U || info.nodeType == 3U) {
        return 0;
    }
    if (info.nodeType == 4U) {
        TactPathLayout subPath{};
        void* pathPtr = g_tactW30.pkgGetNodePath ? g_tactW30.pkgGetNodePath(manifest, &subPath, nodeIndex) : &subPath;
        const u32 res = g_tactW30.pkgVerifySub ? g_tactW30.pkgVerifySub(pkgObj, callbackCtx, pathPtr) : 0;
        if (subPath.heapStr && g_tactW30.rawFree) {
            g_tactW30.rawFree(subPath.heapStr);
        }
        if (subPath.heapSegs && g_tactW30.rawFree) {
            g_tactW30.rawFree(subPath.heapSegs);
        }
        return res;
    }

    bool hadPartial = false;
    for (u64 i = 0; i < info.childCount; ++i) {
        u64 childRef[2]{0, 0};
        if (g_tactW30.pkgGetChild) {
            g_tactW30.pkgGetChild(manifest, childRef, nodeIndex, i);
        }
        struct EntryKey28 {
            TactKey24 key;
            u32 size;
        } ek{};
        if (g_tactW30.pkgGetEntryKey) {
            g_tactW30.pkgGetEntryKey(manifest, &ek, childRef[1], 0);
        }

        struct VerifyReq {
            i32 opCode;
            TactKey24 key;
            u8 pad28[4];
            u64 offset;
            u64 length;
            u64 f48;
            u64 f56;
            std::int64_t cbCtx;
            i32 flags;
            i32 pad76;
            u64 extra;
        } req{};
        req.opCode = 4;
        req.key = ek.key;
        req.length = ek.size;
        req.cbCtx = callbackCtx;
        req.flags = 32;
        req.extra = pkgObj[13];

        struct VerifyRes {
            u32 status;
            u32 pad4;
            u64 words[3];
        } res{};
        using SubmitFn = VerifyRes* (*)(void*, VerifyRes*, VerifyReq*);
        void* container = reinterpret_cast<void*>(pkgObj[4]);
        auto** vtbl = *reinterpret_cast<SubmitFn**>(container);
        VerifyRes* rp = vtbl[3](container, &res, &req);
        if (rp->status == 22U) {
            hadPartial = true;
        } else if (rp->status != 0U) {
            return rp->status;
        }
    }
    return hadPartial ? 0x16 : 0;
}

// 0x14215B380 (447B) — Acquire all 16 shard mutexes in order, flush shard batch, release locks in reverse
char TactShardFlushAllLocked(void* shardMgr, i32 arg2, i32 arg3, i32 flushCount, std::int64_t arg5, i32 arg6, i32 arg7) {
    if (flushCount == 0) {
        return 1;
    }
    if (g_tactW30.shardAcquireAll && g_tactW30.shardAcquireAll(shardMgr) != 0) {
        return 0;
    }

    auto* mgr = reinterpret_cast<TactShardMgrLayout*>(shardMgr);
    TactShardMutex16* locked[16]{};
    for (u32 i = 0; i < 16; ++i) {
        TactShardMutex16* mtx = &mgr->shardLocks[i];
        if (g_tactW30.lock) {
            g_tactW30.lock(&mtx->lockField);
        }
        mtx->ownerTid = g_tactW30.getThreadId ? g_tactW30.getThreadId() : 0;
        locked[i] = mtx;
    }

    const char ok = g_tactW30.shardFlushImpl ? g_tactW30.shardFlushImpl(shardMgr, arg2, arg3, flushCount, arg5, arg6, arg7) : 0;
    if (--mgr->lockDepth == 0) {
        mgr->activeOwner = 0;
    }
    if (g_tactW30.shardFlushUnlock) {
        g_tactW30.shardFlushUnlock(mgr->flushMutex);
    }

    for (i32 i = 15; i >= 0; --i) {
        if (locked[i]) {
            locked[i]->ownerTid = 0;
            if (g_tactW30.unlock) {
                g_tactW30.unlock(&locked[i]->lockField);
            }
        }
    }
    return ok;
}

// 0x142164A70 (445B) — Clamp 52 descending priority budget buckets to a total cap of 1090
u32 TactSpanBudgetClamp1090(void* budgetObj) {
    auto* b = reinterpret_cast<TactBudget52*>(budgetObj);
    u32 remaining = 1090U;
    for (i32 i = 59; i >= 8; --i) {
        u32 val = b->buckets[i];
        if (remaining < val) {
            val = remaining;
        }
        b->buckets[i] = val;
        remaining -= val;
    }
    b->totalUsed = 1090U - remaining;
    return remaining;
}

} // namespace wow
