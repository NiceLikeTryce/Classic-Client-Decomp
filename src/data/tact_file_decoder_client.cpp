// Tier 1 [data] High-Yield Wave 6: TACT client/file/decoder/completion/VFS/key-mapping & BLP mip decode
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kTactClientHandlerCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
constexpr const char* kTactFileCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\File.cpp";
constexpr const char* kTactFreeListH6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
constexpr const char* kTactDecoderCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
constexpr const char* kTactCompletionCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\CompletionHandler.cpp";
constexpr const char* kBlpCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\BLPFile\\blp.cpp";
constexpr const char* kTactPatchStorageCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\PatchStorageHandler.cpp";
constexpr const char* kTactVfsReaderCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";
constexpr const char* kTactKeyMapCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";

inline u32 TactFnv1a6(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitLog6(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

struct TactRefVt6 {
    void (*Delete)(void* self, u64 flags); // +0x00
    void (*AddRef)(void* self);            // +0x08
    void (*Release)(void* self);           // +0x10
};

struct TactRepairSvcVt6 {
    u64 slots[4];
    u32 (*CheckRepairMarker)(void* self, const char* dataDir); // +0x20 (32)
    void (*ClearRepairMarker)(void* self, const char* dataDir);// +0x28 (40)
};
static_assert(offsetof(TactRepairSvcVt6, CheckRepairMarker) == 32, "TactRepairSvcVt6::CheckRepairMarker");

struct TactBusyCbVt6 {
    u64 slots[7];
    u8 (*OnBusy)(void* self, u32 attempt); // +0x38 (56)
};
static_assert(offsetof(TactBusyCbVt6, OnBusy) == 56, "TactBusyCbVt6::OnBusy");

struct TactFileFreeNode6 {
    union {
        TactFileFreeNode6* nextFree;
        void* vtable;
    };                       // +0x00
    volatile long refCount;  // +0x08
    u32 pad0C;               // +0x0C
    u8 nameStorage[40];      // +0x10..+0x37
    u8 isOpen;               // +0x38 (56)
    u8 pad39[3];             // +0x39..+0x3B
    i32 posixFd;             // +0x3C (60)
    struct TactFileFreeSlab6* ownerSlab; // +0x40 (64)
};
static_assert(sizeof(TactFileFreeNode6) == 72, "TactFileFreeNode6 size");

struct TactFileFreeSlab6 {
    TactFileFreeNode6 nodes[8]; // +0x00..+0x23F (576)
    TactFileFreeSlab6* nextSlab;// +0x240 (576)
    u32 activeCount;            // +0x248 (584)
    u32 pad24C;                 // +0x24C
};
static_assert(sizeof(TactFileFreeSlab6) == 592, "TactFileFreeSlab6 size");

struct TactFileObjVt6 {
    void (*Delete)(void* self, u64 flags); // +0x00
    u64 slots1_6[6];
    void (*BindParent)(void* self, void* parentAttr); // +0x38 (56)
};
static_assert(offsetof(TactFileObjVt6, BindParent) == 56, "TactFileObjVt6::BindParent");

struct TactDirHost6 {
    u8 pad00[64];            // +0x00..+0x3F
    u8 parentAttr[16];       // +0x40 (64)
};

struct TactCompletionScope6 {
    u64 pad00;               // +0x00
    u32 activeDepth;         // +0x08
};

struct TactCompletionReq6 {
    u8 pad00[64];            // +0x00..+0x3F
    TactCompletionScope6* scope; // +0x40 (64)
    u32 flags;               // +0x48 (72)
};
static_assert(offsetof(TactCompletionReq6, scope) == 64, "TactCompletionReq6::scope");
static_assert(offsetof(TactCompletionReq6, flags) == 72, "TactCompletionReq6::flags");

struct TactCompletionDownstreamVt6 {
    u64 slots[3];
    TactQueryResult32* (*Query)(void* self, TactQueryResult32* outRes, void* req); // +0x18 (24)
};
static_assert(offsetof(TactCompletionDownstreamVt6, Query) == 24, "TactCompletionDownstreamVt6::Query");

struct TactCompletionHandlerObj6 {
    u8 pad00[24];            // +0x00..+0x17
    u8 mutex[8];             // +0x18 (24)
    u8 condVar[8];           // +0x20 (32)
    void* downstream;        // +0x28 (40)
    u8 pendingQueue[32];     // +0x30 (48)
};
static_assert(offsetof(TactCompletionHandlerObj6, downstream) == 40, "TactCompletionHandlerObj6::downstream");

struct BlpFileObj6 {
    u8 pad00[19];            // +0x00..+0x12
    u8 formatFlags;          // +0x13 (19)
    u32 width;               // +0x14 (20)
    u32 height;              // +0x18 (24)
    u8 pad1C[1164];          // +0x1C..+0x4A7
    u32 mipCount;            // +0x4A8 (1192)
    u8 pad4AC[20];           // +0x4AC..+0x4BF
    void* scratchBuf;        // +0x4C0 (1216)
};
static_assert(offsetof(BlpFileObj6, formatFlags) == 19, "BlpFileObj6::formatFlags");
static_assert(offsetof(BlpFileObj6, mipCount) == 1192, "BlpFileObj6::mipCount");
static_assert(offsetof(BlpFileObj6, scratchBuf) == 1216, "BlpFileObj6::scratchBuf");

struct TactDirIterObj6 {
    u8 pad00[24];            // +0x00..+0x17
    void* basePathObj;       // +0x18 (24)
    u8 pad20[11];            // +0x20..+0x2A
    char entryName[260];     // +0x2B (43)
};
static_assert(offsetof(TactDirIterObj6, entryName) == 43, "TactDirIterObj6::entryName");

struct TactPathTempBuf6 {
    u8 raw00[32];            // +0x00..+0x1F
    void* heapA;             // +0x20 (32)
    u8 raw28[64];            // +0x28..+0x67
    void* heapB;             // +0x68 (104)
};
static_assert(offsetof(TactPathTempBuf6, heapA) == 32, "TactPathTempBuf6::heapA");
static_assert(offsetof(TactPathTempBuf6, heapB) == 104, "TactPathTempBuf6::heapB");

struct TactPosixStatBuf6 {
    u16 words[3];            // +0x00..+0x05
    u16 stMode;              // +0x06
    u64 pad08;               // +0x08
    u32 pad10;               // +0x10
    i32 stSize;              // +0x14 (20)
    u64 pad18;               // +0x18
    u64 stMtime;             // +0x20 (32)
    u64 pad28;               // +0x28
};
static_assert(sizeof(TactPosixStatBuf6) == 48, "TactPosixStatBuf6 size");

struct TactPatchStageBuf6 {
    u8* beginPtr;            // +0x00
    u8* writePtr;            // +0x08
    u8* endPtr;              // +0x10
    u8 mutex[8];             // +0x18 (24)
};
static_assert(sizeof(TactPatchStageBuf6) == 32, "TactPatchStageBuf6 size");

struct TactPatchStorageObj6 {
    void* vtable;               // +0x00
    u64 refCount;               // +0x08
    TactPatchStageBuf6* stage;  // +0x10
    void* underlyingStorage;    // +0x18
};
static_assert(sizeof(TactPatchStorageObj6) == 32, "TactPatchStorageObj6 size");

struct TactClientHandlerLayout6 {
    u8 pad00[16];            // +0x00..+0x0F
    void** errSink;          // +0x10 (16)
    u64 pad18;               // +0x18
    void* clientContext;     // +0x20 (32)
    u8 pad28[112];           // +0x28..+0x97
    u8 archiveSubA[824];     // +0x98 (152)
    u8 archiveSubB[264];     // +0x3D0 (976)
    u8 archiveTarget[64];    // +0x4D8 (1240)
};
static_assert(offsetof(TactClientHandlerLayout6, archiveSubA) == 152, "TactClientHandlerLayout6::archiveSubA");
static_assert(offsetof(TactClientHandlerLayout6, archiveSubB) == 976, "TactClientHandlerLayout6::archiveSubB");
static_assert(offsetof(TactClientHandlerLayout6, archiveTarget) == 1240, "TactClientHandlerLayout6::archiveTarget");

struct TactArchiveFactoryVt6 {
    u64 slot0;
    u64 slot1;
    u32 (*CreateArchive)(void* self, void* outSlot, const void* initDesc); // +0x10 (16)
};

struct TactArchiveInitDesc6 {
    void* subA;              // +0x00
    void* subB;              // +0x08
    const char* indicesPath; // +0x10
    void* helperPair;        // +0x18
};

struct TactArchiveHelperPair6 {
    void* vtable;            // +0x00
    void* clientContext;     // +0x08
};

struct TactErrSinkVt6 {
    u64 slot0;
    void (*Report)(void* self, const char* msg); // +0x08
};

struct TactStrView6 {
    const char* data;
    u64 len;
};

extern "C" {
u32 __stdcall GetLastError();
int* __cdecl _errno();
char* __cdecl strerror(int errnum);

extern char g_tactClientInitialized; // 0x1432A2A50
extern u16 g_tactFileFreeListLock[16]; // 0x1433801D0
extern TactFileFreeNode6* g_tactFileFreeHead; // 0x14337FF80
extern TactFileFreeSlab6* g_tactFileSlabHead; // 0x1433801C8
extern void* g_tactFileObjVt; // 0x142981138
extern void* g_tactPatchStorageVt; // 0x14290D438
extern void* g_tactArchiveHelperVt; // 0x14290A3B8
extern u8 g_tactKeyMapDefaultCfg[32]; // 0x142BDDAF8

void TactInitStreamingGlobal6(); // 0x1421B7C60
void TactInitContainerGlobal6(); // 0x142145980
void* TactGetRepairRegistry6(); // 0x14216F500
void** TactLookupServiceSlot6(void* registry); // 0x142132000
const char* TactRepairErrorStr6(u32 errCode); // 0x14216F300
void TactLogOpen6(TactLogEntry* log, const char* file, u64 line); // 0x1403DF830
TactLogEntry* TactLogArgStr6(TactLogEntry* log, const char* str); // 0x1403DDDA0
TactLogEntry* TactLogArgHex6(TactLogEntry* log, u64 val); // 0x1403DDC10
TactLogEntry* TactLogArgU32_6(TactLogEntry* log, u32 val); // 0x1403DDBC0
TactLogEntry* TactLogArgU64_6(TactLogEntry* log, u64 val); // 0x1403DDEB0
void TactLogCommit6(TactLogEntry* log); // 0x1403DFB00
void TactLogFlush6(TactLogEntry* log); // 0x1403DDFD0
std::int64_t TactQueryPerfCounter6(); // 0x1404E4780
std::int64_t TactPerfToNs6(std::int64_t counter); // 0x1404E46F0
void* TactAllocTag6(u64 size, u32 align, const char* file, u32 hash, i32 line); // 0x14020A0E0
void TactFree6(void* ptr); // 0x14020A400
void TactFreeSized6(void* ptr, u64 size); // 0x14020A260
void TactFreeLine6(void* ptr, const char* file, i32 line); // 0x14020B190
void* TactClientHandlerCtor6(void* mem); // 0x142130C80
i32 TactClientHandlerInit6(void* handler, const TactClientInitConfig* cfg, void* auxArg); // 0x1421327B0
void TactSleepNs6(std::int64_t ns); // 0x1404E11C0

i32 TactPosixOpen6(const char* path, u32 flags, u32 mode); // 0x1403DCFB0
void TactMutexLock6(void* mutex); // 0x1404E0D10
void TactMutexUnlock6(void* mutex); // 0x1404E0D40
void TactMutexInit6(void* mutex); // 0x1404E0D20
void TactCondSignal6(void* cond); // 0x1404F1730
void TactCopyFileName6(void* srcRef, void* dstStorage); // 0x1421D1E70

u8 TactFrameDecoderHasTable6(); // 0x1421A44B0
u32 TactFrameDecoderGetSpan6(void* frameObj, u64 off, u64 len, u64* outDecOff, u64* outRawOff,
                             u64* outRawLen, u64* outFrameOff, u64* outFlags); // 0x1421A3F20
u32 TactFrameDecoderGetOutBlock6(void* frameObj, u64 off, u32 len, u64* outLogOff, u64* outLogLen); // 0x1421A3C70

u8 TactCompletionScopeCanceled6(); // 0x142167530
void* TactCompletionScopeRef6(TactCompletionScope6* scope, u8 flag); // 0x1421674C0
void* TactGetAsyncQueueMgr6(); // 0x14218B0E0
void TactAsyncQueueSubmit6(void* mgr, void* scopeRef, u64 a2, u64 a3); // 0x14218A970
void TactCompletionQueuePush6(void* queue, u32 token, u8 flag, void* req); // 0x142186F60

void BlpInitMipArray6(u32 fmt, i32 w, u32 h, u8 isCube, void* existingArray); // 0x140A3C940
void* BlpAllocMipArray6(u32 fmt, u64 w, u64 h, u8 isCube); // 0x140A3C670
u32 BlpDecodeSingleMip6(void* blpFile, u32 fmt, u32 mipIdx, void** outPixels, char* outFlag); // 0x142361730
u32 BlpCalcMipByteSize6(u32 mipIdx, u32 w, u32 h, u32 fmt, u8 isCube); // 0x140A3BDE0
void BlpMemCopy6(void* dst, const void* src, u64 len); // 0x1404FF230

void TactPathViewInit6(TactPathTempBuf6* outPath, const TactStrView6* sv); // 0x1421CDFB0
u8 TactDirJoinPath6(void* basePathObj, char* outPathBuf, const TactPathTempBuf6* relPath); // 0x14258ABD0
i32 TactPosixStat6(const char* path, TactPosixStatBuf6* outStat); // 0x1403DD890
u64 TactConvertStatTime6(u64 posixTime); // 0x1421937A0

void* TactGetStreamingRegistry6(void* clientHandler); // 0x142182F30
const char* TactPathJoinSubdir6(char* outBuf, const char* baseDir, const char* subDir); // 0x142130430

void TactPathReset6(void* pathObj); // 0x1421CFF40
void* TactStrSliceMake6(void* outSlice, const u8* ptr, u32 len, u64 flags); // 0x1421CE080
void TactPathFromSlice6(TactPathTempBuf6* outPath, const void* slice); // 0x1421CDF60
void TactPathAppend6(void* dstPathObj, const TactPathTempBuf6* part); // 0x1421CF980
void TactKeyMapShmemInit6(void* shmemField, const void* defaultCfg); // 0x142291340
}

} // namespace

// 0x142131A60 (1174B) - TactClientHandler::Create with repair check & retry backoff (ClientHandler.cpp)
void** TactClientHandlerCreate(void** outHandler, const TactClientInitConfig* cfg, i32* outErr, void* auxArg) {
    if (_InterlockedCompareExchange8(&g_tactClientInitialized, 1, 0) == 0) {
        TactInitStreamingGlobal6();
        TactInitContainerGlobal6();
    }

    i32 localErr = 0;
    i32* errPtr = outErr ? outErr : &localErr;

    if (!cfg->installInfo) {
        TactLogEntry log;
        InitLog6(&log, "missing installation information", "ClientHandler", 4);
        TactLogOpen6(&log, kTactClientHandlerCpp6, 143);
        TactLogCommit6(&log);
        TactLogFlush6(&log);
        *errPtr = 2;
        *outHandler = nullptr;
        return outHandler;
    }

    void** repairSlot = TactLookupServiceSlot6(TactGetRepairRegistry6());
    if (repairSlot) {
        repairSlot = TactLookupServiceSlot6(TactGetRepairRegistry6());
        if (repairSlot && *repairSlot) {
            auto* repairVt = *reinterpret_cast<TactRepairSvcVt6**>(*repairSlot);
            const u32 markerErr = repairVt->CheckRepairMarker(*repairSlot, cfg->dataDir);
            if (markerErr != 0) {
                TactLogEntry log;
                InitLog6(&log, "repair marker detected in '%s' (%s)", "ClientHandler", 4);
                TactLogOpen6(&log, kTactClientHandlerCpp6, 155);
                TactLogEntry* p = TactLogArgStr6(&log, cfg->dataDir);
                TactLogArgStr6(p, TactRepairErrorStr6(markerErr));
                TactLogCommit6(&log);
                TactLogFlush6(&log);
                *errPtr = 28;
                *outHandler = nullptr;
                return outHandler;
            }
        }
    }

    const std::int64_t timeoutSec = cfg->busyTimeoutSec;
    u32 sleepMs = 10;
    const std::int64_t startNs = TactPerfToNs6(TactQueryPerfCounter6());

    for (u32 attempt = 0;; ++attempt) {
        if (attempt >= 3 && *errPtr != 27) {
            *outHandler = nullptr;
            return outHandler;
        }

        void* rawMem = TactAllocTag6(1448, 11, kTactClientHandlerCpp6, TactFnv1a6(kTactClientHandlerCpp6), 168);
        void* handler = nullptr;
        if (rawMem) {
            handler = TactClientHandlerCtor6(rawMem);
            if (handler) {
                auto* vt = *reinterpret_cast<TactRefVt6**>(handler);
                vt->AddRef(handler);
            }
        }

        const i32 initRes = TactClientHandlerInit6(handler, cfg, auxArg);
        *errPtr = initRes;
        if (initRes == -1) {
            *outHandler = nullptr;
            if (handler) {
                (*reinterpret_cast<TactRefVt6**>(handler))->Release(handler);
            }
            return outHandler;
        }
        if (initRes == 0) {
            void** slot = TactLookupServiceSlot6(TactGetRepairRegistry6());
            if (slot) {
                slot = TactLookupServiceSlot6(TactGetRepairRegistry6());
                if (slot && *slot) {
                    auto* repairVt = *reinterpret_cast<TactRepairSvcVt6**>(*slot);
                    repairVt->ClearRepairMarker(*slot, cfg->dataDir);
                }
            }
            *outHandler = handler;
            return outHandler;
        }
        if (initRes == 27) {
            if (cfg->busyCallback) {
                auto* cbVt = *reinterpret_cast<TactBusyCbVt6**>(cfg->busyCallback);
                if (!cbVt->OnBusy(cfg->busyCallback, attempt)) {
                    TactLogEntry log;
                    InitLog6(&log, "Initialization has been cancelled by the busy-callback", "ClientHandler", 2);
                    TactLogOpen6(&log, kTactClientHandlerCpp6, 185);
                    TactLogCommit6(&log);
                    TactLogFlush6(&log);
                    *outHandler = nullptr;
                    if (handler) {
                        (*reinterpret_cast<TactRefVt6**>(handler))->Release(handler);
                    }
                    return outHandler;
                }
            }
            const std::int64_t nowNs = TactPerfToNs6(TactQueryPerfCounter6());
            if ((nowNs - startNs) / 1000000 > timeoutSec) {
                TactLogEntry log;
                InitLog6(&log, "Initialization has been cancelled by busy-timeout", "ClientHandler", 2);
                TactLogOpen6(&log, kTactClientHandlerCpp6, 193);
                TactLogCommit6(&log);
                TactLogFlush6(&log);
                *outHandler = nullptr;
                if (handler) {
                    (*reinterpret_cast<TactRefVt6**>(handler))->Release(handler);
                }
                return outHandler;
            }
        }

        TactSleepNs6(1000000ll * static_cast<std::int64_t>(sleepMs));
        sleepMs *= 10u;
        if (sleepMs > 1000u) {
            sleepMs = 1000u;
        }
        if (handler) {
            (*reinterpret_cast<TactRefVt6**>(handler))->Release(handler);
        }
    }
}

// 0x14258C380 (938B) - Open TACT file and allocate handle from 8-slot FreeList slab (FreeList.h / File.cpp)
u32 TactFileOpenFromFreeList(void* dirObj, void** outFilePtr, const char* path, void* nameRef, u8 modeFlags) {
    u32 openFlags = 0x8000u;
    if ((modeFlags & 3u) == 2u) {
        openFlags = 0x8001u;
    } else if ((modeFlags & 3u) == 3u) {
        openFlags = 0x8002u;
    }
    if ((modeFlags & 4u) != 0u) {
        openFlags |= 0x100u;
    }

    const i32 fd = TactPosixOpen6(path, openFlags, 0666);
    if (fd == -1) {
        const i32 err = *_errno();
        if (err == 2) {
            return 5;
        }
        TactLogEntry log;
        InitLog6(&log, "Open fail for %s (%x): %s ErrorCode: %d", "File", 4);
        TactLogOpen6(&log, kTactFileCpp6, 595);
        TactLogEntry* p = TactLogArgStr6(&log, path);
        p = TactLogArgHex6(p, openFlags);
        p = TactLogArgStr6(p, strerror(err));
        TactLogArgU32_6(p, GetLastError());
        TactLogCommit6(&log);
        TactLogFlush6(&log);

        if (err == 1) return 12;
        if (err == 2) return 5;
        if (err == 28) return 13;
        return 15;
    }

    TactMutexLock6(g_tactFileFreeListLock);
    TactFileFreeNode6* node = g_tactFileFreeHead;
    if (!node) {
        auto* slab = static_cast<TactFileFreeSlab6*>(
            TactAllocTag6(sizeof(TactFileFreeSlab6), 9, kTactFreeListH6, TactFnv1a6(kTactFreeListH6), 137));
        if (slab) {
            for (u32 i = 0; i < 8; ++i) {
                slab->nodes[i].ownerSlab = nullptr;
            }
            slab->nextSlab = nullptr;
            slab->activeCount = 0;
        }
        slab->nextSlab = g_tactFileSlabHead;
        g_tactFileSlabHead = slab;
        for (u32 i = 0; i < 7; ++i) {
            slab->nodes[i].nextFree = &slab->nodes[i + 1];
            slab->nodes[i].ownerSlab = slab;
        }
        slab->nodes[7].nextFree = g_tactFileFreeHead;
        slab->nodes[7].ownerSlab = slab;
        g_tactFileFreeHead = &slab->nodes[0];
        node = g_tactFileFreeHead;
    }
    g_tactFileFreeHead = node->nextFree;
    if (node->ownerSlab) {
        ++node->ownerSlab->activeCount;
    }
    TactMutexUnlock6(g_tactFileFreeListLock);

    node->vtable = &g_tactFileObjVt;
    node->refCount = 0;
    TactCopyFileName6(nameRef, node->nameStorage);
    node->isOpen = 1;
    node->posixFd = fd;
    _InterlockedExchangeAdd(&node->refCount, 1);

    if (*outFilePtr) {
        auto* prev = static_cast<TactFileFreeNode6*>(*outFilePtr);
        if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
            auto* prevVt = *reinterpret_cast<TactFileObjVt6**>(prev);
            prevVt->Delete(prev, 1);
        }
    }
    *outFilePtr = node;
    auto* dir = static_cast<TactDirHost6*>(dirObj);
    auto* fileVt = *reinterpret_cast<TactFileObjVt6**>(node);
    fileVt->BindParent(node, dir->parentAttr);
    return 0;
}

