// Tier 1 [data] — TACT ReadOnlyClient, PSV stream, EncodingHandler, VFS manifest/iter, Archive, Decoder, BLP (Wave 9)
// 10 clean zero-overlap heavyweights (9.4KB)

#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static u32 TactHashTag9(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

struct TactLogBuf9 {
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
static_assert(offsetof(TactLogBuf9, level) == 40, "TactLogBuf9::level");
static_assert(offsetof(TactLogBuf9, storage) == 56, "TactLogBuf9::storage");

struct TactRefObj9 {
    void** vtable;
    volatile long refCount;
};

static void AddRefSlot1(void* obj) noexcept {
    if (obj) {
        auto* o = static_cast<TactRefObj9*>(obj);
        using Fn = void (*)(void*);
        reinterpret_cast<Fn>(o->vtable[1])(obj);
    }
}

static void ReleaseSlot2(void* obj) noexcept {
    if (obj) {
        auto* o = static_cast<TactRefObj9*>(obj);
        using Fn = void (*)(void*);
        reinterpret_cast<Fn>(o->vtable[2])(obj);
    }
}

struct TactReadOnlyInitCfg9 {
    u8 buildKey[24];               // +0x00..+0x17
    const char* rootPath;          // +0x18 (24)
    void* errorCallback;           // +0x20 (32)
    u64 pad28;                     // +0x28
    void* userCtx;                 // +0x30 (48)
};
static_assert(offsetof(TactReadOnlyInitCfg9, userCtx) == 48, "TactReadOnlyInitCfg9::userCtx");

struct TactStorePathArg9 {
    char* path;
    u8 ownFlag;
    u8 pad09[7];
};

struct TactPsvStr40 {
    char* data;
    u64 len;
    u64 capFlags;
    char inlineBuf[16];
};
static_assert(sizeof(TactPsvStr40) == 40, "TactPsvStr40 size");

struct TactPsvRowData9 {
    TactPsvStr40 s0;            // +0x00..+0x27
    TactPsvStr40 s1;            // +0x28..+0x4F
    u8 middleRaw[128];             // +0x50..+0xCF
    TactPsvStr40 s2;            // +0xD0..+0xF7
    u64 vecA[3];                   // +0xF8..+0x10F
    u64 vecB[3];                   // +0x110..+0x127
    TactPsvStr40 s3;            // +0x128..+0x14F
    TactPsvStr40 s4;            // +0x150..+0x177
    TactPsvStr40 s5;            // +0x178..+0x19F
    TactPsvStr40 s6;            // +0x1A0..+0x1C7
};

struct TactPsvHookNode9 {
    TactPsvHookNode9* prev;        // +0x00
    TactPsvHookNode9* next;        // +0x08
    u64 callbackTag;               // +0x10 (16)
};

struct TactPsvReaderObj9 {
    u64 pad00;                     // +0x00
    u8 headerState[176];           // +0x08..+0xB7
    TactPsvHookNode9* hookTail;    // +0xB8 (184)
    TactPsvHookNode9* hookHead;    // +0xC0 (192)
    u64 padC8[4];                  // +0xC8..+0xE7
    u8 headerFinalized;            // +0xE8 (232)
    u8 padE9[7];                   // +0xE9..+0xEF
};
static_assert(offsetof(TactPsvReaderObj9, headerFinalized) == 232, "TactPsvReaderObj9::headerFinalized");

struct TactStreamVbTable {
    i32 topOffset;
    i32 iosBaseOffset;
};

struct TactStreamStateHolder {
    u64 pad00[2];
    u32 rdstate;
};

struct TactEncodingWriteState9 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;                     // +0x0C
    u32 initialized;               // +0x10 (dword[4])
    u8 pad14[92];                  // +0x14..+0x6F
    u8 mutexObj[16];               // +0x70 (112 = dword[28])
    u64 activeWriter;              // +0x80 (128 = qword[16])
    u8 rest[40];                   // +0x88..+0xAF
};
static_assert(sizeof(TactEncodingWriteState9) == 176, "TactEncodingWriteState9 size");

struct TactEncodingHandler9 {
    u8 pad00[1536];
    u64 contextKey;                // +0x600 (1536)
};
static_assert(offsetof(TactEncodingHandler9, contextKey) == 1536, "TactEncodingHandler9::contextKey");

struct TactQueryCtxEntry24 {
    u64 key;                       // +0x00
    u32 typeId;                    // +0x08
    u32 pad0C;                     // +0x0C
    TactEncodingWriteState9* state;// +0x10
};
static_assert(sizeof(TactQueryCtxEntry24) == 24, "TactQueryCtxEntry24 size");

struct TactLockGuard9 {
    void* mutexPtr;
    u8 ownsLock;
    u8 pad09[7];
};

struct TactVfsPathObj9 {
    u8 pad00[112];
    u16 componentCount;            // +0x70 (112)
    u16 pad72[3];
};
static_assert(offsetof(TactVfsPathObj9, componentCount) == 112, "TactVfsPathObj9::componentCount");

struct TactKeyMapDiskTable9 {
    u64 pad00;                     // +0x00
    const char* indexPath;         // +0x08 (8)
    char* tempSuffixPtr;           // +0x10 (16)
    u8 pad18[56];                  // +0x18..+0x4F
    u32 version;                   // +0x50 (80)
    u8 pad54[44];                  // +0x54..+0x7F
    u32* dirtyBuckets;             // +0x80 (128)
};
static_assert(offsetof(TactKeyMapDiskTable9, dirtyBuckets) == 128, "TactKeyMapDiskTable9::dirtyBuckets");

struct TactVfsWalkFrame9 {
    u64 offset;
    u64 f08;
    u8 f10;
    u8 pad11[7];
    u64 f18;
    u64 f20;
    u64 f28;
    u64 f30;
};
static_assert(sizeof(TactVfsWalkFrame9) == 56, "TactVfsWalkFrame9 size");

struct TactVfsIterBlock16208;

struct TactVfsDirIterNode4048 {
    void* manifestOrNext;          // +0x000 (qword[0])
    u8 basePath[120];              // +0x008 (qword[1..15])
    u8 walkPath[120];              // +0x080 (qword[16..30])
    u64 walkHdr[4];                // +0x0F8 (qword[31..34])
    TactVfsWalkFrame9 frames[64];  // +0x118 (qword[35..482])
    u64 walkHeapFrames;            // +0xF18 (qword[483])
    TactVfsWalkFrame9* activeFrames;// +0xF20 (qword[484])
    u64 activeCap;                 // +0xF28 (qword[485])
    u64 activeCount;               // +0xF30 (qword[486])
    TactVfsPathObj9 curPath;       // +0xF38 (qword[487..501], componentCount at +0xFA8 = word[2004])
    u8 atEnd;                      // +0xFB0 (4016)
    u8 isDir;                      // +0xFB1 (4017)
    u16 padFB2;                    // +0xFB2
    u32 errorCode;                 // +0xFB4 (dword[1005])
    u32 flags;                     // +0xFB8 (dword[1006])
    u32 padFBC;                    // +0xFBC
    u64 maxDepth;                  // +0xFC0 (qword[504])
    TactVfsIterBlock16208* ownerBlock; // +0xFC8 (qword[505])
};
static_assert(sizeof(TactVfsDirIterNode4048) == 4048, "TactVfsDirIterNode4048 size");
static_assert(offsetof(TactVfsDirIterNode4048, atEnd) == 4016, "TactVfsDirIterNode4048::atEnd");
static_assert(offsetof(TactVfsDirIterNode4048, ownerBlock) == 4040, "TactVfsDirIterNode4048::ownerBlock");

