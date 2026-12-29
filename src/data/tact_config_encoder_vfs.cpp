// Tier 1 [data] High-Yield Wave 7: TACT config/directory/encoder/keyring/VFS/PSV/CDN/client/streamer/freelist
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kConfigHandlerCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\ConfigHandler.cpp";
constexpr const char* kDirHandlerCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DirectoryHandler.cpp";
constexpr const char* kEncoderCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Encoder.cpp";
constexpr const char* kKeyringCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Keyring.cpp";
constexpr const char* kEncKeyTag7 = ".?AUEncryptionKey@tact@@";
constexpr const char* kVfsReaderCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";
constexpr const char* kEncodingTblCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";
constexpr const char* kVfsFileCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";
constexpr const char* kPsvHeaderCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVHeader.cpp";
constexpr const char* kReadOnlyClientCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ReadOnlyClientHandler.cpp";
constexpr const char* kCdnConfigCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\CdnConfig.cpp";
constexpr const char* kClientHandlerCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
constexpr const char* kActionCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Action.cpp";
constexpr const char* kAsyncStreamerCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
constexpr const char* kEncoderZCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderZ.cpp";
constexpr const char* kFreeListH7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";

inline u32 TactFnv1a7(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitLog7(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

struct TactQueryVt7 {
    u64 slots[3];
    TactQueryResult32* (*Query)(void* self, TactQueryResult32* outRes, const void* params); // +0x18 (24)
};

struct TactConfigHandlerObj7 {
    u64 pad00[2];
    void* remoteSource;      // +0x10 (16)
    void* localCache;        // +0x18 (24)
};

struct TactQueryParams88 {
    u32 opFlags;             // +0x00
    TactHashKey24 key;       // +0x04..+0x1B
    u32 pad1C;
    u64 spanOffset;          // +0x20 (32)
    u64 spanLength;          // +0x28 (40)
    u64 aux48;               // +0x30 (48)
    u8* dataBuf;             // +0x38 (56)
    u64 aux64;               // +0x40 (64)
    u32 queryFlags;          // +0x48 (72)
    u32 pad4C;
    u64 tailWord;            // +0x50 (80)
};
static_assert(offsetof(TactQueryParams88, spanOffset) == 32, "TactQueryParams88::spanOffset");
static_assert(offsetof(TactQueryParams88, dataBuf) == 56, "TactQueryParams88::dataBuf");
static_assert(offsetof(TactQueryParams88, queryFlags) == 72, "TactQueryParams88::queryFlags");

struct TactSpanPair16 {
    u64 offset;
    u64 length;
};

struct TactFrameEncoderHdr7 {
    u8 pad00[144];
    const u8* headerBytes;   // +0x90 (144)
    u64 headerSize;          // +0x98 (152)
    u8 padA0[24];
    u8 useStreamMode;        // +0xB8 (184)
};

struct TactEncryptEncoderHdr7 {
    u8 pad00[352];
    u64 headerSize;          // +0x160 (352)
};

struct TactVfsManifestReader7 {
    const u8* rawData;       // +0x00
    u8 pad08[12];
    u8 flags;                // +0x14 (20)
    u8 pad15[19];
    u64 pathTableOff;        // +0x28 (40)
    u64 pathTableSize;       // +0x30 (48)
    u8 pad38[32];
    u64 maxDepth;            // +0x58 (88)
};
static_assert(offsetof(TactVfsManifestReader7, flags) == 20, "TactVfsManifestReader7::flags");
static_assert(offsetof(TactVfsManifestReader7, pathTableSize) == 48, "TactVfsManifestReader7::pathTableSize");
static_assert(offsetof(TactVfsManifestReader7, maxDepth) == 88, "TactVfsManifestReader7::maxDepth");

struct TactVfsStackFrame56 {
    u64 startOff;            // +0x00
    u64 endOff;              // +0x08
    u64 pad10;               // +0x10
    u8 pathSlice[32];        // +0x18..+0x37
};
static_assert(sizeof(TactVfsStackFrame56) == 56, "TactVfsStackFrame56 size");

struct TactVfsIterState7 {
    u64 prefixWords[19];             // +0x00..+0x97 (152)
    TactVfsStackFrame56 inlineStack[64]; // +0x98..+0xE97
    TactVfsStackFrame56* heapStack;  // +0xE98 (qword[467])
    TactVfsStackFrame56* activeStack;// +0xEA0 (qword[468])
    u64 stackCap;                    // +0xEA8 (qword[469])
    u64 stackDepth;                  // +0xEB0 (qword[470])
};
static_assert(offsetof(TactVfsIterState7, heapStack) == 467 * 8, "TactVfsIterState7::heapStack");

struct TactEncodingExtraEntry72 {
    TactHashKey24 ckey;      // +0x00..+0x17 (qword[0..2])
    TactHashKey24 ekey;      // +0x18..+0x2F (qword[3..5])
    const char* espec;       // +0x30 (qword[6])
    u64 fileSize;            // +0x38 (qword[7])
    u64 encodedSize;         // +0x40 (qword[8])
};
static_assert(sizeof(TactEncodingExtraEntry72) == 72, "TactEncodingExtraEntry72 size");

struct TactEncodingEntry48 {
    TactHashKey24 ckey;      // +0x00..+0x17 (qword[0..2])
    u64 fileSize;            // +0x18 (qword[3])
    u64 ekeyCount;           // +0x20 (qword[4])
    const u8* ekeyBytes;     // +0x28 (qword[5])
};
static_assert(sizeof(TactEncodingEntry48) == 48, "TactEncodingEntry48 size");

struct TactEncodingTableObj7 {
    u64 pad00[20];
    u64 ekeyLen;             // +0xA0 (qword[20])
    u64 padA8[20];
    TactEncodingEntry48* entries; // +0x148 (qword[41])
    u64 entryCount;          // +0x150 (qword[42])
    u64 pad158[4];
    TactEncodingExtraEntry72 extraEntries[2]; // +0x178 (qword[47..64])
    u64 extraCount;          // +0x208 (qword[65])
};
static_assert(offsetof(TactEncodingTableObj7, entries) == 41 * 8, "TactEncodingTableObj7::entries");
static_assert(offsetof(TactEncodingTableObj7, extraEntries) == 47 * 8, "TactEncodingTableObj7::extraEntries");
static_assert(offsetof(TactEncodingTableObj7, extraCount) == 65 * 8, "TactEncodingTableObj7::extraCount");

struct TactVfsTreeObj7 {
    u8 pad00[120];
    u8 allowTraversal;       // +0x78 (120)
    u8 pad79[7];
    void* manifestReader;    // +0x80 (128)
};

struct TactPathTmpBuf7 {
    u8 raw00[32];
    void* heapA;             // +0x20 (32)
    u8 raw28[64];
    void* heapB;             // +0x68 (104)
};

struct TactKeyStatus24 {
    u64 word0;
    u64 word1;
    u32 status;              // +0x10 (16)
    u32 pad14;
};
static_assert(sizeof(TactKeyStatus24) == 24, "TactKeyStatus24 size");

struct TactReadOnlyClient7 {
    void** vtable;           // +0x00 (slot 14 = GetStorage)
    u64 pad08[29];
    void* encodingWrapper;   // +0xF0 (qword[30])
};

struct TactClientPatchLayout7 {
    u8 pad00[16];
    void** errSink;          // +0x10 (16)
    u64 pad18;
    void** progressSink;     // +0x20 (32)
    u8 pad28[456];
    TactHashKey24 patchCfgKey; // +0x1F0 (496)
    u8 pad208[656];
    u8 patchCfgObj[40];      // +0x498 (1176)
    TactHashKey24 activePatchKey; // +0x4C0 (1216)
    u8 pad4D8[128];
    void* fetcherCtx;        // +0x558 (1368)
};
static_assert(offsetof(TactClientPatchLayout7, patchCfgKey) == 496, "TactClientPatchLayout7::patchCfgKey");
static_assert(offsetof(TactClientPatchLayout7, patchCfgObj) == 1176, "TactClientPatchLayout7::patchCfgObj");
static_assert(offsetof(TactClientPatchLayout7, activePatchKey) == 1216, "TactClientPatchLayout7::activePatchKey");
static_assert(offsetof(TactClientPatchLayout7, fetcherCtx) == 1368, "TactClientPatchLayout7::fetcherCtx");

struct TactClientPatchCfg7 {
    u8 pad00[238];
    u8 skipPatchConfig;      // +0xEE (238)
};

struct TactSharedCtrl7 {
    void** vtable;
    volatile long strongRef; // +0x08
    volatile long weakRef;   // +0x0C
};

struct TactActionObj56 {
    void* vtable;            // +0x00
    volatile long refCount;  // +0x08
    u32 pad0C;
    void* queueToken;        // +0x10 (16)
    void* ownerObj;          // +0x18 (24)
    TactSharedCtrl7* ownerCtrl; // +0x20 (32)
    void* argA;              // +0x28 (40)
    void* callbackObj;       // +0x30 (48)
};
static_assert(sizeof(TactActionObj56) == 56, "TactActionObj56 size");

struct TactStreamerList7 {
    void** items;            // +0x00
    u64 count;               // +0x08
    u64 cap;                 // +0x10
    u8 mutex[48];            // +0x18 (24)
};

struct TactStreamItem7 {
    void** vtable;           // +0x00
    volatile long refCount;  // +0x08
    u32 pad0C;
    u64 requestId;           // +0x10 (16)
    u8 pad18[360];
    u64 cancelTag;           // +0x180 (384)
};
static_assert(offsetof(TactStreamItem7, cancelTag) == 384, "TactStreamItem7::cancelTag");

struct TactFreeNode120 {
    TactFreeNode120* nextFree; // +0x00
    u8 payload[104];           // +0x08..+0x6F
    struct TactFreeSlab976* ownerSlab; // +0x70 (112)
};
static_assert(sizeof(TactFreeNode120) == 120, "TactFreeNode120 size");

struct TactFreeSlab976 {
    TactFreeNode120 nodes[8];  // +0x00..+0x3BF (960)
    TactFreeSlab976* nextSlab; // +0x3C0 (960)
    u32 activeCount;           // +0x3C8 (968)
    u32 pad3CC;
};
static_assert(sizeof(TactFreeSlab976) == 976, "TactFreeSlab976 size");

extern "C" {
int* __cdecl _errno();
char* __cdecl strerror(int errnum);

extern u8 g_tactFullSpanSentinel7[16]; // 0x142BDDCC0
extern const char g_emptyStr7[8]; // 0x1425E1A15
extern void* g_tactPatchFetchCbVt7; // 0x14290AD50
extern void* g_tactActionObjVt7; // 0x1429124B8
extern u16 g_tactFreeList120Lock7[16]; // 0x1432AC960
extern TactFreeNode120* g_tactFreeList120Head7; // 0x1432AC590
extern TactFreeSlab976* g_tactFreeList120Slab7; // 0x1432AC958

void* TactAllocTag7(u64 size, u32 align, const char* file, u32 hash, i32 line); // 0x14020A0E0
void* TactAllocLine7(u64 size, u32 align, const char* tag, u32 hash, i32 line, u32 flags); // 0x14020B0A0
void TactFree7(void* ptr); // 0x14020A400
void TactFreeSized7(void* ptr, u64 size); // 0x14020A260
void TactFreeLine7(void* ptr, const char* file, i32 line); // 0x14020B190
void TactFreeRaw7(void* ptr); // 0x1404FE310
void TactMemCopy7(void* dst, const void* src, u64 len); // 0x1404FF230
void TactMemSet7(void* dst, i32 val, u64 len); // 0x1404FFA10
void TactLogOpen7(TactLogEntry* log, const char* file, u64 line); // 0x1403DF830
TactLogEntry* TactLogArgStr7(TactLogEntry* log, const char* str); // 0x1403DDDA0
TactLogEntry* TactLogArgU32_7(TactLogEntry* log, u32 val); // 0x1403DDBC0
TactLogEntry* TactLogArgU64_7(TactLogEntry* log, u64 val); // 0x1403DDEB0
void TactLogCommit7(TactLogEntry* log); // 0x1403DFB00
void TactLogFlush7(TactLogEntry* log); // 0x1403DDFD0
void TactMutexLock7(void* mutex); // 0x1404E0D10
void TactMutexUnlock7(void* mutex); // 0x1404E0D40

void TactComputeMd5_7(u8* outHash16, const void* data, u64 len, u64 unused); // 0x142290420
void TactClampSpan7(const void* reqSpan, TactSpanPair16* outSpan, u64 totalLen); // 0x142187B20

void TactLogArgSpan7(TactLogEntry* log, const void* span); // 0x142187AA0
void TactDirHandlerQuerySize7(void* dirHandler, TactQueryResult32* outRes); // 0x1421843C0
i32 TactPosixOpen7(const char* path, u32 flags, u32 mode); // 0x1403DCFB0
std::int64_t TactPosixLseek7(i32 fd, std::int64_t off, i32 whence); // 0x14053F290
i32 TactPosixRead7(i32 fd, void* dst, u32 count); // 0x1403DD390
i32 TactPosixClose7(i32 fd); // 0x140548060

void TactEncEncryptReset7(void* impl); // 0x14218F540
void TactEncZReset7(void* impl); // 0x14218E610
void TactEncFrameReset7(void* impl); // 0x14218CFB0
u32 TactEncoderStep7(TactEncoderStateObj* enc, const u8* inPtr, u64* inOutInLen, u8* outPtr, u64* inOutOutLen); // 0x14216A370
u32 TactEncFrameStream7(void* impl, const u8* inPtr, u64* inLen, u8* outPtr, u64* outLen, u8 isFinal); // 0x14218D790
u32 TactEncFrameBlock7(void* impl, const u8* inPtr, u64* inLen, u8* outPtr, u64* outLen); // 0x14218D310
u32 TactEncZCompress7(void* impl, const u8* inPtr, u64* inLen, u8* outPtr, u64* outLen, u8 isFinal); // 0x14218E410
u32 TactEncEncryptRun7(void* impl, const u8* inPtr, u64* inLen, u8* outPtr, u64* outLen); // 0x14218F4B0
u32 TactEncRawCopy7(void* impl, const u8* inPtr, u64* inLen, u8* outPtr, u64* outLen); // 0x14218E8B0
const u8* TactEncEncryptGetHdr7(void* impl); // 0x14218F410

void TactVfsPathCopy7(void* dst, const void* src); // 0x1421CE190
void TactVfsPathNormalizeCase7(void* pathObj); // 0x1421D1DE0
void* TactVfsPathMakeSlice7(const void* pathObj, void* outSlice, const void* zeroOpts); // 0x1421D1D70

u32 TactEncodingResolveSpec7(const void* tbl, const TactHashKey24* ekey, char* outSpec, u64 cap,
                             u64* outSpecLen, u64* outEncodedSize); // 0x14217B2A0

u32 TactVfsGetFileInfoDirect7(); // 0x142193020
u8 TactPathHasParentTraversal7(const void* pathObj, u8 mode); // 0x1421CFEF0
void TactPathSplitHead7(TactPathTmpBuf7* outHead, const void* srcPath); // 0x1421CD840
void TactPathSplitTail7(TactPathTmpBuf7* inOutHead, TactPathTmpBuf7* outTail, u8 mode); // 0x1421D1000
u32 TactVfsOpenSubTree7(void* tree, void** outSubTree, TactPathTmpBuf7* headPath, u64 flag); // 0x1421827C0
void TactLogArgPath7(TactLogEntry* log, const void* pathObj); // 0x1421CF3F0
void TactPathTmpInit7(TactPathTmpBuf7* path); // 0x1421CE000
std::int64_t TactVfsFindNode7(void* manifest, const void* pathObj, TactPathTmpBuf7* outRemainder, u64* outParent); // 0x142193FF0
u8 TactPathIsEmpty7(const TactPathTmpBuf7* path); // 0x1421D06D0
std::int64_t TactVfsResolveDir7(void* manifest, u64* parentRef, u64 unused); // 0x1421966A0
void TactVfsReadEntryType7(void* manifest, u32* outPair4, std::int64_t nodeIdx); // 0x142195020
std::int64_t TactVfsGetFileSize7(void* manifest, std::int64_t nodeIdx); // 0x142195630

void* TactEncodingWrapperGetTable7(void* wrapper); // 0x142170B50
u32 TactEncodingLookupEKey7(void* encTable, const TactHashKey24* ckey, u64* outSize,
                            TactHashKey24* outEKey, u64 maxKeys, u64* inOutCount); // 0x14217A0F0

void TactClientPatchFetchCb7(); // 0x142135C60
u32 TactFetchConfigBlob7(const char* name, const TactHashKey24* key, void** outBuf, u64* outLen,
                         void* fetcherCtx, void* cbObj, u32 flags); // 0x14216F940
u8 TactPatchConfigParse7(void* patchCfgObj, void* blob, u64 blobLen, const TactHashKey24* key); // 0x142142600

void* TactGetActionQueueMgr7(); // 0x14218B0E0
void TactActionQueueWake7(void* mgr, void* queueToken); // 0x14218B8B0

void* TactCustomZAlloc7(void* mem, u64 param, u32 level, u64 bufSize); // 0x14218DAD0
void TactCustomZCleanup7(); // 0x14218DBE0
void TactZStreamInitAlloc7(void* zstream); // 0x14219AC60
i32 TactZlibDeflateInit2_7(void* strm, i32 level, i32 method, i32 wbits, i32 memLvl,
                           i32 strat, const char* version, i32 strmSize); // 0x1421A19D0
}

} // namespace

// 0x142184DA0 (1464B) - ConfigHandler::Query with MD5 verify & remote fallback (ConfigHandler.cpp)
TactQueryResult32* TactConfigHandlerQuery(void* handlerObj, TactQueryResult32* outRes, const void* queryParams) {
    auto* handler = static_cast<TactConfigHandlerObj7*>(handlerObj);
    const auto* req = static_cast<const TactQueryParams88*>(queryParams);
    auto* cacheVt = *reinterpret_cast<TactQueryVt7**>(handler->localCache);

    if ((req->opFlags & 3u) != 0u) {
        cacheVt->Query(handler->localCache, outRes, queryParams);
        return outRes;
    }

    auto verifyMd5 = [&](const u8* buf, u64 totalLen) -> bool {
        const u8* dataPtr = buf;
        u8* tmpBuf = nullptr;
        if (!dataPtr) {
            tmpBuf = static_cast<u8*>(
                TactAllocTag7(static_cast<u32>(totalLen), 11, kConfigHandlerCpp7, TactFnv1a7(kConfigHandlerCpp7), 175));
            TactQueryParams88 fullRead{};
            fullRead.opFlags = 4;
            fullRead.key = req->key;
            fullRead.spanLength = totalLen;
            fullRead.dataBuf = tmpBuf;
            TactQueryResult32 rdRes{};
            cacheVt->Query(handler->localCache, &rdRes, &fullRead);
            if (rdRes.status != 0) {
                if (tmpBuf) TactFree7(tmpBuf);
                return false;
            }
            dataPtr = tmpBuf;
        }
        u8 digest[32]{};
        TactComputeMd5_7(digest, dataPtr, totalLen, 0);
        const bool ok = (req->key.len == 16 && std::memcmp(req->key.data, digest, 16) == 0);
        if (tmpBuf) TactFree7(tmpBuf);
        return ok;
    };

    if ((req->queryFlags & 2u) == 0u) {
        TactQueryResult32 cacheRes{};
        cacheVt->Query(handler->localCache, &cacheRes, queryParams);
        if (cacheRes.status != 0) {
            if (cacheRes.status != 5 && cacheRes.status != 6) {
                *outRes = cacheRes;
                return outRes;
            }
        } else {
            if (!req->dataBuf) {
                *outRes = cacheRes;
                return outRes;
            }
            const u8* verifySrc = (cacheRes.bytesTransferred == cacheRes.totalSize) ? req->dataBuf : nullptr;
            if (verifyMd5(verifySrc, cacheRes.totalSize)) {
                *outRes = cacheRes;
                return outRes;
            }
        }
    }

    if (!handler->remoteSource || (req->queryFlags & 1u) != 0u) {
        outRes->status = 6;
        outRes->bytesTransferred = 0;
        outRes->totalSize = 0;
        outRes->extraInfo = 0;
        outRes->completedFlag = 0;
        return outRes;
    }

    auto* remoteVt = *reinterpret_cast<TactQueryVt7**>(handler->remoteSource);
    TactQueryParams88 remoteReq = *req;
    remoteReq.opFlags = 8;
    TactQueryResult32 remoteRes{};
    remoteVt->Query(handler->remoteSource, &remoteRes, &remoteReq);
    if (remoteRes.status != 0) {
        *outRes = remoteRes;
        return outRes;
    }

    TactQueryResult32 finalRes{};
    finalRes.totalSize = remoteRes.totalSize;
    if ((req->opFlags & 4u) == 0u) {
        *outRes = finalRes;
        return outRes;
    }

    TactSpanPair16 clamped{};
    TactClampSpan7(&req->spanOffset, &clamped, remoteRes.totalSize);
    finalRes.bytesTransferred = clamped.length;

    remoteReq.opFlags = 4;
    remoteReq.spanOffset = 0;
    remoteReq.spanLength = remoteRes.totalSize;
    u8* stagingBuf = nullptr;
    if (!remoteReq.dataBuf || clamped.offset != 0 || clamped.length != remoteRes.totalSize) {
        stagingBuf = static_cast<u8*>(
            TactAllocTag7(remoteRes.totalSize, 11, kConfigHandlerCpp7, TactFnv1a7(kConfigHandlerCpp7), 108));
        remoteReq.dataBuf = stagingBuf;
    }

    TactQueryResult32 dlRes{};
    remoteVt->Query(handler->remoteSource, &dlRes, &remoteReq);
    if (dlRes.status != 0) {
        *outRes = dlRes;
        if (stagingBuf) TactFree7(stagingBuf);
        return outRes;
    }

    remoteReq.queryFlags |= 0x4000u;
    for (u64 retry = 0; ; ++retry) {
        if (verifyMd5(remoteReq.dataBuf, remoteRes.totalSize)) {
            if (req->dataBuf && req->dataBuf != remoteReq.dataBuf && clamped.length != 0) {
                TactMemCopy7(req->dataBuf, remoteReq.dataBuf + clamped.offset, clamped.length);
            }
            TactQueryParams88 writeReq = remoteReq;
            writeReq.opFlags = 3;
            writeReq.aux48 = remoteRes.totalSize;
            TactQueryResult32 wrRes{};
            cacheVt->Query(handler->localCache, &wrRes, &writeReq);
            *outRes = (wrRes.status != 0) ? wrRes : finalRes;
            if (stagingBuf) TactFree7(stagingBuf);
            return outRes;
        }
        if (retry >= 5) {
            outRes->status = 19;
            outRes->bytesTransferred = 0;
            outRes->totalSize = 0;
            outRes->extraInfo = 0;
            outRes->completedFlag = 0;
            if (stagingBuf) TactFree7(stagingBuf);
            return outRes;
        }
        TactQueryResult32 retryRes{};
        remoteVt->Query(handler->remoteSource, &retryRes, &remoteReq);
        if (retryRes.status != 0) {
            outRes->status = 19;
            outRes->bytesTransferred = 0;
            outRes->totalSize = 0;
            outRes->extraInfo = 0;
            outRes->completedFlag = 0;
            if (stagingBuf) TactFree7(stagingBuf);
            return outRes;
        }
    }
}

// 0x142183F10 (1199B) - DirectoryHandler::ReadData POSIX query (DirectoryHandler.cpp)
TactQueryResult32* TactDirectoryHandlerReadData(void* dirHandler, TactQueryResult32* outRes,
                                                const void* queryParams, const char* filePath) {
    const auto* req = static_cast<const TactQueryParams88*>(queryParams);
    if ((req->spanOffset > 0xFFFFFFFFull || req->spanLength > 0xFFFFFFFFull) &&
        std::memcmp(&req->spanOffset, g_tactFullSpanSentinel7, 16) != 0) {
        TactLogEntry log;
        InitLog7(&log, "invalid span %s in QA_READ_DATA query", "DirectoryHandler", 4);
        TactLogOpen7(&log, kDirHandlerCpp7, 264);
        TactLogArgSpan7(&log, &req->spanOffset);
        TactLogCommit7(&log);
        TactLogFlush7(&log);
        *outRes = {2, 0, 0, 0, 0};
        return outRes;
    }

    if (!req->dataBuf) {
        TactDirHandlerQuerySize7(dirHandler, outRes);
        return outRes;
    }

    const i32 fd = TactPosixOpen7(filePath, 0x8000u, 0);
    if (fd == -1) {
        const u32 err = static_cast<u32>(*_errno());
        if (err == 2u) {
            *outRes = {5, 0, 0, 0, 0};
        } else {
            TactLogEntry log;
            InitLog7(&log, "failed to open file '%s' in QA_READ_DATA query: %s [%d]", "DirectoryHandler", 4);
            TactLogOpen7(&log, kDirHandlerCpp7, 286);
            TactLogEntry* p = TactLogArgStr7(&log, filePath);
            p = TactLogArgStr7(p, strerror(static_cast<int>(err)));
            TactLogArgU32_7(p, err);
            TactLogCommit7(&log);
            TactLogFlush7(&log);
            *outRes = {(err != 28u) ? 15u : 14u, 0, 0, 0, 0};
        }
        return outRes;
    }

    const std::int64_t fileLen = TactPosixLseek7(fd, 0, 2);
    if (fileLen == -1) {
        const u32 err = static_cast<u32>(*_errno());
        TactLogEntry log;
        InitLog7(&log, "lseek(SEEK_END) failed in QA_READ_DATA query for file '%s': %s [%d]", "DirectoryHandler", 4);
        TactLogOpen7(&log, kDirHandlerCpp7, 300);
        TactLogEntry* p = TactLogArgStr7(&log, filePath);
        p = TactLogArgStr7(p, strerror(static_cast<int>(err)));
        TactLogArgU32_7(p, err);
        TactLogCommit7(&log);
        TactLogFlush7(&log);
        TactPosixClose7(fd);
        *outRes = {(err != 28u) ? 15u : 14u, 0, 0, 0, 0};
        return outRes;
    }

    TactSpanPair16 clamped{};
    TactClampSpan7(&req->spanOffset, &clamped, static_cast<u64>(fileLen));
    TactQueryResult32 res{};
    res.bytesTransferred = clamped.length;
    res.totalSize = static_cast<u64>(fileLen);

    if (clamped.length != 0 && TactPosixLseek7(fd, static_cast<std::int64_t>(clamped.offset), 0) == -1) {
        const u32 err = static_cast<u32>(*_errno());
        TactLogEntry log;
        InitLog7(&log, "lseek(SEEK_SET) failed in QA_READ_DATA query for file '%s': %s [%d]", "DirectoryHandler", 4);
        TactLogOpen7(&log, kDirHandlerCpp7, 322);
        TactLogEntry* p = TactLogArgStr7(&log, filePath);
        p = TactLogArgStr7(p, strerror(static_cast<int>(err)));
        TactLogArgU32_7(p, err);
        TactLogCommit7(&log);
        TactLogFlush7(&log);
        res.status = 15;
    } else {
        const i32 nRead = TactPosixRead7(fd, req->dataBuf, static_cast<u32>(clamped.length));
        if (nRead == -1) {
            const u32 err = static_cast<u32>(*_errno());
            TactLogEntry log;
            InitLog7(&log, "read() failed in QA_READ_DATA query for file '%s': %s [%d]", "DirectoryHandler", 4);
            TactLogOpen7(&log, kDirHandlerCpp7, 338);
            TactLogEntry* p = TactLogArgStr7(&log, filePath);
            p = TactLogArgStr7(p, strerror(static_cast<int>(err)));
            TactLogArgU32_7(p, err);
            TactLogCommit7(&log);
            TactLogFlush7(&log);
            res.status = 15;
        } else if (static_cast<u64>(nRead) != clamped.length) {
            TactLogEntry log;
            InitLog7(&log, "short read() in QA_READ_DATA query for file '%s'", "DirectoryHandler", 4);
            TactLogOpen7(&log, kDirHandlerCpp7, 346);
            TactLogArgStr7(&log, filePath);
            TactLogCommit7(&log);
            TactLogFlush7(&log);
            res.status = 15;
        }
    }

    TactPosixClose7(fd);
    *outRes = res;
    return outRes;
}

// 0x142169D30 (954B) - Encoder::Encode full buffer with dynamic growth (Encoder.cpp)
u32 TactEncoderEncodeBuffer(TactEncoderStateObj* encoder, const u8* inputData, u64 inputLen,
                            u8** outBuf, u64* outLen) {
    encoder->bytesConsumed = 0;
    encoder->bytesProduced = 0;

    if (encoder->codecMode == 0) {
        *static_cast<u8*>(encoder->codecImpl) = 0;
    } else if (encoder->codecMode == 1) {
        TactEncFrameReset7(encoder->codecImpl);
    } else if (encoder->codecMode == 2) {
        TactEncZReset7(encoder->codecImpl);
    } else if (encoder->codecMode == 3) {
        TactEncEncryptReset7(encoder->codecImpl);
    }

    u64 hdrLen = 0;
    if (encoder->codecMode == 1) {
        hdrLen = static_cast<const TactFrameEncoderHdr7*>(encoder->codecImpl)->headerSize;
    } else if (encoder->codecMode == 3) {
        hdrLen = static_cast<const TactEncryptEncoderHdr7*>(encoder->codecImpl)->headerSize;
    }

    u64 cap = hdrLen + (inputLen >> 1) + 1024;
    u64 curOut = (inputLen >> 1) + 1024;
    u64 curIn = inputLen;
    const u32 pathHash = TactFnv1a7(kEncoderCpp7);

    auto* buf = static_cast<u8*>(TactAllocTag7(cap, 11, kEncoderCpp7, pathHash, 575));
    u8* oldBuf = *outBuf;
    *outBuf = buf;
    if (oldBuf) {
        TactFree7(oldBuf);
        buf = *outBuf;
    }

    u32 err = TactEncoderStep7(encoder, inputData, &curIn, buf + hdrLen, &curOut);
    if (err != 0) {
        return err;
    }

    u64 produced = curOut;
    u64 consumed = curIn;
    while (consumed < inputLen || produced == cap) {
        cap += cap / 3 + 1024;
        auto* grown = static_cast<u8*>(TactAllocTag7(cap, 11, kEncoderCpp7, pathHash, 591));
        TactMemCopy7(grown, *outBuf, produced);
        u8* prev = *outBuf;
        *outBuf = grown;
        if (prev) {
            TactFree7(prev);
            grown = *outBuf;
        }

        u64 chunkIn = inputLen - consumed;
        if (encoder->totalInputSize - encoder->bytesConsumed < chunkIn) {
            chunkIn = encoder->totalInputSize - encoder->bytesConsumed;
        }
        u64 chunkOut = cap - produced - hdrLen;
        const u8 isFinal = (chunkIn + encoder->bytesConsumed == encoder->totalInputSize) ? 1u : 0u;
        u8* dstPtr = grown + hdrLen + produced;
        const u8* srcPtr = inputData + consumed;

        switch (encoder->codecMode) {
            case 0:
                err = TactEncRawCopy7(encoder->codecImpl, srcPtr, &chunkIn, dstPtr, &chunkOut);
                break;
            case 1: {
                auto* frameImpl = static_cast<TactFrameEncoderHdr7*>(encoder->codecImpl);
                err = frameImpl->useStreamMode
                          ? TactEncFrameStream7(frameImpl, srcPtr, &chunkIn, dstPtr, &chunkOut, isFinal)
                          : TactEncFrameBlock7(frameImpl, srcPtr, &chunkIn, dstPtr, &chunkOut);
                break;
            }
            case 2:
                err = TactEncZCompress7(encoder->codecImpl, srcPtr, &chunkIn, dstPtr, &chunkOut, isFinal);
                break;
            case 3:
                err = TactEncEncryptRun7(encoder->codecImpl, srcPtr, &chunkIn, dstPtr, &chunkOut);
                break;
            default:
                return 1;
        }
        if (err != 0) {
            return err;
        }
        consumed += chunkIn;
        encoder->bytesConsumed += chunkIn;
        encoder->bytesProduced += chunkOut;
        produced += chunkOut;
    }

    const u8* hdrSrc = reinterpret_cast<const u8*>(g_emptyStr7);
    if (encoder->codecMode == 1) {
        hdrSrc = static_cast<const TactFrameEncoderHdr7*>(encoder->codecImpl)->headerBytes;
    } else if (encoder->codecMode == 3) {
        hdrSrc = TactEncEncryptGetHdr7(encoder->codecImpl);
    }
    TactMemCopy7(*outBuf, hdrSrc, hdrLen);
    *outLen = produced + hdrLen;
    return 0;
}

// 0x14216A8C0 (798B) - KeyRing::AddKey duplicate check & SmallVec append (Keyring.cpp)
u8 TactKeyringAddEncryptionKey(TactKeyringObj* keyring, const TactEncryptionKeyEntry48* entry) {
    for (u64 i = 0; i < keyring->count; ++i) {
        const TactEncryptionKeyEntry48& existing = keyring->keys[i];
        if (existing.keyIdLen == entry->keyIdLen &&
            std::memcmp(existing.keyIdBytes, entry->keyIdBytes, existing.keyIdLen) == 0) {
            if (existing.keyValLen != entry->keyValLen ||
                std::memcmp(existing.keyValBytes, entry->keyValBytes, existing.keyValLen) != 0) {
                TactLogEntry log;
                InitLog7(&log, "duplicate key-id detected with diffent key-values", "KeyRing", 3);
                TactLogOpen7(&log, kKeyringCpp7, 115);
                TactLogCommit7(&log);
                TactLogFlush7(&log);
                return 0;
            }
            TactLogEntry log;
            InitLog7(&log, "duplicate key entry ignored for keyring", "KeyRing", 3);
            TactLogOpen7(&log, kKeyringCpp7, 119);
            TactLogCommit7(&log);
            TactLogFlush7(&log);
            return 1;
        }
    }

    const u64 capWord = keyring->capFlags;
    const u64 cap = capWord & 0x7FFFFFFFFFFFFFFFull;
    if (keyring->count == cap && cap + 1 >= cap) {
        u64 grow = 1;
        const u64 half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFull;
        if (half + cap >= cap + 1) {
            grow = half;
        }
        const u64 newCap = cap + grow;
        keyring->capFlags = capWord ^ ((capWord ^ newCap) & 0x7FFFFFFFFFFFFFFFull);
        auto* newBuf = static_cast<TactEncryptionKeyEntry48*>(
            TactAllocLine7(48ull * static_cast<u32>(newCap), 11, kEncKeyTag7, TactFnv1a7(kEncKeyTag7), -6, 0));
        for (u64 i = 0; i < keyring->count; ++i) {
            newBuf[i] = keyring->keys[i];
        }
        if (static_cast<std::int64_t>(keyring->capFlags) >= 0) {
            TactFreeLine7(keyring->keys, kEncKeyTag7, -6);
        }
        keyring->keys = newBuf;
        keyring->capFlags &= 0x7FFFFFFFFFFFFFFFull;
    }

    if (keyring->keys) {
        keyring->keys[keyring->count] = *entry;
    }
    ++keyring->count;
    return 1;
}

// 0x142195BF0 (759B) - VFSManifestReader::InitTraversal (VFSManifestReader.cpp)
u8 TactVfsManifestInitTraversal(const void* manifestReader, void* iterState, u64 rootPathOff, const void* rootPath) {
    const auto* reader = static_cast<const TactVfsManifestReader7*>(manifestReader);
    auto* state = static_cast<TactVfsIterState7*>(iterState);

    if (rootPathOff >= reader->pathTableSize) {
        TactLogEntry log;
        InitLog7(&log, "path offset %d out of range in VFS manifest", "VFSManifestReader", 4);
        TactLogOpen7(&log, kVfsReaderCpp7, 704);
        TactLogArgU64_7(&log, rootPathOff);
        TactLogCommit7(&log);
        TactLogFlush7(&log);
        return 0;
    }

    const u8* p = reader->rawData + reader->pathTableOff + rootPathOff;
    const u32 hdrWord = (static_cast<u32>(p[0]) << 24) | (static_cast<u32>(p[1]) << 16) |
                        (static_cast<u32>(p[2]) << 8) | static_cast<u32>(p[3]);
    const u64 nodeLen = (hdrWord & 0x80000000u) ? static_cast<u64>(hdrWord & 0x7FFFFFFFu) : 4ull;
    const u64 endOff = rootPathOff + nodeLen;
    if (endOff > reader->pathTableSize) {
        TactLogEntry log;
        InitLog7(&log, "node end offset out of bounds in VFS manifest", "VFSManifestReader", 4);
        TactLogOpen7(&log, kVfsReaderCpp7, 714);
        TactLogCommit7(&log);
        TactLogFlush7(&log);
        return 0;
    }

    TactVfsPathCopy7(state, rootPath);
    if ((reader->flags & 8u) != 0u) {
        TactVfsPathNormalizeCase7(state);
    }

    const u64 depthCap = reader->maxDepth + 1;
    TactVfsStackFrame56* stackPtr = nullptr;
    if (depthCap <= 64) {
        stackPtr = state->inlineStack;
    } else {
        const u64 allocBytes = (depthCap <= (~0ull / sizeof(TactVfsStackFrame56)))
                                   ? depthCap * sizeof(TactVfsStackFrame56)
                                   : ~0ull;
        stackPtr = static_cast<TactVfsStackFrame56*>(
            TactAllocTag7(allocBytes, 11, kVfsReaderCpp7, TactFnv1a7(kVfsReaderCpp7), 725));
        if (stackPtr) {
            std::memset(stackPtr, 0, depthCap * sizeof(TactVfsStackFrame56));
        }
        TactVfsStackFrame56* oldHeap = state->heapStack;
        state->heapStack = stackPtr;
        if (oldHeap) {
            TactFree7(oldHeap);
            stackPtr = state->heapStack;
        }
    }

    state->activeStack = stackPtr;
    state->stackCap = depthCap;
    state->stackDepth = 1;
    stackPtr[0].startOff = rootPathOff;
    stackPtr[0].endOff = endOff;
    u64 zeroOpts[4] = {0, 0, 0, 0};
    u8 sliceTmp[40]{};
    void* slice = TactVfsPathMakeSlice7(rootPath, sliceTmp, zeroOpts);
    std::memcpy(stackPtr[0].pathSlice, slice, 32);
    return 1;
}

// 0x14217A500 (717B) - EncodingTable::EnumerateAll (EncodingTable.cpp)
u32 TactEncodingTableEnumerateAll(const void* encodingTable, void* visitorObj, u8 resolveSpecs) {
    const auto* tbl = static_cast<const TactEncodingTableObj7*>(encodingTable);
    auto visitFn = (*reinterpret_cast<u8 (***)(void*, const TactHashKey24*, const TactHashKey24*,
                                               u64, u64, const char*)>(visitorObj))[0];

    for (u64 i = 0; i < tbl->extraCount; ++i) {
        const TactEncodingExtraEntry72& ex = tbl->extraEntries[i];
        if (!visitFn(visitorObj, &ex.ckey, &ex.ekey, ex.fileSize, ex.encodedSize, ex.espec)) {
            return 0xFFFFFFFFu;
        }
    }

    const u32 pathHash = TactFnv1a7(kEncodingTblCpp7);
    for (u64 i = 0; i < tbl->entryCount; ++i) {
        const TactEncodingEntry48& ent = tbl->entries[i];
        for (u64 k = 0; k < ent.ekeyCount; ++k) {
            TactHashKey24 ekey{};
            ekey.len = static_cast<u8>(tbl->ekeyLen);
            TactMemCopy7(ekey.data, ent.ekeyBytes + k * tbl->ekeyLen, tbl->ekeyLen);

            auto* specBuf = static_cast<char*>(TactAllocTag7(4096, 11, kEncodingTblCpp7, pathHash, 1011));
            u64 encodedSize = 0;
            const char* specPtr = nullptr;

            if (resolveSpecs) {
                u64 specLen = 0;
                const u32 err = TactEncodingResolveSpec7(tbl, &ekey, specBuf, 4096, &specLen, &encodedSize);
                if (err != 0) {
                    if (specBuf) TactFree7(specBuf);
                    return err;
                }
                if (specLen >= 4096) {
                    const u64 biggerCap = specLen + 128;
                    char* oldBuf = specBuf;
                    specBuf = static_cast<char*>(TactAllocTag7(biggerCap, 11, kEncodingTblCpp7, pathHash, 1022));
                    if (oldBuf) TactFree7(oldBuf);
                    TactEncodingResolveSpec7(tbl, &ekey, specBuf, biggerCap, &specLen, &encodedSize);
                }
                specPtr = specBuf;
            }

            if (!visitFn(visitorObj, &ent.ckey, &ekey, ent.fileSize, encodedSize, specPtr)) {
                if (specBuf) TactFree7(specBuf);
                return 0xFFFFFFFFu;
            }
            if (specBuf) TactFree7(specBuf);
        }
    }
    return 0;
}

// 0x14217FA80 (688B) - VFSFileTree::GetInfo (VFSFile.cpp)
u32 TactVfsFileTreeGetInfo(void* vfsTree, TactDirEntryStat* outInfo, const void* pathObj) {
    auto* tree = static_cast<TactVfsTreeObj7*>(vfsTree);
    if (*reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(outInfo) + 32) != 0) {
        return TactVfsGetFileInfoDirect7();
    }

    if (TactPathHasParentTraversal7(pathObj, 2)) {
        if (!tree->allowTraversal) {
            TactLogEntry log;
            InitLog7(&log, "traversal not supported by VFSFileTree::GetInfo(), requested path '%s'", "VFSFileTree", 4);
            TactLogOpen7(&log, kVfsFileCpp7, 519);
            TactLogArgPath7(&log, pathObj);
            TactLogCommit7(&log);
            TactLogFlush7(&log);
            return 2;
        }
        TactPathTmpBuf7 head{};
        TactPathTmpBuf7 tail{};
        TactPathSplitHead7(&head, pathObj);
        TactPathSplitTail7(&head, &tail, 2);
        void* subTree = nullptr;
        u32 err = TactVfsOpenSubTree7(vfsTree, &subTree, &head, 1);
        if (err == 0) {
            auto getInfoFn = (*reinterpret_cast<u32 (***)(void*, TactDirEntryStat*, const void*)>(subTree))[6];
            err = getInfoFn(subTree, outInfo, &tail);
        }
        if (subTree) {
            auto* refPtr = reinterpret_cast<volatile long*>(static_cast<u8*>(subTree) + 8);
            if (_InterlockedExchangeAdd(refPtr, -1) == 1) {
                (*reinterpret_cast<void (***)(void*, u64)>(subTree))[0](subTree, 1);
            }
        }
        if (tail.heapB) TactFree7(tail.heapB);
        if (tail.heapA) TactFree7(tail.heapA);
        if (head.heapB) TactFree7(head.heapB);
        if (head.heapA) TactFree7(head.heapA);
        return err;
    }

    TactPathTmpBuf7 remainder{};
    TactPathTmpInit7(&remainder);
    u64 parentRef = 0;
    u32 err = 0;
    std::int64_t nodeIdx = TactVfsFindNode7(tree->manifestReader, pathObj, &remainder, &parentRef);
    if (nodeIdx == -1) {
        err = 5;
    } else {
        if ((nodeIdx & 0x80000000ll) != 0 && TactPathIsEmpty7(&remainder)) {
            nodeIdx = TactVfsResolveDir7(tree->manifestReader, &parentRef, 0);
            if (nodeIdx == -1) {
                err = 5;
            }
        }
        if (err == 0) {
            if ((nodeIdx & 0x80000000ll) != 0) {
                outInfo->isDirectory = 1;
            }
            outInfo->validMask = 0;
            if (!outInfo->isDirectory) {
                u32 entryInfo[4]{};
                TactVfsReadEntryType7(tree->manifestReader, entryInfo, nodeIdx);
                if (entryInfo[0] == 2) {
                    err = 8;
                } else {
                    outInfo->fileSize = TactVfsGetFileSize7(tree->manifestReader, nodeIdx);
                    outInfo->validMask |= 2u;
                }
            }
        }
    }

    if (remainder.heapB) TactFree7(remainder.heapB);
    if (remainder.heapA) TactFree7(remainder.heapA);
    return err;
}

