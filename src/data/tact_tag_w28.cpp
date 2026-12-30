#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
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

inline u32 XorShift32Next(u32 x) {
    u32 t = x ^ (x << 13);
    t ^= (t >> 17);
    t ^= (t << 5);
    return t;
}

struct TactHotSample12 {
    u32 size;
    u32 keyHash;
    u32 timestampMin;
};
static_assert(sizeof(TactHotSample12) == 12, "TactHotSample12 must be 12 bytes");

struct TactHotCache {
    u8 pad0[88];
    u64 maxSamples;
    u64 sampleThreshold;
    u8 pad104[8];
    u32 rngState;
    u32 pad116;
    TactHotSample12* samples;
    u64 sampleCount;
    u64 pad136;
    u64 queryCount;
    u64 hitCount;
    u64 mutexField;
};
static_assert(offsetof(TactHotCache, maxSamples) == 88, "maxSamples at +88");
static_assert(offsetof(TactHotCache, sampleThreshold) == 96, "sampleThreshold at +96");
static_assert(offsetof(TactHotCache, rngState) == 112, "rngState at +112");
static_assert(offsetof(TactHotCache, samples) == 120, "samples at +120");
static_assert(offsetof(TactHotCache, mutexField) == 160, "mutexField at +160");

struct TactKey24 {
    u8 len;
    u8 bytes[23];
};
static_assert(sizeof(TactKey24) == 24, "TactKey24 must be 24 bytes");

struct TactSpanTreeNode {
    TactSpanTreeNode* parent;
    TactSpanTreeNode* left;
    TactSpanTreeNode* right;
    u8 color;
    u8 pad25[7];
    TactKey24 key;
    u64 spanData[2];
    u64 expectedSize;
};
static_assert(offsetof(TactSpanTreeNode, key) == 32, "key at +32");
static_assert(offsetof(TactSpanTreeNode, expectedSize) == 72, "expectedSize at +72");

struct TactQuerySpan16 {
    u64 offset;
    u64 length;
};
static_assert(sizeof(TactQuerySpan16) == 16, "TactQuerySpan16 must be 16 bytes");

struct TactResidencyResult {
    u64 baseOffset;
    u64 residentBytes;
    i32 state;
    u32 pad20;
};
static_assert(offsetof(TactResidencyResult, state) == 16, "state at +16");

struct TactPair16U64 {
    u64 key;
    u64 payload;
};
static_assert(sizeof(TactPair16U64) == 16, "TactPair16U64 must be 16 bytes");

struct TagRegistryNode {
    TagRegistryNode* parent;
    TagRegistryNode* left;
    TagRegistryNode* right;
    u8 color;
    u8 pad25[7];
    u32 typeId;
    u32 pad36;
    void* typeDesc;
};
static_assert(offsetof(TagRegistryNode, typeId) == 32, "typeId at +32");
static_assert(offsetof(TagRegistryNode, typeDesc) == 40, "typeDesc at +40");

struct TagTypeDesc {
    u64 pad0[3];
    void (*decodeJsonFn)(void* doc, void* outObj);
};
static_assert(offsetof(TagTypeDesc, decodeJsonFn) == 24, "decodeJsonFn at +24");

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

struct TagSpanRange16 {
    u64 start;
    u32 length;
    u32 padC;
};
static_assert(sizeof(TagSpanRange16) == 16, "TagSpanRange16 must be 16 bytes");

struct TagZipIter24 {
    u8* keysBase;
    u64 index;
    u32* indicesBase;
};
static_assert(sizeof(TagZipIter24) == 24, "TagZipIter24 must be 24 bytes");

struct TagZipElem28 {
    u8 key[24];
    u32 indexVal;
};
static_assert(sizeof(TagZipElem28) == 28, "TagZipElem28 must be 28 bytes");

struct TactDirEntryPath {
    u8 pad0[32];
    void* heapBufA;
    u8 pad40[64];
    void* heapBufB;
};
static_assert(offsetof(TactDirEntryPath, heapBufA) == 32, "heapBufA at +32");
static_assert(offsetof(TactDirEntryPath, heapBufB) == 104, "heapBufB at +104");

struct TactFileStat {
    i32 flags;
    u8 isDirectory;
    u8 pad5[3];
    std::int64_t fields[8];
};

using LockFn = void (*)(void*);
using UnlockFn = void (*)(void*);
using TimeSecFn = void (*)(std::int64_t*);
using QuerySpanReserveFn = void (*)(void*, u64);
using QuerySpanEvalFn = u32 (*)(const void*, const void*, u8, void*, u64, u64*);
using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using RawAllocFn = void* (*)(u64);
using RawFreeSizedFn = void (*)(void*, u64);
using RawFreeFn = void (*)(void*);
using TagParseStreamFn = void (*)(void*);
using TagParseResultFn = u8* (*)(void*);
using TagWriteTextFn = std::int64_t (*)(void*, const char*, u64);
using NintherU64Fn = void* (*)(char*, char*, u8);
using HeapsortU64Fn = std::int64_t (*)(char*, char*, u8);
using ChunkPoolAllocFn = void* (*)(u64);
using BlteDecoderInitFn = void* (*)(void*, u64, u64);
using BlteDecoderStepFn = u32 (*)(void*, const u8*, u64*, u8*, u64*, u32);
using BlteDecoderDestroyFn = void (*)(void**);
using Md5InitFn = void (*)(void*);
using Md5UpdateFn = void (*)(void*, const void*, u64);
using Md5FinalFn = void (*)(void*, void*);
using TagAttrLookupFn = void (*)(u64*, const char*);
using TagAttrHasBlobFn = u8 (*)();
using Base64EncodeFn = void (*)(u8*, u64*, const void*, u64);
using TagInitElemCtxFn = void (*)(void*, const void*);
using TagWriteElemJsonFn = void (*)(void*, const void*, const void*, void*);
using TagWriteVarintFn = void (*)(void*, std::int64_t, u32);
using TagMeasureFieldFn = i32 (*)(void*, std::int64_t, const void*);
using TagWriteFieldFn = void (*)(void*, std::int64_t, const void*);
using SpanListCountFn = u32 (*)(const void*);
using SpanListGetFn = void (*)(const void*, u32, u64*, u64*);
using PathInitFn = void (*)(void*);
using PathJoinFn = void* (*)(const void*, void*, const void*);
using ZipSiftFn = std::int64_t (*)(TagZipIter24*, std::int64_t, std::int64_t, const TagZipElem28*, std::int8_t);

