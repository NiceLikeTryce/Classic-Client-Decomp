// Tier 1 [data] — TACT VFS, async file, key mapping, index, client config, and encoder frame (Wave 8)
// 11 clean zero-overlap functions (7.6KB) across tact_core / tact_container / tact_client / tact_streaming

#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static u32 TactHashTag(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

struct TactLogBuffer8 {
    u64 f00;
    const char* fmt;
    char* outBuf;
    u64 capacity;
    u64 length;
    i32 level;
    u32 pad2C;
    const char* category;
    char storage[536];
};
static_assert(offsetof(TactLogBuffer8, level) == 40, "TactLogBuffer8::level");
static_assert(offsetof(TactLogBuffer8, category) == 48, "TactLogBuffer8::category");
static_assert(offsetof(TactLogBuffer8, storage) == 56, "TactLogBuffer8::storage");

struct TactRefCtrlBlock8 {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};
static_assert(offsetof(TactRefCtrlBlock8, strongRefs) == 8, "TactRefCtrlBlock8::strongRefs");
static_assert(offsetof(TactRefCtrlBlock8, weakRefs) == 12, "TactRefCtrlBlock8::weakRefs");

struct TactIntrusiveObj8 {
    void** vtable;
    volatile long refCount;
};

struct TactActionCallbackPayload40 {
    void* dispatcherPtr;
    TactRefCtrlBlock8* dispatcherCtrl;
    void* ownerPtr;
    TactRefCtrlBlock8* ownerCtrl;
    i32 actionId;
    u32 pad24;
};
static_assert(sizeof(TactActionCallbackPayload40) == 40, "TactActionCallbackPayload40 size");

struct TactActionDispatchArgs88 {
    u8 payload00[32];
    u8 payload20[16];
    u8 payload30[16];
    void* completionSlot;
    u32 actionFlags;
    u32 pad4C;
    u64 userParam;
};
static_assert(sizeof(TactActionDispatchArgs88) == 88, "TactActionDispatchArgs88 size");

struct TactCompletionHolder12 {
    volatile std::int64_t token;
    u32 flags;
};

struct TactAsyncResidentOp88 {
    void* vtable;                  // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;                     // +0x0C
    TactAsyncEncodedFile8* fileObj;// +0x10 (16)
    volatile std::int64_t token;   // +0x18 (24)
    u32 tokenFlags;                // +0x20 (32)
    u32 pad24;                     // +0x24
    u64 rangeStart;                // +0x28 (40)
    u64 rangeSize;                 // +0x30 (48)
    void* scheduler;               // +0x38 (56)
    u64 asyncState;                // +0x40 (64)
    u32 asyncFlags;                // +0x48 (72)
    u32 pad4C;                     // +0x4C
    u32 statusCode;                // +0x50 (80)
    u32 pad54;                     // +0x54
};
static_assert(sizeof(TactAsyncResidentOp88) == 88, "TactAsyncResidentOp88 size");

struct TactVfsPathBuf8 {
    u8 raw[32];
    void* heapA;                   // +0x20 (32)
    u8 mid[64];                    // +0x28..+0x67
    void* heapB;                   // +0x68 (104)
};
static_assert(offsetof(TactVfsPathBuf8, heapA) == 32, "TactVfsPathBuf8::heapA");
static_assert(offsetof(TactVfsPathBuf8, heapB) == 104, "TactVfsPathBuf8::heapB");

struct TactVfsWalkFrame56 {
    u64 f00;
    u64 f08;
    u8 f10;
    u8 pad11[7];
    u64 f18;
    u64 f20;
    u64 f28;
    u64 f30;
};
static_assert(sizeof(TactVfsWalkFrame56) == 56, "TactVfsWalkFrame56 size");

struct TactVfsTraversalState8 {
    u8 pathHead[32];               // +0x00..+0x1F
    void* heapPathA;               // +0x20 (32)
    u8 pad28[64];                  // +0x28..+0x67
    void* heapPathB;               // +0x68 (104)
    u64 pad70;                     // +0x70
    u64 init78;                    // +0x78
    u64 init80[2];                 // +0x80..+0x8F
    u64 init90;                    // +0x90
    TactVfsWalkFrame56 frames[64]; // +0x98..+0xE97
    void* heapFrames;              // +0xE98 (3736)
    TactVfsWalkFrame56* activeFrames; // +0xEA0 (3744)
    u64 activeCap;                 // +0xEA8 (3752)
    u64 activeCount;               // +0xEB0 (3760)
};
static_assert(offsetof(TactVfsTraversalState8, heapPathB) == 104, "TactVfsTraversalState8::heapPathB");
static_assert(offsetof(TactVfsTraversalState8, activeCount) == 0xEB0, "TactVfsTraversalState8::activeCount");

struct TactPackedEntry9 {
    u8 bytes[9];
};
static_assert(sizeof(TactPackedEntry9) == 9, "TactPackedEntry9 size");

struct TactFreeSpaceCollectCtx {
    TactPackedEntry9* entries;
    u32 count;
};

struct TactVfsManifestEntryInfo16 {
    u32 entryType;
    u32 pad04;
    u64 spanCount;
};
static_assert(sizeof(TactVfsManifestEntryInfo16) == 16, "TactVfsManifestEntryInfo16 size");

struct TactVfsManifestSpan16 {
    u32 archiveOffset;
    u32 spanSize;
    u64 ckeyHandle;
};
static_assert(sizeof(TactVfsManifestSpan16) == 16, "TactVfsManifestSpan16 size");

struct TactVfsSpanAllocHeader {
    u64 count;
};

struct TactClientInitConfig8 {
    u8 pad00[81];
    u8 buildConfigKey[24];         // +0x51 (81)..+0x68
    u8 pad69[24];                  // +0x69..+0x80
    u8 cdnConfigKey[24];           // +0x81 (129)..+0x98
};
static_assert(offsetof(TactClientInitConfig8, buildConfigKey) == 81, "TactClientInitConfig8::buildConfigKey");
static_assert(offsetof(TactClientInitConfig8, cdnConfigKey) == 129, "TactClientInitConfig8::cdnConfigKey");

struct TactClientHandlerState8 {
    void** vtable;                 // +0x00
    u64 pad08;                     // +0x08
    void** errorReporterVtable;    // +0x10 (16)
    u8 pad18[864];                 // +0x18..+0x377
    u8 buildConfigKey[24];         // +0x378 (888)
    u8 pad390[64];                 // +0x390..+0x3CF
    u8 cdnConfigKey[24];           // +0x3D0 (976)
};
static_assert(offsetof(TactClientHandlerState8, buildConfigKey) == 888, "TactClientHandlerState8::buildConfigKey");
static_assert(offsetof(TactClientHandlerState8, cdnConfigKey) == 976, "TactClientHandlerState8::cdnConfigKey");