struct TactVfsIterBlock16208 {
    TactVfsDirIterNode4048 slots[4]; // +0x0000..+0x3F3F (16192 bytes)
    TactVfsIterBlock16208* nextBlock;// +0x3F40 (16192 = qword[2024])
    u32 activeCount;                 // +0x3F48 (16200 = dword[4050])
    u32 pad3F4C;                     // +0x3F4C
};
static_assert(sizeof(TactVfsIterBlock16208) == 16208, "TactVfsIterBlock16208 size");

struct TactVfsDirIteratorHandle {
    void* vtable;                  // +0x00
    u32 refCount;                  // +0x08
    u32 pad0C;                     // +0x0C
    void* owner;                   // +0x10 (16)
    TactVfsDirIterNode4048* node;  // +0x18 (24)
};

struct TactArchiveFooterBuf36 {
    u8 prefix[16];                 // +0x00..+0x0F
    u8 version;                    // +0x10 (v37[0])
    u8 pad11[2];                   // +0x11..+0x12
    u8 blockSizeKb;                // +0x13 (v37[3])
    u8 offsetBytes;                // +0x14 (v37[4])
    u8 sizeBytes;                  // +0x15 (v37[5])
    u8 keyBytes;                   // +0x16 (v37[6])
    u8 hashBytes;                  // +0x17 (v38)
    u8 countLe[4];                 // +0x18..+0x1B (v39..v42)
    u32 hashLo;                    // +0x1C (v43 low, 4B aligned!)
    u32 hashHi;                    // +0x20 (v43 high)
};
static_assert(sizeof(TactArchiveFooterBuf36) == 36, "TactArchiveFooterBuf36 size");

struct TactStaticArchiveIndex9 {
    u64 pad00[3];                  // +0x00..+0x17
    TactRefObj9* fileStream;       // +0x18 (24)
    u32 offsetBytes;               // +0x20 (32)
    u32 sizeBytes;                 // +0x24 (36)
    u32 keyBytes;                  // +0x28 (40)
    u32 hashBytes;                 // +0x2C (44)
    u32 blockSizeKb;               // +0x30 (48)
    u32 entryCount;                // +0x34 (52)
    u32 blockDataBytes;            // +0x38 (56)
    u32 pad3C[2];                  // +0x3C..+0x43
    u32 blockCount;                // +0x44 (68)
    u64 pad48;                     // +0x48
    u8* tocStart;                  // +0x50 (80)
    u8* hashTablePtr;              // +0x58 (88)
    u8* allocBase;                 // +0x60 (96)
};
static_assert(offsetof(TactStaticArchiveIndex9, allocBase) == 96, "TactStaticArchiveIndex9::allocBase");

struct TactVfsSpanOut16 {
    u32 archiveOffset;
    u32 spanSize;
    u64 archiveIdx;
};
static_assert(sizeof(TactVfsSpanOut16) == 16, "TactVfsSpanOut16 size");

struct BlpDims8 {
    u32 width;
    u32 height;
};

static inline void InitBlzEmptyStr(TactPsvStr40& s) noexcept {
    s.data = s.inlineBuf;
    s.len = 0;
    s.capFlags = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
}

static inline void ReleaseWriteStateRef(TactEncodingWriteState9* st) noexcept {
    if (st && _InterlockedExchangeAdd(&st->refCount, -1) == 1) {
        using Fn = void (*)(TactEncodingWriteState9*);
        reinterpret_cast<Fn>(st->vtable[1])(st);
    }
}

} // namespace

// External symbols with exact verified VAs from IDA refs
extern "C" {
extern volatile char g_tactClientInitOnce_1432A2A51;          // 0x1432A2A51
extern void* g_readOnlyClientVtable_14290AD80;                // 0x14290AD80
extern void* g_vfsDirIterVtable_142913E68;                    // 0x142913E68
extern u8 g_vfsDirIterFreeListLock_1432B0980[64];             // 0x1432B0980
extern TactVfsDirIterNode4048* g_vfsDirIterFreeHead_1432ACA30;// 0x1432ACA30
extern TactVfsIterBlock16208* g_vfsDirIterBlockHead_1432B0978;// 0x1432B0978
extern const u32 g_blpPixelFormatMap_142BDEAF8[16];           // 0x142BDEAF8

u32 __stdcall GetLastError();

void TactInitGlobalOnce_142145980();                          // 0x142145980
void* TactAllocTag9_14020A0E0(i32 size, i32 flags, const char* file, u32 hash, i32 line); // 0x14020A0E0
void* TactAllocBlp_14020B0A0(i32 size, i32 flags, const char* file, u32 hash, i32 line, u32 zero); // 0x14020B0A0
void TactFree9_14020A400(void* ptr);                          // 0x14020A400
void TactFreeTag9_14020B190(void* ptr, const char* tag, u64 line); // 0x14020B190
void TactMemcpy9_1404FF230(void* dst, const void* src, u64 len); // 0x1404FF230
void TactLockAcq9_1404E0D10(void* lockObj);                   // 0x1404E0D10
void TactLockRel9_1404E0D40(void* lockObj);                   // 0x1404E0D40

void TactLogBegin9_1403DF830(void* logBuf, const char* file, u64 line); // 0x1403DF830
void* TactLogArgStr9_1403DDDA0(void* logBuf, const char* s);  // 0x1403DDDA0
void* TactLogArgU649_1403DDEB0(void* logBuf, u64 val);        // 0x1403DDEB0
void* TactLogArgI329_1403DDBC0(void* logBuf, u32 val);        // 0x1403DDBC0
void* TactLogArgU329_1403DDCB0(void* logBuf, u32 val);        // 0x1403DDCB0
void TactLogEnd9_1403DFB00(void* logBuf);                     // 0x1403DFB00
void TactLogFlush9_1403DDFD0(void* logBuf);                   // 0x1403DDFD0

u32 TactRoClientInitRoot_142136B90(TactReadOnlyClient264* cli, const TactReadOnlyInitCfg9* cfg); // 0x142136B90
void TactNormalizePath_1403DCB60(char* path);                 // 0x1403DCB60
void** TactOpenConfigStore_142183880(void** outStore, TactStorePathArg9* pathArg, u64 flag); // 0x142183880
void** TactOpenArchiveStore_142184C40(void** outStore, void** storePair, u64 flag); // 0x142184C40
u32 TactRoClientLoadBuild_142136F20(TactReadOnlyClient264* cli, const TactReadOnlyInitCfg9* cfg); // 0x142136F20
u32 TactRoClientLoadCdn_1421369E0(TactReadOnlyClient264* cli, const TactReadOnlyInitCfg9* cfg); // 0x1421369E0
void TactRoClientBindFallback_142135D00(void** dstSlot, void* fallbackSlot); // 0x142135D00

void PsvHeaderReset_14212DB80(void* headerState);             // 0x14212DB80
void PsvStreamGetLine_1405A93B0(void* streamObj, TactPsvStr40* outLine, u8 delim); // 0x1405A93B0
i32 PsvReaderGetMode_14212EA70(void* readerObj);              // 0x14212EA70
u32 PsvParseComment_14212EE40(void* commentSink, const char* line); // 0x14212EE40
u32 PsvParseHeader_14212EE00(void* readerObj, const char* line); // 0x14212EE00
u32 PsvParseDataRow_1405B4550(void* readerObj, const char* line, TactPsvRowData9* outRow); // 0x1405B4550
u8 PsvEmitDataRow_14213CA40(void* rowSink, TactPsvRowData9* row); // 0x14213CA40
void PsvRowDataDtor_14213C310(TactPsvRowData9* row);          // 0x14213C310
void PsvVecClear_140213010(void* vecObj);                     // 0x140213010

TactEncodingWriteState9** TactQueryCtxFind_142167270(void* queryCtx, TactEncodingWriteState9** outTmp, u64 key, u64 typeId); // 0x142167270
void TactEncodingWriteStateInit_142170DB0(TactEncodingWriteState9* st, void* a4, void* a5); // 0x142170DB0
TactEncodingWriteState9* TactEncodingWriteStateCtor_142170130(void* mem); // 0x142170130
void TactQueryCtxInsert_142167320(void* queryCtx, TactEncodingWriteState9** outState, TactQueryCtxEntry24* entry); // 0x142167320

u64 TactPathCompLen_1421D00C0(const void* pathObj);           // 0x1421D00C0
u64 TactPathMatchPrefix_1421D0970(const void* pathObj, u64 compIdx, u64 charOff, const u8* nodeStr, u64 len); // 0x1421D0970
u8 TactPathCompKind_1421D0190(const void* pathObj);           // 0x1421D0190

u32 TactKeyMapOpenTempFile_14215F450(const char* tempPath, void** outStream, i32* outFd); // 0x14215F450
u32 TactKeyMapSerialize_1421608D0(void* tableObj, void* stream); // 0x1421608D0
i32 CrtFflush_14050F98C(void* stream);                        // 0x14050F98C
i32 CrtFclose_14053992C(void* stream);                        // 0x14053992C
i32 CrtCommitFd_1403DC800(i32 fd);                            // 0x1403DC800
i32* CrtErrno9_140536B54();                                   // 0x140536B54
const char* CrtStrerror9_14053AF10(i32 errNum);               // 0x14053AF10
void TactKeyMapFormatVersion_142161850(char* suffixPtr, u32 nextVer); // 0x142161850
i32 TactRenameOs9_1403DD4D0(const char* oldPath, const char* newPath); // 0x1403DD4D0

void TactPathCopy9_1421CD840(void* dst, const void* src);     // 0x1421CD840
void TactPathInitEmpty9_1421CE000(void* dst);                 // 0x1421CE000
void TactVfsInitWalk9_142195BF0(void* manifest, void* walkState, u64 off, const void* filterPath); // 0x142195BF0
u8 TactPathHasDirFlag_1421D0790(const void* pathObj);         // 0x1421D0790
u8 TactPathIsEmpty9_1421D06D0(const void* pathObj);           // 0x1421D06D0
u8 TactVfsWalkNext_142196310(void* manifest, void* walkState, void* outPath, u8 skipChildren); // 0x142196310
u8 TactPathHasContent_1421D0950(const void* pathObj);         // 0x1421D0950
std::int64_t TactVfsWalkStep9_1421959A0(void* manifest, u64 frameOff, std::int64_t sentinel); // 0x1421959A0
void TactVfsReadEntryInfo9_142195020(void* manifest, u32* outInfo, std::int64_t entryOff); // 0x142195020

void TactJenkinsHash8_1421C7870(void* outHash, u64 hashLen, const void* data, u64 len); // 0x1421C7870
void TactMd5Init9_140364A70(void* ctx);                       // 0x140364A70
void TactMd5Update9_142290F30(void* ctx, const void* data, u64 len); // 0x142290F30
void TactMd5Final9_1422901A0(void* ctx, u8* digest16);        // 0x1422901A0
i32 CrtMemcmp9_140500070(const void* a, const void* b, u64 n);// 0x140500070
void TactArchiveCalcLayout_1421C7750(void* hdrA, void* hdrB); // 0x1421C7750

u32 BlpCalcMipSize_142361340(BlpFileObject9* blp, i32 targetFmt, u32 mipLevel, i32* outBytes, i32* outStride); // 0x142361340
u32 BlpDecodePaletted_1423610F0(BlpFileObject9* blp, i32 targetFmt, u32 mipLevel, void* dst, const u8* src); // 0x1423610F0
i32 BlpCalcDxtRowPitch_140A3A140(u32 srcFmt);                 // 0x140A3A140
u8 BlpConvertDxtSurface_140A39E80(const BlpDims8* dims, i32 a2, const u8* src, i32 srcPitch, u32 srcFmt,
                                  void* dst, i32 dstPitch, u32 dstFmt); // 0x140A39E80
}

