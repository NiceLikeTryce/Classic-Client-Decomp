// Tier 1 [data] High-Yield Wave 4: TACT StaticArchiveIndex, ClientHandler, EncodingHandler, AsyncStreamer, DecoderFrame & Container I/O
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kStaticArchiveCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
constexpr const char* kClientHandlerCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
constexpr const char* kEncodingHandlerCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
constexpr const char* kDownloadUtilCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadUtil.cpp";
constexpr const char* kAsyncStreamerCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
constexpr const char* kEncodedFileBaseCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
constexpr const char* kDirectoryHandlerCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DirectoryHandler.cpp";
constexpr const char* kDecoderFrameCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";
constexpr const char* kContainerHandlerCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";

struct TactStreamLogRec {
    void* parent;             // +0x00
    const char* fmt;          // +0x08
    char* writePtr;           // +0x10
    u64 cap;                  // +0x18
    u64 len;                  // +0x20
    i32 level;                // +0x28
    u32 pad2C;                // +0x2C
    const char* category;     // +0x30
    char inlineBuf[520];      // +0x38
};

struct TactArchiveSortCursor {
    TactHashKey24* keys;      // +0x00
    u64 indexOrCount;         // +0x08
    u32* orderIndices;        // +0x10
};

struct TactPredownloadQuery {
    u32 opCode;               // +0x00
    TactHashKey24 key;        // +0x04..+0x1B
    u32 pad1C;                // +0x1C
    u64 spanOff;              // +0x20
    u64 spanLen;              // +0x28
    u64 fileSize;             // +0x30
    const void* dataPtr;      // +0x38
    void* userCtx;            // +0x40
    u32 flags;                // +0x48
    u32 pad4C;                // +0x4C
    void* queryCtx;           // +0x50
};
static_assert(offsetof(TactPredownloadQuery, flags) == 72, "TactPredownloadQuery::flags");

struct TactStorageHandlerVt4 {
    u64 slots[3];
    void (*Query)(void* self, TactQueryResult32* outRes, const TactPredownloadQuery* req); // +0x18 (24)
};

struct TactStreamingModVt4 {
    u64 slots[6];
    u32 (*PredownloadFile)(void* self, void* streamCfg, const TactHashKey24* key,
                           u64 fileSize, i32 fileKind, void* cbHost); // +0x30 (48)
    void (*Prepatch)(void* self, const void* prepatchArgs);           // +0x38 (56)
};
static_assert(offsetof(TactStreamingModVt4, PredownloadFile) == 48, "TactStreamingModVt4::PredownloadFile");
static_assert(offsetof(TactStreamingModVt4, Prepatch) == 56, "TactStreamingModVt4::Prepatch");

struct TactPrepatchParams {
    u8 flagA;                 // +0x00
    u8 flagB;                 // +0x01
    u8 flagC;                 // +0x02
    u8 pad03[5];              // +0x03..+0x07
    void* containerCfg;       // +0x08
    void* buildCfg;           // +0x10
    void* extraCfg;           // +0x18
    void* storageSlot;        // +0x20
    void* streamCfg;          // +0x28
    void* callbackHost;       // +0x30
    void* patchCfg;           // +0x38
    u64 progressCb;           // +0x40
    u64 userCtx;              // +0x48
};
static_assert(sizeof(TactPrepatchParams) == 80, "TactPrepatchParams size");

struct TactEncodingPrefEntry {
    TactHashKey24 key;        // +0x00..+0x17
    u64 preferredIdx;         // +0x18 (24)
};
static_assert(sizeof(TactEncodingPrefEntry) == 32, "TactEncodingPrefEntry size");

struct TactEncodingFilterVt4 {
    void (*FilterKeys)(void* self, TactHashKey24* keys, u64* inOutCount);
};

struct TactEncodingHostEx4 {
    const void* vtable;               // +0x00
    void* lowerHandler;               // +0x08
    u8 pad10[64];                     // +0x10..+0x4F
    void* encodingTable;              // +0x50 (80)
    u8 pad58[1440];                   // +0x58..+0x5F7
    void* keyFilter;                  // +0x5F8 (1528)
    u64 pad600;                       // +0x600
    TactEncodingPrefEntry prefCache[16]; // +0x608..+0x807 (1544..2055)
    u64 prefCount;                    // +0x808 (2056)
    u8 prefMutex[8];                  // +0x810 (2064)
};
static_assert(offsetof(TactEncodingHostEx4, encodingTable) == 80, "TactEncodingHostEx4::encodingTable");
static_assert(offsetof(TactEncodingHostEx4, keyFilter) == 1528, "TactEncodingHostEx4::keyFilter");
static_assert(offsetof(TactEncodingHostEx4, prefCache) == 1544, "TactEncodingHostEx4::prefCache");
static_assert(offsetof(TactEncodingHostEx4, prefCount) == 2056, "TactEncodingHostEx4::prefCount");
static_assert(offsetof(TactEncodingHostEx4, prefMutex) == 2064, "TactEncodingHostEx4::prefMutex");

struct TactDownloadUtilCtrlVt4 {
    u64 slot0;
    u64 slot1;
    void (*DestroyObj)(void* self);
    void (*DeleteCtrl)(void* self);
};

struct TactDownloadSharedCtrl4 {
    const TactDownloadUtilCtrlVt4* vtable;
    volatile long strongRefs; // +0x08
    volatile long weakRefs;   // +0x0C
};

struct TactDownloadSinkObj4 {
    const void* vtable;       // +0x00
    volatile long refCount;   // +0x08
    u8 pad0C[292];            // +0x0C..+0x12F
    u64 downloadedBytes;      // +0x130 (304)
};
static_assert(offsetof(TactDownloadSinkObj4, downloadedBytes) == 304, "TactDownloadSinkObj4::downloadedBytes");

struct TactDownloadSinkVt4 {
    void (*Destroy)(void* self, u64 flags);
};

struct TactDownloadListHead4 {
    void* next;               // +0x00
    void* prev;               // +0x08
    u64 count;                // +0x10
    u16 flags;                // +0x18
};

struct TactDownloadRunnerState4 {
    u8 coreState[64];                  // +0x00..+0x3F
    void* activeJob;                   // +0x40
    TactDownloadSharedCtrl4* jobCtrl;  // +0x48
    void* asyncCtx;                    // +0x50
    TactDownloadSharedCtrl4* ctxCtrl;  // +0x58
    void* auxObjA;                     // +0x60
    TactDownloadSharedCtrl4* auxCtrlA; // +0x68
    void* auxObjB;                     // +0x70
    TactDownloadSharedCtrl4* auxCtrlB; // +0x78
    u64 threadHandle;                  // +0x80
    u64 threadPending;                 // +0x88
    u64 threadMeta;                    // +0x90
};