// 0x142190E20 (587B) - Decoder::GetSpan (Decoder.cpp)
u32 TactDecoderGetSpan(const TactDecoderBoundsObj* decoder, u64 logicalOff, u64 logicalLen,
                       u64* outDecOff, u64* outRawOff, u64* outRawLen, u64* outFrameOff, u64* outFlags) {
    if (!decoder->frameObj) {
        TactLogEntry log;
        InitLog6(&log, "Can't go with Null frame - GetSpan", "Decoder", 4);
        TactLogOpen6(&log, kTactDecoderCpp6, 636);
        TactLogCommit6(&log);
        TactLogFlush6(&log);
        return 2;
    }
    if (decoder->decoderMode == 1 && TactFrameDecoderHasTable6()) {
        u64 rawRel = 0;
        u64 frameRel = 0;
        const u32 err = TactFrameDecoderGetSpan6(decoder->frameObj, logicalOff, logicalLen,
                                                 outDecOff, &rawRel, outRawLen, &frameRel, outFlags);
        if (err == 0) {
            *outRawOff = decoder->headerSize + rawRel;
            *outFrameOff = decoder->headerSize + frameRel;
        }
        return err;
    }
    if (!decoder->hasEKeySize || logicalOff + logicalLen > decoder->logicalTotalSize) {
        TactLogEntry log;
        InitLog6(&log, "For non-frame decoder, the E-size must be set - %d+%d>%d", "Decoder", 4);
        TactLogOpen6(&log, kTactDecoderCpp6, 664);
        TactLogEntry* p = TactLogArgU64_6(&log, logicalOff);
        p = TactLogArgU64_6(p, logicalLen);
        TactLogArgU64_6(p, decoder->logicalTotalSize);
        TactLogCommit6(&log);
        TactLogFlush6(&log);
        return 2;
    }
    if (outFlags) {
        *outFlags = 0;
    }
    *outDecOff = 0;
    *outFrameOff = decoder->headerSize;
    if (decoder->decoderMode != 0) {
        *outRawOff = decoder->headerSize;
        *outRawLen = decoder->rawTotalSize - decoder->headerSize;
    } else {
        *outRawOff = logicalOff + decoder->headerSize;
        *outRawLen = logicalLen;
    }
    return 0;
}