// 0x14212D900 (625B) - PSVHeader::AddColumn (PSVHeader.cpp)
u32 PsvHeaderAddColumn(PsvHeaderObj* header, const char* colName, i32 colType, i32 colWidth) {
    const u64 newLen = std::strlen(colName);
    const u64 oldCount = header->columnCount;
    u64 totalStrBytes = 0;

    for (u64 i = 0; i < oldCount; ++i) {
        if (std::strcmp(header->columns[i].name, colName) == 0) {
            return 0xFFFFFFFFu;
        }
        totalStrBytes += std::strlen(header->columns[i].name) + 1;
    }

    const u32 pathHash = TactFnv1a7(kPsvHeaderCpp7);
    const u64 newColsBytes = (oldCount + 1 <= (~0ull / sizeof(PsvColumnDef24)))
                                 ? (oldCount + 1) * sizeof(PsvColumnDef24)
                                 : ~0ull;
    auto* newCols = static_cast<PsvColumnDef24*>(TactAllocTag7(newColsBytes, 11, kPsvHeaderCpp7, pathHash, 77));
    auto* newPool = static_cast<char*>(TactAllocTag7(totalStrBytes + newLen + 1, 11, kPsvHeaderCpp7, pathHash, 78));

    char* writePtr = newPool;
    for (u64 i = 0; i < oldCount; ++i) {
        newCols[i] = header->columns[i];
        const u64 len = std::strlen(header->columns[i].name) + 1;
        newCols[i].name = writePtr;
        TactMemCopy7(writePtr, header->columns[i].name, len);
        writePtr += len;
    }

    PsvColumnDef24& added = newCols[oldCount];
    added.name = writePtr;
    TactMemCopy7(writePtr, colName, newLen + 1);
    added.typeCode = colType;
    added.colIndex = static_cast<u32>(oldCount);
    added.fieldWidth = colWidth;

    char* oldPool = header->namePool;
    PsvColumnDef24* oldCols = header->columns;
    header->namePool = newPool;
    header->columns = newCols;
    header->columnCount = oldCount + 1;
    if (oldPool) TactFree7(oldPool);
    if (oldCols) TactFree7(oldCols);
    return added.colIndex;
}