struct TactAsyncDoubleBuf4 {
    const void* vtable;       // +0x00
    u32 refCount;             // +0x08
    u32 pad0C;                // +0x0C
    u8 bufA[65536];           // +0x10..+0x1000F
    u8 bufB[65536];           // +0x10010..+0x2000F
    u8* frontPtr;             // +0x20010 (131088)
    u8* backPtr;              // +0x20018 (131096)
    u32 writeIndex;           // +0x20020 (131104)
    u8 flipState;             // +0x20024 (131108)
    u8 pad20025[3];           // +0x20025..+0x20027
    u64 lockA;                // +0x20028 (131112)
    u64 lockB;                // +0x20030 (131120)
};
static_assert(sizeof(TactAsyncDoubleBuf4) == 131128, "TactAsyncDoubleBuf4 size");
static_assert(offsetof(TactAsyncDoubleBuf4, frontPtr) == 131088, "TactAsyncDoubleBuf4::frontPtr");
static_assert(offsetof(TactAsyncDoubleBuf4, lockA) == 131112, "TactAsyncDoubleBuf4::lockA");

struct TactEncodedFileEx4 {
    u8 pad00[104];            // +0x00..+0x67
    u64 encodedSize;          // +0x68 (104)
    u8 pad70[40];             // +0x70..+0x97
    void* underlyingFile;     // +0x98 (152)
    u8 padA0[296];            // +0xA0..+0x1C7
    u8* rawBuf;               // +0x1C8 (456)
    u64 rawBufCap;            // +0x1D0 (464)
    u64 rawBufLen;            // +0x1D8 (472)
    u8 pad1E0[24];            // +0x1E0..+0x1F7
    u8 hasDataFlag;           // +0x1F8 (504)
};
static_assert(offsetof(TactEncodedFileEx4, encodedSize) == 104, "TactEncodedFileEx4::encodedSize");
static_assert(offsetof(TactEncodedFileEx4, underlyingFile) == 152, "TactEncodedFileEx4::underlyingFile");
static_assert(offsetof(TactEncodedFileEx4, rawBuf) == 456, "TactEncodedFileEx4::rawBuf");
static_assert(offsetof(TactEncodedFileEx4, hasDataFlag) == 504, "TactEncodedFileEx4::hasDataFlag");

struct TactUnderlyingReadVt4 {
    u64 slots[8];
    u32 (*GetFlags)(void* self);                                     // +0x40 (64)
    u32 (*Read)(void* self, u8* outBuf, u64* inOutBytes);            // +0x48 (72)
    u64 slots2[7];
    const char* (*GetName)(void* self);                              // +0x88 (136)
};
static_assert(offsetof(TactUnderlyingReadVt4, GetFlags) == 64, "TactUnderlyingReadVt4::GetFlags");
static_assert(offsetof(TactUnderlyingReadVt4, Read) == 72, "TactUnderlyingReadVt4::Read");
static_assert(offsetof(TactUnderlyingReadVt4, GetName) == 136, "TactUnderlyingReadVt4::GetName");

struct TactLocalFsHost4 {
    u8 header[16];            // +0x00..+0x0F
    void* heapBuf;            // +0x10 (16)
    u64 len;                  // +0x18 (24)
    std::int64_t capFlags;    // +0x20 (32)
    u8 tail[24];
};

inline u32 Fnv1a32Stream(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitStreamLog(TactStreamLogRec* log, const char* fmt, i32 level, const char* category) {
    log->parent = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->cap = 512;
    log->len = 0;
    log->level = level;
    log->category = category;
}

inline void ReleaseSharedCtrl4(TactDownloadSharedCtrl4* ctrl) {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtable->DestroyObj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtable->DeleteCtrl(ctrl);
        }
    }
}