// 0x142186CA0 (532B) - CompletionHandler::Query with retry loop & async queue (CompletionHandler.cpp)
TactQueryResult32* TactCompletionHandlerQuery(void* handlerObj, TactQueryResult32* outRes, void* requestObj) {
    auto* handler = static_cast<TactCompletionHandlerObj6*>(handlerObj);
    auto* req = static_cast<TactCompletionReq6*>(requestObj);
    TactCompletionScope6* scope = req->scope;
    if (scope) {
        ++scope->activeDepth;
    }

    if (req->scope && TactCompletionScopeCanceled6()) {
        outRes->status = 0xFFFFFFFFu;
        outRes->bytesTransferred = 0;
        outRes->totalSize = 0;
        outRes->extraInfo = 0;
        outRes->completedFlag = 0;
    } else {
        auto* downVt = *reinterpret_cast<TactCompletionDownstreamVt6**>(handler->downstream);
        TactQueryResult32 curRes{};
        downVt->Query(handler->downstream, &curRes, requestObj);

        if (curRes.status == 16) {
            req->flags |= 0x4004u;
            bool exhausted = false;
            while (true) {
                const u8 retryCount = static_cast<u8>((req->flags >> 15) + 1u);
                req->flags ^= (req->flags ^ (static_cast<u32>(retryCount) << 15)) & 0x38000u;
                if ((retryCount & 7u) == 0u) {
                    exhausted = true;
                    break;
                }
                TactQueryResult32 retryRes{};
                curRes = *downVt->Query(handler->downstream, &retryRes, requestObj);
                if (curRes.status != 16) {
                    break;
                }
            }
            if (exhausted) {
                TactLogEntry log;
                InitLog6(&log, "exceeded maximum retries", "CompletionHandler", 4);
                TactLogOpen6(&log, kTactCompletionCpp6, 227);
                TactLogCommit6(&log);
                TactLogFlush6(&log);
                *outRes = curRes;
                if (scope) {
                    --scope->activeDepth;
                }
                return outRes;
            }
        }

        if (curRes.status == 22) {
            if (req->scope && (req->flags & 0x2000u) == 0u) {
                void* scopeRef = TactCompletionScopeRef6(req->scope, 1);
                void* mgr = TactGetAsyncQueueMgr6();
                TactAsyncQueueSubmit6(mgr, scopeRef, 1, 0);
            }
            TactMutexLock6(handler->mutex);
            TactCompletionQueuePush6(handler->pendingQueue, curRes.extraInfo, curRes.completedFlag, requestObj);
            TactCondSignal6(handler->condVar);
            TactMutexUnlock6(handler->mutex);
        }
        *outRes = curRes;
    }

    if (scope) {
        --scope->activeDepth;
    }
    return outRes;
}