// 0x142136570 (595B) - ReadOnlyClientHandler::QueryKeyStatus batch (ReadOnlyClientHandler.cpp)
u32 TactReadOnlyClientQueryKeyStatus(void* clientHandler, const TactHashKey24* ckeys,
                                     void* outStatuses, u64 count, i32 queryMode) {
    if (count == 0) {
        return 0;
    }

    auto* client = static_cast<TactReadOnlyClient7*>(clientHandler);
    auto* statuses = static_cast<TactKeyStatus24*>(outStatuses);
    std::memset(statuses, 0, count * sizeof(TactKeyStatus24));

    void* encTable = TactEncodingWrapperGetTable7(client->encodingWrapper);
    auto getStorageFn = reinterpret_cast<void* (*)(void*)>(client->vtable[14]);
    void* storage = getStorageFn(clientHandler);

    const u64 allocBytes = (count <= (~0ull / sizeof(TactHashKey24))) ? count * sizeof(TactHashKey24) : ~0ull;
    auto* ekeys = static_cast<TactHashKey24*>(
        TactAllocTag7(allocBytes, 11, kReadOnlyClientCpp7, TactFnv1a7(kReadOnlyClientCpp7), 124));
    if (ekeys) {
        std::memset(ekeys, 0, count * sizeof(TactHashKey24));
    }

    u32 err = 0;
    for (u64 i = 0; i < count; ++i) {
        u64 keyCount = 1;
        u64 fileSize = 0;
        err = TactEncodingLookupEKey7(encTable, &ckeys[i], &fileSize, &ekeys[i], 1, &keyCount);
        if (err == 5) {
            statuses[i].status = 0;
            std::memset(&ekeys[i], 0, sizeof(TactHashKey24));
            err = 0;
        } else if (err != 0) {
            if (ekeys) TactFree7(ekeys);
            return err;
        }
    }

    auto queryBatchFn = (*reinterpret_cast<u32 (***)(void*, const TactHashKey24*, TactKeyStatus24*, u64, i32)>(storage))[6];
    err = queryBatchFn(storage, ekeys, statuses, count, queryMode);
    if (err == 0) {
        for (u64 i = 0; i < count; ++i) {
            if (ekeys[i].len != 0 && statuses[i].status == 0) {
                statuses[i].status = 1;
            }
        }
    }

    if (ekeys) TactFree7(ekeys);
    return err;
}