struct TactFileTreeStat8 {
    u32 flags;                     // +0x00
    u8 isDirectory;                // +0x04
    u8 pad05[3];                   // +0x05..+0x07
    u64 f08;                       // +0x08
    u64 fileSize;                  // +0x10 (16)
    u64 f18;                       // +0x18
    u64 f20;                       // +0x20
    u64 f28;                       // +0x28
    std::int64_t f30;              // +0x30
    u64 f38;                       // +0x38
    u64 f40;                       // +0x40
};
static_assert(offsetof(TactFileTreeStat8, fileSize) == 16, "TactFileTreeStat8::fileSize");

struct TactDownloadInfo32 {
    u64 f00;
    u64 f08;
    u64 totalBytes;
    u64 f18;
};
static_assert(sizeof(TactDownloadInfo32) == 32, "TactDownloadInfo32 size");

struct TactDownloadSinkState8 {
    u64 pad00[2];                  // +0x00..+0x0F
    u64 expectedDownloadId;        // +0x10 (16)
    u8 pad18[256];                 // +0x18..+0x117
    TactDownloadInfo32 activeInfo; // +0x118 (280)..+0x137
    u8 pad138[24];                 // +0x138..+0x14F
    u8 progressObj[24];            // +0x150 (336)..+0x167
    u64 maxSizeLimit;              // +0x168 (360)
};
static_assert(offsetof(TactDownloadSinkState8, maxSizeLimit) == 360, "TactDownloadSinkState8::maxSizeLimit");

struct TactDispatchResult64 {
    u32 statusCode;
    u8 pad04[60];
};

static void ReleaseWeakCtrl8(TactRefCtrlBlock8* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
        using Fn = void (*)(TactRefCtrlBlock8*);
        reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
    }
}

static void ReleaseStrongCtrl8(TactRefCtrlBlock8* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using Fn = void (*)(TactRefCtrlBlock8*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        ReleaseWeakCtrl8(ctrl);
    }
}

static void ReleaseIntrusive8(TactIntrusiveObj8* obj) noexcept {
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using DtorFn = void (*)(TactIntrusiveObj8*, u64);
        reinterpret_cast<DtorFn>(obj->vtable[0])(obj, 1);
    }
}

} // namespace

// Exact VA extern declarations verified from IDA refs
extern "C" {
extern void* g_asyncResidentOpVtable_1429151E0;                  // 0x1429151E0
extern const u8 g_encoderDefaultDigest_1426BAAF0[16];            // 0x1426BAAF0

void TactLockAcquire_1404E0D10(void* lockObj);                   // 0x1404E0D10
void TactLockRelease_1404E0D40(void* lockObj);                   // 0x1404E0D40
void* TactAllocTag_14020A0E0(i32 size, i32 flags, const char* file, u32 hash, i32 line); // 0x14020A0E0
void TactFree_14020A400(void* ptr);                              // 0x14020A400
void TactMemcpy_1404FF230(void* dst, const void* src, u64 len);  // 0x1404FF230
void TactMemset_1404FFA10(void* dst, i32 val, u64 len);          // 0x1404FFA10

void TactLogBegin_1403DF830(void* logBuf, const char* file, u64 line);   // 0x1403DF830
void* TactLogArgStr_1403DDDA0(void* logBuf, const char* str);            // 0x1403DDDA0
void* TactLogArgU64_1403DDEB0(void* logBuf, u64 val);                    // 0x1403DDEB0
void* TactLogArgU32_1403DDC10(void* logBuf, u32 val);                    // 0x1403DDC10
void* TactLogArgI32_1403DDBC0(void* logBuf, u32 val);                    // 0x1403DDBC0
void TactLogArgPath_1421CF3F0(void* logBuf, const void* pathObj);        // 0x1421CF3F0
void TactLogEnd_1403DFB00(void* logBuf);                                 // 0x1403DFB00
void TactLogFlush_1403DDFD0(void* logBuf);                               // 0x1403DDFD0

void TactMakeAction_142188160(void* outAction, void* a2, void* a3, void* payload, void* thunk); // 0x142188160
void TactActionCompleteThunk_142186EC0();                        // 0x142186EC0
void TactActionScheduleOnOwner_14218A3B0(void* owner, void* actionPtr, u32 statusCode); // 0x14218A3B0
void TactActionInsertPending_142185B60(void* mapObj, void* ownerPair, void* actionPtr, u32* statusPtr, i32* idPtr); // 0x142185B60
void TactActionMoveEntry_142186160(TactActionEntry112* dst, TactActionEntry112* src); // 0x142186160
void* TactGetScheduler_14218B0E0();                              // 0x14218B0E0
std::int64_t TactExtractCompletion_1421674C0(volatile void* slot, u8 takeOwnership); // 0x1421674C0
void TactScheduleCompletion_14218B570(void* scheduler, std::int64_t completion, u64 flag); // 0x14218B570
u64 TactDestroyCompletionHolder_142167590(TactCompletionHolder12* holder); // 0x142167590

const char* TactEncodedFileName_1421B2E40(void* innerState);     // 0x1421B2E40
u8 TactEncodedFileIsRangeResident_1421B4830(void* innerState, const u64* rangePair); // 0x1421B4830
u8 TactEncodedFileIsComplete_1421B4800(void* innerState);        // 0x1421B4800
void* TactEncodedFileTranslateRange_1421B51E0(void* innerState, void* outRange, const u64* rangePair); // 0x1421B51E0
u8 TactSchedulerSubmit_14218A970(void* scheduler, std::int64_t completion, u64 a3, u64 a4); // 0x14218A970
void TactAsyncResidentDoneThunk_1421A8540();                     // 0x1421A8540
void TactIoDispatcherQueue_142167FA0(void* dispatcher, void* asyncState, void* actionPtr); // 0x142167FA0
u32 TactAsyncEncodedFileStartIo_1421A8900(TactAsyncEncodedFile8* fileObj, void* asyncState); // 0x1421A8900
u32 TactAsyncResidentRun_1421A92F0(TactAsyncResidentOp88* op);   // 0x1421A92F0

u8 TactPathNeedsTraversal_1421CFEF0(const void* pathObj, u8 mode); // 0x1421CFEF0
void TactPathInitEmpty_1421CE000(void* pathBuf);                 // 0x1421CE000
void TactPathCopy_1421CD840(void* dstPath, const void* srcPath); // 0x1421CD840
void TactPathSplitTraversal_1421D1000(void* basePath, void* remPath, u8 mode); // 0x1421D1000
u32 TactVfsOpenSubTree_142181FE0(TactVfsFileTree8* treeObj, TactIntrusiveObj8** outSubTree, void* subPath, u32 mode); // 0x142181FE0
std::int64_t TactVfsResolveEntry_142193FF0(void* manifest, const void* pathObj, void* relPath, u64* outOffset); // 0x142193FF0
u32 TactVfsMakeEntryResident_1421810F0(TactVfsFileTree8* treeObj, void* token, std::int64_t entryId); // 0x1421810F0
u8 TactPathIsEmpty_1421D06D0(const void* pathBuf);               // 0x1421D06D0
std::int64_t TactVfsLookupDirEntry_1421966A0(void* manifest, u64* offsetPtr); // 0x1421966A0
void TactVfsInitWalk_142195BF0(void* manifest, void* walkState, u64 offset, void* relPath); // 0x142195BF0
std::int64_t TactVfsWalkStep_1421959A0(void* manifest, u64 frameOffset); // 0x1421959A0

i32 TactKeyMapBinarySearch_142160710(TactKeyMappingTable8* table, const u8* keyBytes); // 0x142160710
void TactKeyMapDispatchMatches_142165F60(i32 mode, const u8* keyBytes, const TactPackedKey18* rangeBegin,
                                         const TactPackedKey18* rangeEnd, const u8* const* vecBegin,
                                         const u8* const* vecEnd, std::intptr_t stopOffset); // 0x142165F60

u64 TactIndexBucketQuery_142156230(void* bucket, void* callback); // 0x142156230
void TactIndexGetSegmentBitsCb_14215EDF0();                      // 0x14215EDF0
void TactIndexGetTotalSizeCb_14215ECF0();                        // 0x14215ECF0
u32* TactIndexGetFreeSpaceTable_142159D40(TactMultiProcessIndex8* idx); // 0x142159D40
u32 TactIndexAcquireWriteLock_142157000(TactMultiProcessIndex8* idx); // 0x142157000
u32 TactIndexBucketCount_142156290(void* bucket, void* callback, u8 flag); // 0x142156290
void TactIndexBucketCountCb_14215ED00();                         // 0x14215ED00
void TactIndexBucketEnum_142156400(void* bucket, void* cbA, void* cbB, void* ctx, u32 flag); // 0x142156400
void TactIndexCollectEntryCb_14215E170();                        // 0x14215E170
void TactIndexCollectFilterCb_14215BA70();                       // 0x14215BA70
TactIntrusiveObj8* TactCreateFreeSpaceBuilder_1421648F0(u32 segBits, void* ptrTable, u32 count); // 0x1421648F0
void TactIndexUnlock_1422932B0(void* mutexObj);                  // 0x1422932B0

void TactVfsReadEntryInfo_142195020(void* manifest, TactVfsManifestEntryInfo16* outInfo, u64 entryOff); // 0x142195020
void TactVfsFreeSpanArray_14217E3D0(TactVfsSpan40** slotPtr, TactVfsSpan40* oldPtr); // 0x14217E3D0
void TactVfsReadSpan_1421956D0(void* manifest, TactVfsManifestSpan16* outSpan, u64 entryOff, u64 spanIdx); // 0x1421956D0

u8 TactFileBuildFullPath_14258ABD0(void* fsObj, char* outPath, const void* pathObj); // 0x14258ABD0
i32 TactFileRenameOs_1403DD4D0(const char* oldPath, const char* newPath); // 0x1403DD4D0
i32* CrtErrno_140536B54();                                       // 0x140536B54
const char* CrtStrerror_14053AF10(i32 errNum);                   // 0x14053AF10

void TactDownloadSinkResetProgress_141F6BB00(void* progressObj); // 0x141F6BB00

void TactMd5Reset_140364A70(void* md5State);                     // 0x140364A70
void TactMd5Update_142290F30(void* md5State, const void* data, u64 len); // 0x142290F30
void TactEncoderCodecReset_14216A480(void* codecObj);            // 0x14216A480
}