// 0x142361BD0 (468B) - Decode BLP mip chain into output mip pointer array (blp.cpp)
u64 BlpFileDecodeMipChain(void* blpFile, u32 targetFormat, void** inOutMipArray, u32 startMip) {
    auto* blp = static_cast<BlpFileObj6*>(blpFile);
    if (startMip != 0 && ((blp->formatFlags & 3u) == 0u || startMip >= blp->mipCount)) {
        return 0;
    }

    const u32 mipH = (blp->height >> startMip) > 1u ? (blp->height >> startMip) : 1u;
    const u32 mipW = (blp->width >> startMip) > 1u ? (blp->width >> startMip) : 1u;
    const u8 isCube = ((blp->formatFlags & 0x0Cu) == 8u ||
                       ((blp->formatFlags & 0x0Cu) == 0u && mipW == 6u * mipH)) ? 1u : 0u;

    void* allocated = nullptr;
    if (*inOutMipArray) {
        BlpInitMipArray6(targetFormat, static_cast<i32>(mipW), mipH, isCube, *inOutMipArray);
    } else {
        allocated = BlpAllocMipArray6(targetFormat, mipW, mipH, isCube);
        *inOutMipArray = allocated;
        if (!allocated) {
            return 0;
        }
    }

    for (u32 mip = startMip; mip < blp->mipCount; ++mip) {
        void* decodedSrc = nullptr;
        char auxFlag = 0;
        if (!BlpDecodeSingleMip6(blpFile, targetFormat, mip, &decodedSrc, &auxFlag)) {
            if (allocated) {
                TactFreeLine6(allocated, kBlpCpp6, 565);
                *inOutMipArray = nullptr;
            }
            return 0;
        }
        const u32 mipBytes = BlpCalcMipByteSize6(mip, blp->width, blp->height, targetFormat, isCube);
        auto** dstMips = static_cast<void**>(*inOutMipArray);
        BlpMemCopy6(dstMips[mip - startMip], decodedSrc, mipBytes);
        if (blp->scratchBuf) {
            TactFreeLine6(blp->scratchBuf, kBlpCpp6, 374);
            blp->scratchBuf = nullptr;
        }
    }
    return 1;
}