struct TactTagHooks {
    LockFn lock;
    UnlockFn unlock;
    TimeSecFn getTimeSec;
    QuerySpanReserveFn querySpanReserve;
    QuerySpanEvalFn querySpanEval;
    BlzAllocFn blzAlloc;
    BlzFreeFn blzFree;
    RawAllocFn rawAlloc;
    RawFreeSizedFn rawFreeSized;
    RawFreeFn rawFree;
    TagParseStreamFn tagParseStream;
    TagParseResultFn tagParseResult;
    TagWriteTextFn tagWriteText;
    NintherU64Fn nintherU64;
    HeapsortU64Fn heapsortU64;
    ChunkPoolAllocFn chunkPoolAlloc;
    BlteDecoderInitFn blteInit;
    BlteDecoderStepFn blteStep;
    BlteDecoderDestroyFn blteDestroy;
    Md5InitFn md5Init;
    Md5UpdateFn md5Update;
    Md5FinalFn md5Final;
    TagAttrLookupFn tagAttrLookup;
    TagAttrHasBlobFn tagAttrHasBlob;
    Base64EncodeFn base64Encode;
    TagInitElemCtxFn tagInitElemCtx;
    TagWriteElemJsonFn tagWriteElemJson;
    TagWriteVarintFn tagWriteVarint;
    TagMeasureFieldFn tagMeasureField;
    TagWriteFieldFn tagWriteField;
    SpanListCountFn spanListCount;
    SpanListGetFn spanListGet;
    PathInitFn pathInit;
    PathJoinFn pathJoin;
    ZipSiftFn zipSift;
    TagRegistryNode** tagRegistryRoot;
};

TactTagHooks g_tactTagHooks{};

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
    if (g_tactTagHooks.rawFreeSized) {
        g_tactTagHooks.rawFreeSized(pool->ownAlloc, 1);
        g_tactTagHooks.rawFreeSized(pool, sizeof(TagMemoryPool));
    }
}

inline int CompareTactKeys(const TactKey24& a, const TactKey24& b) {
    const u8 minLen = a.len < b.len ? a.len : b.len;
    const int cmp = std::memcmp(a.bytes, b.bytes, minLen);
    if (cmp != 0) {
        return cmp;
    }
    if (a.len < b.len) {
        return -1;
    }
    if (a.len > b.len) {
        return 1;
    }
    return 0;
}

} // namespace

// 0x142154AC0 (675B) — Probabilistic hot-cache sample recorder with sorted 12-byte table
std::int64_t TactHotCacheTryRecordSample(void* cacheObj, const u8* keyBytes, u64 itemSize) {
    auto* cache = reinterpret_cast<TactHotCache*>(cacheObj);
    if (g_tactTagHooks.lock) {
        g_tactTagHooks.lock(&cache->mutexField);
    }

    u32 sampleRate = 1000;
    u8 recorded = 0;

    if (itemSize < cache->sampleThreshold) {
        const u32 prevRng = cache->rngState;
        const u32 nextRng = XorShift32Next(prevRng);
        cache->rngState = nextRng;
        sampleRate = static_cast<u32>((1000ULL * itemSize) / cache->sampleThreshold);
        if ((nextRng + prevRng) % 0x3E9U > sampleRate) {
            if (g_tactTagHooks.unlock) {
                g_tactTagHooks.unlock(&cache->mutexField);
            }
            return 0;
        }
    }

    ++cache->queryCount;
    const u32 keyHash = static_cast<u32>(keyBytes[4]) |
                        (static_cast<u32>(keyBytes[3]) << 8) |
                        (static_cast<u32>(keyBytes[2]) << 16) |
                        (static_cast<u32>(keyBytes[1]) << 24);
    const u32 size32 = static_cast<u32>(itemSize);

    TactHotSample12* lo = cache->samples;
    TactHotSample12* hi = lo + cache->sampleCount;
    while (lo != hi) {
        TactHotSample12* mid = lo + ((hi - lo) / 2);
        const bool less = (mid->size < size32) || (mid->size == size32 && mid->keyHash < keyHash);
        if (less) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }

    TactHotSample12* target = nullptr;
    if (lo != cache->samples + cache->sampleCount && lo->size == size32 && lo->keyHash == keyHash) {
        target = lo;
    } else {
        if (sampleRate < 1000U) {
            const u32 prevRng = cache->rngState;
            const u32 nextRng = XorShift32Next(prevRng);
            cache->rngState = nextRng;
            if ((nextRng + prevRng) % 0x3E9U > sampleRate) {
                if (g_tactTagHooks.unlock) {
                    g_tactTagHooks.unlock(&cache->mutexField);
                }
                return 0;
            }
        }

        const u64 idx = static_cast<u64>(lo - cache->samples);
        if (cache->sampleCount != cache->maxSamples) {
            std::memmove(
                &cache->samples[idx + 1],
                &cache->samples[idx],
                static_cast<std::size_t>(12 * (cache->sampleCount - idx)));
            ++cache->sampleCount;
            target = &cache->samples[idx];
            target->size = size32;
            target->keyHash = keyHash;
            target->timestampMin = 0;
        } else if (idx != 0) {
            std::memmove(
                cache->samples,
                cache->samples + 1,
                static_cast<std::size_t>(12 * (idx - 1)));
            target = &cache->samples[idx - 1];
            target->size = size32;
            target->keyHash = keyHash;
            target->timestampMin = 0;
        }
    }

    if (target) {
        ++cache->hitCount;
        std::int64_t nowSec = 0;
        if (g_tactTagHooks.getTimeSec) {
            g_tactTagHooks.getTimeSec(&nowSec);
        }
        target->timestampMin = static_cast<u32>(nowSec / 60);
        recorded = 1;
    }

    if (g_tactTagHooks.unlock) {
        g_tactTagHooks.unlock(&cache->mutexField);
    }
    return recorded;
}

// 0x14216DD70 (663B) — Query resident bytes and residency state for key in TACT span RB-tree
std::int64_t TactSpanTreeQueryKeyResidency(const void* treeObj, const u8* keyBytes, void* outResidency) {
    const auto* base = reinterpret_cast<const u8*>(treeObj);
    const u8* keyLenSlot = base + 80;
    const u64 expectedKeyLen = *reinterpret_cast<const u64*>(keyLenSlot);

    TactKey24 lookupKey{};
    if (keyBytes[0] >= expectedKeyLen && expectedKeyLen <= 23) {
        lookupKey.len = static_cast<u8>(expectedKeyLen);
        std::memcpy(lookupKey.bytes, keyBytes + 1, static_cast<std::size_t>(expectedKeyLen));
    }
    if (lookupKey.len == 0) {
        return 2;
    }

    const u8* rootSlot = base + 24;
    const auto* sentinel = reinterpret_cast<const TactSpanTreeNode*>(rootSlot);
    const auto* cur = *reinterpret_cast<const TactSpanTreeNode* const*>(rootSlot);
    const TactSpanTreeNode* candidate = sentinel;
    while (cur != nullptr) {
        if (CompareTactKeys(cur->key, lookupKey) < 0) {
            cur = cur->right;
        } else {
            candidate = cur;
            cur = cur->left;
        }
    }

    auto* out = reinterpret_cast<TactResidencyResult*>(outResidency);
    if (candidate == sentinel || CompareTactKeys(candidate->key, lookupKey) != 0) {
        out->baseOffset = 0;
        out->residentBytes = 0;
        out->state = 0;
        return 0;
    }

    TactQuerySpan16 reqSpan{0, candidate->expectedSize};
    struct SpanVec {
        TactQuerySpan16* data;
        u64 count;
        std::int64_t cap;
    } spans{};
    if (g_tactTagHooks.querySpanReserve) {
        g_tactTagHooks.querySpanReserve(&spans, 16);
    }

    u64 outCount = 0;
    u32 status = 0;
    const auto* nodeBytes = reinterpret_cast<const u8*>(candidate);
    const u8* spanListPtr = nodeBytes + 56;
    if (g_tactTagHooks.querySpanEval &&
        g_tactTagHooks.querySpanEval(spanListPtr, &reqSpan, 1, spans.data, spans.count, &outCount) != 0) {
        status = 1;
    } else {
        u64 totalResident = 0;
        for (u64 i = 0; i < outCount; ++i) {
            totalResident += spans.data[i].length;
        }
        out->baseOffset = 0;
        out->residentBytes = totalResident;
        if (totalResident == candidate->expectedSize) {
            out->state = 3;
        } else {
            out->state = (totalResident != 0) ? 2 : 1;
        }
    }

    if (spans.cap >= 0 && g_tactTagHooks.blzFree) {
        g_tactTagHooks.blzFree(spans.data, ".?AUQuerySpan@tact@@", 0xFFFFFFFAU);
    }
    return status;
}