extern "C" {
extern const void* g_asyncReqBaseVt; // 0x142918AE8
extern const void* g_asyncReqDerivedVt; // 0x142918D98
extern const void* g_asyncDoubleBufVt; // 0x142918D90
extern u8 g_tactUseCaseSensitiveFs; // 0x14337FF79
extern const char g_tactFreeTag4[]; // 0x142BE49A0

void* TactAlloc4(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void TactFree4(void* ptr); // 0x14020A400
void TactFreeTagged4(void* ptr, const char* tag, u64 line); // 0x14020B190

void TactLogBegin4(TactStreamLogRec* log, const char* file, u64 line); // 0x1403DF830
TactStreamLogRec* TactLogStr4(TactStreamLogRec* log, const char* s); // 0x1403DDDA0
TactStreamLogRec* TactLogI32_4(TactStreamLogRec* log, i32 v); // 0x1403DDBC0
TactStreamLogRec* TactLogU32_4(TactStreamLogRec* log, u32 v); // 0x1403DDC10
TactStreamLogRec* TactLogU64_4(TactStreamLogRec* log, u64 v); // 0x1403DDEB0
TactStreamLogRec* TactLogKey4(TactStreamLogRec* log, const TactHashKey24* k); // 0x1421CD220
TactStreamLogRec* TactLogErr4(TactStreamLogRec* log, u32 err); // 0x1421CD250
TactStreamLogRec* TactLogSpan4(TactStreamLogRec* log, const u64* span); // 0x142187AA0
void TactLogEnd4(TactStreamLogRec* log); // 0x1403DFB00
void TactLogFlush4(TactStreamLogRec* log); // 0x1403DDFD0
const char* TactErrName4(u32 err); // 0x1421CCC60

void TactArchiveSortPairs(TactArchiveSortCursor* first, TactArchiveSortCursor* last, std::int64_t count, u8 hint); // 0x1421C3EC0
u32 TactArchiveReadBlock(TactStaticArchiveIndexObj* idx, u32 blockIdx, void* outBuf); // 0x1421C78F0
void TactArchiveReset(TactStaticArchiveIndexObj* idx); // 0x1421C7FF0
u64 TactBytesToHex4(const u8* bytes, u64 len, char* outHex); // 0x1403E0490
void* TactPathJoin4(char* outPath, const char* baseDir, const char* fileName); // 0x142130430
void TactLocalFsInit4(TactLocalFsHost4* fs, u64 unused, u8 flag); // 0x142589A40
i32 TactLocalFsOpenRead4(TactLocalFsHost4* fs, void* outHandleSlot, const char* path, u64 mode); // 0x14258BC50
u32 TactArchiveParseFooter(TactStaticArchiveIndexObj* idx, const TactHashKey24* key); // 0x1421C7CA0

void* TactGetStreamingModuleKey(); // 0x142182F30
void* TactGetStorageModuleKey(); // 0x14216F500
void** TactLookupModuleSlot(void* modKey); // 0x142132000
u32 TactClientInitEncodingAccess(TactClientPredownloadHost* client, const TactClientActionConfig* cfg); // 0x142133830
void* TactEncodingModuleGetTable(void* mod); // 0x142170B50
u32 TactEncodingTableLookupEKeys(void* table, const TactHashKey24* ckey, u64* outSize,
                                 TactHashKey24* outKeys, u64 maxKeys, u64* outCount); // 0x14217A0F0
u32 TactEncodingTableGetEKeySize(void* table, const TactHashKey24* ekey, u64* outSize); // 0x14217A100

void TactMutexLock4(void* mtx); // 0x1404E0D10
void TactMutexUnlock4(void* mtx); // 0x1404E0D40
void TactMutexInit4(void* mtx); // 0x1404E0D20
void TactCondInit4(void* cond); // 0x1404F1740
void TactEncodingRecordPreferred(TactEncodingHostEx4* host, const TactHashKey24* ckey, u64 prefIdx); // 0x142174B10

void TactDownloadRunnerInit(TactDownloadRunnerState4* runner, void* weakPair); // 0x1421C08E0
void TactDownloadRunnerStart(TactDownloadRunnerState4* runner); // 0x1421C2880
void TactDownloadListClear(TactDownloadListHead4* list); // 0x1421BD830
TactDownloadSinkObj4* TactDownloadSinkCtor(void* mem); // 0x1421C07C0
u32 TactDownloadRunnerExecute(TactDownloadRunnerState4* runner, void* reqSpec,
                              TactDownloadSinkObj4** sinkPtr, u32 flags); // 0x1421C20D0
u8 TactThreadHasHandle(const u64* threadObj); // 0x140376E60
void TactDownloadCancelJob(void** jobSlot); // 0x1421C3540
void TactThreadJoin4(u64* threadObj); // 0x1404E0F00
void TactDownloadRunnerDtor(TactDownloadRunnerState4* runner); // 0x1421C0BD0

const u64* TactSpanIntersect4(const u64* spanA, u64* outSpan, u64 limitLen); // 0x142187B20

void TactQueryScopeEnter4(void* scope, void* file, const u64* tag); // 0x1421A7AB0
void TactQueryScopeLeave4(void* scope); // 0x1421A7B10

std::int64_t TactOsLseek64(i32 fd, std::int64_t offset, i32 origin); // 0x14053F290
i32* TactOsErrno4(); // 0x140536B54
char* TactOsStrerror4(i32 err); // 0x14053AF10
i32 TactOsWrite4(i32 fd, const void* buf, u32 count); // 0x1403DDBB0

void TactDecoderFrameCreateBlock(TactDecoderFrameSeekObj* frame, TactDecoderBlockEntry* block); // 0x1421A4370
u32 TactBlockDecoderSeek(void* blockDec, u64* outRawOff, u64 relLogicalOff, u32 flags); // 0x142191470
void TactBlockDecoderInit(void* blockDec, const TactHashKey24* checksumKey, u32 encSize, u32 decSize); // 0x142191710

u32 TactContainerGetHeaderSize(); // 0x141683AC0
void TactContainerBuildHeader(void* outBuf, const TactHashKey24* key, const u64* spanPair, u8 flag); // 0x1421559F0
u32 TactContainerWriteRaw(void* container, const void* buf, u64 offset, u32 len); // 0x142150BF0
u32 TactContainerMapWriteErr(u32 rawErr); // 0x142147E90
}

} // namespace

// 0x1421C6720 (1614B)
u32 TactStaticArchiveIndexFindBatch(TactStaticArchiveIndexObj* index, TactArchiveSpan16* outSpans,
                                    const TactHashKey24* keys, u64 keyCount) {
    const u32 hash = Fnv1a32Stream(kStaticArchiveCpp);
    const u64 idxBytes = (keyCount > (0xFFFFFFFFFFFFFFFFull / sizeof(u32))) ? static_cast<u64>(-1) : keyCount * sizeof(u32);
    auto* orderIdx = static_cast<u32*>(TactAlloc4(idxBytes, 11u, kStaticArchiveCpp, hash, 186u));

    const u64 keyBytes = (keyCount > (0xFFFFFFFFFFFFFFFFull / sizeof(TactHashKey24))) ? static_cast<u64>(-1) : keyCount * sizeof(TactHashKey24);
    auto* sortedKeys = static_cast<TactHashKey24*>(TactAlloc4(keyBytes, 11u, kStaticArchiveCpp, hash, 187u));
    if (sortedKeys) {
        std::memset(sortedKeys, 0, keyCount * sizeof(TactHashKey24));
    }

    for (u64 i = 0; i < keyCount; ++i) {
        orderIdx[i] = static_cast<u32>(i);
        sortedKeys[i] = keys[i];
    }

    TactArchiveSortCursor first{sortedKeys, 0, orderIdx};
    TactArchiveSortCursor last{sortedKeys, keyCount, orderIdx};
    TactArchiveSortPairs(&first, &last, static_cast<std::int64_t>(keyCount), 0);

    const u32 keyWidth = index->keyByteWidth;
    const u32 entryStride = index->entryStride;
    u64 curIdx = 0;
    u32 cmpLen = (keyCount > 0 && sortedKeys[0].len < keyWidth) ? sortedKeys[0].len : keyWidth;
    bool allDone = false;
    u32 err = 0;

    for (u32 blk = 0; blk < index->blockCount && !allDone; ++blk) {
        const u32 nextBlk = blk + 1;
        if (nextBlk < index->blockCount &&
            std::memcmp(index->lastKeysTable + static_cast<u64>(keyWidth) * nextBlk,
                        sortedKeys[curIdx].data, cmpLen) < 0) {
            continue;
        }

        u32 blkEntries = index->entryCount - blk * index->entriesPerBlock;
        if (index->entriesPerBlock < blkEntries) {
            blkEntries = index->entriesPerBlock;
        }

        auto* blockBuf = static_cast<u8*>(TactAlloc4(index->blockByteSize, 11u, kStaticArchiveCpp, hash, 465u));
        err = TactArchiveReadBlock(index, blk, blockBuf);
        if (err != 0) {
            TactFree4(blockBuf);
            TactFree4(sortedKeys);
            if (orderIdx) {
                TactFree4(orderIdx);
            }
            return err;
        }
        if (!blockBuf) {
            TactFree4(sortedKeys);
            if (orderIdx) {
                TactFree4(orderIdx);
            }
            return 0;
        }

        const u8* cursor = blockBuf;
        const u8* blockEnd = blockBuf + static_cast<u64>(entryStride) * blkEntries;
        while (cursor != blockEnd) {
            const i32 cmp = std::memcmp(cursor, sortedKeys[curIdx].data, cmpLen);
            if (cmp <= 0) {
                if (cmp == 0) {
                    const u8* p = cursor + keyWidth;
                    u64 encSize = 0;
                    for (u32 s = 0; s < index->sizeByteWidth; ++s) {
                        encSize = (encSize << 8) | *p++;
                    }
                    u64 archOff = 0;
                    for (u32 o = 0; o < index->offsetByteWidth; ++o) {
                        archOff = (archOff << 8) | *p++;
                    }
                    outSpans[curIdx].archiveOffset = archOff;
                    outSpans[curIdx].encodedSize = encSize;
                    if (++curIdx == keyCount) {
                        allDone = true;
                        break;
                    }
                    cmpLen = (sortedKeys[curIdx].len < keyWidth) ? sortedKeys[curIdx].len : keyWidth;
                }
                cursor += entryStride;
            } else {
                if (++curIdx == keyCount) {
                    allDone = true;
                    break;
                }
                cmpLen = (sortedKeys[curIdx].len < keyWidth) ? sortedKeys[curIdx].len : keyWidth;
            }
        }

        TactFree4(blockBuf);
    }

    auto* invPerm = static_cast<u32*>(TactAlloc4(idxBytes, 11u, kStaticArchiveCpp, hash, 263u));
    for (u64 i = 0; i < keyCount; ++i) {
        invPerm[orderIdx[i]] = static_cast<u32>(i);
    }

    // In-place cycle permutation of outSpans back to caller order
    for (u64 i = 0; i < keyCount; ++i) {
        invPerm[i] |= 0x80000000u;
    }
    u64 startPos = 0;
    for (u64 placed = 0; placed < keyCount; ++placed) {
        while (static_cast<i32>(invPerm[startPos]) >= 0) {
            ++startPos;
        }
        u32 cur = static_cast<u32>(startPos);
        u32 next = invPerm[cur] & 0x7FFFFFFFu;
        const TactArchiveSpan16 saved = outSpans[cur];
        while (next != static_cast<u32>(startPos)) {
            outSpans[cur] = outSpans[next];
            invPerm[cur] = next;
            cur = next;
            next = invPerm[cur] & 0x7FFFFFFFu;
            ++placed;
        }
        outSpans[cur] = saved;
        invPerm[cur] = next;
    }

    if (invPerm) {
        TactFree4(invPerm);
    }
    TactFree4(sortedKeys);
    if (orderIdx) {
        TactFree4(orderIdx);
    }
    return 0;
}