// 0x142135F10 (1230B) — Create and initialize a ReadOnlyClientHandler with config/archive stores
TactReadOnlyClient264** TactReadOnlyClientCreate(TactReadOnlyClient264** outClient, const void* initCfg,
                                                 u32* outError) {
    static constexpr const char* kRoClientSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ReadOnlyClientHandler.cpp";

    if (_InterlockedCompareExchange8(&g_tactClientInitOnce_1432A2A51, 1, 0) == 0) {
        TactInitGlobalOnce_142145980();
    }

    const u32 tagHash = TactHashTag9(kRoClientSrc);
    auto* cli = static_cast<TactReadOnlyClient264*>(
        TactAllocTag9_14020A0E0(264, 11, kRoClientSrc, tagHash, 50));
    if (cli) {
        std::memset(cli, 0, sizeof(TactReadOnlyClient264));
        cli->vtable = g_readOnlyClientVtable_14290AD80;
        cli->rootStrPtr = cli->rootStrInline;
        cli->rootStrCap = 0x800000000000000FULL;
        AddRefSlot1(cli);
    }

    const auto* cfg = static_cast<const TactReadOnlyInitCfg9*>(initCfg);
    cli->errorCallback = cfg->errorCallback;
    cli->userCtx = cfg->userCtx;

    u32 localErr = 0;
    u32* errPtr = outError ? outError : &localErr;

    auto failAndRelease = [&](u32 code) -> TactReadOnlyClient264** {
        *errPtr = code;
        *outClient = nullptr;
        ReleaseSlot2(cli);
        return outClient;
    };

    const u32 rootRc = TactRoClientInitRoot_142136B90(cli, cfg);
    *errPtr = rootRc;
    if (rootRc != 0u) {
        return failAndRelease(rootRc);
    }

    const u64 rootLen = std::strlen(cfg->rootPath);
    auto* cfgPathBuf = static_cast<char*>(
        TactAllocTag9_14020A0E0(static_cast<i32>(rootLen + 8ULL), 11, kRoClientSrc, tagHash, 290));
    TactMemcpy9_1404FF230(cfgPathBuf, cfg->rootPath, rootLen);
    std::memcpy(cfgPathBuf + rootLen, "/config", 8);
    TactNormalizePath_1403DCB60(cfgPathBuf);

    TactStorePathArg9 pathArg{ cfgPathBuf, 1u, {} };
    void* storePair[2]{};
    void** openRes = TactOpenConfigStore_142183880(storePair, &pathArg, 0);
    void* cfgStore = *openRes;
    if (cfgStore) {
        AddRefSlot1(cfgStore);
        if (*openRes) {
            ReleaseSlot2(*openRes);
            *openRes = nullptr;
        }
    }
    if (storePair[0]) {
        ReleaseSlot2(storePair[0]);
    }
    if (!cfgStore) {
        if (cfgPathBuf) { TactFree9_14020A400(cfgPathBuf); }
        return failAndRelease(1u);
    }

    if (cfgStore != cli->configStore) {
        if (cli->configStore) { ReleaseSlot2(cli->configStore); }
        cli->configStore = cfgStore;
        AddRefSlot1(cfgStore);
    }
    ReleaseSlot2(cfgStore);
    if (cfgPathBuf) { TactFree9_14020A400(cfgPathBuf); }

    *errPtr = 0u;
    void* archIn[2]{};
    if (cli->configStore) {
        archIn[0] = cli->configStore;
        AddRefSlot1(cli->configStore);
    }
    void* archTmp = nullptr;
    void** archRes = TactOpenArchiveStore_142184C40(&archTmp, archIn, 0);
    void* archStore = *archRes;
    if (archStore != cli->archiveStore) {
        if (cli->archiveStore) { ReleaseSlot2(cli->archiveStore); }
        cli->archiveStore = archStore;
        if (archStore) { AddRefSlot1(archStore); }
    }
    if (archTmp) { ReleaseSlot2(archTmp); }
    if (archIn[1]) { ReleaseSlot2(archIn[1]); }
    if (archIn[0]) { ReleaseSlot2(archIn[0]); }

    if (!cli->archiveStore) {
        return failAndRelease(1u);
    }

    *errPtr = 0u;
    using ErrFn = void (*)(void*, const char*);
    if (cfg->buildKey[0] != 0u) {
        if (cfg->buildKey[0] > 16u) {
            if (cli->errorCallback) {
                auto* cb = static_cast<TactRefObj9*>(cli->errorCallback);
                reinterpret_cast<ErrFn>(cb->vtable[1])(cb, "build config key too long");
            }
            return failAndRelease(2u);
        }
        std::memcpy(cli->buildConfigKey, cfg->buildKey, sizeof(cli->buildConfigKey));
    }
    if (cli->buildConfigKey[0] == 0u) {
        if (cli->errorCallback) {
            auto* cb = static_cast<TactRefObj9*>(cli->errorCallback);
            reinterpret_cast<ErrFn>(cb->vtable[1])(cb, "no build configuration key specified");
        }
        return failAndRelease(2u);
    }

    *errPtr = 0u;
    const u32 buildRc = TactRoClientLoadBuild_142136F20(cli, cfg);
    if (buildRc != 0u) {
        return failAndRelease(buildRc);
    }
    const u32 cdnRc = TactRoClientLoadCdn_1421369E0(cli, cfg);
    if (cdnRc != 0u) {
        return failAndRelease(cdnRc);
    }

    if (cli->primaryStorage) {
        if (cli->primaryStorage != cli->activeStorage) {
            if (cli->activeStorage) { ReleaseSlot2(cli->activeStorage); }
            cli->activeStorage = cli->primaryStorage;
            AddRefSlot1(cli->primaryStorage);
        }
    } else {
        TactRoClientBindFallback_142135D00(&cli->activeStorage, &cli->fallbackStorage);
    }
    *outClient = cli;
    return outClient;
}