// 0x1421872A0 (1192B) — Complete an in-flight TACT action or enqueue a deferred completion handler
u64 TactActionCompleteOrQueue(TactActionDispatcher8* dispatcher, i32 actionId, u32 statusCode,
                              Db2SharedPtrPair* pendingOwner) {
    static constexpr const char* kActionFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\Action.h";

    TactCompletionHolder12 completionHolder{};
    TactActionDispatchArgs88 dispatchArgs{};
    TactLockAcquire_1404E0D10(dispatcher->lockStorage);

    TactActionEntry112* matched = nullptr;
    for (u64 i = 0; i < dispatcher->entryCount; ++i) {
        if (dispatcher->entries[i].actionId == actionId) {
            matched = &dispatcher->entries[i];
            break;
        }
    }

    if (!matched) {
        auto* weakCtrl = static_cast<TactRefCtrlBlock8*>(dispatcher->selfWeakCtrl);
        void* weakTarget = nullptr;
        if (weakCtrl) {
            while (true) {
                const long cur = weakCtrl->strongRefs;
                if (cur == 0) {
                    weakCtrl = nullptr;
                    break;
                }
                if (_InterlockedCompareExchange(&weakCtrl->strongRefs, cur + 1, cur) == cur) {
                    weakTarget = dispatcher->selfWeakTarget;
                    _InterlockedExchangeAdd(&weakCtrl->weakRefs, 1);
                    ReleaseStrongCtrl8(weakCtrl);
                    break;
                }
            }
        }

        auto* ownerCtrl = static_cast<TactRefCtrlBlock8*>(pendingOwner->ctrl);
        void* ownerPtr = pendingOwner->obj;
        if (ownerCtrl) {
            _InterlockedExchangeAdd(&ownerCtrl->weakRefs, 1);
        }
        if (weakCtrl) {
            _InterlockedExchangeAdd(&weakCtrl->weakRefs, 1);
        }
        if (ownerCtrl) {
            _InterlockedExchangeAdd(&ownerCtrl->weakRefs, 1);
        }

        auto* payload = static_cast<TactActionCallbackPayload40*>(
            TactAllocTag_14020A0E0(40, 9, kActionFile, TactHashTag(kActionFile), 156));
        if (payload) {
            payload->dispatcherPtr = weakTarget;
            payload->dispatcherCtrl = weakCtrl;
            if (weakCtrl) {
                _InterlockedExchangeAdd(&weakCtrl->weakRefs, 1);
            }
            payload->ownerPtr = ownerPtr;
            payload->ownerCtrl = ownerCtrl;
            if (ownerCtrl) {
                _InterlockedExchangeAdd(&ownerCtrl->weakRefs, 1);
            }
            payload->actionId = actionId;
        }

        TactIntrusiveObj8* actionObj = nullptr;
        TactMakeAction_142188160(&actionObj, nullptr, nullptr, payload,
                                 reinterpret_cast<void*>(&TactActionCompleteThunk_142186EC0));

        bool foundNow = false;
        for (u64 i = 0; i < dispatcher->entryCount; ++i) {
            if (dispatcher->entries[i].actionId == actionId) {
                foundNow = true;
                break;
            }
        }
        if (foundNow) {
            TactActionScheduleOnOwner_14218A3B0(pendingOwner->obj, &actionObj, statusCode);
        } else {
            u32 statusCopy = statusCode;
            i32 idCopy = actionId;
            TactActionInsertPending_142185B60(dispatcher->pendingMap, pendingOwner, &actionObj, &statusCopy, &idCopy);
        }

        ReleaseIntrusive8(actionObj);
        ReleaseWeakCtrl8(ownerCtrl);
        ReleaseWeakCtrl8(weakCtrl);
        ReleaseWeakCtrl8(ownerCtrl);
        ReleaseWeakCtrl8(weakCtrl);
        TactLockRelease_1404E0D40(dispatcher->lockStorage);
    } else {
        matched->pendingCount -= 1;
        if (matched->pendingCount != 0) {
            TactLockRelease_1404E0D40(dispatcher->lockStorage);
        } else {
            std::memcpy(dispatchArgs.payload00, matched->payload08, sizeof(dispatchArgs.payload00));
            std::memcpy(dispatchArgs.payload20, matched->payload28, sizeof(dispatchArgs.payload20));
            std::memcpy(dispatchArgs.payload30, matched->payload38, sizeof(dispatchArgs.payload30));
            dispatchArgs.completionSlot = matched->completionSlot;
            dispatchArgs.actionFlags = matched->actionFlags;
            dispatchArgs.userParam = matched->userParam;
            if (dispatchArgs.completionSlot) {
                const std::int64_t val = *static_cast<const std::int64_t*>(dispatchArgs.completionSlot);
                _InterlockedExchange64(&completionHolder.token, val);
                dispatchArgs.completionSlot = &completionHolder;
            }

            const u64 lastIdx = dispatcher->entryCount - 1ULL;
            dispatcher->entryCount = lastIdx;
            TactActionMoveEntry_142186160(matched, &dispatcher->entries[lastIdx]);
            TactLockRelease_1404E0D40(dispatcher->lockStorage);

            bool shouldComplete = (statusCode != 0u);
            if (!shouldComplete) {
                dispatchArgs.actionFlags = (dispatchArgs.actionFlags & 0xFFFFDFFDu) | 0x2000u;
                TactDispatchResult64 dispRes{};
                using DispatchFn = TactDispatchResult64* (*)(TactActionDispatcher8*, TactDispatchResult64*,
                                                             TactActionDispatchArgs88*);
                const TactDispatchResult64* outRes =
                    reinterpret_cast<DispatchFn>(dispatcher->vtable[1])(dispatcher, &dispRes, &dispatchArgs);
                if (outRes->statusCode != 22u) {
                    shouldComplete = true;
                }
            }
            if (shouldComplete && dispatchArgs.completionSlot) {
                void* scheduler = TactGetScheduler_14218B0E0();
                const std::int64_t comp = TactExtractCompletion_1421674C0(dispatchArgs.completionSlot, 1);
                TactScheduleCompletion_14218B570(scheduler, comp, 1);
            }
        }
    }

    _InterlockedExchange64(&completionHolder.token, 0);
    return TactDestroyCompletionHolder_142167590(&completionHolder);
}