// 0x1421352F0 (1545B)
u32 TactClientHandlerPredownload(TactClientPredownloadHost* client, const TactClientActionConfig* cfg) {
    const u32 mask = cfg->predownloadMask;
    if (mask == 0) {
        return 0;
    }

    TactStreamLogRec log{};
    InitStreamLog(&log, "Predownload", 2, "ClientHandler");
    TactLogBegin4(&log, kClientHandlerCpp, 1042);
    TactLogEnd4(&log);
    TactLogFlush4(&log);

    static constexpr u32 kStageOrder[4] = {8u, 1u, 2u, 4u};
    TactHashKey24 dmEKey{};
    TactHashKey24 imEKey{};
    u64 dmSize = 0;
    u64 imSize = 0;

    for (u32 stageBit : kStageOrder) {
        if ((stageBit & mask) == 0) {
            continue;
        }

        TactHashKey24 targetKey{};
        u64 targetSize = 0;
        i32 fileKind = 0;

        if (stageBit == 8u) {
            targetKey = client->rootKey;
            targetSize = client->rootSize;
            fileKind = 6;
        } else if (stageBit == 1u) {
            targetKey = client->encodingKey;
            targetSize = client->encodingSize;
            fileKind = 4;
        } else if (stageBit == 2u) {
            targetKey = dmEKey;
            targetSize = dmSize;
            fileKind = 3;
        } else if (stageBit == 4u) {
            targetKey = imEKey;
            targetSize = imSize;
            fileKind = 5;
        }

        if (targetKey.len == 0 || targetSize == 0) {
            continue;
        }

        TactPredownloadQuery q{};
        q.opCode = 4;
        q.key = targetKey;
        q.spanOff = 0;
        q.spanLen = targetSize;
        q.flags = 1;

        TactQueryResult32 qRes{};
        const auto* stVt = *reinterpret_cast<const TactStorageHandlerVt4* const*>(client->storageHandler);
        stVt->Query(client->storageHandler, &qRes, &q);

        if (qRes.status != 0) {
            void** modSlot = TactLookupModuleSlot(TactGetStreamingModuleKey());
            void* streamMod = modSlot ? *modSlot : nullptr;
            u32 dlErr = 0;
            if (streamMod) {
                const auto* smVt = *reinterpret_cast<const TactStreamingModVt4* const*>(streamMod);
                dlErr = smVt->PredownloadFile(streamMod, client->streamCfgHost, &targetKey,
                                              targetSize, fileKind, client->callbackHost);
            } else {
                InitStreamLog(&log, "streaming module not configured", 4, "ClientHandler");
                TactLogBegin4(&log, kClientHandlerCpp, 1171);
                TactLogEnd4(&log);
                TactLogFlush4(&log);
                dlErr = 29u;
            }
            if (dlErr != 0 && fileKind != 6) {
                return dlErr;
            }
        }

        if (fileKind == 4) {
            const u32 initErr = TactClientInitEncodingAccess(client, cfg);
            if (initErr != 0) {
                InitStreamLog(&log, "failed to create access component for pre-download 'encoding': %s", 4, "ClientHandler");
                TactLogBegin4(&log, kClientHandlerCpp, 1118);
                TactLogErr4(&log, initErr);
                TactLogEnd4(&log);
                TactLogFlush4(&log);
                return initErr;
            }

            void* encTable = TactEncodingModuleGetTable(client->encodingModule);
            u64 keyCount = 1;
            u64 dummySize = 0;
            u32 err = TactEncodingTableLookupEKeys(encTable, &client->downloadKey, &dummySize, &dmEKey, 1, &keyCount);
            if (err != 0) {
                InitStreamLog(&log, "failed to get the eKey of DM('%s'): %s", 4, "ClienHandler");
                TactLogBegin4(&log, kClientHandlerCpp, 1131);
                TactLogErr4(TactLogKey4(&log, &client->downloadKey), err);
                TactLogEnd4(&log);
                TactLogFlush4(&log);
                return err;
            }
            err = TactEncodingTableGetEKeySize(encTable, &dmEKey, &dmSize);
            if (err != 0) {
                InitStreamLog(&log, "failed to get the size information of DM('%s'): %s", 4, "ClienHandler");
                TactLogBegin4(&log, kClientHandlerCpp, 1139);
                TactLogErr4(TactLogKey4(&log, &dmEKey), err);
                TactLogEnd4(&log);
                TactLogFlush4(&log);
                return err;
            }

            keyCount = 1;
            dummySize = 0;
            err = TactEncodingTableLookupEKeys(encTable, &client->installKey, &dummySize, &imEKey, 1, &keyCount);
            if (err != 0) {
                InitStreamLog(&log, "failed to get eKey of IM('%s'): %s", 4, "ClienHandler");
                TactLogBegin4(&log, kClientHandlerCpp, 1146);
                TactLogErr4(TactLogKey4(&log, &client->installKey), err);
                TactLogEnd4(&log);
                TactLogFlush4(&log);
                return err;
            }
            err = TactEncodingTableGetEKeySize(encTable, &imEKey, &imSize);
            if (err != 0) {
                InitStreamLog(&log, "failed to get the size information of DM('%s'): %s", 4, "ClienHandler");
                TactLogBegin4(&log, kClientHandlerCpp, 1152);
                TactLogErr4(TactLogKey4(&log, &imEKey), err);
                TactLogEnd4(&log);
                TactLogFlush4(&log);
                return err;
            }
        }
    }

    return 0;
}