// 0x1421D6E00 (612B) — Lookup tag type decoder by ID, parse JSON document, dispatch decode callback
char TagDispatchJsonDecodeByTypeId(void* inputStream, i32 modeFlag, std::int64_t unusedArg, u32 typeId, void* outObj) {
    (void)unusedArg;
    if (!g_tactTagHooks.tagRegistryRoot || !*g_tactTagHooks.tagRegistryRoot) {
        return 0;
    }

    const TagRegistryNode* sentinel = reinterpret_cast<const TagRegistryNode*>(g_tactTagHooks.tagRegistryRoot);
    const TagRegistryNode* cur = *g_tactTagHooks.tagRegistryRoot;
    const TagRegistryNode* found = sentinel;
    while (cur != nullptr) {
        if (cur->typeId < typeId) {
            cur = cur->right;
        } else {
            found = cur;
            cur = cur->left;
        }
    }
    if (found == sentinel || typeId < found->typeId || !found->typeDesc) {
        return 0;
    }
    if (modeFlag != 0) {
        return 0;
    }

    const auto* desc = reinterpret_cast<const TagTypeDesc*>(found->typeDesc);

    struct RapidJsonDocStub {
        u64 header[2];
        TagMemoryPool* allocator;
        TagMemoryPool* ownAllocator;
        u64 parseResult[2];
        void* stackBlock[2];
        u64 stackMeta[2];
        i32 errorCode;
        i32 pad;
        u64 extra;
    } doc{};
    doc.stackMeta[0] = 0;
    doc.stackMeta[1] = 1024;

    TagMemoryPool* pool = g_tactTagHooks.rawAlloc
                              ? reinterpret_cast<TagMemoryPool*>(g_tactTagHooks.rawAlloc(sizeof(TagMemoryPool)))
                              : nullptr;
    if (pool) {
        pool->chunkHead = nullptr;
        pool->defaultChunkCap = 0x10000ULL;
        pool->userChunk = nullptr;
        pool->baseAlloc = nullptr;
        pool->ownAlloc = nullptr;
    }
    doc.allocator = pool;
    doc.ownAllocator = pool;

    struct InputAdapter {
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

    if (g_tactTagHooks.tagParseStream) {
        g_tactTagHooks.tagParseStream(&adapter);
    }

    bool parseFailed = false;
    if (g_tactTagHooks.tagParseResult) {
        u8* res = g_tactTagHooks.tagParseResult(&doc);
        u8* errSlot = res + 80;
        parseFailed = (*reinterpret_cast<const i32*>(errSlot) != 0);
    }

    if (!parseFailed && desc->decodeJsonFn) {
        desc->decodeJsonFn(&doc, outObj);
    }

    ReleaseTagMemoryPool(doc.ownAllocator);
    std::free(doc.stackBlock[0]);
    if (g_tactTagHooks.rawFreeSized) {
        g_tactTagHooks.rawFreeSized(reinterpret_cast<void*>(doc.parseResult[1]), 1);
    }
    return parseFailed ? 0 : 1;
}

// 0x1421DBA70 (585B) — Format signed/unsigned 1/2/4/8-byte integer field into tag text writer
std::int64_t TagTextWriteIntegerField(void* writerObj, const u16* valuePtr, const void* typeMeta) {
    const auto* metaBytes = reinterpret_cast<const u8*>(typeMeta);
    const u8* sizeSlot = metaBytes + 40;
    const u8* signedSlot = metaBytes + 44;
    const i32 byteSize = *reinterpret_cast<const i32*>(sizeSlot);
    const bool isSigned = (*signedSlot != 0);

    char numBuf[32]{};
    const auto* rawBytes = reinterpret_cast<const u8*>(valuePtr);

    switch (byteSize) {
    case 1:
        if (isSigned) {
            std::snprintf(numBuf, sizeof(numBuf), "%d", static_cast<i32>(static_cast<std::int8_t>(rawBytes[0])));
        } else {
            std::snprintf(numBuf, sizeof(numBuf), "%u", static_cast<u32>(rawBytes[0]));
        }
        break;
    case 2:
        if (isSigned) {
            std::snprintf(numBuf, sizeof(numBuf), "%d", static_cast<i32>(static_cast<std::int16_t>(*valuePtr)));
        } else {
            std::snprintf(numBuf, sizeof(numBuf), "%u", static_cast<u32>(*valuePtr));
        }
        break;
    case 4: {
        const u32 val32 = *reinterpret_cast<const u32*>(valuePtr);
        if (isSigned) {
            std::snprintf(numBuf, sizeof(numBuf), "%d", static_cast<i32>(val32));
        } else {
            std::snprintf(numBuf, sizeof(numBuf), "%u", val32);
        }
        break;
    }
    case 8: {
        const u64 val64 = *reinterpret_cast<const u64*>(valuePtr);
        if (isSigned) {
            std::snprintf(numBuf, sizeof(numBuf), "%lld", static_cast<long long>(val64));
        } else {
            std::snprintf(numBuf, sizeof(numBuf), "%llu", static_cast<unsigned long long>(val64));
        }
        break;
    }
    default:
        return 0;
    }

    const u64 len = std::strlen(numBuf);
    auto* writerBytes = reinterpret_cast<u8*>(writerObj);
    u8* streamSlot = writerBytes + 8;
    void* streamObj = *reinterpret_cast<void**>(streamSlot);
    return g_tactTagHooks.tagWriteText ? g_tactTagHooks.tagWriteText(streamObj, numBuf, len) : 0;
}

// 0x1421AF640 (577B) — LZ4_decompress_fast block decoder with small-offset overlap table
std::int64_t TactLz4DecompressFast(const u8* srcBuf, u8* dstBuf, i32 outputSize) {
    static constexpr std::int64_t kDec32Table[8] = {4, 1, 2, 1, 4, 4, 4, 4};
    static constexpr std::int64_t kDec64Table[8] = {0, 0, 0, -1, 0, 1, 2, 3};

    if (outputSize == 0) {
        return (*srcBuf == 0) ? 1 : -1;
    }

    const u8* ip = srcBuf;
    u8* op = dstBuf;
    u8* const oend = dstBuf + outputSize;

    for (;;) {
        const u32 token = *ip++;
        u64 literalLen = token >> 4;
        if (literalLen == 15) {
            u8 s = 0;
            do {
                s = *ip++;
                literalLen += s;
            } while (s == 255);
        }

        u8* cpy = op + literalLen;
        if (cpy > oend - 8) {
            if (cpy != oend) {
                return static_cast<std::int64_t>(static_cast<u32>(
                    static_cast<i32>(reinterpret_cast<std::uintptr_t>(srcBuf) - reinterpret_cast<std::uintptr_t>(ip) - 1)));
            }
            std::memcpy(op, ip, static_cast<std::size_t>(literalLen));
            ip += literalLen;
            return static_cast<std::int64_t>(static_cast<u32>(ip - srcBuf));
        }

        while (op < cpy) {
            u64 chunk = 0;
            std::memcpy(&chunk, ip, 8);
            std::memcpy(op, &chunk, 8);
            ip += 8;
            op += 8;
        }
        ip -= (op - cpy);
        op = cpy;

        u16 offset = 0;
        std::memcpy(&offset, ip, 2);
        ip += 2;
        u8* match = op - offset;

        u64 matchLen = token & 0xFU;
        if (matchLen == 15) {
            u8 s = 0;
            do {
                s = *ip++;
                matchLen += s;
            } while (s == 255);
        }
        matchLen += 4;

        cpy = op + matchLen;
        if (offset < 8) {
            op[0] = match[0];
            op[1] = match[1];
            op[2] = match[2];
            op[3] = match[3];
            match += kDec32Table[offset];
            std::memcpy(op + 4, match, 4);
            match -= kDec64Table[offset];
        } else {
            std::memcpy(op, match, 8);
            match += 8;
        }
        op += 8;

        if (cpy > oend - 12) {
            if (cpy > oend - 5) {
                return static_cast<std::int64_t>(static_cast<u32>(
                    static_cast<i32>(reinterpret_cast<std::uintptr_t>(srcBuf) - reinterpret_cast<std::uintptr_t>(ip) - 1)));
            }
            while (op < oend - 8) {
                std::memcpy(op, match, 8);
                op += 8;
                match += 8;
            }
            while (op < cpy) {
                *op++ = *match++;
            }
        } else {
            while (op < cpy) {
                std::memcpy(op, match, 8);
                op += 8;
                match += 8;
            }
        }
        op = cpy;
    }
}

// 0x1421650C0 (576B) — 3-way Bentley-McIlroy introsort on 16-byte entries ordered by u64 key
std::int64_t TactIntrosort16ByU64(char* first, char* last, std::int64_t depthLimit, u8 extraArg) {
    char* lo = first;
    char* hi = last;
    while (static_cast<std::int64_t>(static_cast<u64>(hi - lo) & ~15ULL) > 512) {
        if (depthLimit <= 0) {
            break;
        }
        auto* pivotSlot = reinterpret_cast<TactPair16U64*>(hi - 16);
        auto* rightScan = pivotSlot;
        auto* rightEq = pivotSlot;
        auto* leftScan = reinterpret_cast<TactPair16U64*>(lo);
        auto* leftEq = leftScan;

        TactPair16U64* median = g_tactTagHooks.nintherU64
                                    ? reinterpret_cast<TactPair16U64*>(g_tactTagHooks.nintherU64(lo, hi, extraArg))
                                    : leftScan + ((pivotSlot - leftScan) / 2);
        TactPair16U64 tmp = *median;
        *median = *pivotSlot;
        *pivotSlot = tmp;

        for (;;) {
            const u64 pKey = pivotSlot->key;
            while (leftScan->key < pKey) {
                ++leftScan;
            }
            do {
                --rightScan;
            } while (pKey < rightScan->key && rightScan != reinterpret_cast<TactPair16U64*>(lo));

            TactPair16U64 leftVal = *leftScan;
            if (leftScan >= rightScan) {
                *leftScan = *pivotSlot;
                *pivotSlot = leftVal;
                break;
            }
            *leftScan = *rightScan;
            *rightScan = leftVal;

            if (leftScan->key == pivotSlot->key) {
                TactPair16U64 eqTmp = *leftEq;
                *leftEq = *leftScan;
                *leftScan = eqTmp;
                ++leftEq;
            }
            if (pivotSlot->key == rightScan->key) {
                --rightEq;
                TactPair16U64 eqTmp = *rightEq;
                *rightEq = *rightScan;
                *rightScan = eqTmp;
            }
            ++leftScan;
        }

        TactPair16U64* lessEnd = leftScan - 1;
        TactPair16U64* greaterBegin = leftScan + 1;
        TactPair16U64* srcEq = reinterpret_cast<TactPair16U64*>(lo);
        for (TactPair16U64* nextEq = srcEq + 1; nextEq < leftEq; ++nextEq, --lessEnd) {
            TactPair16U64 sw = *srcEq;
            *srcEq = *lessEnd;
            *lessEnd = sw;
            srcEq = nextEq;
        }
        for (TactPair16U64* i = pivotSlot - 1; i > rightEq; --i, ++greaterBegin) {
            TactPair16U64 sw = *greaterBegin;
            *greaterBegin = *i;
            *i = sw;
        }

        depthLimit >>= 1;
        TactIntrosort16ByU64(lo, reinterpret_cast<char*>(lessEnd + 1), depthLimit, extraArg);
        hi = last;
        lo = reinterpret_cast<char*>(greaterBegin);
    }

    const std::int64_t remBytes = static_cast<std::int64_t>(static_cast<u64>(hi - lo) & ~15ULL);
    if (remBytes > 512) {
        return g_tactTagHooks.heapsortU64 ? g_tactTagHooks.heapsortU64(lo, hi, extraArg) : remBytes;
    }

    if (hi > lo) {
        auto* beginElem = reinterpret_cast<TactPair16U64*>(lo);
        auto* endElem = reinterpret_cast<TactPair16U64*>(hi);
        for (TactPair16U64* cur = beginElem + 1; cur != endElem; ++cur) {
            TactPair16U64 val = *cur;
            TactPair16U64* pos = cur;
            while (pos != beginElem && val.key < (pos - 1)->key) {
                *pos = *(pos - 1);
                --pos;
            }
            *pos = val;
        }
    }
    return remBytes;
}

// 0x14216F710 (558B) — Stream-decode BLTE file in 4KB chunks and compute decoded MD5 content key
std::int64_t TactVerifyCompressedStreamMd5(
    const void* keyBuf,
    std::int64_t encodedSize,
    void* outMd5Key,
    u64* outDecodedSize,
    void* containerObj,
    std::int64_t readFlags) {
    struct ReadReq {
        i32 opCode;
        TactKey24 key;
        u8 pad28[4];
        u64 offset;
        u64 length;
        u64 f48;
        u8* dst;
        u64 f64;
        i32 flags;
        i32 pad76;
        u64 f80;
    };
    struct ReadRes {
        u32 status;
        u32 pad4;
        u64 bytesRead;
    };
    using SubmitReadFn = void (*)(void*, ReadRes*, ReadReq*);

    void* decoderMem = g_tactTagHooks.chunkPoolAlloc ? g_tactTagHooks.chunkPoolAlloc(264) : nullptr;
    void* decoder = (decoderMem && g_tactTagHooks.blteInit) ? g_tactTagHooks.blteInit(decoderMem, 0, 0) : nullptr;

    u8 md5Ctx[96]{};
    u8 inBuf[4096]{};
    u8 outBuf[4096]{};
    if (g_tactTagHooks.md5Init) {
        g_tactTagHooks.md5Init(md5Ctx);
    }

    *outDecodedSize = 0;
    u64 buffered = 0;
    u64 totalRead = 0;
    u32 errCode = 0;

    for (;;) {
        u64 remain = static_cast<u64>(encodedSize) - totalRead;
        if (4096ULL - buffered < remain) {
            remain = 4096ULL - buffered;
        }
        if (remain != 0) {
            ReadReq req{};
            req.opCode = 4;
            std::memcpy(&req.key, keyBuf, sizeof(TactKey24));
            req.offset = totalRead;
            req.length = remain;
            req.dst = inBuf + buffered;
            req.flags = static_cast<i32>(readFlags);

            ReadRes res{};
            auto** vtbl = *reinterpret_cast<SubmitReadFn**>(containerObj);
            vtbl[3](containerObj, &res, &req);
            if (res.status != 0) {
                errCode = res.status;
                break;
            }
            buffered += res.bytesRead;
            totalRead += res.bytesRead;
        }

        u64 consumed = buffered;
        u64 produced = sizeof(outBuf);
        const u32 flushMode = (totalRead == static_cast<u64>(encodedSize)) ? 3U : 2U;
        if (g_tactTagHooks.blteStep) {
            errCode = g_tactTagHooks.blteStep(decoder, inBuf, &consumed, outBuf, &produced, flushMode);
        }
        if (errCode != 0) {
            break;
        }
        if (g_tactTagHooks.md5Update) {
            g_tactTagHooks.md5Update(md5Ctx, outBuf, produced);
        }
        *outDecodedSize += produced;

        if (consumed >= buffered) {
            buffered = 0;
        } else {
            buffered -= consumed;
            std::memmove(inBuf, inBuf + consumed, static_cast<std::size_t>(buffered));
        }

        if (consumed == 0 && produced == 0) {
            u8 digest[16]{};
            if (g_tactTagHooks.md5Final) {
                g_tactTagHooks.md5Final(md5Ctx, digest);
            }
            auto* outKey = reinterpret_cast<TactKey24*>(outMd5Key);
            std::memset(outKey, 0, sizeof(TactKey24));
            outKey->len = 16;
            std::memcpy(outKey->bytes, digest, 16);
            errCode = 0;
            break;
        }
    }

    if (decoder && g_tactTagHooks.blteDestroy) {
        g_tactTagHooks.blteDestroy(&decoder);
    }
    return errCode;
}

// 0x1421DDDE0 (554B) — Write tag array as base64 "$Tag.Blob" string or JSON element array
void TagJsonWriteArrayOrBlob(void* writerObj, const u32* dataPtr, const void* typeMeta) {
    const auto* metaBytes = reinterpret_cast<const u8*>(typeMeta);
    const u8* fixedCountSlot = metaBytes + 40;
    const u8* elemRelSlot = metaBytes + 44;
    u64 elemCount = *reinterpret_cast<const u32*>(fixedCountSlot);
    const i32 elemRel = *reinterpret_cast<const i32*>(elemRelSlot);
    const u8* elemMeta = elemRelSlot + elemRel;

    const u8* elemData = reinterpret_cast<const u8*>(dataPtr);
    if (elemCount == 0) {
        elemCount = dataPtr[0];
        const i32 relOff = static_cast<i32>(dataPtr[1]);
        elemData = reinterpret_cast<const u8*>(dataPtr) + 4 + relOff;
    }
    const u8* elemStrideSlot = elemMeta + 32;
    const u64 elemStride = *reinterpret_cast<const u32*>(elemStrideSlot);

    u64 attrVal = 0;
    if (g_tactTagHooks.tagAttrLookup) {
        g_tactTagHooks.tagAttrLookup(&attrVal, "$Tag.Blob");
    }

    auto* writerBytes = reinterpret_cast<u8*>(writerObj);
    u8* jsonSinkSlot = writerBytes + 8;
    void* jsonSink = *reinterpret_cast<void**>(jsonSinkSlot);

    if (g_tactTagHooks.tagAttrHasBlob && g_tactTagHooks.tagAttrHasBlob()) {
        const u64 byteLen = elemCount * elemStride;
        u64 b64Len = (4 * byteLen + 2) / 3ULL;
        u8 inlineBuf[24]{};
        u8* dstBuf = inlineBuf;
        u64 cap = kCapInlineFlag | 15ULL;
        if (b64Len > 15) {
            const u64 allocCap = (b64Len > 22) ? b64Len : 22;
            dstBuf = g_tactTagHooks.blzAlloc
                         ? reinterpret_cast<u8*>(g_tactTagHooks.blzAlloc(
                               static_cast<i32>(allocCap + 1), 11, ".D", Fnv1aCstr(".D"), -6, 0))
                         : inlineBuf;
            if (dstBuf != inlineBuf) {
                dstBuf[0] = 0;
                cap = allocCap;
            }
        }
        if (g_tactTagHooks.base64Encode) {
            g_tactTagHooks.base64Encode(dstBuf, &b64Len, elemData, byteLen);
        }
        dstBuf[b64Len] = 0;
        using WriteStrFn = void (*)(void*, const u8*);
        auto** vtbl = *reinterpret_cast<WriteStrFn**>(jsonSink);
        vtbl[7](jsonSink, dstBuf);
        if ((cap & kCapInlineFlag) == 0 && g_tactTagHooks.blzFree) {
            g_tactTagHooks.blzFree(dstBuf, ".D", 0xFFFFFFFAU);
        }
        return;
    }

    using ArrayTokenFn = void (*)(void*);
    auto** vtbl = *reinterpret_cast<ArrayTokenFn**>(jsonSink);
    vtbl[11](jsonSink);
    for (u64 i = 0; i < elemCount; ++i) {
        u8 elemCtx[16]{};
        if (g_tactTagHooks.tagInitElemCtx) {
            g_tactTagHooks.tagInitElemCtx(elemCtx, elemMeta);
        }
        if (g_tactTagHooks.tagWriteElemJson) {
            g_tactTagHooks.tagWriteElemJson(writerObj, elemData + i * elemStride, elemMeta, elemCtx);
        }
    }
    vtbl[12](jsonSink);
}

// 0x1421E1600 (548B) — Write tag binary union variant with backpatched byte length header
std::int64_t TagBinaryWriteUnionVariant(void* writerObj, std::int64_t baseAddr, const void* unionMeta, u32 variantIndex) {
    struct StreamPos16 {
        std::int64_t pos;
        std::int64_t state;
    };
    using TellFn = void (*)(void*, StreamPos16*, std::int64_t, std::int64_t, i32);
    using SeekPosFn = std::int64_t (*)(void*, StreamPos16*, const StreamPos16*, std::int64_t);
    using WriteByteFn = std::int64_t (*)(void*, const i32*, std::int64_t);

    auto* writerBytes = reinterpret_cast<u8*>(writerObj);
    u8* streamSlot = writerBytes + 8;
    u8* originSlot = writerBytes + 24;
    u8* widthSlot = writerBytes + 164;

    const auto* metaBytes = reinterpret_cast<const u8*>(unionMeta);
    const u8* relSlot = metaBytes + 44;
    const i32 relOff = *reinterpret_cast<const i32*>(relSlot);
    const u8* fieldDesc = relSlot + relOff + 32ULL * variantIndex;
    const u8* fieldOffSlot = fieldDesc + 28;
    const u8* fieldMetaRelSlot = fieldDesc + 12;
    const u32 fieldOff = *reinterpret_cast<const u32*>(fieldOffSlot);
    const i32 fieldMetaRel = *reinterpret_cast<const i32*>(fieldMetaRelSlot);
    const void* fieldMeta = fieldMetaRelSlot + fieldMetaRel;

    auto getIosBase = [](void* ostream) -> u8* {
        auto* osBytes = reinterpret_cast<u8*>(ostream);
        const auto* vbasePtr = *reinterpret_cast<const i32* const*>(osBytes);
        return osBytes + vbasePtr[1];
    };

    auto tellStream = [&](void* ostream) -> StreamPos16 {
        StreamPos16 out{-1, 0};
        u8* iosBase = getIosBase(ostream);
        u8* stateSlot = iosBase + 16;
        if ((*stateSlot & 5) == 0) {
            u8* bufSlot = iosBase + 8;
            void* rdbuf = *reinterpret_cast<void**>(bufSlot);
            auto** vtbl = *reinterpret_cast<TellFn**>(rdbuf);
            vtbl[2](rdbuf, &out, 0, 1, 16);
        }
        return out;
    };

    auto seekStream = [&](void* ostream, const StreamPos16& target) -> std::int64_t {
        u8* iosBase = getIosBase(ostream);
        u8* stateSlot = iosBase + 16;
        if ((*stateSlot & 5) != 0) {
            return 0;
        }
        u8* bufSlot = iosBase + 8;
        void* rdbuf = *reinterpret_cast<void**>(bufSlot);
        StreamPos16 res{};
        auto** vtbl = *reinterpret_cast<SeekPosFn**>(rdbuf);
        std::int64_t rv = vtbl[3](rdbuf, &res, &target, 16);
        if (res.pos == -1) {
            auto* st = reinterpret_cast<u32*>(stateSlot);
            *st |= 4U;
            if (*reinterpret_cast<void**>(bufSlot) == nullptr) {
                *st |= 1U;
            }
            return *st;
        }
        return rv;
    };

    void* ostream = *reinterpret_cast<void**>(streamSlot);
    const StreamPos16 headerPos = tellStream(ostream);
    if (g_tactTagHooks.tagWriteVarint) {
        g_tactTagHooks.tagWriteVarint(writerObj, 0, *reinterpret_cast<const u32*>(widthSlot));
    }

    i32 tagVal = g_tactTagHooks.tagMeasureField
                     ? g_tactTagHooks.tagMeasureField(writerObj, baseAddr + fieldOff, fieldMeta)
                     : 0;
    ostream = *reinterpret_cast<void**>(streamSlot);
    u8* iosBase = getIosBase(ostream);
    u8* stateSlot = iosBase + 16;
    auto* st = reinterpret_cast<u32*>(stateSlot);
    if (*st != 0) {
        *st |= 1U;
    } else {
        u8* bufSlot = iosBase + 8;
        void* rdbuf = *reinterpret_cast<void**>(bufSlot);
        auto** vtbl = *reinterpret_cast<WriteByteFn**>(rdbuf);
        if (vtbl[10](rdbuf, &tagVal, 1) != 1) {
            *st |= 1U;
        }
    }

    if (g_tactTagHooks.tagWriteField) {
        g_tactTagHooks.tagWriteField(writerObj, baseAddr + fieldOff, fieldMeta);
    }

    ostream = *reinterpret_cast<void**>(streamSlot);
    const StreamPos16 endPos = tellStream(ostream);
    seekStream(ostream, headerPos);
    if (g_tactTagHooks.tagWriteVarint) {
        const std::int64_t origin = *reinterpret_cast<const std::int64_t*>(originSlot);
        g_tactTagHooks.tagWriteVarint(writerObj, endPos.pos - origin, *reinterpret_cast<const u32*>(widthSlot));
    }
    ostream = *reinterpret_cast<void**>(streamSlot);
    return seekStream(ostream, endPos);
}

// 0x1421632A0 (546B) — Clip resident or missing-gap spans against query range
std::int64_t TactSpanPartitionQueryRanges(
    void* unusedObj,
    const u64* queryRange,
    const void* spanListObj,
    void* outRanges,
    std::int8_t wantResident,
    u32 outCap,
    u32* outCount) {
    (void)unusedObj;
    const auto* spanBase = reinterpret_cast<const u8*>(spanListObj);
    const u8* listPtr = spanBase + 24;
    const u32 spanCount = g_tactTagHooks.spanListCount ? g_tactTagHooks.spanListCount(listPtr) : 0;

    const u64 qStart = queryRange[0];
    const u32 qLen = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(queryRange) + 8);
    const u64 qEnd = qStart + qLen;
    auto* dst = reinterpret_cast<TagSpanRange16*>(outRanges);

    auto emitClipped = [&](u64 lo, u64 hi, u32& count) {
        if (hi > qStart && lo < qEnd) {
            if (count < outCap) {
                const u64 cStart = (qStart >= lo) ? qStart : lo;
                const u64 cEnd = (hi < qEnd) ? hi : qEnd;
                dst[count].start = cStart;
                dst[count].length = static_cast<u32>(cEnd - cStart);
            }
            ++count;
        }
    };

    if (wantResident != 0) {
        u32 emitted = 0;
        for (u32 i = 0; i < spanCount; ++i) {
            u64 sLo = 0;
            u64 sHi = 0;
            if (g_tactTagHooks.spanListGet) {
                g_tactTagHooks.spanListGet(listPtr, i, &sLo, &sHi);
            }
            emitClipped(sLo, sHi, emitted);
        }
        *outCount = emitted;
        return 0;
    }

    if (spanCount == 0) {
        if (outCap != 0) {
            std::memcpy(dst, queryRange, sizeof(TagSpanRange16));
        }
        *outCount = 1;
        return 0;
    }

    u32 emitted = 0;
    for (u32 i = 0; i <= spanCount; ++i) {
        u64 gapLo = 0;
        u64 gapHi = 0;
        if (i == 0) {
            u64 sLo = 0;
            u64 sHi = 0;
            g_tactTagHooks.spanListGet(listPtr, 0, &sLo, &sHi);
            gapLo = 0;
            gapHi = sLo;
            if (gapHi == 0) {
                continue;
            }
        } else if (i == spanCount) {
            u64 sLo = 0;
            u64 sHi = 0;
            g_tactTagHooks.spanListGet(listPtr, spanCount - 1, &sLo, &sHi);
            const u8* totalStartSlot = spanBase + 8;
            const u8* totalLenSlot = spanBase + 16;
            gapLo = sHi;
            gapHi = *reinterpret_cast<const u64*>(totalStartSlot) + *reinterpret_cast<const u32*>(totalLenSlot);
            if (gapLo == gapHi) {
                continue;
            }
        } else {
            u64 prevLo = 0;
            u64 prevHi = 0;
            u64 nextLo = 0;
            u64 nextHi = 0;
            g_tactTagHooks.spanListGet(listPtr, i - 1, &prevLo, &prevHi);
            g_tactTagHooks.spanListGet(listPtr, i, &nextLo, &nextHi);
            gapLo = prevHi;
            gapHi = nextLo;
        }
        emitClipped(gapLo, gapHi, emitted);
    }
    *outCount = emitted;
    return 0;
}