// 0x1421A8F00 (1004B) — Make a byte range of an AsyncEncodedFile resident
u32 TactAsyncEncodedFileMakeResident(TactAsyncEncodedFile8* fileObj, void* completionToken, const u64* rangePair) {
    static constexpr const char* kAsyncFileSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncEncodedFile.cpp";
    static constexpr const char* kActionHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\Action.h";

    bool holdsLock = true;
    TactLockAcquire_1404E0D10(fileObj->mutexBuf);

    if (!fileObj->backingFile || !fileObj->ioDispatcher) {
        TactLockRelease_1404E0D40(fileObj->mutexBuf);
        return 3u;
    }

    if (fileObj->isLocked) {
        TactLogBuffer8 log{};
        log.fmt = "MakeResident() called on locked file '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "AsyncEncodedFile";
        TactLogBegin_1403DF830(&log, kAsyncFileSrc, 380);
        TactLogArgStr_1403DDDA0(&log, TactEncodedFileName_1421B2E40(fileObj->innerFileState));
        TactLogEnd_1403DFB00(&log);
        TactLogFlush_1403DDFD0(&log);
        TactLockRelease_1404E0D40(fileObj->mutexBuf);
        return 27u;
    }

    if (rangePair[0] == 0ULL && rangePair[1] == fileObj->totalFileSize) {
        auto* backing = static_cast<TactIntrusiveObj8*>(fileObj->backingFile);
        using MakeAllFn = u32 (*)(void*, void*);
        const u32 rc = reinterpret_cast<MakeAllFn>(backing->vtable[19])(backing, completionToken);
        TactLockRelease_1404E0D40(fileObj->mutexBuf);
        return rc;
    }

    if (TactEncodedFileIsRangeResident_1421B4830(fileObj->innerFileState, rangePair)) {
        TactLockRelease_1404E0D40(fileObj->mutexBuf);
        return 0u;
    }

    if (TactEncodedFileIsComplete_1421B4800(fileObj->innerFileState)) {
        auto* backing = static_cast<TactIntrusiveObj8*>(fileObj->backingFile);
        u64 translatedRange[2]{};
        void* tr = TactEncodedFileTranslateRange_1421B51E0(fileObj->innerFileState, translatedRange, rangePair);
        using MakeRangeFn = u32 (*)(void*, void*, void*);
        const u32 rc = reinterpret_cast<MakeRangeFn>(backing->vtable[18])(backing, completionToken, tr);
        TactLockRelease_1404E0D40(fileObj->mutexBuf);
        return rc;
    }

    auto* op = static_cast<TactAsyncResidentOp88*>(
        TactAllocTag_14020A0E0(88, 11, kAsyncFileSrc, TactHashTag(kAsyncFileSrc), 457));
    if (op) {
        const std::int64_t comp = TactExtractCompletion_1421674C0(completionToken, 1);
        op->vtable = &g_asyncResidentOpVtable_1429151E0;
        op->refCount = 0;
        op->fileObj = fileObj;
        _InterlockedExchangeAdd(&fileObj->refCount, 1);
        op->token = 0;
        op->tokenFlags = 0;
        _InterlockedExchange64(&op->token, comp);
        op->rangeStart = rangePair[0];
        op->rangeSize = rangePair[1];
        op->scheduler = TactGetScheduler_14218B0E0();
        op->asyncState = 0;
        op->asyncFlags = 0;
        op->statusCode = 0;
        fileObj->isLocked = 1;

        const std::int64_t subComp = TactExtractCompletion_1421674C0(&op->token, 1);
        if (TactSchedulerSubmit_14218A970(op->scheduler, subComp, 1, 0)) {
            TactLockRelease_1404E0D40(fileObj->mutexBuf);
            holdsLock = false;
        } else {
            op->statusCode = 1;
        }
        _InterlockedIncrement(&op->refCount);
        _InterlockedIncrement(&op->refCount);
    }

    void* ioDispatcher = op->fileObj->ioDispatcher;
    _InterlockedIncrement(&op->refCount);

    auto** opPtrBox = static_cast<TactAsyncResidentOp88**>(
        TactAllocTag_14020A0E0(8, 9, kActionHdr, TactHashTag(kActionHdr), 156));
    if (opPtrBox) {
        *opPtrBox = op;
        _InterlockedIncrement(&op->refCount);
    }

    TactIntrusiveObj8* doneAction = nullptr;
    TactMakeAction_142188160(&doneAction, nullptr, nullptr, opPtrBox,
                             reinterpret_cast<void*>(&TactAsyncResidentDoneThunk_1421A8540));
    TactIoDispatcherQueue_142167FA0(ioDispatcher, &op->asyncState, &doneAction);
    ReleaseIntrusive8(doneAction);

    auto* opIntrusive = reinterpret_cast<TactIntrusiveObj8*>(op);
    ReleaseIntrusive8(opIntrusive);

    u32 rc = TactAsyncEncodedFileStartIo_1421A8900(op->fileObj, &op->asyncState);
    op->statusCode = rc;
    if (rc == 0u) {
        rc = TactAsyncResidentRun_1421A92F0(op);
    }

    ReleaseIntrusive8(opIntrusive);
    ReleaseIntrusive8(opIntrusive);
    if (holdsLock) {
        TactLockRelease_1404E0D40(fileObj->mutexBuf);
    }
    return rc;
}