// 0x1421414D0 (578B) - CdnConfig::SetArchives (CdnConfig.cpp)
void TactCdnConfigSetArchives(TactCdnConfigObj* cfg, const TactHashKey24* keys, const u64* sizes,
                              u64 count, u8 isPatchList) {
    TactHashKey24** dstKeys = isPatchList ? &cfg->patchArchives : &cfg->mainArchives;
    u64** dstSizes = isPatchList ? &cfg->patchArchiveSizes : &cfg->mainArchiveSizes;
    u64* dstCount = isPatchList ? &cfg->patchArchiveCount : &cfg->mainArchiveCount;

    if (count == 0) {
        *dstCount = 0;
        if (*dstKeys) {
            TactFree7(*dstKeys);
            *dstKeys = nullptr;
        }
        if (*dstSizes) {
            TactFree7(*dstSizes);
            *dstSizes = nullptr;
        }
        return;
    }

    const u32 pathHash = TactFnv1a7(kCdnConfigCpp7);
    *dstCount = count;
    const u64 keyBytes = (count <= (~0ull / sizeof(TactHashKey24))) ? count * sizeof(TactHashKey24) : ~0ull;
    auto* newKeys = static_cast<TactHashKey24*>(TactAllocTag7(keyBytes, 11, kCdnConfigCpp7, pathHash, 34));
    if (newKeys) {
        std::memset(newKeys, 0, count * sizeof(TactHashKey24));
    }
    TactHashKey24* oldKeys = *dstKeys;
    *dstKeys = newKeys;
    if (oldKeys) TactFree7(oldKeys);

    for (u64 i = 0; i < count; ++i) {
        (*dstKeys)[i] = keys[i];
    }

    if (sizes) {
        const u64 szBytes = (count <= (~0ull / sizeof(u64))) ? count * sizeof(u64) : ~0ull;
        auto* newSizes = static_cast<u64*>(TactAllocTag7(szBytes, 11, kCdnConfigCpp7, pathHash, 38));
        u64* oldSizes = *dstSizes;
        *dstSizes = newSizes;
        if (oldSizes) TactFree7(oldSizes);
        for (u64 i = 0; i < count; ++i) {
            (*dstSizes)[i] = sizes[i];
        }
    }
}