// 0x142171CC0 (1348B)
TactQueryResult32* TactEncodingHandlerQueryKey(TactEncodingHandlerHost* hostBase, TactQueryResult32* outRes,
                                               const TactEncodingQueryParams* params) {
    auto* host = reinterpret_cast<TactEncodingHostEx4*>(hostBase);
    if ((params->queryFlags & 8u) != 0) {
        const auto* lowerVt = *reinterpret_cast<const TactStorageHandlerVt4* const*>(host->lowerHandler);
        lowerVt->Query(host->lowerHandler, outRes, reinterpret_cast<const TactPredownloadQuery*>(params));
        return outRes;
    }

    TactHashKey24 inlineKeys[8]{};
    TactHashKey24* keyArr = inlineKeys;
    TactHashKey24* heapKeys = nullptr;
    u64 keyCount = 0;
    u64 decodedSize = 0;

    if ((params->queryFlags & 0x400u) != 0) {
        if ((params->opFlags & 8u) != 0) {
            std::memset(outRes, 0, sizeof(*outRes));
            outRes->status = 3u;
        } else {
            inlineKeys[0] = params->ckey;
            TactEncodingHandlerDispatchQuery(hostBase, outRes, params, &inlineKeys[0], static_cast<u64>(-1));
        }
        return outRes;
    }

    const u32 lookupErr = TactEncodingTableLookupEKeys(
        host->encodingTable, &params->ckey, &decodedSize, inlineKeys, 8, &keyCount);
    if (lookupErr != 0) {
        std::memset(outRes, 0, sizeof(*outRes));
        outRes->status = lookupErr;
        return outRes;
    }
    if (keyCount == 0) {
        std::memset(outRes, 0, sizeof(*outRes));
        outRes->status = 5u;
        return outRes;
    }

    if (keyCount > 8) {
        const u64 bytes = (keyCount > (0xFFFFFFFFFFFFFFFFull / sizeof(TactHashKey24)))
            ? static_cast<u64>(-1)
            : keyCount * sizeof(TactHashKey24);
        heapKeys = static_cast<TactHashKey24*>(
            TactAlloc4(bytes, 11u, kEncodingHandlerCpp, Fnv1a32Stream(kEncodingHandlerCpp), 1164u));
        if (heapKeys) {
            std::memset(heapKeys, 0, keyCount * sizeof(TactHashKey24));
        }
        keyArr = heapKeys;
        const u32 retryErr = TactEncodingTableLookupEKeys(
            host->encodingTable, &params->ckey, &decodedSize, heapKeys, keyCount, &keyCount);
        if (retryErr != 0) {
            std::memset(outRes, 0, sizeof(*outRes));
            outRes->status = retryErr;
            if (heapKeys) {
                TactFree4(heapKeys);
            }
            return outRes;
        }
    }

    if (host->keyFilter) {
        const auto* fvt = *reinterpret_cast<const TactEncodingFilterVt4* const*>(host->keyFilter);
        fvt->FilterKeys(host->keyFilter, keyArr, &keyCount);
    }

    if (keyCount == 0) {
        std::memset(outRes, 0, sizeof(*outRes));
        outRes->status = 6u;
        if (heapKeys) {
            TactFree4(heapKeys);
        }
        return outRes;
    }

    if (keyCount == 1) {
        TactEncodingHandlerDispatchQuery(hostBase, outRes, params, &keyArr[0], decodedSize);
        if (heapKeys) {
            TactFree4(heapKeys);
        }
        return outRes;
    }

    TactMutexLock4(host->prefMutex);
    u64 startIdx = 0;
    for (u64 i = 0; i < host->prefCount; ++i) {
        if (host->prefCache[i].key.len == params->ckey.len &&
            std::memcmp(params->ckey.data, host->prefCache[i].key.data, params->ckey.len) == 0) {
            startIdx = host->prefCache[i].preferredIdx;
            break;
        }
    }
    TactMutexUnlock4(host->prefMutex);

    TactQueryResult32 tmpRes{};
    bool succeeded = false;
    u64 winningIdx = startIdx;

    // Pass 1: try fast local-only probes (flags |= 5)
    u64 idx = startIdx;
    for (u64 tried = 0; tried < keyCount; ++tried) {
        TactEncodingQueryParams localParams = *params;
        localParams.queryFlags |= 5u;
        TactEncodingHandlerDispatchQuery(hostBase, &tmpRes, &localParams, &keyArr[idx], decodedSize);
        if (tmpRes.status == 0) {
            winningIdx = idx;
            succeeded = true;
            break;
        }
        idx = (idx + 1) % keyCount;
    }

    // Pass 2: fallback to full query flags
    if (!succeeded) {
        idx = startIdx;
        for (u64 tried = 0; tried < keyCount; ++tried) {
            TactEncodingHandlerDispatchQuery(hostBase, &tmpRes, params, &keyArr[idx], decodedSize);
            if (tmpRes.status == 0 || tmpRes.status == 22u) {
                winningIdx = idx;
                succeeded = true;
                break;
            }
            idx = (idx + 1) % keyCount;
        }
    }

    if (succeeded) {
        TactEncodingRecordPreferred(host, &params->ckey, winningIdx);
    }

    *outRes = tmpRes;
    if (heapKeys) {
        TactFree4(heapKeys);
    }
    return outRes;
}