// 0x142180D30 (953B) — Make a VFSFileTree file or subtree resident
u32 TactVfsFileTreeMakeFileResident(TactVfsFileTree8* treeObj, void* completionToken, const void* pathObj) {
    static constexpr const char* kVfsFileSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";

    if (TactPathNeedsTraversal_1421CFEF0(pathObj, 2)) {
        if (!treeObj->supportsTraversal) {
            TactLogBuffer8 log{};
            log.fmt = "traversal not supported by VFSFileTree::MakeFileResident(), requested path '%s'";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "VFSFileTree";
            TactLogBegin_1403DF830(&log, kVfsFileSrc, 769);
            TactLogArgPath_1421CF3F0(&log, pathObj);
            TactLogEnd_1403DFB00(&log);
            TactLogFlush_1403DDFD0(&log);
            return 2u;
        }

        TactVfsPathBuf8 headPath{};
        TactVfsPathBuf8 tailPath{};
        TactPathCopy_1421CD840(&headPath, pathObj);
        TactPathSplitTraversal_1421D1000(&headPath, &tailPath, 2);

        TactIntrusiveObj8* subTree = nullptr;
        u32 rc = TactVfsOpenSubTree_142181FE0(treeObj, &subTree, &headPath, 1u);
        if (rc == 0u) {
            using MakeResFn = u32 (*)(TactIntrusiveObj8*, void*, void*);
            rc = reinterpret_cast<MakeResFn>(subTree->vtable[19])(subTree, completionToken, &tailPath);
        }
        ReleaseIntrusive8(subTree);

        if (tailPath.heapB) { TactFree_14020A400(tailPath.heapB); }
        if (tailPath.heapA) { TactFree_14020A400(tailPath.heapA); }
        if (headPath.heapB) { TactFree_14020A400(headPath.heapB); }
        if (headPath.heapA) { TactFree_14020A400(headPath.heapA); }
        return rc;
    }

    void* manifest = treeObj->manifest;
    TactVfsPathBuf8 relPath{};
    TactPathInitEmpty_1421CE000(&relPath);
    u64 resolvedOff = 0;
    std::int64_t entryId = TactVfsResolveEntry_142193FF0(manifest, pathObj, &relPath, &resolvedOff);

    u32 rc = 5u;
    if (entryId != -1) {
        if ((entryId & 0x80000000LL) == 0) {
            rc = TactVfsMakeEntryResident_1421810F0(treeObj, completionToken, entryId);
        } else {
            bool validDir = true;
            if (TactPathIsEmpty_1421D06D0(&relPath)) {
                entryId = TactVfsLookupDirEntry_1421966A0(manifest, &resolvedOff);
                if (entryId == -1) {
                    validDir = false;
                }
            }
            if (validDir) {
                if ((entryId & 0x80000000LL) == 0) {
                    rc = TactVfsMakeEntryResident_1421810F0(treeObj, completionToken, entryId);
                } else {
                    TactVfsTraversalState8 walk{};
                    TactPathInitEmpty_1421CE000(&walk);
                    TactVfsInitWalk_142195BF0(manifest, &walk, resolvedOff, &relPath);

                    bool sawPending = false;
                    rc = 0u;
                    while (walk.activeCount != 0ULL) {
                        const u64 topOffset = walk.activeFrames[walk.activeCount - 1ULL].f00;
                        const std::int64_t childId = TactVfsWalkStep_1421959A0(manifest, topOffset);
                        if ((childId & 0x80000000LL) == 0) {
                            const u32 stepRc = TactVfsMakeEntryResident_1421810F0(treeObj, completionToken, childId);
                            if (stepRc == 22u) {
                                sawPending = true;
                            } else if (stepRc != 0u) {
                                rc = stepRc;
                                sawPending = false;
                                break;
                            }
                        }
                    }
                    if (rc == 0u && sawPending) {
                        rc = 22u;
                    }
                    if (walk.heapFrames) { TactFree_14020A400(walk.heapFrames); }
                    if (walk.heapPathB) { TactFree_14020A400(walk.heapPathB); }
                    if (walk.heapPathA) { TactFree_14020A400(walk.heapPathA); }
                }
            }
        }
    }

    if (relPath.heapB) { TactFree_14020A400(relPath.heapB); }
    if (relPath.heapA) { TactFree_14020A400(relPath.heapA); }
    return rc;
}