// 0x142134EE0 (568B) - ClientHandler::LoadPatchConfig (ClientHandler.cpp)
u32 TactClientHandlerLoadPatchConfig(void* clientHandler, const void* initCfg) {
    if (static_cast<const TactClientPatchCfg7*>(initCfg)->skipPatchConfig) {
        return 0;
    }

    auto* client = static_cast<TactClientPatchLayout7*>(clientHandler);
    u32 err = 0;
    void* blob = nullptr;
    u64 blobLen = 0;

    if (client->patchCfgKey.len != 0) {
        client->activePatchKey = client->patchCfgKey;
        if (client->progressSink) {
            auto notifyFn = reinterpret_cast<void (*)(void*, const char*, const TactHashKey24*)>(client->progressSink[3]);
            notifyFn(client->progressSink, "patch configuration", &client->patchCfgKey);
        }
        auto stageFn = reinterpret_cast<void (*)(void*, u64, u64)>(client->errSink[2]);
        stageFn(&client->errSink, 11, 0);

        u64 cbObj[5]{};
        cbObj[0] = reinterpret_cast<u64>(&g_tactPatchFetchCbVt7);
        cbObj[1] = reinterpret_cast<u64>(TactClientPatchFetchCb7);
        const u32 fetchErr = TactFetchConfigBlob7("patch config", &client->patchCfgKey, &blob, &blobLen,
                                                  client->fetcherCtx, cbObj, 0);
        if ((cbObj[0] & 1ull) != 0) {
            auto* heapCb = reinterpret_cast<void***>(cbObj[0] & ~1ull);
            if (heapCb) {
                reinterpret_cast<void (*)(void*, u64)>((*heapCb)[0])(heapCb, 0);
                TactFreeLine7(heapCb, nullptr, -6);
            }
        } else {
            reinterpret_cast<void (*)(void*, u64)>(*reinterpret_cast<u64*>(cbObj[0]))(cbObj, 0);
        }

        if (fetchErr != 0) {
            auto reportFn = reinterpret_cast<void (*)(void*, const char*)>(client->errSink[1]);
            reportFn(&client->errSink, "failed fetching the patch configuration file");
            err = fetchErr;
        } else if (!TactPatchConfigParse7(client->patchCfgObj, blob, blobLen, &client->patchCfgKey)) {
            auto reportFn = reinterpret_cast<void (*)(void*, const char*)>(client->errSink[1]);
            reportFn(&client->errSink, "invalid patch configuration file");
            err = 16;
        }
    } else {
        TactLogEntry log;
        InitLog7(&log, "no patch configuration", "ClientHandler", 2);
        TactLogOpen7(&log, kClientHandlerCpp7, 892);
        TactLogCommit7(&log);
        TactLogFlush7(&log);
    }

    if (blob) {
        TactFree7(blob);
    }
    return err;
}