// 0x14258B220 (467B) - Directory iterator stat current entry (File.cpp)
u32 TactDirIterStatEntry(void* dirIter, TactDirEntryStat* outStat) {
    auto* iter = static_cast<TactDirIterObj6*>(dirIter);
    TactStrView6 sv{};
    sv.data = iter->entryName;
    sv.len = std::strlen(iter->entryName);

    TactPathTempBuf6 relPath{};
    TactPathViewInit6(&relPath, &sv);
    char fullPath[272];
    const bool joinFailed = (TactDirJoinPath6(iter->basePathObj, fullPath, &relPath) == 0);
    if (relPath.heapB) TactFree6(relPath.heapB);
    if (relPath.heapA) TactFree6(relPath.heapA);
    if (joinFailed) {
        return 2;
    }

    TactPosixStatBuf6 st{};
    if (TactPosixStat6(fullPath, &st) == -1) {
        const u32 err = static_cast<u32>(*_errno());
        if (err != 2u) {
            TactLogEntry log;
            InitLog6(&log, "error accessing file '%s' while iterating directory: %s [errno %d]", "File", 4);
            TactLogOpen6(&log, kTactFileCpp6, 207);
            TactLogEntry* p = TactLogArgStr6(&log, fullPath);
            p = TactLogArgStr6(p, strerror(static_cast<int>(err)));
            TactLogArgU32_6(p, err);
            TactLogCommit6(&log);
            TactLogFlush6(&log);
            if (err == 1u || err == 13u) return 12;
            if (err != 2u) return 15;
        }
        return 5;
    }

    outStat->isDirectory = ((st.stMode & 0x4000u) != 0u) ? 1u : 0u;
    outStat->modTime = TactConvertStatTime6(st.stMtime);
    outStat->fileSize = static_cast<std::int64_t>(st.stSize);
    outStat->validMask = 3;
    return 0;
}