// 0x14215E9A0 (841B) — Scan sorted range + bucket pages for a 9-byte key and dispatch matches
void* TactKeyMappingTableScanAndDispatch(TactKeyMappingTable8* table, i32 mode, const u8* keyBytes) {
    static constexpr const char* kInlineArrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\include\\tact\\container_internal\\InlineReserveArray.h";

    const TactPackedKey18* rangeBegin = nullptr;
    const TactPackedKey18* rangeEnd = nullptr;
    const i32 hitIdx = TactKeyMapBinarySearch_142160710(table, keyBytes);
    if (hitIdx != -1) {
        i32 lo = hitIdx;
        i32 hi = hitIdx + 1;
        while (lo > 0) {
            const TactPackedKey18& prev = table->sortedKeys[lo - 1];
            if (std::memcmp(prev.bytes, keyBytes, 9) != 0) {
                break;
            }
            --lo;
        }
        const i32 totalSorted = table->sortedCount;
        while (hi < totalSorted) {
            const TactPackedKey18& cur = table->sortedKeys[hi];
            if (std::memcmp(cur.bytes, keyBytes, 9) != 0) {
                break;
            }
            ++hi;
        }
        if (lo >= 0) {
            rangeBegin = &table->sortedKeys[lo];
            rangeEnd = &table->sortedKeys[hi];
        }
    }

    const u8* inlinePtrs[32]{};
    const u8** vecBegin = inlinePtrs;
    const u8** vecCur = inlinePtrs;
    const u8** vecEnd = inlinePtrs + 32;

    const TactBucketPage512* page = table->bucketPages;
    const TactBucketPage512* pageEnd = page + table->pageCount;
    const TactBucketEntry24* stopEntry = nullptr;

    while (page != pageEnd) {
        bool stopped = false;
        for (i32 i = 0; i < 21; ++i) {
            stopEntry = &page->entries[i];
            if (stopEntry->occupied == 0u) {
                stopped = true;
                break;
            }
            if (stopEntry->key[0] == keyBytes[0] && std::memcmp(stopEntry->key, keyBytes, 9) == 0) {
                if (vecCur == vecEnd) {
                    const u64 oldCap = static_cast<u64>(vecEnd - vecBegin);
                    const u64 oldCount = static_cast<u64>(vecCur - vecBegin);
                    const u64 newCap = oldCap * 2ULL;
                    const u64 allocBytes = newCap * sizeof(const u8*);
                    auto** newBuf = static_cast<const u8**>(
                        TactAllocTag_14020A0E0(static_cast<i32>(allocBytes), 11, kInlineArrHdr,
                                               TactHashTag(kInlineArrHdr), 44));
                    TactMemcpy_1404FF230(newBuf, vecBegin, oldCount * sizeof(const u8*));
                    if (vecBegin != inlinePtrs) {
                        TactFree_14020A400(vecBegin);
                    }
                    vecBegin = newBuf;
                    vecCur = newBuf + oldCount;
                    vecEnd = newBuf + newCap;
                }
                *vecCur++ = stopEntry->key;
            }
        }
        if (stopped) {
            break;
        }
        ++page;
    }

    const std::intptr_t stopByteOff =
        reinterpret_cast<const u8*>(stopEntry) - reinterpret_cast<const u8*>(table->bucketPages);
    TactKeyMapDispatchMatches_142165F60(mode, keyBytes, rangeBegin, rangeEnd, vecBegin, vecCur, stopByteOff);
    if (vecBegin != inlinePtrs) {
        TactFree_14020A400(vecBegin);
    }
    return inlinePtrs;
}

// 0x14215A3E0 (824B) — Initialize MultiProcessIndex free space table across 16 buckets
u32 TactMultiProcessIndexInitFreeSpace(TactMultiProcessIndex8* indexObj) {
    static constexpr const char* kMpIndexSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";

    if (indexObj->readOnlyFlag != 0u) {
        return 0u;
    }

    const u32 segBits = static_cast<u32>(
        TactIndexBucketQuery_142156230(indexObj->buckets[0], reinterpret_cast<void*>(&TactIndexGetSegmentBitsCb_14215EDF0)));
    u32* freeSpaceTable = TactIndexGetFreeSpaceTable_142159D40(indexObj);
    if (!freeSpaceTable) {
        TactLogBuffer8 log{};
        log.fmt = "_GetFreeSpaceTable() failed (_InitFreeSpaceTable) segmentBits: %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "MultiProcessIndex";
        TactLogBegin_1403DF830(&log, kMpIndexSrc, 905);
        TactLogArgU32_1403DDC10(&log, segBits);
        TactLogEnd_1403DFB00(&log);
        TactLogFlush_1403DDFD0(&log);
        return 6u;
    }

    if ((*freeSpaceTable - 1u) > 1u) {
        if (TactIndexAcquireWriteLock_142157000(indexObj) != 0u) {
            return 6u;
        }
        if ((*freeSpaceTable - 1u) > 1u) {
            u32 totalEntries = 1u;
            for (i32 i = 0; i < 16; ++i) {
                totalEntries += TactIndexBucketCount_142156290(
                    indexObj->buckets[i], reinterpret_cast<void*>(&TactIndexBucketCountCb_14215ED00), 1);
            }

            const u32 tagHash = TactHashTag(kMpIndexSrc);
            auto** ptrTable = static_cast<TactPackedEntry9**>(
                TactAllocTag_14020A0E0(static_cast<i32>(8ULL * totalEntries), 11, kMpIndexSrc, tagHash, 927));
            auto* rawEntries = static_cast<TactPackedEntry9*>(
                TactAllocTag_14020A0E0(static_cast<i32>(9ULL * totalEntries), 11, kMpIndexSrc, tagHash, 928));

            for (u32 i = 0; i < totalEntries; ++i) {
                ptrTable[i] = &rawEntries[i];
            }

            TactFreeSpaceCollectCtx ctx{ rawEntries, 0u };
            for (i32 i = 0; i < 16; ++i) {
                TactIndexBucketEnum_142156400(
                    indexObj->buckets[i],
                    reinterpret_cast<void*>(&TactIndexCollectEntryCb_14215E170),
                    reinterpret_cast<void*>(&TactIndexCollectFilterCb_14215BA70),
                    &ctx, 1u);
            }

            const u32 finalCount = ctx.count + 1u;
            TactPackedEntry9& sentinel = rawEntries[ctx.count];
            u64 totalArchiveBytes = TactIndexBucketQuery_142156230(
                indexObj->buckets[0], reinterpret_cast<void*>(&TactIndexGetTotalSizeCb_14215ECF0));
            sentinel.bytes[4] = static_cast<u8>(totalArchiveBytes & 0xFFu);
            totalArchiveBytes >>= 8;
            sentinel.bytes[3] = static_cast<u8>(totalArchiveBytes & 0xFFu);
            totalArchiveBytes >>= 8;
            sentinel.bytes[2] = static_cast<u8>(totalArchiveBytes & 0xFFu);
            totalArchiveBytes >>= 8;
            sentinel.bytes[1] = static_cast<u8>(totalArchiveBytes & 0xFFu);
            sentinel.bytes[0] = static_cast<u8>((totalArchiveBytes >> 8) & 0xFFu);
            const u32 negOne = 0xFFFFFFFFu;
            std::memcpy(&sentinel.bytes[5], &negOne, sizeof(negOne));

            TactIntrusiveObj8* builder = TactCreateFreeSpaceBuilder_1421648F0(segBits, ptrTable, finalCount);
            using ApplyFn = void (*)(TactIntrusiveObj8*, u32*);
            reinterpret_cast<ApplyFn>(builder->vtable[1])(builder, freeSpaceTable);
            using DestroyFn = void (*)(TactIntrusiveObj8*, u64);
            reinterpret_cast<DestroyFn>(builder->vtable[0])(builder, 1);

            TactFree_14020A400(ptrTable);
            TactFree_14020A400(rawEntries);
        }

        if (indexObj->lockDepth-- == 1u) {
            indexObj->mappedHeader = nullptr;
        }
        TactIndexUnlock_1422932B0(indexObj->mutexObj);
    }
    return 0u;
}