// 0x142188160 (529B) - Action::CreateDispatch (Action.cpp)
void TactActionCreateDispatch(void** outAction, void* queueToken, void** ownerWeakPair, void* argA, void* callbackObj) {
    if (!callbackObj) {
        return;
    }

    auto* action = static_cast<TactActionObj56*>(
        TactAllocTag7(sizeof(TactActionObj56), 11, kActionCpp7, TactFnv1a7(kActionCpp7), 105));
    TactSharedCtrl7* lockedCtrl = nullptr;

    if (action) {
        void* ownerObj = nullptr;
        TactSharedCtrl7* ctrl = nullptr;
        if (ownerWeakPair && ownerWeakPair[1]) {
            auto* candCtrl = static_cast<TactSharedCtrl7*>(ownerWeakPair[1]);
            while (true) {
                const long cur = candCtrl->strongRef;
                if (cur == 0) break;
                if (_InterlockedCompareExchange(&candCtrl->strongRef, cur + 1, cur) == cur) {
                    ownerObj = ownerWeakPair[0];
                    ctrl = candCtrl;
                    lockedCtrl = candCtrl;
                    break;
                }
            }
        }
        action->refCount = 0;
        action->vtable = &g_tactActionObjVt7;
        action->queueToken = queueToken;
        action->ownerObj = ownerObj;
        action->ownerCtrl = ctrl;
        if (ctrl) {
            _InterlockedExchangeAdd(&ctrl->weakRef, 1);
        }
        action->argA = argA;
        action->callbackObj = callbackObj;
        _InterlockedIncrement(&action->refCount);
    }

    if (*outAction) {
        auto* prev = static_cast<TactActionObj56*>(*outAction);
        if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
            (*reinterpret_cast<void (***)(void*, u64)>(prev))[0](prev, 1);
        }
    }
    *outAction = action;

    if (lockedCtrl) {
        if (_InterlockedExchangeAdd(&lockedCtrl->strongRef, -1) == 1) {
            reinterpret_cast<void (*)(TactSharedCtrl7*)>(lockedCtrl->vtable[2])(lockedCtrl);
            if (_InterlockedExchangeAdd(&lockedCtrl->weakRef, -1) == 1) {
                reinterpret_cast<void (*)(TactSharedCtrl7*)>(lockedCtrl->vtable[3])(lockedCtrl);
            }
        }
    }

    if (queueToken) {
        TactActionQueueWake7(TactGetActionQueueMgr7(), queueToken);
    }
}