// 0x14214B620 (459B) - PatchStorageHandler::Create with 256KB staging buffer (PatchStorageHandler.cpp)
void** TactPatchStorageHandlerCreate(void** outHandler, void** storageRef, i32* outErr) {
    const u32 pathHash = TactFnv1a6(kTactPatchStorageCpp6);
    auto* stage = static_cast<TactPatchStageBuf6*>(
        TactAllocTag6(sizeof(TactPatchStageBuf6), 11, kTactPatchStorageCpp6, pathHash, 170));
    if (stage) {
        auto* rawBuf = static_cast<u8*>(
            TactAllocTag6(0x40000, 11, kTactPatchStorageCpp6, pathHash, 19));
        stage->beginPtr = rawBuf;
        stage->writePtr = rawBuf;
        stage->endPtr = rawBuf + 0x40000;
        TactMutexInit6(stage->mutex);
    }

    if (!*storageRef) {
        if (outErr) {
            *outErr = 2;
        }
        *outHandler = nullptr;
        if (stage) {
            if (stage->beginPtr) TactFree6(stage->beginPtr);
            TactFreeSized6(stage, sizeof(TactPatchStageBuf6));
        }
        return outHandler;
    }

    auto* obj = static_cast<TactPatchStorageObj6*>(
        TactAllocTag6(sizeof(TactPatchStorageObj6), 11, kTactPatchStorageCpp6, pathHash, 179));
    if (!obj) {
        *outHandler = nullptr;
        if (stage) {
            if (stage->beginPtr) TactFree6(stage->beginPtr);
            TactFreeSized6(stage, sizeof(TactPatchStageBuf6));
        }
        return outHandler;
    }

    obj->refCount = 0;
    obj->vtable = &g_tactPatchStorageVt;
    obj->stage = stage;
    obj->underlyingStorage = *storageRef;
    if (obj->underlyingStorage) {
        (*reinterpret_cast<TactRefVt6**>(obj->underlyingStorage))->AddRef(obj->underlyingStorage);
    }
    *outHandler = obj;
    (*reinterpret_cast<TactRefVt6**>(obj))->AddRef(obj);
    return outHandler;
}