// 0x14217FD80 (766B) — Initialize VFSFile span array from manifest entry
u32 TactVfsFileInitSpans(TactVfsFileObj8* fileObj) {
    static constexpr const char* kVfsFileSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";

    void* manifest = fileObj->tree->manifest;
    TactVfsManifestEntryInfo16 info{};
    TactVfsReadEntryInfo_142195020(manifest, &info, fileObj->entryOffset);

    if (info.entryType == 2u) {
        TactLogBuffer8 log{};
        log.fmt = "VFSFile created for deleted file at entry offset %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "VFSFile";
        TactLogBegin_1403DF830(&log, kVfsFileSrc, 918);
        TactLogArgU64_1403DDEB0(&log, fileObj->entryOffset);
        TactLogEnd_1403DFB00(&log);
        TactLogFlush_1403DDFD0(&log);
        fileObj->errorCode = 2u;
        return 2u;
    }

    if (info.entryType != 1u) {
        TactLogBuffer8 log{};
        log.fmt = "VFSFile created for invalid entry offset %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "VFSFile";
        TactLogBegin_1403DF830(&log, kVfsFileSrc, 926);
        TactLogArgU64_1403DDEB0(&log, fileObj->entryOffset);
        TactLogEnd_1403DFB00(&log);
        TactLogFlush_1403DDFD0(&log);
        fileObj->errorCode = 2u;
        return 2u;
    }

    const u64 count = info.spanCount;
    fileObj->spanCount = count;
    TactVfsSpan40* spans = fileObj->inlineSpans;
    if (count > 2ULL) {
        const u64 bytes = 8ULL + (sizeof(TactVfsSpan40) * count);
        auto* hdr = static_cast<TactVfsSpanAllocHeader*>(
            TactAllocTag_14020A0E0(static_cast<i32>(bytes), 11, kVfsFileSrc, TactHashTag(kVfsFileSrc), 936));
        if (hdr) {
            hdr->count = count;
            TactVfsSpanAllocHeader* next = hdr + 1;
            spans = reinterpret_cast<TactVfsSpan40*>(next);
            for (u64 i = 0; i < count; ++i) {
                spans[i] = TactVfsSpan40{};
            }
        } else {
            spans = nullptr;
        }
        TactVfsSpan40* oldSpans = fileObj->heapSpans;
        fileObj->heapSpans = spans;
        if (oldSpans) {
            TactVfsFreeSpanArray_14217E3D0(&fileObj->heapSpans, oldSpans);
            spans = fileObj->heapSpans;
        }
    }

    fileObj->activeSpans = spans;
    u64 logicalOff = 0;
    for (u64 i = 0; i < count; ++i) {
        TactVfsManifestSpan16 rawSpan{};
        TactVfsReadSpan_1421956D0(manifest, &rawSpan, fileObj->entryOffset, i);
        TactVfsSpan40& dst = fileObj->activeSpans[i];
        dst.logicalOffset = logicalOff;
        dst.archiveOffset = rawSpan.archiveOffset;
        dst.spanSize = rawSpan.spanSize;
        dst.ckeyHandle = rawSpan.ckeyHandle;
        logicalOff += rawSpan.spanSize;
    }
    fileObj->totalSize = logicalOff;
    return 0u;
}

// 0x142135160 (400B) — Validate build and CDN configuration keys on ClientHandler
u32 TactClientHandlerValidateConfigKeys(void* clientHandler, const void* const* initCfgPtr) {
    static constexpr const char* kClientSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";

    auto* handler = static_cast<TactClientHandlerState8*>(clientHandler);
    const auto* cfg = static_cast<const TactClientInitConfig8*>(*initCfgPtr);
    if (cfg->buildConfigKey[0] != 0u) {
        std::memcpy(handler->buildConfigKey, cfg->buildConfigKey, sizeof(handler->buildConfigKey));
        cfg = static_cast<const TactClientInitConfig8*>(*initCfgPtr);
    }
    if (cfg->cdnConfigKey[0] != 0u) {
        std::memcpy(handler->cdnConfigKey, cfg->cdnConfigKey, sizeof(handler->cdnConfigKey));
    }

    using ErrorFn = void (*)(void*, const char*);
    if (handler->buildConfigKey[0] == 0u) {
        TactLogBuffer8 log{};
        log.fmt = "missing build configuration key";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "ClientHandler";
        TactLogBegin_1403DF830(&log, kClientSrc, 712);
        TactLogEnd_1403DFB00(&log);
        TactLogFlush_1403DDFD0(&log);
        reinterpret_cast<ErrorFn>(handler->errorReporterVtable[1])(
            &handler->errorReporterVtable, "no build configuration key specified");
        return 2u;
    }
    if (handler->cdnConfigKey[0] == 0u) {
        TactLogBuffer8 log{};
        log.fmt = "missing CDN configuration key";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "ClientHandler";
        TactLogBegin_1403DF830(&log, kClientSrc, 718);
        TactLogEnd_1403DFB00(&log);
        TactLogFlush_1403DDFD0(&log);
        reinterpret_cast<ErrorFn>(handler->errorReporterVtable[1])(
            &handler->errorReporterVtable, "no CDN configuration key specified");
        return 2u;
    }
    return 0u;
}