// 0x1421DBF90 (544B) — Recursively add relocation delta to relative offsets in Tag binary buffer
std::int64_t TagRelocateOffsetsInPlace(const void* ctxObj, std::int64_t baseAddr, const i32* typeMeta) {
    struct RelocCtx {
        const u64* basePtr;
        u32 delta;
    };
    const auto* ctx = reinterpret_cast<const RelocCtx*>(ctxObj);
    const i32* meta = typeMeta;
    std::int64_t addr = baseAddr;

    for (;;) {
        const i32 kind = meta[0] - 6;
        switch (kind) {
        case 0:
        case 5: {
            auto* fieldPtr = reinterpret_cast<u32*>(static_cast<u64>(addr) + *ctx->basePtr);
            *fieldPtr += ctx->delta;
            return ctx->delta;
        }
        case 1:
        case 2: {
            if (meta[14] != 1) {
                const auto* parentBytes = reinterpret_cast<const u8*>(meta) + 56 + meta[14];
                if (parentBytes != nullptr) {
                    TagRelocateOffsetsInPlace(ctxObj, addr, reinterpret_cast<const i32*>(parentBytes));
                }
            }
            const u32 fieldCount = static_cast<u32>(meta[10]);
            const auto* fieldsBase = reinterpret_cast<const u8*>(meta) + 44 + meta[11];
            for (u32 i = 0; i < fieldCount; ++i) {
                const u8* f = fieldsBase + 32ULL * i;
                const u8* fOffSlot = f + 28;
                const u8* fMetaRelSlot = f + 12;
                const u32 fOff = *reinterpret_cast<const u32*>(fOffSlot);
                const i32 fMetaRel = *reinterpret_cast<const i32*>(fMetaRelSlot);
                TagRelocateOffsetsInPlace(ctxObj, addr + fOff, reinterpret_cast<const i32*>(fMetaRelSlot + fMetaRel));
            }
            return 0;
        }
        case 3: {
            if (meta[14] != 1) {
                const auto* parentBytes = reinterpret_cast<const u8*>(meta) + 56 + meta[14];
                if (parentBytes != nullptr) {
                    TagRelocateOffsetsInPlace(ctxObj, addr, reinterpret_cast<const i32*>(parentBytes));
                }
            }
            const u32 variantIdx = *reinterpret_cast<const u32*>(static_cast<u64>(addr) + *ctx->basePtr);
            if (variantIdx < static_cast<u32>(meta[10])) {
                const u8* f = reinterpret_cast<const u8*>(meta) + 44 + meta[11] + 32ULL * variantIdx;
                const u8* fOffSlot = f + 28;
                const u8* fMetaRelSlot = f + 12;
                const u32 fOff = *reinterpret_cast<const u32*>(fOffSlot);
                const i32 fMetaRel = *reinterpret_cast<const i32*>(fMetaRelSlot);
                meta = reinterpret_cast<const i32*>(fMetaRelSlot + fMetaRel);
                addr += fOff;
                if (static_cast<u32>(meta[0] - 6) <= 5U) {
                    continue;
                }
            }
            return variantIdx;
        }
        case 4: {
            if (meta[10] != 0) {
                const u8* elemMetaBytes = reinterpret_cast<const u8*>(meta) + 44 + meta[11];
                const u8* strideSlot = elemMetaBytes + 32;
                const u32 stride = *reinterpret_cast<const u32*>(strideSlot);
                for (u32 i = 0; i < static_cast<u32>(meta[10]); ++i) {
                    TagRelocateOffsetsInPlace(ctxObj, addr + static_cast<std::int64_t>(stride) * i, reinterpret_cast<const i32*>(elemMetaBytes));
                }
                return 0;
            }
            auto* dynOffPtr = reinterpret_cast<u32*>(static_cast<u64>(addr) + *ctx->basePtr + 4);
            *dynOffPtr += ctx->delta;
            return ctx->delta;
        }
        default:
            return kind;
        }
    }
}