// 0x142190A30 (443B) - Decoder::GetOutputBlockSpan (Decoder.cpp)
u32 TactDecoderGetOutputBlockSpan(const TactDecoderBoundsObj* decoder, u64 encodedOff, u64 encodedLen,
                                  u64* outLogicalOff, u64* outLogicalLen) {
    if (!decoder->frameObj) {
        return 2;
    }
    if (decoder->decoderMode == 1 && TactFrameDecoderHasTable6()) {
        const u64 relOff = (encodedOff >= decoder->headerSize) ? (encodedOff - decoder->headerSize) : 0ull;
        const u32 relLen = static_cast<u32>(encodedLen + encodedOff - decoder->headerSize - relOff);
        return TactFrameDecoderGetOutBlock6(decoder->frameObj, relOff, relLen, outLogicalOff, outLogicalLen);
    }
    if (!decoder->hasEKeySize) {
        TactLogEntry log;
        InitLog6(&log, "missing E-size in GetOutputBlockSpan()", "Decoder", 4);
        TactLogOpen6(&log, kTactDecoderCpp6, 816);
        TactLogCommit6(&log);
        TactLogFlush6(&log);
        return 2;
    }
    if (encodedOff + encodedLen > decoder->rawTotalSize) {
        TactLogEntry log;
        InitLog6(&log, "input span out of bounds in GetOutputBlockSpan()", "Decoder", 4);
        TactLogOpen6(&log, kTactDecoderCpp6, 821);
        TactLogCommit6(&log);
        TactLogFlush6(&log);
        return 2;
    }
    *outLogicalOff = 0;
    *outLogicalLen = (encodedOff > decoder->headerSize || encodedOff + encodedLen < decoder->rawTotalSize)
                         ? 0ull
                         : decoder->logicalTotalSize;
    return 0;
}