// 0x142193440 (399B) — Stat, allocate buffer, and read an entire file from IFileTree
u32 TactIFileTreeReadWholeFile(void* fileTree, const void* pathObj, void** outBuffer, u64* outSize) {
    static constexpr const char* kIFileSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\IFile.cpp";

    auto* tree = static_cast<TactIntrusiveObj8*>(fileTree);
    TactFileTreeStat8 st{};
    st.f30 = -1;
    using StatFn = u32 (*)(TactIntrusiveObj8*, TactFileTreeStat8*, const void*);
    const u32 statRc = reinterpret_cast<StatFn>(tree->vtable[6])(tree, &st, pathObj);
    if (statRc != 0u) {
        return statRc;
    }
    if (st.isDirectory != 0u) {
        return 9u;
    }
    if ((st.flags & 2u) == 0u) {
        TactLogBuffer8 log{};
        log.fmt = "no size information available for path '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "IFileTree";
        TactLogBegin_1403DF830(&log, kIFileSrc, 89);
        TactLogArgPath_1421CF3F0(&log, pathObj);
        TactLogEnd_1403DFB00(&log);
        TactLogFlush_1403DDFD0(&log);
        return 3u;
    }

    *outSize = st.fileSize;
    void* buf = TactAllocTag_14020A0E0(static_cast<i32>(st.fileSize), 11, kIFileSrc, TactHashTag(kIFileSrc), 94);
    void* oldBuf = *outBuffer;
    *outBuffer = buf;
    if (oldBuf) {
        TactFree_14020A400(oldBuf);
        buf = *outBuffer;
    }

    using ReadFn = u32 (*)(TactIntrusiveObj8*, const void*, void*, u64*);
    return reinterpret_cast<ReadFn>(tree->vtable[10])(tree, pathObj, buf, outSize);
}

// 0x14258C790 (398B) — Rename a file with full path resolution and errno logging
u32 TactFileRenameWithLog(void* fileSystem, const void* oldPath, const void* newPath) {
    static constexpr const char* kFileSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\File.cpp";

    char fullOld[272]{};
    char fullNew[280]{};
    if (!TactFileBuildFullPath_14258ABD0(fileSystem, fullOld, oldPath)
        || !TactFileBuildFullPath_14258ABD0(fileSystem, fullNew, newPath)) {
        return 2u;
    }
    if (TactFileRenameOs_1403DD4D0(fullOld, fullNew) != -1) {
        return 0u;
    }

    const i32 errNum = *CrtErrno_140536B54();
    TactLogBuffer8 log{};
    log.fmt = "failed to rename file '%s' to '%s': %s [errno %d]";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.level = 4;
    log.category = "File";
    TactLogBegin_1403DF830(&log, kFileSrc, 511);
    void* s1 = TactLogArgStr_1403DDDA0(&log, fullOld);
    void* s2 = TactLogArgStr_1403DDDA0(s1, fullNew);
    void* s3 = TactLogArgStr_1403DDDA0(s2, CrtStrerror_14053AF10(errNum));
    TactLogArgI32_1403DDBC0(s3, static_cast<u32>(errNum));
    TactLogEnd_1403DFB00(&log);
    TactLogFlush_1403DDFD0(&log);

    if (errNum == 2) {
        return 5u;
    }
    if (errNum == 13 || errNum == 1) {
        return 12u;
    }
    return 15u;
}

// 0x1421BFE50 (396B) — Validate download ID and size limit on DownloadSink start
u8 TactDownloadSinkOnStart(void* sinkObj, u64 downloadId, const void* infoBlock) {
    static constexpr const char* kSinkSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadSinkUtil.cpp";

    auto* sink = static_cast<TactDownloadSinkState8*>(sinkObj);
    if (downloadId != sink->expectedDownloadId) {
        TactLogBuffer8 log{};
        log.fmt = "download ID mismatch (expected %d, got %d)";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "DownloadSink";
        TactLogBegin_1403DF830(&log, kSinkSrc, 17);
        void* s1 = TactLogArgU64_1403DDEB0(&log, sink->expectedDownloadId);
        TactLogArgU64_1403DDEB0(s1, downloadId);
        TactLogEnd_1403DFB00(&log);
        TactLogFlush_1403DDFD0(&log);
        return 0u;
    }

    const auto* info = static_cast<const TactDownloadInfo32*>(infoBlock);
    sink->activeInfo = *info;
    if (info->totalBytes != static_cast<u64>(-1LL)) {
        if (sink->maxSizeLimit != 0ULL && info->totalBytes > sink->maxSizeLimit) {
            TactLogBuffer8 log{};
            log.fmt = "download size (%d bytes) exceeds size limit (%d bytes)";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 3;
            log.category = "DownloadSink";
            TactLogBegin_1403DF830(&log, kSinkSrc, 85);
            void* s1 = TactLogArgU64_1403DDEB0(&log, info->totalBytes);
            TactLogArgU64_1403DDEB0(s1, sink->maxSizeLimit);
            TactLogEnd_1403DFB00(&log);
            TactLogFlush_1403DDFD0(&log);
            return 0u;
        }
        TactDownloadSinkResetProgress_141F6BB00(sink->progressObj);
    }
    return 1u;
}

// 0x14218CFB0 (391B) — Reset EncoderFrame buffers, block map, codec slots, and default digest
void TactEncoderFrameReset(TactEncoderFrameObj8* frameObj) {
    static constexpr const char* kFrameSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderFrame.cpp";

    frameObj->status = 0u;
    TactMd5Reset_140364A70(frameObj->md5StateB);

    if (frameObj->keepBuffer != 0u) {
        frameObj->outPos = 0ULL;
        if (frameObj->outCap > 0x100000ULL) {
            frameObj->outCap = 0x10000ULL;
            void* newBuf = TactAllocTag_14020A0E0(0x10000, 11, kFrameSrc, TactHashTag(kFrameSrc), 757);
            void* oldBuf = frameObj->outBuf;
            frameObj->outBuf = newBuf;
            if (oldBuf) {
                TactFree_14020A400(oldBuf);
            }
        }
        TactMd5Update_142290F30(frameObj->md5StateB, frameObj->blockMap, 8);
        TactMemset_1404FFA10(frameObj->blockMap + 8, 255, frameObj->blockMapSize - 8ULL);
    } else {
        void* oldBuf = frameObj->outBuf;
        frameObj->outBuf = nullptr;
        if (oldBuf) {
            TactFree_14020A400(oldBuf);
        }
        frameObj->outCap = 0ULL;
        frameObj->outPos = 0ULL;
        frameObj->f20 = 0ULL;
        frameObj->f28 = 0ULL;
        frameObj->f30 = 0ULL;
        TactMd5Reset_140364A70(frameObj->md5StateA);
        TactMemset_1404FFA10(frameObj->blockMap, 255, frameObj->blockMapSize);
    }

    frameObj->blockCursor = 0ULL;
    for (u64 i = 0; i < frameObj->slotCount; ++i) {
        TactEncoderFrameSlot40& slot = frameObj->slots[i];
        slot.state = 0u;
        slot.f08 = 0ULL;
        slot.f10 = 0ULL;
        TactEncoderCodecReset_14216A480(slot.codecObj);
    }
    std::memcpy(frameObj->digest16, g_encoderDefaultDigest_1426BAAF0, sizeof(frameObj->digest16));
    frameObj->finalized = 0u;
}

} // namespace wow