// 0x1421937B0 (543B) — Recursively delete file or directory via TACT virtual filesystem
std::int64_t TactFileSystemRemoveRecursive(void* fsObj, std::int64_t flags, const void* pathObj) {
    using StatFn = u32 (*)(void*, TactFileStat*);
    using OpenDirFn = u32 (*)(void*, void**, const void*, std::int64_t);
    using RemoveFn = u32 (*)(void*, std::int64_t, const void*);
    using DirBoolFn = u8 (*)(void*);
    using DirNextFn = u32 (*)(void*, void*);
    using DtorFn = void (*)(void*, std::int64_t);

    auto** fsVtbl = *reinterpret_cast<void***>(fsObj);
    auto statFn = reinterpret_cast<StatFn>(fsVtbl[6]);
    auto openDirFn = reinterpret_cast<OpenDirFn>(fsVtbl[5]);
    auto removeFn = reinterpret_cast<RemoveFn>(fsVtbl[19]);

    TactFileStat st{};
    st.fields[5] = -1;
    u32 err = statFn(fsObj, &st);
    if (err != 0) {
        return err;
    }
    if (st.isDirectory == 0) {
        return removeFn(fsObj, flags, pathObj);
    }

    void* dirIter = nullptr;
    err = openDirFn(fsObj, &dirIter, pathObj, 3);
    if (err == 0 && dirIter != nullptr) {
        auto** dirVtbl = *reinterpret_cast<void***>(dirIter);
        auto atEndFn = reinterpret_cast<DirBoolFn>(dirVtbl[1]);
        auto getNameFn = reinterpret_cast<DirNextFn>(dirVtbl[2]);
        auto isDotFn = reinterpret_cast<DirBoolFn>(dirVtbl[3]);
        auto isDotDotFn = reinterpret_cast<DirBoolFn>(dirVtbl[4]);

        bool hadPartialErr = false;
        while (!atEndFn(dirIter)) {
            if (isDotFn(dirIter) || isDotDotFn(dirIter)) {
                continue;
            }
            TactDirEntryPath entryPath{};
            if (g_tactTagHooks.pathInit) {
                g_tactTagHooks.pathInit(&entryPath);
            }
            err = getNameFn(dirIter, &entryPath);
            if (err == 0) {
                TactDirEntryPath joinedPath{};
                const void* targetPath = g_tactTagHooks.pathJoin
                                             ? g_tactTagHooks.pathJoin(pathObj, &joinedPath, &entryPath)
                                             : &joinedPath;
                err = removeFn(fsObj, flags, targetPath);
                if (joinedPath.heapBufB && g_tactTagHooks.rawFree) {
                    g_tactTagHooks.rawFree(joinedPath.heapBufB);
                }
                if (joinedPath.heapBufA && g_tactTagHooks.rawFree) {
                    g_tactTagHooks.rawFree(joinedPath.heapBufA);
                }
                if (err == 22U) {
                    hadPartialErr = true;
                    err = 0;
                }
            }
            if (entryPath.heapBufB && g_tactTagHooks.rawFree) {
                g_tactTagHooks.rawFree(entryPath.heapBufB);
            }
            if (entryPath.heapBufA && g_tactTagHooks.rawFree) {
                g_tactTagHooks.rawFree(entryPath.heapBufA);
            }
            if (err != 0) {
                break;
            }
        }
        if (err == 0) {
            err = hadPartialErr ? 0x16U : 0U;
        }
    }

    if (dirIter != nullptr) {
        auto* refBytes = reinterpret_cast<u8*>(dirIter) + 8;
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(refBytes), -1) == 1) {
            auto** dtorVtbl = *reinterpret_cast<DtorFn**>(dirIter);
            dtorVtbl[0](dirIter, 1);
        }
    }
    return err;
}