// 0x14213A9E0 (1141B) — Parse PSV text stream line-by-line and invoke post-header hooks
u8 PsvReaderParseStream(void* readerObj, void* streamObj, void* rowSink, void* commentSink) {
    static constexpr const char* kPsvHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
    static constexpr const char* kCharTag = ".D";

    auto* reader = static_cast<TactPsvReaderObj9*>(readerObj);
    TactPsvStr40 line{};
    InitBlzEmptyStr(line);
    PsvHeaderReset_14212DB80(reader->headerState);

    auto streamAtEof = [streamObj]() -> bool {
        const auto* vbPtr = *static_cast<const TactStreamVbTable* const*>(streamObj);
        const auto* baseBytes = static_cast<const u8*>(streamObj);
        const auto* stateObj = reinterpret_cast<const TactStreamStateHolder*>(baseBytes + vbPtr->iosBaseOffset);
        return (stateObj->rdstate & 2u) != 0u;
    };

    u8 ok = 1u;
    while (!streamAtEof()) {
        TactPsvRowData9 row{};
        InitBlzEmptyStr(row.s0);
        InitBlzEmptyStr(row.s1);
        InitBlzEmptyStr(row.s2);
        InitBlzEmptyStr(row.s3);
        InitBlzEmptyStr(row.s4);
        InitBlzEmptyStr(row.s5);
        InitBlzEmptyStr(row.s6);

        PsvStreamGetLine_1405A93B0(streamObj, &line, '\n');
        const char* p = line.data;
        while (*p == ' ' || static_cast<u8>(*p - 9) <= 4u) {
            ++p;
        }
        bool failed = false;
        if (*p != '\0') {
            const i32 mode = PsvReaderGetMode_14212EA70(reader);
            if (mode == 0) {
                if (PsvParseDataRow_1405B4550(reader, line.data, &row) != 0u || PsvEmitDataRow_14213CA40(rowSink, &row) == 0u) {
                    failed = true;
                }
            } else if (mode == 2) {
                if (PsvParseComment_14212EE40(commentSink, line.data) != 2u) {
                    failed = true;
                }
            } else if (mode == 3) {
                if (PsvParseHeader_14212EE00(reader, line.data) != 3u) {
                    failed = true;
                }
            } else if (mode == 4) {
                failed = true;
            }
        }

        if (failed) {
            PsvRowDataDtor_14213C310(&row);
            ok = 0u;
            break;
        }

        auto freeStrIfHeap = [](TactPsvStr40& s) {
            if ((s.capFlags & 0x8000000000000000ULL) == 0ULL) {
                TactFreeTag9_14020B190(s.data, kCharTag, 4294967290ULL);
            }
        };
        freeStrIfHeap(row.s6);
        freeStrIfHeap(row.s5);
        freeStrIfHeap(row.s4);
        freeStrIfHeap(row.s3);
        PsvVecClear_140213010(row.vecB);
        PsvVecClear_140213010(row.vecA);
        freeStrIfHeap(row.s2);
        freeStrIfHeap(row.s1);
        freeStrIfHeap(row.s0);
    }

    if (ok != 0u && reader->headerFinalized == 0u) {
        auto* sentinel = reinterpret_cast<TactPsvHookNode9*>(&reader->hookTail);
        TactPsvHookNode9* cur = reader->hookHead;
        while (cur != sentinel) {
            void* cbObj = ((cur->callbackTag & 1ULL) != 0ULL)
                ? reinterpret_cast<void*>(cur->callbackTag & ~1ULL)
                : static_cast<void*>(&cur->callbackTag);
            auto* cb = static_cast<TactRefObj9*>(cbObj);
            using HookFn = u8 (*)(void*, void*);
            if (reinterpret_cast<HookFn>(cb->vtable[1])(cb, reader->headerState) == 0u) {
                TactLogBuf9 log{};
                log.fmt = "post header hook failed";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.level = 4;
                log.category = "PSVReaderWriter";
                TactLogBegin9_1403DF830(&log, kPsvHdr, 853);
                TactLogEnd9_1403DFB00(&log);
                TactLogFlush9_1403DDFD0(&log);
                ok = 0u;
                break;
            }
            cur = cur->next;
        }
        if (ok != 0u) {
            reader->headerFinalized = 1u;
        }
    }

    if ((line.capFlags & 0x8000000000000000ULL) == 0ULL) {
        TactFreeTag9_14020B190(line.data, kCharTag, 4294967290ULL);
    }
    return ok;
}