// 0x142137500 (513B) - ReadOnlyClientHandler::FetchTextFile with 1MB fast path (ReadOnlyClientHandler.cpp)
u32 TactReadOnlyClientFetchTextFile(void* clientHandler, void** storageRef, const TactHashKey24* key,
                                    char** outTextBuf, u64* outTextLen, i32 queryFlags) {
    (void)clientHandler;
    const u32 pathHash = TactFnv1a7(kReadOnlyClientCpp7);
    auto* stageBuf = static_cast<u8*>(TactAllocTag7(0x100000, 11, kReadOnlyClientCpp7, pathHash, 215));

    TactQueryParams88 req{};
    req.opFlags = 12;
    req.key = *key;
    req.spanOffset = 0;
    req.spanLength = 0x100000;
    req.dataBuf = stageBuf;
    req.queryFlags = static_cast<u32>(queryFlags);

    auto* storageVt = *reinterpret_cast<TactQueryVt7**>(*storageRef);
    TactQueryResult32 res{};
    storageVt->Query(*storageRef, &res, &req);
    u32 err = res.status;

    if (err == 0) {
        *outTextLen = res.totalSize;
        auto* dstBuf = static_cast<char*>(TactAllocTag7(res.totalSize + 1, 11, kReadOnlyClientCpp7, pathHash, 226));
        char* oldOut = *outTextBuf;
        *outTextBuf = dstBuf;
        if (oldOut) {
            TactFree7(oldOut);
            dstBuf = *outTextBuf;
        }
        if (*outTextLen <= 0x100000ull) {
            TactMemCopy7(dstBuf, stageBuf, *outTextLen);
        } else {
            TactMemCopy7(dstBuf, stageBuf, 0x100000);
            req.spanOffset = 0x100000;
            req.spanLength = *outTextLen - 0x100000;
            req.dataBuf = reinterpret_cast<u8*>(*outTextBuf + 0x100000);
            TactQueryResult32 res2{};
            storageVt->Query(*storageRef, &res2, &req);
            err = res2.status;
        }
        (*outTextBuf)[*outTextLen] = '\0';
    }

    if (stageBuf) {
        TactFree7(stageBuf);
    }
    return err;
}