// 0x1421C5430 (541B) — Heapsort over parallel 24-byte key and 4-byte index arrays
std::int64_t TactZipHeapsort24AndU32(void* firstIter, void* lastIter, std::int8_t cmpFlag) {
    const auto* first = reinterpret_cast<const TagZipIter24*>(firstIter);
    const auto* last = reinterpret_cast<const TagZipIter24*>(lastIter);

    const std::int64_t totalCount = static_cast<std::int64_t>(last->index - first->index);
    if (totalCount >= 2) {
        std::int64_t hole = (totalCount >> 1) - 1;
        for (;;) {
            TagZipIter24 iterCopy = *first;
            TagZipElem28 elem{};
            std::memcpy(elem.key, first->keysBase + 24ULL * (first->index + hole), 24);
            elem.indexVal = first->indicesBase[first->index + hole];
            if (g_tactTagHooks.zipSift) {
                g_tactTagHooks.zipSift(&iterCopy, hole, totalCount, &elem, cmpFlag);
            }
            if (hole == 0) {
                break;
            }
            --hole;
        }
    }

    u64 backIdx = last->index;
    const u64 baseIdx = first->index;
    std::int64_t result = static_cast<std::int64_t>(backIdx - baseIdx);
    while (static_cast<std::int64_t>(backIdx - baseIdx) > 1) {
        --backIdx;
        TagZipElem28 elem{};
        std::memcpy(elem.key, last->keysBase + 24ULL * backIdx, 24);
        elem.indexVal = last->indicesBase[backIdx];

        std::memcpy(last->keysBase + 24ULL * backIdx, last->keysBase + 24ULL * baseIdx, 24);
        last->indicesBase[backIdx] = last->indicesBase[baseIdx];

        TagZipIter24 iterCopy = *first;
        if (g_tactTagHooks.zipSift) {
            result = g_tactTagHooks.zipSift(&iterCopy, 0, static_cast<std::int64_t>(backIdx - baseIdx), &elem, cmpFlag);
        }
    }
    return result;
}