// 0x142134000 (432B) - ClientHandler::InitArchiveComponent (ClientHandler.cpp)
u32 TactClientHandlerInitArchiveComponent(void* clientHandler, const TactClientInitConfig* cfg) {
    if (cfg->skipArchiveInit) {
        return 0;
    }

    auto* client = static_cast<TactClientHandlerLayout6*>(clientHandler);
    void** svcSlot = TactLookupServiceSlot6(TactGetStreamingRegistry6(clientHandler));
    if (svcSlot) {
        svcSlot = TactLookupServiceSlot6(TactGetStreamingRegistry6(clientHandler));
    }
    if (!svcSlot || !*svcSlot) {
        TactLogEntry log;
        InitLog6(&log, "streaming module not configured", "ClientHandler", 4);
        TactLogOpen6(&log, kTactClientHandlerCpp6, 933);
        TactLogCommit6(&log);
        TactLogFlush6(&log);
        return 29;
    }

    char pathBuf[280];
    const char* joined = TactPathJoinSubdir6(pathBuf, cfg->dataDir, "indices");
    TactArchiveHelperPair6 helper{};
    helper.vtable = &g_tactArchiveHelperVt;
    helper.clientContext = client->clientContext;

    TactArchiveInitDesc6 desc{};
    desc.subA = client->archiveSubA;
    desc.subB = client->archiveSubB;
    desc.indicesPath = joined;
    desc.helperPair = &helper;

    if (!joined || std::strlen(joined) > 260) {
        return 23;
    }

    auto* factoryVt = *reinterpret_cast<TactArchiveFactoryVt6**>(*svcSlot);
    const u32 err = factoryVt->CreateArchive(*svcSlot, client->archiveTarget, &desc);
    if (err != 0) {
        auto* errVt = reinterpret_cast<TactErrSinkVt6*>(client->errSink);
        errVt->Report(&client->errSink, "failed to create archive component");
        return err;
    }
    return 0;
}

// 0x142196D80 (419B) - Read VFS manifest path components for a node (VFSManifestReader.cpp)
u8 TactVfsManifestReadNodePath(const u8* const* manifestBufPtr, void* outPathObj, u64* inOutOffset, u64 limitSize) {
    const u8* base = *manifestBufPtr;
    TactPathReset6(outPathObj);

    auto logCorrupt = [&](const char* fmt, u64 line) -> u8 {
        TactLogEntry log;
        InitLog6(&log, fmt, "VFSManifestReader", 4);
        TactLogOpen6(&log, kTactVfsReaderCpp6, line);
        TactLogArgU64_6(&log, *inOutOffset);
        TactLogCommit6(&log);
        TactLogFlush6(&log);
        return 0;
    };

    u64 off = *inOutOffset;
    if (off + 5 > limitSize) {
        return logCorrupt("corrupt VFS node at offset %d in VFS manifest", 992);
    }

    while (true) {
        const u64 compLen = base[off];
        const u64 nextOff = off + 1;
        *inOutOffset = nextOff;
        if (compLen == 255) {
            return 1;
        }
        if (compLen > 0x7F) {
            return logCorrupt("component too large in VFS node at offset %d in VFS manifest", 1004);
        }
        if (nextOff + compLen + 4 >= limitSize) {
            return logCorrupt("corrupt VFS node at offset %d in VFS manifest", 1011);
        }

        u8 sliceTmp[40];
        void* slice = TactStrSliceMake6(sliceTmp, base + nextOff, static_cast<u32>(compLen), 0);
        TactPathTempBuf6 part{};
        TactPathFromSlice6(&part, slice);
        TactPathAppend6(outPathObj, &part);
        if (part.heapB) TactFree6(part.heapB);
        if (part.heapA) TactFree6(part.heapA);

        off = compLen + *inOutOffset;
        *inOutOffset = off;
        if (off + 5 > limitSize) {
            return logCorrupt("corrupt VFS node at offset %d in VFS manifest", 992);
        }
    }
}

// 0x14215D3B0 (419B) - KeyMappingTable bucket constructor (KeyMappingTable.cpp)
TactKeyMappingBucket* TactKeyMappingBucketCtor(TactKeyMappingBucket* self, const char* dirPath, i32 bucketIndex) {
    self->bucketIndex = bucketIndex;
    const u8 bucketByte = static_cast<u8>(bucketIndex);
    char* pathStr = nullptr;

    if (dirPath && *dirPath != '\0') {
        const u64 dirLen = std::strlen(dirPath);
        pathStr = static_cast<char*>(
            TactAllocTag6(dirLen + 17, 11, kTactKeyMapCpp6, TactFnv1a6(kTactKeyMapCpp6), 234));
        char* dst = pathStr;
        for (const char* src = dirPath; *src != '\0'; ++src) {
            *dst++ = (*src == '\\') ? '/' : *src;
        }
        if (dst[-1] != '/') {
            *dst++ = '/';
        }
        const u32 hi = bucketByte >> 4;
        const u32 lo = bucketByte & 0x0Fu;
        dst[0] = static_cast<char>(hi + (hi >= 10u ? 'a' - 10 : '0'));
        dst[1] = static_cast<char>(lo + (lo >= 10u ? 'a' - 10 : '0'));
        std::strcpy(dst + 2, "00000000.idx");
    }

    self->filePath = pathStr;
    self->versionDigitsPtr = pathStr ? (std::strrchr(pathStr, '.') - 8) : nullptr;
    TactKeyMapShmemInit6(self->shmemState, g_tactKeyMapDefaultCfg);
    for (u32 i = 0; i < 8; ++i) {
        self->stateWords[i] = 0;
    }
    self->tailFlags = 0;
    return self;
}

} // namespace wow