// 0x142173360 (1058B) — Find or allocate EncodingHandler write state under lock
void** TactEncodingHandlerGetWriteState(void* handlerObj, void** outState, void* queryCtx,
                                        void* argA4, void* argA5, u64 offset, void* lockOut) {
    static constexpr const char* kEncSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
    static constexpr const char* kQueryCtxHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\QueryContext.h";

    auto* handler = static_cast<TactEncodingHandler9*>(handlerObj);
    auto* lockGuard = static_cast<TactLockGuard9*>(lockOut);
    auto** outTyped = reinterpret_cast<TactEncodingWriteState9**>(outState);

    TactEncodingWriteState9* tmpRef = nullptr;
    TactEncodingWriteState9** foundSlot = TactQueryCtxFind_142167270(queryCtx, &tmpRef, handler->contextKey, 2);
    *outTyped = *foundSlot;
    if (*outTyped) {
        _InterlockedExchangeAdd(&(*outTyped)->refCount, 1);
    }
    ReleaseWriteStateRef(tmpRef);

    if (*outTyped) {
        void* mtx = (*outTyped)->mutexObj;
        TactLockAcq9_1404E0D10(mtx);
        void* prevMtx = lockGuard->mutexPtr;
        const u8 hadLock = lockGuard->ownsLock;
        lockGuard->mutexPtr = mtx;
        lockGuard->ownsLock = 1u;

        if ((*outTyped)->initialized == 0u) {
            TactEncodingWriteStateInit_142170DB0(*outTyped, argA4, argA5);
        }
        if ((*outTyped)->activeWriter == 0ULL && offset != 0ULL) {
            TactLogBuf9 log{};
            log.fmt = "Uninitialized write state found while using non-zero offset.";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "EncodingHandler";
            TactLogBegin9_1403DF830(&log, kEncSrc, 1022);
            TactLogEnd9_1403DFB00(&log);
            TactLogFlush9_1403DDFD0(&log);
            ReleaseWriteStateRef(*outTyped);
            *outTyped = nullptr;
        }
        if (hadLock != 0u) {
            TactLockRel9_1404E0D40(prevMtx);
        }
        return outState;
    }

    if (offset != 0ULL) {
        TactLogBuf9 log{};
        log.fmt = "New write state required while using non-zero offset.";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "EncodingHandler";
        TactLogBegin9_1403DF830(&log, kEncSrc, 1006);
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
        return outState;
    }

    void* stateMem = TactAllocTag9_14020A0E0(176, 11, kEncSrc, TactHashTag9(kEncSrc), 997);
    TactEncodingWriteState9* newState = nullptr;
    if (stateMem) {
        newState = TactEncodingWriteStateCtor_142170130(stateMem);
        if (newState) {
            _InterlockedExchangeAdd(&newState->refCount, 1);
        }
    }

    auto* ctxEntry = static_cast<TactQueryCtxEntry24*>(
        TactAllocTag9_14020A0E0(24, 11, kQueryCtxHdr, TactHashTag9(kQueryCtxHdr), 151));
    if (ctxEntry) {
        ctxEntry->key = handler->contextKey;
        ctxEntry->typeId = 2u;
        ctxEntry->state = newState;
        if (newState) {
            _InterlockedExchangeAdd(&newState->refCount, 1);
        }
    }

    TactEncodingWriteState9* inserted = nullptr;
    TactQueryCtxInsert_142167320(queryCtx, &inserted, ctxEntry);
    if (inserted) {
        _InterlockedExchangeAdd(&inserted->refCount, 1);
    }
    ReleaseWriteStateRef(*outTyped);
    *outTyped = inserted;
    ReleaseWriteStateRef(inserted);
    ReleaseWriteStateRef(newState);

    void* mtx = (*outTyped)->mutexObj;
    TactLockAcq9_1404E0D10(mtx);
    void* prevMtx = lockGuard->mutexPtr;
    const u8 hadLock = lockGuard->ownsLock;
    lockGuard->mutexPtr = mtx;
    lockGuard->ownsLock = 1u;
    if (hadLock != 0u) {
        TactLockRel9_1404E0D40(prevMtx);
    }
    if ((*outTyped)->initialized == 0u) {
        TactEncodingWriteStateInit_142170DB0(*outTyped, argA4, argA5);
    }
    return outState;
}

// 0x142195F00 (1028B) — Match a path prefix against packed VFS manifest node components
u8 TactVfsManifestMatchNodePath(const TactVfsManifestReader9* reader, const void* pathObj,
                                u64* inOutNodeOff, u64 tableEnd, u64* inOutCompIdx,
                                u64* inOutCharOff, u8 skipPrefixCheck) {
    static constexpr const char* kManifestSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";

    const u8* base = reader->data;
    const auto* path = static_cast<const TactVfsPathObj9*>(pathObj);
    const u64 compTotal = path->componentCount;

    if (skipPrefixCheck == 0u) {
        const u8 firstByte = base[*inOutNodeOff];
        if (firstByte == 0xFFu) {
            if ((*inOutCompIdx + 1ULL) != compTotal || *inOutCharOff != TactPathCompLen_1421D00C0(pathObj)) {
                return 0u;
            }
        }
        if (firstByte == 0u && *inOutCompIdx < compTotal && *inOutCharOff != 0ULL) {
            if (*inOutCharOff != TactPathCompLen_1421D00C0(pathObj)) {
                return 0u;
            }
        }
    }

    auto logError = [&](const char* fmt, u64 line, u64 badOff) -> u8 {
        TactLogBuf9 log{};
        log.fmt = fmt;
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "VFSManifestReader";
        TactLogBegin9_1403DF830(&log, kManifestSrc, line);
        TactLogArgU649_1403DDEB0(&log, badOff);
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
        return 0u;
    };

    u64 consumed = 0;
    bool hitTerminator = false;
    while (*inOutCompIdx < compTotal) {
        const u64 curOff = *inOutNodeOff;
        const u64 compLen = base[curOff + consumed];
        if (compLen == 255ULL) {
            break;
        }
        if (compLen > 127ULL) {
            return logError("component too large in VFS node at offset %d in VFS manifest", 1090, curOff);
        }
        u64 afterLen = consumed + 1ULL;
        if ((curOff + compLen + afterLen + 5ULL) > tableEnd) {
            return logError("corrupt path table at offset %d in VFS manifest", 1100, curOff);
        }

        const u64 matched = TactPathMatchPrefix_1421D0970(
            pathObj, *inOutCompIdx, *inOutCharOff, base + curOff + afterLen, compLen);
        if (matched < compLen) {
            return 0u;
        }
        u64 nextCharOff = matched + *inOutCharOff;
        if (nextCharOff == TactPathCompLen_1421D00C0(pathObj)) {
            if ((*inOutCompIdx + 1ULL) < compTotal && TactPathCompKind_1421D0190(pathObj) != 1u) {
                return 0u;
            }
            if ((*inOutCompIdx + 1ULL) == compTotal && TactPathCompKind_1421D0190(pathObj) != 0u) {
                const u64 checkOff = afterLen + matched + curOff;
                if (checkOff >= tableEnd) {
                    return logError("corrupt path table at offset %d in VFS manifest", 1141, checkOff);
                }
                const u8 peek = base[checkOff];
                if (peek == 0xFFu) {
                    hitTerminator = true;
                } else {
                    if ((checkOff + 1ULL) >= tableEnd) {
                        return logError("corrupt path table at offset %d in VFS manifest", 1158, checkOff + 1ULL);
                    }
                    if (peek == 0u && base[checkOff + 1ULL] == 0xFFu) {
                        ++afterLen;
                    }
                }
            }
            ++(*inOutCompIdx);
            nextCharOff = 0;
        }
        *inOutCharOff = nextCharOff;
        consumed = matched + afterLen;
    }

    *inOutNodeOff += consumed;
    if (hitTerminator) {
        --(*inOutCompIdx);
        *inOutCharOff = TactPathCompLen_1421D00C0(pathObj);
    }
    return 1u;
}