// 0x1421C2230 (918B)
u32 TactDownloadUtilFetchWithBuffer(void** weakStreamPair, void* requestSpec, u64* outBufferSize, u32 flags) {
    struct WeakPair {
        void* obj;
        TactDownloadSharedCtrl4* ctrl;
    };
    const auto* src = reinterpret_cast<const WeakPair*>(weakStreamPair);

    WeakPair locked{src->obj, src->ctrl};
    if (locked.ctrl) {
        long cur = locked.ctrl->strongRefs;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&locked.ctrl->strongRefs, cur + 1, cur);
            if (prev == cur) {
                break;
            }
            cur = prev;
        }
        if (cur == 0) {
            locked.obj = nullptr;
        }
    }

    TactDownloadListHead4 list{};
    list.next = &list;
    list.prev = &list;
    list.count = 0;
    list.flags = 0;

    WeakPair auxPair{nullptr, nullptr};
    TactDownloadRunnerState4 runner{};
    TactDownloadRunnerInit(&runner, &locked);
    TactDownloadRunnerStart(&runner);
    TactDownloadListClear(&list);
    ReleaseSharedCtrl4(auxPair.ctrl);
    ReleaseSharedCtrl4(locked.ctrl);

    void* sinkMem = TactAlloc4(336, 11u, kDownloadUtilCpp, Fnv1a32Stream(kDownloadUtilCpp), 303u);
    TactDownloadSinkObj4* sink = sinkMem ? TactDownloadSinkCtor(sinkMem) : nullptr;
    u32 err = 0;
    if (sink) {
        _InterlockedIncrement(&sink->refCount);
        TactDownloadSinkObj4* argSink = sink;
        _InterlockedIncrement(&sink->refCount);
        err = TactDownloadRunnerExecute(&runner, requestSpec, &argSink, flags);
        if (_InterlockedExchangeAdd(&sink->refCount, -1) == 1) {
            const auto* svt = *reinterpret_cast<const TactDownloadSinkVt4* const*>(sink);
            svt->Destroy(sink, 1);
        }
    } else {
        TactDownloadSinkObj4* nullSink = nullptr;
        err = TactDownloadRunnerExecute(&runner, requestSpec, &nullSink, flags);
    }

    if (err == 0 && sink) {
        *outBufferSize = sink->downloadedBytes;
    }

    if (sink && _InterlockedExchangeAdd(&sink->refCount, -1) == 1) {
        const auto* svt = *reinterpret_cast<const TactDownloadSinkVt4* const*>(sink);
        svt->Destroy(sink, 1);
    }

    if (TactThreadHasHandle(&runner.threadHandle)) {
        if (runner.activeJob) {
            TactDownloadCancelJob(&runner.activeJob);
        }
        if (runner.asyncCtx) {
            const auto* cvt = *reinterpret_cast<const TactStreamingModVt4* const*>(runner.asyncCtx);
            cvt->Prepatch(runner.asyncCtx, nullptr);
        }
        TactThreadJoin4(&runner.threadHandle);
    }
    if (TactThreadHasHandle(&runner.threadHandle)) {
        std::abort();
    }
    if (runner.threadPending != 0) {
        while (true) {
            _mm_pause();
        }
    }

    ReleaseSharedCtrl4(runner.auxCtrlB);
    ReleaseSharedCtrl4(runner.auxCtrlA);
    ReleaseSharedCtrl4(runner.ctxCtrl);
    ReleaseSharedCtrl4(runner.jobCtrl);
    TactDownloadRunnerDtor(&runner);
    return err;
}

// 0x1421B83C0 (728B)
TactAsyncStreamReqObj* TactAsyncStreamerRequestCtor(TactAsyncStreamReqObj* self, void** ownerPtr, i32 reqType,
                                                    u64 argA, u64 argB, u64 argC,
                                                    const TactHashKey24* keyA, const TactHashKey24* keyB,
                                                    const u64* spanA, const u64* spanB,
                                                    u8 prioByte, u64 cookie) {
    self->priorityLevel = 1u;
    self->refCount = 0;
    self->vtable = g_asyncReqBaseVt;
    self->ownerSlot = 0;
    self->stateA = 0;
    self->stateB = 0;
    for (u64& m : self->metricsA) m = 0;
    self->metricFlag = 0;
    for (u64& m : self->metricsB) m = 0;
    self->sentinelA = -1;
    for (u64& m : self->metricsC) m = 0;
    self->sentinelB = -1;

    self->vtable = g_asyncReqDerivedVt;
    self->statusCode = 0;
    self->activeHandle = 0;
    self->canceledFlag = 0;

    void* owner = *ownerPtr;
    self->streamerOwner = owner;
    if (owner) {
        auto* ownerRef = reinterpret_cast<volatile long*>(static_cast<u8*>(owner) + 8);
        _InterlockedIncrement(ownerRef);
    }

    self->requestType = reqType;
    self->resultA = 0;
    self->resultB = 0;
    self->rangeLimit = 0;
    self->resultC = 0;
    self->resultFlag = 0;
    self->handlerArgA = argA;
    self->handlerArgB = argB;
    self->handlerArgC = argC;
    self->primaryKey = *keyA;
    self->secondaryKey = *keyB;
    self->requestSpan[0] = spanA[0];
    self->requestSpan[1] = spanA[1];
    self->boundSpan[0] = spanB[0];
    self->boundSpan[1] = spanB[1];
    self->bytesRead = 0;
    self->bytesTotal = 0;

    auto* dblBuf = static_cast<TactAsyncDoubleBuf4*>(
        TactAlloc4(sizeof(TactAsyncDoubleBuf4), 11u, kAsyncStreamerCpp,
                   Fnv1a32Stream(kAsyncStreamerCpp), 587u));
    if (dblBuf) {
        dblBuf->refCount = 0;
        dblBuf->vtable = &g_asyncDoubleBufVt;
        dblBuf->frontPtr = dblBuf->bufA;
        dblBuf->backPtr = dblBuf->bufB;
        dblBuf->writeIndex = 0;
        dblBuf->flipState = 0;
        TactMutexInit4(&dblBuf->lockA);
        TactCondInit4(&dblBuf->lockB);
        self->doubleBuffer = dblBuf;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&dblBuf->refCount));
    } else {
        self->doubleBuffer = nullptr;
    }

    self->priorityByte = prioByte;
    self->completionCookie = cookie;
    self->completedFlag = 0;
    if (spanB[1] != 0) {
        self->rangeLimit = spanB[1];
        u64 tmpSpan[2];
        const u64* clipped = TactSpanIntersect4(self->requestSpan, tmpSpan, spanB[1]);
        self->requestSpan[0] = clipped[0];
        self->requestSpan[1] = clipped[1];
    }
    return self;
}