// 0x142144640 (541B) — Resize blz::vector<tact::Key> with 1.5x growth and zero-init
u64 TactKeyVectorResize(std::int64_t* vecObj, u64 newCount) {
    static constexpr const char kKeyTag[] = ".?AUKey@tact@@";
    const u64 curCount = static_cast<u64>(vecObj[1]);
    if (newCount == curCount) {
        return curCount;
    }

    if (newCount < curCount) {
        vecObj[1] = static_cast<std::int64_t>(newCount);
        return newCount;
    }

    const u64 capWord = static_cast<u64>(vecObj[2]);
    const u64 curCap = capWord & kCapMask;
    auto* dataPtr = reinterpret_cast<TactKey24*>(vecObj[0]);

    if (newCount > curCap) {
        u64 nextCap = curCap + ((capWord >> 1) & kHalfCapMask);
        if (nextCap < newCount) {
            nextCap = newCount;
        }
        vecObj[2] = static_cast<std::int64_t>((capWord & kCapInlineFlag) | (nextCap & kCapMask));
        auto* newBuf = g_tactTagHooks.blzAlloc
                           ? reinterpret_cast<TactKey24*>(g_tactTagHooks.blzAlloc(
                                 static_cast<i32>(24 * nextCap), 11, kKeyTag, Fnv1aCstr(kKeyTag), -6, 0))
                           : nullptr;
        if (curCount > 0 && newBuf && dataPtr) {
            std::memcpy(newBuf, dataPtr, static_cast<std::size_t>(24 * curCount));
        }
        if ((static_cast<u64>(vecObj[2]) & kCapInlineFlag) == 0 && g_tactTagHooks.blzFree) {
            g_tactTagHooks.blzFree(dataPtr, kKeyTag, 0xFFFFFFFAU);
        }
        dataPtr = newBuf;
        vecObj[0] = reinterpret_cast<std::int64_t>(newBuf);
        vecObj[2] = static_cast<std::int64_t>(static_cast<u64>(vecObj[2]) & kCapMask);
    }

    for (u64 i = curCount; i < newCount; ++i) {
        std::memset(&dataPtr[i], 0, sizeof(TactKey24));
    }
    vecObj[1] = static_cast<std::int64_t>(newCount);
    return reinterpret_cast<u64>(&dataPtr[newCount]);
}

} // namespace wow