// 0x14215E4A0 (1015B) — Flush dirty KeyMappingTable to temp file, fsync, and atomically rename
u32 TactKeyMappingTableFlushToDisk(void* tableObj, u32* outVersion) {
    static constexpr const char* kKeyMapSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";

    auto* tbl = static_cast<TactKeyMapDiskTable9*>(tableObj);
    if (!tbl->dirtyBuckets || *tbl->dirtyBuckets == 0u) {
        if (outVersion) {
            *outVersion = tbl->version;
        }
        return 0u;
    }

    std::memcpy(tbl->tempSuffixPtr, "tempfile", 8);
    char tempPath[304]{};
    std::strcpy(tempPath, tbl->indexPath);

    i32 fd = -1;
    void* stream = nullptr;
    const u32 openRc = TactKeyMapOpenTempFile_14215F450(tempPath, &stream, &fd);
    if (openRc != 0u) {
        return openRc;
    }

    const u32 serRc = TactKeyMapSerialize_1421608D0(tbl, stream);
    if (serRc != 0u) {
        CrtFclose_14053992C(stream);
        return serRc;
    }

    auto logSimpleErr = [&](const char* fmt, u64 line, i32 errNum) {
        TactLogBuf9 log{};
        log.fmt = fmt;
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Container";
        TactLogBegin9_1403DF830(&log, kKeyMapSrc, line);
        TactLogArgStr9_1403DDDA0(&log, CrtStrerror9_14053AF10(errNum));
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
    };

    if (CrtFflush_14050F98C(stream) == -1) {
        const i32 errNum = *CrtErrno9_140536B54();
        logSimpleErr("fflush() failed on temp file: %s", 929, errNum);
        CrtFclose_14053992C(stream);
        return (errNum == 28) ? 7u : 1u;
    }

    if (CrtCommitFd_1403DC800(fd) != 0) {
        const i32 errNum = *CrtErrno9_140536B54();
        TactLogBuf9 log{};
        log.fmt = "bnl_fsync() failed: %s ErrorCode: %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Container";
        TactLogBegin9_1403DF830(&log, kKeyMapSrc, 944);
        void* s1 = TactLogArgStr9_1403DDDA0(&log, CrtStrerror9_14053AF10(errNum));
        TactLogArgU329_1403DDCB0(s1, GetLastError());
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
        CrtFclose_14053992C(stream);
        return 1u;
    }

    TactKeyMapFormatVersion_142161850(tbl->tempSuffixPtr, tbl->version + 1u);
    if (TactRenameOs9_1403DD4D0(tempPath, tbl->indexPath) == -1) {
        TactLogBuf9 log{};
        log.fmt = "failed to rename '%s' => '%s': %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Container";
        TactLogBegin9_1403DF830(&log, kKeyMapSrc, 959);
        void* s1 = TactLogArgStr9_1403DDDA0(&log, tempPath);
        void* s2 = TactLogArgStr9_1403DDDA0(s1, tbl->indexPath);
        TactLogArgStr9_1403DDDA0(s2, CrtStrerror9_14053AF10(*CrtErrno9_140536B54()));
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
        if (CrtFclose_14053992C(stream) == -1) {
            logSimpleErr("fclose() failed on temp file: %s", 963, *CrtErrno9_140536B54());
        }
        return 1u;
    }

    if (outVersion) {
        *outVersion = tbl->version + 1u;
    }
    if (CrtFclose_14053992C(stream) == -1) {
        logSimpleErr("fclose() failed after rename: %s", 976, *CrtErrno9_140536B54());
        return 1u;
    }
    return 0u;
}

// 0x142198970 (985B) — Construct VFS directory iterator backed by 4-slot FreeList block
void* TactVfsDirIteratorCtor(void* iterObj, void** ownerPtr, void* manifest, const void* basePath,
                             u64 rootOff, const void* filterPath, i32 flags) {
    static constexpr const char* kFreeListHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";

    auto* handle = static_cast<TactVfsDirIteratorHandle*>(iterObj);
    handle->refCount = 0u;
    handle->vtable = &g_vfsDirIterVtable_142913E68;
    handle->owner = *ownerPtr;
    *ownerPtr = nullptr;

    TactLockAcq9_1404E0D10(g_vfsDirIterFreeListLock_1432B0980);
    TactVfsDirIterNode4048* node = g_vfsDirIterFreeHead_1432ACA30;
    if (!node) {
        auto* block = static_cast<TactVfsIterBlock16208*>(
            TactAllocTag9_14020A0E0(16208, 9, kFreeListHdr, TactHashTag9(kFreeListHdr), 137));
        if (block) {
            for (i32 i = 0; i < 4; ++i) {
                block->slots[i].ownerBlock = nullptr;
            }
            block->nextBlock = g_vfsDirIterBlockHead_1432B0978;
            block->activeCount = 0u;
            g_vfsDirIterBlockHead_1432B0978 = block;
            block->slots[0].manifestOrNext = &block->slots[1];
            block->slots[0].ownerBlock = block;
            block->slots[1].manifestOrNext = &block->slots[2];
            block->slots[1].ownerBlock = block;
            block->slots[2].manifestOrNext = &block->slots[3];
            block->slots[2].ownerBlock = block;
            block->slots[3].manifestOrNext = g_vfsDirIterFreeHead_1432ACA30;
            block->slots[3].ownerBlock = block;
            g_vfsDirIterFreeHead_1432ACA30 = &block->slots[0];
            node = &block->slots[0];
        }
    }
    g_vfsDirIterFreeHead_1432ACA30 = static_cast<TactVfsDirIterNode4048*>(node->manifestOrNext);
    if (node->ownerBlock) {
        ++node->ownerBlock->activeCount;
    }
    TactLockRel9_1404E0D40(g_vfsDirIterFreeListLock_1432B0980);

    node->manifestOrNext = manifest;
    TactPathCopy9_1421CD840(node->basePath, basePath);
    TactPathInitEmpty9_1421CE000(node->walkPath);
    for (i32 i = 0; i < 4; ++i) {
        node->walkHdr[i] = 0;
    }
    for (i32 i = 0; i < 64; ++i) {
        node->frames[i] = TactVfsWalkFrame9{};
    }
    node->walkHeapFrames = 0;
    node->activeFrames = nullptr;
    node->activeCap = 0;
    node->activeCount = 0;
    TactPathInitEmpty9_1421CE000(&node->curPath);
    node->atEnd = 0u;
    node->isDir = 0u;
    node->errorCode = 0u;
    node->maxDepth = 0;
    node->flags = static_cast<u32>(flags);

    TactVfsInitWalk9_142195BF0(manifest, node->walkPath, rootOff, filterPath);
    if ((flags & 1) != 0) {
        node->maxDepth = static_cast<u64>(-1LL);
    } else {
        const auto* fp = static_cast<const TactVfsPathObj9*>(filterPath);
        node->maxDepth = fp->componentCount;
        if (TactPathHasDirFlag_1421D0790(filterPath) == 0u || TactPathIsEmpty9_1421D06D0(filterPath) != 0u) {
            ++node->maxDepth;
        }
    }

    node->atEnd = (node->activeCount == 0ULL) ? 1u : 0u;
    handle->node = node;

    if (node->errorCode == 0u && node->atEnd == 0u) {
        while (true) {
            const u8 skipSub = ((node->flags & 1u) == 0u && node->curPath.componentCount > node->maxDepth) ? 1u : 0u;
            if (TactVfsWalkNext_142196310(node->manifestOrNext, node->walkPath, &node->curPath, skipSub) == 0u) {
                node->errorCode = 17u;
                break;
            }
            if (TactPathHasContent_1421D0950(&node->curPath) == 0u) {
                node->atEnd = 1u;
                node->isDir = 0u;
                return iterObj;
            }
            if (node->curPath.componentCount <= node->maxDepth) {
                const u8 isFilePath = TactPathHasDirFlag_1421D0790(&node->curPath);
                std::int64_t entryOff = -1;
                bool isDir = (isFilePath == 0u);
                if (isFilePath != 0u) {
                    const u64 topOff = node->activeFrames[node->activeCount - 1ULL].offset;
                    entryOff = TactVfsWalkStep9_1421959A0(node->manifestOrNext, topOff, -1);
                    isDir = (static_cast<i32>(entryOff) < 0);
                }
                if (!isDir || (node->flags & 2u) == 0u) {
                    bool accept = true;
                    if ((node->flags & 4u) == 0u && !isDir) {
                        u32 entryInfo[10]{};
                        TactVfsReadEntryInfo9_142195020(node->manifestOrNext, entryInfo, entryOff);
                        if (entryInfo[0] == 2u) {
                            accept = false;
                        }
                    }
                    if (accept) {
                        node->isDir = isDir ? 1u : 0u;
                        return iterObj;
                    }
                }
            }
        }
    }
    return iterObj;
}