// 0x1421B8EB0 (509B) - AsyncStreamer::CancelByTag snapshot & dispatch (AsyncStreamer.cpp)
void TactAsyncStreamerCancelByTag(void* streamerList, void* cancelSink, u64 filterTag) {
    auto* list = static_cast<TactStreamerList7*>(streamerList);
    TactMutexLock7(list->mutex);

    const u64 count = list->count;
    u64* rawAlloc = nullptr;
    TactStreamItem7** snapshot = nullptr;
    if (count != 0) {
        const u64 arrBytes = (count <= (~0ull / sizeof(void*)) - 1) ? (count + 1) * sizeof(void*) : ~0ull;
        rawAlloc = static_cast<u64*>(
            TactAllocTag7(arrBytes, 11, kAsyncStreamerCpp7, TactFnv1a7(kAsyncStreamerCpp7), 362));
        if (rawAlloc) {
            rawAlloc[0] = count;
            snapshot = reinterpret_cast<TactStreamItem7**>(rawAlloc + 1);
            TactMemSet7(snapshot, 0, count * sizeof(void*));
        }
        for (u64 i = 0; i < count; ++i) {
            auto* item = static_cast<TactStreamItem7*>(list->items[i]);
            snapshot[i] = item;
            if (item) {
                _InterlockedIncrement(&item->refCount);
            }
        }
    }
    TactMutexUnlock7(list->mutex);

    auto cancelFn = (*reinterpret_cast<void (***)(void*, u64)>(cancelSink))[6];
    for (u64 i = 0; i < count; ++i) {
        if (filterTag == 0 || snapshot[i]->cancelTag == filterTag) {
            cancelFn(cancelSink, snapshot[i]->requestId);
        }
    }

    if (rawAlloc) {
        for (u64 i = rawAlloc[0]; i > 0; --i) {
            TactStreamItem7* item = snapshot[i - 1];
            if (item && _InterlockedExchangeAdd(&item->refCount, -1) == 1) {
                reinterpret_cast<void (*)(void*, u64)>(item->vtable[0])(item, 1);
            }
        }
        TactFreeRaw7(rawAlloc);
    }
}

// 0x14218E230 (477B) - EncoderZ::InitStream (EncoderZ.cpp)
void TactEncoderZInitStream(TactEncoderZStateObj* state, u64 inputSize, u8 autoWindowBits) {
    if (state->initialized) {
        return;
    }
    if (state->mode == 3) {
        void* raw = TactAllocTag7(131400, 11, kEncoderZCpp7, TactFnv1a7(kEncoderZCpp7), 210);
        void* codec = raw ? TactCustomZAlloc7(raw, state->customParam, static_cast<u32>(state->level), 0x10000) : nullptr;
        void* oldCodec = state->customCodec;
        state->customCodec = codec;
        if (oldCodec) {
            if (*reinterpret_cast<const u64*>(static_cast<const u8*>(oldCodec) + 131392) != 0) {
                TactCustomZCleanup7();
            }
            TactFreeSized7(oldCodec, 131400);
        }
        state->initialized = 1;
        return;
    }
    if (state->mode != 1 && state->mode != 2) {
        return;
    }

    std::memset(state->zstreamRaw, 0, sizeof(state->zstreamRaw));
    TactZStreamInitAlloc7(state->zstreamRaw);
    if (autoWindowBits && state->mode == 2) {
        i32 wbits = 8;
        if (inputSize > 0x4000) wbits = 15;
        else if (inputSize > 0x2000) wbits = 14;
        else if (inputSize > 0x1000) wbits = 13;
        else if (inputSize > 0x800) wbits = 12;
        else if (inputSize > 0x400) wbits = 11;
        else if (inputSize > 0x200) wbits = 10;
        else if (inputSize > 0x100) wbits = 9;
        state->windowBits = wbits;
    }
    if (TactZlibDeflateInit2_7(state->zstreamRaw, state->level, 8, state->windowBits, 8, 0, "1.2.8", 88) == 0) {
        state->initialized = 1;
    }
}

// 0x142193C40 (391B) - FreeList<120>::Alloc 8-slot slab allocator (FreeList.h)
void* TactFreeListAllocNode120() {
    TactMutexLock7(g_tactFreeList120Lock7);
    TactFreeNode120* node = g_tactFreeList120Head7;
    if (!node) {
        auto* slab = static_cast<TactFreeSlab976*>(
            TactAllocTag7(sizeof(TactFreeSlab976), 9, kFreeListH7, TactFnv1a7(kFreeListH7), 137));
        if (slab) {
            for (u32 i = 0; i < 8; ++i) {
                slab->nodes[i].ownerSlab = nullptr;
            }
            slab->nextSlab = nullptr;
            slab->activeCount = 0;
        }
        slab->nextSlab = g_tactFreeList120Slab7;
        g_tactFreeList120Slab7 = slab;
        for (u32 i = 0; i < 7; ++i) {
            slab->nodes[i].nextFree = &slab->nodes[i + 1];
            slab->nodes[i].ownerSlab = slab;
        }
        slab->nodes[7].nextFree = g_tactFreeList120Head7;
        slab->nodes[7].ownerSlab = slab;
        g_tactFreeList120Head7 = &slab->nodes[0];
        node = g_tactFreeList120Head7;
    }
    g_tactFreeList120Head7 = node->nextFree;
    if (node->ownerSlab) {
        ++node->ownerSlab->activeCount;
    }
    TactMutexUnlock7(g_tactFreeList120Lock7);
    return node;
}

} // namespace wow