// 0x1421B2B00 (636B)
u32 TactEncodedFileReadRawBuffer(TactEncodedFileBase* fileBase, u64 maxBytes, u8 forceScope) {
    auto* file = reinterpret_cast<TactEncodedFileEx4*>(fileBase);
    u64 wantCap = 0x10000ull;
    if (file->encodedSize < wantCap) {
        wantCap = file->encodedSize;
    }

    if (!file->rawBuf || file->rawBufCap < wantCap) {
        auto* newBuf = static_cast<u8*>(
            TactAlloc4(wantCap, 11u, kEncodedFileBaseCpp, Fnv1a32Stream(kEncodedFileBaseCpp), 155u));
        u8* oldBuf = file->rawBuf;
        file->rawBuf = newBuf;
        if (oldBuf) {
            TactFree4(oldBuf);
        }
        file->rawBufCap = wantCap;
        file->rawBufLen = 0;
    }

    const u64 availSpace = file->rawBufCap - file->rawBufLen;
    u64 ioBytes = (availSpace < maxBytes) ? availSpace : maxBytes;
    void* underlying = file->underlyingFile;
    const auto* uvt = *reinterpret_cast<const TactUnderlyingReadVt4* const*>(underlying);

    u32 err = 0;
    if (forceScope != 0 || (uvt->GetFlags(underlying) & 4u) != 0) {
        u8 scopeMem[16];
        const u64 scopeTag = 6;
        TactQueryScopeEnter4(scopeMem, underlying, &scopeTag);
        err = uvt->Read(underlying, file->rawBuf + file->rawBufLen, &ioBytes);
        if (err == 5u || err == 6u) {
            ioBytes = 0;
            err = 0;
        }
        TactQueryScopeLeave4(scopeMem);
    } else {
        err = uvt->Read(underlying, file->rawBuf + file->rawBufLen, &ioBytes);
    }

    if (err != 0) {
        if (err == 5u) {
            return 6u;
        }
        if (err != 6u && err != 18u) {
            TactStreamLogRec log{};
            InitStreamLog(&log, "error reading encoded data from file '%s': %s", 4, "EncodedFile");
            TactLogBegin4(&log, kEncodedFileBaseCpp, 196);
            TactLogStr4(TactLogStr4(&log, uvt->GetName(underlying)), TactErrName4(err));
            TactLogEnd4(&log);
            TactLogFlush4(&log);
        }
        return err;
    }

    file->rawBufLen += ioBytes;
    if (ioBytes != 0) {
        file->hasDataFlag = 1;
    }
    return 0;
}

// 0x142135A10 (592B)
u32 TactClientHandlerPrepatch(TactClientPredownloadHost* client, const TactClientActionConfig* cfg) {
    void** modSlot = TactLookupModuleSlot(TactGetStorageModuleKey());
    void* storageMod = modSlot ? *modSlot : nullptr;
    if (!storageMod) {
        if (!cfg->allowMissingStorage) {
            TactStreamLogRec log{};
            InitStreamLog(&log, "storage module not configured", 4, "ClientHandler");
            TactLogBegin4(&log, kClientHandlerCpp, 1002);
            TactLogEnd4(&log);
            TactLogFlush4(&log);
            return 29u;
        }
    }

    TactPrepatchParams params{};
    params.flagA = static_cast<u8>(cfg->prepatchFlags & 1u);
    params.flagB = (cfg->prepatchFlags & 2u) != 0 ? 1u : 0u;
    params.flagC = (cfg->prepatchFlags & 4u) != 0 ? 1u : 0u;
    params.containerCfg = client->containerCfgHost;
    params.buildCfg = client->buildCfgHost;
    params.extraCfg = client->extraCfgHost;
    params.storageSlot = &client->storageHandler;
    params.streamCfg = client->streamCfgHost;
    params.callbackHost = client ? client->callbackHost : nullptr;
    params.patchCfg = client->patchCfgHost;
    params.progressCb = cfg->progressCallback;
    params.userCtx = cfg->userContext;

    TactStreamLogRec log{};
    InitStreamLog(&log, "Prepatch", 2, "ClientHandler");
    TactLogBegin4(&log, kClientHandlerCpp, 1025);
    TactLogEnd4(&log);
    TactLogFlush4(&log);

    const auto* smVt = *reinterpret_cast<const TactStreamingModVt4* const*>(storageMod);
    smVt->Prepatch(storageMod, &params);

    InitStreamLog(&log, "Prepatch done", 2, "ClientHandler");
    TactLogBegin4(&log, kClientHandlerCpp, 1029);
    TactLogEnd4(&log);
    TactLogFlush4(&log);
    return 0;
}

// 0x142184540 (543B)
u32 TactDirectoryHandlerWriteSpan(i32 fileHandle, const u64* spanPair, u64 fileLimit, const void* dataBuf) {
    const u64 offset = spanPair[0];
    const u64 length = spanPair[1];
    TactStreamLogRec log{};

    if (offset > fileLimit || length > fileLimit - offset) {
        InitStreamLog(&log, "invalid span %s in QA_WRITE_DATA query", 4, "DirectoryHandler");
        TactLogBegin4(&log, kDirectoryHandlerCpp, 523);
        TactLogSpan4(&log, spanPair);
        TactLogEnd4(&log);
        TactLogFlush4(&log);
        return 2u;
    }

    const std::int64_t seekPos = TactOsLseek64(fileHandle, static_cast<std::int64_t>(offset), 0);
    if (seekPos == -1) {
        const i32 err = *TactOsErrno4();
        InitStreamLog(&log, "lseek(SEEK_SET) failed: %s [%d]", 4, "SegmentedStorage");
        TactLogBegin4(&log, kDirectoryHandlerCpp, 533);
        TactLogI32_4(TactLogStr4(&log, TactOsStrerror4(err)), err);
        TactLogEnd4(&log);
        TactLogFlush4(&log);
        return 15u;
    }

    if (static_cast<u64>(seekPos) != offset) {
        InitStreamLog(&log, "lseek(SEEK_SET) failed", 4, "SegmentedStorage");
        TactLogBegin4(&log, kDirectoryHandlerCpp, 540);
        TactLogEnd4(&log);
        TactLogFlush4(&log);
        return 15u;
    }

    if (static_cast<u64>(TactOsWrite4(fileHandle, dataBuf, static_cast<u32>(length))) != length) {
        const i32 err = *TactOsErrno4();
        InitStreamLog(&log, "write() failed: %s [%d]", 4, "SegmentedStorage");
        TactLogBegin4(&log, kDirectoryHandlerCpp, 550);
        TactLogI32_4(TactLogStr4(&log, TactOsStrerror4(err)), err);
        TactLogEnd4(&log);
        TactLogFlush4(&log);
        return 15u;
    }

    return 0;
}