// 0x1421C7CA0 (835B) — Read, verify, and load StaticArchiveIndex footer and TOC
u32 TactStaticArchiveIndexLoad(void* indexObj, const u8* expectedMd5) {
    static constexpr const char* kStaticIdxSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";

    auto* idx = static_cast<TactStaticArchiveIndex9*>(indexObj);
    TactRefObj9* stream = idx->fileStream;
    using SeekFn = u32 (*)(TactRefObj9*, std::int64_t*, u64);
    using TellFn = u64 (*)(TactRefObj9*);
    using ReadFn = u32 (*)(TactRefObj9*, void*, u64*);

    TactArchiveFooterBuf36 buf{};
    std::int64_t seekPos = -36;
    u64 maxPrefixBytes = 16;
    u64 fileTotalSize = 0;

    if (reinterpret_cast<SeekFn>(stream->vtable[12])(stream, &seekPos, 2) == 0u) {
        fileTotalSize = reinterpret_cast<TellFn>(stream->vtable[11])(stream) + 36ULL;
        u64 toRead = 36;
        if (reinterpret_cast<ReadFn>(stream->vtable[9])(stream, &buf, &toRead) != 0u || toRead != 36ULL) {
            return 6u;
        }
    } else {
        std::int64_t altSeek = -20;
        if (reinterpret_cast<SeekFn>(stream->vtable[12])(stream, &altSeek, 2) != 0u) {
            return 6u;
        }
        maxPrefixBytes = reinterpret_cast<TellFn>(stream->vtable[11])(stream);
        if (maxPrefixBytes < 4ULL) {
            return 6u;
        }
        fileTotalSize = maxPrefixBytes + 20ULL;
        altSeek = 0;
        if (reinterpret_cast<SeekFn>(stream->vtable[12])(stream, &altSeek, 0) != 0u) {
            return 6u;
        }
        u64 toRead = fileTotalSize;
        if (reinterpret_cast<ReadFn>(stream->vtable[9])(stream, buf.prefix + (16ULL - maxPrefixBytes), &toRead) != 0u
            || toRead != fileTotalSize) {
            return 6u;
        }
    }

    if (buf.version != 1u) {
        return 6u;
    }

    u64 storedHash = 0;
    std::memcpy(&storedHash, &buf.hashLo, sizeof(storedHash));
    buf.hashLo = 0;
    buf.hashHi = 0;
    u64 computedHash = 0;
    TactJenkinsHash8_1421C7870(&computedHash, 8, &buf.version, 20);
    if (computedHash != storedHash) {
        return 6u;
    }

    const u8 hashBytes = buf.hashBytes;
    if (hashBytes > maxPrefixBytes) {
        return 6u;
    }

    u8 md5Ctx[144]{};
    u8 digestA[16]{};
    u8 digestB[24]{};
    const u32 expectedLen = expectedMd5[0];
    if (static_cast<u8>(expectedLen - 1u) <= 15u) {
        TactMd5Init9_140364A70(md5Ctx);
        TactMd5Update9_142290F30(md5Ctx, buf.prefix + (16ULL - hashBytes), static_cast<u64>(hashBytes) + 20ULL);
        TactMd5Final9_1422901A0(md5Ctx, digestA);
        TactMemcpy9_1404FF230(digestB, digestA, expectedLen);
        if (CrtMemcmp9_140500070(expectedMd5 + 1, digestB, expectedLen) != 0) {
            return 6u;
        }
    }

    idx->offsetBytes = buf.offsetBytes;
    idx->sizeBytes = buf.sizeBytes;
    idx->keyBytes = buf.keyBytes;
    idx->hashBytes = hashBytes;
    idx->blockSizeKb = buf.blockSizeKb;
    idx->entryCount = static_cast<u32>(buf.countLe[0])
                    | (static_cast<u32>(buf.countLe[1]) << 8)
                    | (static_cast<u32>(buf.countLe[2]) << 16)
                    | (static_cast<u32>(buf.countLe[3]) << 24);

    TactArchiveCalcLayout_1421C7750(&idx->offsetBytes, &idx->offsetBytes);
    const u32 blocks = idx->blockCount;
    const u32 keyTableBytes = idx->keyBytes * blocks;
    const u32 dataBytes = idx->blockDataBytes * blocks;
    const u32 tocPayloadBytes = keyTableBytes + (blocks * idx->hashBytes);
    if (static_cast<u64>(dataBytes + tocPayloadBytes + idx->hashBytes + 20u) != fileTotalSize) {
        return 6u;
    }

    seekPos = static_cast<std::int64_t>(dataBytes);
    if (reinterpret_cast<SeekFn>(stream->vtable[12])(stream, &seekPos, 0) != 0u) {
        return 6u;
    }

    const u32 totalTocRead = tocPayloadBytes + idx->hashBytes;
    auto* tocBuf = static_cast<u8*>(
        TactAllocTag9_14020A0E0(static_cast<i32>(totalTocRead), 11, kStaticIdxSrc, TactHashTag9(kStaticIdxSrc), 661));
    u64 actualRead = totalTocRead;
    if (reinterpret_cast<ReadFn>(stream->vtable[9])(stream, tocBuf, &actualRead) != 0u || actualRead != totalTocRead) {
        return 15u;
    }

    TactMd5Init9_140364A70(md5Ctx);
    TactMd5Update9_142290F30(md5Ctx, tocBuf, tocPayloadBytes);
    TactMd5Final9_1422901A0(md5Ctx, digestB);
    TactMemcpy9_1404FF230(digestA, digestB, idx->hashBytes);
    if (CrtMemcmp9_140500070(digestA, tocBuf + tocPayloadBytes, idx->hashBytes) == 0) {
        idx->allocBase = tocBuf;
        idx->hashTablePtr = tocBuf + keyTableBytes;
        idx->tocStart = tocBuf;
        return 0u;
    }
    if (tocBuf) {
        TactFree9_14020A400(tocBuf);
        return 6u;
    }
    return 0u;
}

// 0x142191710 (739B) — Validate and assign EKey + encoded/decoded sizes on Decoder
i32 TactDecoderSetEKey(TactDecoderState9* decoder, const u8* ekeyBlob, u64 encodedSize, u64 decodedSize) {
    static constexpr const char* kDecoderSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";

    auto logErrU32 = [&](const char* fmt, u64 line, u32 val) -> i32 {
        TactLogBuf9 log{};
        log.fmt = fmt;
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        TactLogBegin9_1403DF830(&log, kDecoderSrc, line);
        TactLogArgI329_1403DDBC0(&log, val);
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
        return 2;
    };

    const u64 keyLen = ekeyBlob[0];
    if (keyLen > 16ULL) {
        return logErrU32("SetEKey error - size = %d", 177, static_cast<u32>(keyLen));
    }
    if (keyLen != 0ULL && decoder->allowShortKey == 0u && keyLen != 16ULL) {
        return logErrU32("SetEKey error - size: %d!=16", 182, static_cast<u32>(keyLen));
    }
    if (decoder->decodedOffset != 0ULL || decoder->headerBufferSize != 0ULL) {
        TactLogBuf9 log{};
        log.fmt = "SetEKey error - m_headerBufferSize: %d>0";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        TactLogBegin9_1403DF830(&log, kDecoderSrc, 187);
        TactLogArgU649_1403DDEB0(&log, decoder->headerBufferSize);
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
        return 2;
    }
    if (encodedSize == 0ULL) {
        TactLogBuf9 log{};
        log.fmt = "SetEKey error - eSize is zero";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        TactLogBegin9_1403DF830(&log, kDecoderSrc, 192);
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
        return 2;
    }

    if (decoder->hasKey != 0u) {
        if (decoder->encodedSize == encodedSize && (decodedSize == 0ULL || decoder->decodedSize == decodedSize)) {
            const u64 cmpLen = (keyLen < decoder->ekeyLen) ? keyLen : decoder->ekeyLen;
            if (CrtMemcmp9_140500070(ekeyBlob + 1, decoder->ekeyBytes, cmpLen) == 0) {
                decoder->decodedSize = decodedSize;
                return 0;
            }
        }
        if (keyLen == 0ULL) {
            decoder->encodedSize = encodedSize;
            decoder->decodedSize = decodedSize;
            decoder->hasSizes = 1u;
            return 0;
        }
        if (keyLen != decoder->ekeyLen
            || CrtMemcmp9_140500070(ekeyBlob + 1, decoder->ekeyBytes, keyLen) != 0
            || decoder->encodedSize != encodedSize
            || (decodedSize != 0ULL && decoder->decodedSize != decodedSize)) {
            TactLogBuf9 log{};
            log.fmt = "SetEKey error - The decoder key has been assigned already";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Decoder";
            TactLogBegin9_1403DF830(&log, kDecoderSrc, 211);
            TactLogEnd9_1403DFB00(&log);
            TactLogFlush9_1403DDFD0(&log);
            return 2;
        }
    } else if (keyLen == 0ULL) {
        decoder->encodedSize = encodedSize;
        decoder->decodedSize = decodedSize;
        decoder->hasSizes = 1u;
        return 0;
    }

    TactMemcpy9_1404FF230(decoder->ekeyBytes, ekeyBlob + 1, keyLen);
    decoder->ekeyLen = keyLen;
    decoder->hasKey = 1u;
    decoder->encodedSize = encodedSize;
    decoder->decodedSize = decodedSize;
    decoder->hasSizes = 1u;
    return 0;
}

// 0x1421956D0 (720B) — Read a big-endian span entry from VFS manifest table
void* TactVfsManifestReadSpan(const TactVfsManifestReader9* reader, void* outSpan, u64 entryOff, u64 spanIdx) {
    static constexpr const char* kManifestSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";

    auto* out = static_cast<TactVfsSpanOut16*>(outSpan);
    const u64 tblOff = reader->entryTableOffset;
    const u64 tblSize = reader->entryTableSize;
    const u8* base = reader->data;

    auto failSpan = [&](const char* fmt, u64 line, bool twoArgs) -> void* {
        TactLogBuf9 log{};
        log.fmt = fmt;
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "VFSManifestReader";
        TactLogBegin9_1403DF830(&log, kManifestSrc, line);
        void* s = twoArgs ? TactLogArgU649_1403DDEB0(&log, spanIdx) : &log;
        TactLogArgU649_1403DDEB0(s, entryOff);
        TactLogEnd9_1403DFB00(&log);
        TactLogFlush9_1403DDFD0(&log);
        out->archiveOffset = 0u;
        out->spanSize = 0u;
        out->archiveIdx = static_cast<u64>(-1LL);
        return outSpan;
    };

    if ((tblOff + entryOff) >= (tblOff + tblSize)) {
        return failSpan("invalid file entry offset %d in VFS manifest", 317, false);
    }
    const u64 spanCount = base[tblOff + entryOff];
    if (spanCount > 0xE0ULL) {
        return failSpan("requested span of non-span file (deleted, inline, or link) at offset %d", 328, false);
    }
    if (spanIdx >= spanCount) {
        return failSpan("span index %d out of bounds for file at offset %d", 336, true);
    }

    const u64 maxArch = reader->maxArchiveCount;
    u64 stride = 12ULL;
    if (maxArch <= 0xFFFFFFULL) {
        if (maxArch <= 0xFFFFULL) {
            stride = (maxArch > 0xFFULL) ? 10ULL : 9ULL;
        } else {
            stride = 11ULL;
        }
    }

    if ((entryOff + spanCount * stride + 1ULL) > tblSize) {
        return failSpan("truncated file entry at offset %d in VFS manifest", 350, false);
    }

    const u8* p = base + tblOff + entryOff + (spanIdx * stride);
    out->archiveOffset = (static_cast<u32>(p[1]) << 24)
                       | (static_cast<u32>(p[2]) << 16)
                       | (static_cast<u32>(p[3]) << 8)
                       | static_cast<u32>(p[4]);
    out->spanSize = (static_cast<u32>(p[5]) << 24)
                  | (static_cast<u32>(p[6]) << 16)
                  | (static_cast<u32>(p[7]) << 8)
                  | static_cast<u32>(p[8]);
    if (maxArch <= 0xFFULL) {
        out->archiveIdx = p[9];
    } else if (maxArch <= 0xFFFFULL) {
        out->archiveIdx = (static_cast<u64>(p[9]) << 8) | p[10];
    } else if (maxArch <= 0xFFFFFFULL) {
        out->archiveIdx = (static_cast<u64>(p[9]) << 16) | (static_cast<u64>(p[10]) << 8) | p[11];
    } else {
        out->archiveIdx = (static_cast<u64>(p[9]) << 24) | (static_cast<u64>(p[10]) << 16)
                        | (static_cast<u64>(p[11]) << 8) | p[12];
    }
    return outSpan;
}

// 0x142361730 (676B) — Decode a BLP texture mip level into caller output buffer
u32 BlpFileDecodeMipLevel(BlpFileObject9* blp, i32 targetFmt, u32 mipLevel, void** outBuf, i32* outStride) {
    static constexpr const char* kBlpSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\BLPFile\\blp.cpp";

    blp->lastDecodedBuf = nullptr;
    if (mipLevel != 0u && ((blp->mipFlags & 3u) == 0u || mipLevel >= blp->mipCount)) {
        return 0u;
    }
    const u8* mipSrc = blp->rawFileData + blp->mipOffsets[mipLevel];
    if (blp->mipSizes[mipLevel] == 0u) {
        return 0u;
    }

    if (blp->compressionType == 1u) {
        i32 bufBytes = 0;
        if (BlpCalcMipSize_142361340(blp, targetFmt, mipLevel, &bufBytes, outStride) == 0u) {
            return 0u;
        }
        void* dst = TactAllocBlp_14020B0A0(bufBytes, 1, kBlpSrc, TactHashTag9(kBlpSrc), 303, 0);
        *outBuf = dst;
        const u32 rc = BlpDecodePaletted_1423610F0(blp, targetFmt, mipLevel, dst, mipSrc);
        blp->lastDecodedBuf = *outBuf;
        return rc;
    }

    if (blp->compressionType == 2u) {
        switch (targetFmt) {
            case 0:
            case 1:
            case 7:
            case 10:
            case 11:
                *outBuf = const_cast<u8*>(mipSrc);
                return 1u;
            case 2:
            case 3:
            case 4:
            case 5: {
                i32 bufBytes = 0;
                if (BlpCalcMipSize_142361340(blp, targetFmt, mipLevel, &bufBytes, outStride) == 0u) {
                    return 0u;
                }
                const u32 dstFmt = g_blpPixelFormatMap_142BDEAF8[targetFmt];
                const u32 srcFmt = g_blpPixelFormatMap_142BDEAF8[blp->pixelFormat];
                void* dst = TactAllocBlp_14020B0A0(bufBytes, 1, kBlpSrc, TactHashTag9(kBlpSrc), 320, 0);
                *outBuf = dst;
                blp->lastDecodedBuf = dst;
                const BlpDims8 dims{ blp->width >> mipLevel, blp->height >> mipLevel };
                const i32 srcPitch = BlpCalcDxtRowPitch_140A3A140(srcFmt);
                if (BlpConvertDxtSurface_140A39E80(&dims, 0, mipSrc, srcPitch, srcFmt, dst, *outStride, dstFmt) != 0u) {
                    return 1u;
                }
                TactFreeTag9_14020B190(*outBuf, kBlpSrc, 327);
                return 0u;
            }
            default:
                return 1u;
        }
    }

    if (blp->compressionType == 3u || blp->compressionType == 4u) {
        *outBuf = const_cast<u8*>(mipSrc);
        return 1u;
    }
    return 0u;
}

} // namespace wow