// 0x1421A4C80 (533B)
u32 TactDecoderFrameSeekLogical(TactDecoderFrameSeekObj* frame, u64* outEncodedOff, u64 logicalOff, u32 flags) {
    if (frame->blockCount <= 1 && frame->blocks[0].encodedSize == 0) {
        if (!frame->blocks[0].blockDecoder) {
            TactDecoderFrameCreateBlock(frame, &frame->blocks[0]);
        }
        frame->currentDecodedPos = logicalOff;
        const u32 err = TactBlockDecoderSeek(frame->blocks[0].blockDecoder, &frame->currentEncodedPos, logicalOff, flags);
        if (err != 0) {
            return err;
        }
        *outEncodedOff = frame->currentEncodedPos;
        return 0;
    }

    if (logicalOff == frame->totalDecodedSize) {
        frame->currentEncodedPos = frame->totalEncodedSize;
        frame->currentDecodedPos = logicalOff;
        return 0;
    }

    if (logicalOff > frame->totalDecodedSize) {
        TactStreamLogRec log{};
        InitStreamLog(&log, "Invalid offset: %d>%d", 4, "DecoderFrame");
        TactLogBegin4(&log, kDecoderFrameCpp, 563);
        TactLogU64_4(TactLogU64_4(&log, logicalOff), frame->totalDecodedSize);
        TactLogEnd4(&log);
        TactLogFlush4(&log);
        return 2u;
    }

    u64 blkIdx = 0;
    u64 decAccum = 0;
    u64 encAccum = 0;
    if ((frame->blockCount > 1 || frame->blocks[0].encodedSize != 0) && frame->blockCount > 0) {
        while (blkIdx < frame->blockCount) {
            const u64 nextDec = decAccum + frame->blocks[blkIdx].decodedSize;
            if (nextDec >= logicalOff + 1) {
                break;
            }
            encAccum += frame->blocks[blkIdx].encodedSize;
            decAccum = nextDec;
            ++blkIdx;
        }
    }

    TactDecoderBlockEntry* blk = &frame->blocks[blkIdx];
    if (!blk->blockDecoder) {
        TactHashKey24 chkKey{};
        chkKey.len = 16;
        std::memcpy(chkKey.data, blk->checksumBytes, 16);
        TactDecoderFrameCreateBlock(frame, blk);
        TactBlockDecoderInit(blk->blockDecoder, &chkKey, blk->encodedSize, blk->decodedSize);
    }

    u64 blockRawOff = 0;
    const u32 err = TactBlockDecoderSeek(blk->blockDecoder, &blockRawOff, logicalOff - decAccum, flags);
    if (err != 0) {
        return err;
    }

    frame->currentDecodedPos = logicalOff;
    frame->currentEncodedPos = encAccum + blockRawOff;
    *outEncodedOff = frame->currentEncodedPos;
    return 0;
}

// 0x1421C6FC0 (527B)
u32 TactStaticArchiveIndexLoadFile(TactStaticArchiveIndexObj* index, const char* dirPath, const TactHashKey24* key) {
    TactArchiveReset(index);
    TactStreamLogRec log{};

    if (key->len != 16) {
        InitStreamLog(&log, "Failed to load the index file - %s", 4, "StaticArchiveIndex");
        TactLogBegin4(&log, kStaticArchiveCpp, 124);
        TactLogKey4(&log, key);
        TactLogEnd4(&log);
        TactLogFlush4(&log);
        return 2u;
    }

    char fileName[112];
    const u64 hexLen = TactBytesToHex4(key->data, 16, fileName);
    std::strcpy(fileName + hexLen, ".index");

    char fullPath[272];
    if (!TactPathJoin4(fullPath, dirPath, fileName)) {
        InitStreamLog(&log, "The path concatenation failed - %s + %s", 4, "StaticArchiveIndex");
        TactLogBegin4(&log, kStaticArchiveCpp, 132);
        TactLogStr4(TactLogStr4(&log, dirPath), fileName);
        TactLogEnd4(&log);
        TactLogFlush4(&log);
        return 2u;
    }

    TactLocalFsHost4 localFs{};
    TactLocalFsInit4(&localFs, 0, g_tactUseCaseSensitiveFs);
    const i32 openErr = TactLocalFsOpenRead4(&localFs, index->fileHandleSlot, fullPath, 1);
    u32 result = 0;
    if (openErr != 0) {
        result = (openErr == 5) ? 5u : 15u;
    } else {
        result = TactArchiveParseFooter(index, key);
        if (result != 0) {
            TactArchiveReset(index);
        }
    }

    if (localFs.capFlags >= 0) {
        TactFreeTagged4(localFs.heapBuf, g_tactFreeTag4, 0xFFFFFFFAull);
    }
    return result;
}

// 0x142149CA0 (340B)
u32 TactContainerWriteHeaderSpan(void* container, const u64* spanPair, const TactHashKey24* key, u8 writeFlag) {
    const u32 hdrSize = TactContainerGetHeaderSize();
    u8 hdrBuf[512];
    TactContainerBuildHeader(hdrBuf, key, spanPair, writeFlag);
    const u32 rawErr = TactContainerWriteRaw(container, hdrBuf, spanPair[0], hdrSize);
    const u32 err = TactContainerMapWriteErr(rawErr);
    if (err == 0) {
        return 0;
    }

    TactStreamLogRec log{};
    InitStreamLog(&log, "failed to write the header span(%d, %d) key(%s): %d", 4, "ContainerHandler");
    TactLogBegin4(&log, kContainerHandlerCpp, 161);
    TactLogErr4(TactLogKey4(TactLogU32_4(TactLogU64_4(&log, spanPair[0]), static_cast<u32>(spanPair[1])), key), err);
    TactLogEnd4(&log);
    TactLogFlush4(&log);
    return err;
}

} // namespace wow
