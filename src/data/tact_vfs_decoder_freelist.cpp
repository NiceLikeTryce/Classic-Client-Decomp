// Tier 1 [data] — TACT async file init, keymap creation, VFS links, download util/sink, decoder, freelist, keyring (Wave 10)
// 16 clean zero-overlap functions (9.8KB)

#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static u32 TactHash10(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

struct TactLogBuf10 {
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
static_assert(offsetof(TactLogBuf10, level) == 40, "TactLogBuf10::level");
static_assert(offsetof(TactLogBuf10, storage) == 56, "TactLogBuf10::storage");

struct TactRefObj10 {
    void** vtable;
    volatile long refCount;
};

struct TactCtrlBlock10 {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};

static void ReleaseIntrusive10(TactRefObj10* obj) noexcept {
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        using DtorFn = void (*)(TactRefObj10*, u64);
        reinterpret_cast<DtorFn>(obj->vtable[0])(obj, 1);
    }
}

static void ReleaseStrong10(TactCtrlBlock10* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using Fn = void (*)(TactCtrlBlock10*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
        }
    }
}

struct TactAsyncFileOwner10 {
    u8 pad00[16];
    u8 innerState[104];            // +0x10 (16)
    u64 encodedSize;               // +0x78 (120)
    u8 pad80[64];                  // +0x80..+0xBF
    u8 decoderObj[72];             // +0xC0 (192)..+0x107
    u64 decoderReady;              // +0x108 (264)
    u8 pad110[280];                // +0x110..+0x227
    TactRefObj10* backingFile;     // +0x228 (552)
    void* ioDispatcher;            // +0x230 (560)
};
static_assert(offsetof(TactAsyncFileOwner10, decoderReady) == 264, "TactAsyncFileOwner10::decoderReady");
static_assert(offsetof(TactAsyncFileOwner10, ioDispatcher) == 560, "TactAsyncFileOwner10::ioDispatcher");

struct TactAsyncInitOp10 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;                     // +0x0C
    TactAsyncFileOwner10* fileObj; // +0x10 (16)
    u64 pad18[2];                  // +0x18..+0x27
    u8 completionHolder[16];       // +0x28 (40)
    u8* ioBuf;                     // +0x38 (56)
    u64 ioBufCap;                  // +0x40 (64)
    u64 ioBufUsed;                 // +0x48 (72)
    u64 readOffset;                // +0x50 (80)
    u64 pad58;                     // +0x58
    i32 phase;                     // +0x60 (96)
    u32 lastStatus;                // +0x64 (100)
};
static_assert(offsetof(TactAsyncInitOp10, lastStatus) == 100, "TactAsyncInitOp10::lastStatus");

struct TactKeyMapCreateObj10 {
    u8 bucketIndex;                // +0x00
    u8 pad01[7];                   // +0x01..+0x07
    const char* filePath;          // +0x08 (8)
    char* suffixPtr;               // +0x10 (16)
    u8 mappingObj[56];             // +0x18 (24)..+0x4F
    u64 clearedFields[8];          // +0x50 (80)..+0x8F
    u8 dirtyFlag;                  // +0x90 (144)
    u8 pad91[7];
};
static_assert(offsetof(TactKeyMapCreateObj10, dirtyFlag) == 144, "TactKeyMapCreateObj10::dirtyFlag");

#pragma pack(push, 1)
struct TactDiskFileHeader16 {
    u16 version;                   // +0x00
    u8 bucketIndex;                // +0x02
    u32 magic;                     // +0x03
    u8 bucketShift;                // +0x07
    u64 maxSize;                   // +0x08
};
#pragma pack(pop)
static_assert(sizeof(TactDiskFileHeader16) == 16, "TactDiskFileHeader16 size");

struct TactDiskSectionHeader8 {
    u32 length;
    u32 hash;
};

struct TactVfsPathBuf10 {
    u8 raw[32];
    void* heapA;
    u8 mid[64];
    void* heapB;
};
static_assert(offsetof(TactVfsPathBuf10, heapB) == 104, "TactVfsPathBuf10::heapB");

struct TactVfsEntryInfo16 {
    u32 entryType;
    u32 pad04;
    u64 spanCount;
};

struct TactDownloadUtilObj10 {
    u64 pad00[8];
    TactRefObj10* serverSetMgr;    // +0x40 (64)
};

struct TactServerUrlSpec {
    BnlUrlObject10 url;            // +0x00..+0xCF (208 bytes)
    u32 fD0;
    u8 fD4;
    u8 padD5[3];
    i32 fD8;
    u8 fDC;
    u8 padDD[3];
};

struct TactPatchEntry64 {
    u8 bytes[64];
};
static_assert(sizeof(TactPatchEntry64) == 64, "TactPatchEntry64 size");

struct TactClientStreamCfg10 {
    u8 pad00[233];
    u8 optFlag;                    // +0xE9 (233)
    u8 padEA;
    u8 offlineMode;                // +0xEB (235)
    u8 padEC[28];
    u64 callbackBox[4];            // +0x108 (264)
};
static_assert(offsetof(TactClientStreamCfg10, offlineMode) == 235, "TactClientStreamCfg10::offlineMode");
static_assert(offsetof(TactClientStreamCfg10, callbackBox) == 264, "TactClientStreamCfg10::callbackBox");

struct TactClientHandlerStream10 {
    u64 pad00[2];                  // +0x00..+0x0F
    void** errVtable;              // +0x10 (qword[2])
    u64 pad18[7];                  // +0x18..+0x4F
    TactRefObj10* store0;          // +0x50 (qword[10])
    TactRefObj10* store1;          // +0x58 (qword[11])
    TactRefObj10* store2;          // +0x60 (qword[12])
    u64 pad68[6];                  // +0x68..+0x97
    u64 cfg19;                     // +0x98 (qword[19])
    u64 padA0[135];                // +0xA0..+0x4D7
    u64 cfg155;                    // +0x4D8 (qword[155])
    u64 pad4E0[10];                // +0x4E0..+0x52F
    void* streamOutSlot;           // +0x530 (qword[166])
    u64 pad538[2];                 // +0x538..+0x547
    TactRefObj10* activeStore0;    // +0x548 (qword[169])
    TactRefObj10* activeStore1;    // +0x550 (qword[170])
    TactRefObj10* activeStore2;    // +0x558 (qword[171])
};
static_assert(offsetof(TactClientHandlerStream10, activeStore2) == 171 * 8, "TactClientHandlerStream10::activeStore2");

struct TactStreamCreateParams {
    u8 optFlag;                    // +0x00
    u8 pad01[7];
    void* p155;                    // +0x08
    void* p10;                     // +0x10
    void* p19;                     // +0x18
    u64 cbBox[4];                  // +0x20..+0x3F
    u64 pad40;                     // +0x40
};

struct TactDownloadChunkDesc24 {
    const u8* data;
    u64 size;
    u64 offset;
};

struct TactDownloadSinkData10 {
    u64 pad00[36];                 // +0x00..+0x11F
    u64 baseOffset;                // +0x120 (qword[36])
    u64 pad128[3];                 // +0x128..+0x13F
    u64 receivedTotal;             // +0x140 (qword[40])
    u64 pad148;                    // +0x148 (qword[41])
    u8* bufferPtr;                 // +0x150 (qword[42])
    u64 bufferLen;                 // +0x158 (qword[43])
    u64 bufferCap;                 // +0x160 (qword[44])
    u64 maxSizeLimit;              // +0x168 (qword[45])
};
static_assert(offsetof(TactDownloadSinkData10, maxSizeLimit) == 45 * 8, "TactDownloadSinkData10::maxSizeLimit");

struct TactDecoderSpanState10 {
    u64 pad00[3];                  // +0x00..+0x17
    u64 headerBytes;               // +0x18 (24)
    u64 pad20[5];                  // +0x20..+0x47
    u32 codecMode;                 // +0x40? Wait: 64 = +0x40!
};

struct TactDecoderFull10 {
    u64 pad00[3];                  // +0x00..+0x17
    u64 headerBytes;               // +0x18 (24)
    u64 pad20[4];                  // +0x20..+0x3F
    u32 codecMode;                 // +0x40 (64)
    u32 pad44;                     // +0x44
    void* frameTable;              // +0x48 (72)
    u8 allowShortKey;              // +0x50 (80)
    u8 ekeyBytes[16];              // +0x51 (81)..+0x60
    u8 pad61[7];                   // +0x61..+0x67
    u64 ekeyLen;                   // +0x68 (104)
    u64 encodedSize;               // +0x70 (112)
    u64 decodedSize;               // +0x78 (120)
    u8 hasKey;                     // +0x80 (128)
    u8 hasSizes;                   // +0x81 (129)
    u8 skipVerify;                 // +0x82 (130)
    u8 pad83[3];                   // +0x83..+0x85
    u8 hashActive;                 // +0x86 (134)
    u8 pad87;                      // +0x87
    u8 md5Ctx[120];                // +0x88 (136)..+0xFF
    u64 verifyLenLimit;            // +0x100 (256)
};
static_assert(offsetof(TactDecoderFull10, codecMode) == 64, "TactDecoderFull10::codecMode");
static_assert(offsetof(TactDecoderFull10, hashActive) == 134, "TactDecoderFull10::hashActive");
static_assert(offsetof(TactDecoderFull10, verifyLenLimit) == 256, "TactDecoderFull10::verifyLenLimit");

struct TactStaticArchiveMemObj10 {
    u64 pad00[2];                  // +0x00..+0x0F
    void* dataBuf;                 // +0x10 (16)
    TactRefObj10* memStream;       // +0x18 (24)
};

struct TactFreeBlock3664;
struct TactFreeNode456 {
    TactFreeNode456* next;         // +0x00
    u8 payload[440];               // +0x08..+0x1BF
    TactFreeBlock3664* ownerBlock; // +0x1C0 (448)
};
static_assert(sizeof(TactFreeNode456) == 456, "TactFreeNode456 size");

struct TactFreeBlock3664 {
    TactFreeNode456 slots[8];      // +0x000..+0xE3F (3648 bytes)
    TactFreeBlock3664* nextBlock;  // +0xE40 (3648)
    u32 activeCount;               // +0xE48 (3656)
    u32 padE4C;
};
static_assert(sizeof(TactFreeBlock3664) == 3664, "TactFreeBlock3664 size");

struct TactFreeBlock464;
struct TactFreeNode56 {
    TactFreeNode56* next;          // +0x00
    u8 payload[40];                // +0x08..+0x2F
    TactFreeBlock464* ownerBlock;  // +0x30 (48)
};
static_assert(sizeof(TactFreeNode56) == 56, "TactFreeNode56 size");

struct TactFreeBlock464 {
    TactFreeNode56 slots[8];       // +0x000..+0x1BF (448 bytes)
    TactFreeBlock464* nextBlock;   // +0x1C0 (448)
    u32 activeCount;               // +0x1C8 (456)
    u32 pad1CC;
};
static_assert(sizeof(TactFreeBlock464) == 464, "TactFreeBlock464 size");

struct TactEncodingDecoderSlot16 {
    void* decoder;                 // +0x00
    u8 lockObj[8];                 // +0x08
};
static_assert(sizeof(TactEncodingDecoderSlot16) == 16, "TactEncodingDecoderSlot16 size");

struct TactEncodingTableSlots10 {
    u8 pad00[72];                  // +0x00..+0x47
    TactEncodingDecoderSlot16 slots[4]; // +0x48 (72)..+0x87 (lock0 at +80!)
};
static_assert(offsetof(TactEncodingTableSlots10, slots) == 72, "TactEncodingTableSlots10::slots");

struct TactTryLockGuard10 {
    void* lockPtr;
    u8 ownsLock;
    u8 pad09[7];
};

struct TactKeyringStreamObj {
    const i32* vbptr;              // +0x00
    u64 pad08;                     // +0x08
    u8 filebuf[112];               // +0x10..+0x7F
    void* iosVtable;               // +0x80 (128)
    void* rdbufPtr;                // +0x88 (136)
    u32 rdstate;                   // +0x90 (144)
    u32 pad94;
};
static_assert(offsetof(TactKeyringStreamObj, iosVtable) == 128, "TactKeyringStreamObj::iosVtable");

} // namespace

// Exact VA extern declarations verified from IDA refs
extern "C" {
extern u8 g_staticArchiveMemFlag_143380701;                   // 0x143380701
extern u8 g_fl456Lock_1432A3C70[64];                          // 0x1432A3C70
extern TactFreeNode456* g_fl456Head_1432A2E20;                // 0x1432A2E20
extern TactFreeBlock3664* g_fl456Blocks_1432A3C68;            // 0x1432A3C68
extern u8 g_fl56Lock_1433808E0[64];                           // 0x1433808E0
extern TactFreeNode56* g_fl56Head_143380710;                  // 0x143380710
extern TactFreeBlock464* g_fl56Blocks_1433808D8;              // 0x1433808D8
extern const i32 g_keyringVbtable_14290B570[2];               // 0x14290B570
extern void* g_keyringIosVtable_14290B568;                    // 0x14290B568
extern void* g_keyringBaseIosVtable_1425F1E58;                // 0x1425F1E58

void* TactAllocTag10_14020A0E0(i32 size, i32 flags, const char* file, u32 hash, i32 line); // 0x14020A0E0
void TactFree10_14020A400(void* ptr);                         // 0x14020A400
void TactFreeSized10_14020A260(void* ptr, u64 size);          // 0x14020A260
void TactFreeTag10_14020B190(void* ptr, const char* tag, u64 line); // 0x14020B190
void TactMemcpy10_1404FF230(void* dst, const void* src, u64 len); // 0x1404FF230
void TactMemset10_1404FFA10(void* dst, i32 val, u64 len);     // 0x1404FFA10
i32 CrtMemcmp10_140500070(const void* a, const void* b, u64 n); // 0x140500070
void TactLockAcq10_1404E0D10(void* lockObj);                  // 0x1404E0D10
void TactLockRel10_1404E0D40(void* lockObj);                  // 0x1404E0D40
u8 TactTryLock10_1404E0D50(void* lockObj);                    // 0x1404E0D50

void TactLogBegin10_1403DF830(void* logBuf, const char* file, u64 line); // 0x1403DF830
void* TactLogArgStr10_1403DDDA0(void* logBuf, const char* s); // 0x1403DDDA0
void* TactLogArgI3210_1403DDBC0(void* logBuf, u32 val);       // 0x1403DDBC0
void* TactLogArgKey10_1421CD220(void* logBuf, const void* key); // 0x1421CD220
void* TactLogArgUrl10_142586DD0(void* logBuf, const void* url); // 0x142586DD0
void TactLogArgPath10_1421CF3F0(void* logBuf, const void* pathObj); // 0x1421CF3F0
void TactLogEnd10_1403DFB00(void* logBuf);                    // 0x1403DFB00
void TactLogFlush10_1403DDFD0(void* logBuf);                  // 0x1403DDFD0

void TactAsyncFileScopeEnter_1421A7AB0(void* scope, TactRefObj10* backing, u64* modePtr); // 0x1421A7AB0
void TactAsyncFileScopeLeave_1421A7B10(void* scope);          // 0x1421A7B10
u32 TactDecoderFeedChunk_142191130(void* decoder, const u8* inBuf, u64* inOutLen, void* outBuf, u64* outLen, i32 mode); // 0x142191130
void TactDestroyCompletion10_142167590(void* holder);         // 0x142167590
void TactMakeAction10_142188160(void* outAction, void* a2, void* a3, void* payload, void* thunk); // 0x142188160
void TactAsyncInitDoneThunk_1421A85A0();                      // 0x1421A85A0
void TactIoDispQueue10_142167FA0(void* disp, void* holder, void* actionPtr); // 0x142167FA0
const char* TactEncodedFileName10_1421B2E40(void* innerState);// 0x1421B2E40

void TactShmemMapDtor10_142291370(void* mapObj);              // 0x142291370
void TactKeyMapFmtVer10_142161850(char* suffixPtr, u32 ver);  // 0x142161850
i32 TactOpenFileOs_1403DCFB0(const char* path, u64 flags, u64 mode); // 0x1403DCFB0
i32* CrtErrno10_140536B54();                                  // 0x140536B54
const char* CrtStrerror10_14053AF10(i32 errNum);              // 0x14053AF10
void TactJenkinsHashPair_1405C0BB0(const void* data, u64 len, u32* outHashA, u32* outHashB); // 0x1405C0BB0
i32 CrtWriteFd_1403DDBB0(i32 fd, const void* buf, u32 count); // 0x1403DDBB0
i32 CrtCloseFd_140548060(i32 fd);                             // 0x140548060
std::int64_t CrtLseek64_14053F290(i32 fd, std::int64_t off, i32 origin); // 0x14053F290
u32 TactKeyMapPadZeroes_142161510(i32 fd);                    // 0x142161510

void TactPathCopy10_1421CD840(void* dst, const void* src);    // 0x1421CD840
u8 TactPathNeedsTrav10_1421CFEF0(const void* path, u8 mode);  // 0x1421CFEF0
void TactPathSplitTrav10_1421D1000(void* base, void* rem, u8 mode); // 0x1421D1000
u32 TactVfsOpenSubTree10_142181FE0(TactVfsFileTree8* tree, TactRefObj10** outSub, void* path, u32 mode); // 0x142181FE0
void TactPathInitEmpty10_1421CE000(void* path);               // 0x1421CE000
void* TactPathJoin_1421CE770(void* base, void* outJoined, void* rel); // 0x1421CE770
void TactPathMoveAssign_1421CE0C0(void* dst, void* src);      // 0x1421CE0C0
u8 TactPathCompKind10_1421D0190(const void* path);            // 0x1421D0190
std::int64_t TactVfsResolve10_142193FF0(void* manifest, void* path, void* relPath, u64* outOff); // 0x142193FF0
u8 TactPathIsEmpty10_1421D06D0(const void* path);             // 0x1421D06D0
std::int64_t TactVfsLookupDir10_1421966A0(void* manifest, u64* offPtr); // 0x1421966A0
void TactVfsReadInfo10_142195020(void* manifest, TactVfsEntryInfo16* outInfo, std::int64_t entryId); // 0x142195020
void* TactVfsReadLinkPath_142195390(void* manifest, void* outPath, std::int64_t entryId); // 0x142195390

void BnlUrlInitParts_14212B2E0(BnlUrlObject10* dst, const char* scheme, u64 a3, const char* host, u32 port, u64 a6, u64 a7, u64 a8); // 0x14212B2E0
u64 BnlUrlFormatString_14212CD70(const BnlUrlObject10* url, char* outBuf, u64 cap, u64 flags); // 0x14212CD70
void TactDownloadSpecFinalize_1421C3430(TactServerUrlSpec* spec); // 0x1421C3430
u32 BnlServerSetAddUrl_142546830(void* serverSet, TactServerUrlSpec* spec); // 0x142546830
const char* BnlUrlErrStr_14212B230(u32 errCode);              // 0x14212B230

void* TactGetClientServices_142182F30(void* clientHandler);   // 0x142182F30
void** TactFindStreamingFactory_142132000(void* services);    // 0x142132000
void TactCopySmallFunctor_1402BED30(void* dst, const void* src); // 0x1402BED30

u8 TactDownloadSinkCheckId_1421C0490(void* sinkObj, u64 downloadId); // 0x1421C0490
void TactDownloadSinkReserve_141F6BB00(void* vecObj);         // 0x141F6BB00

u32 TactCodecEncodeStep_14216A370(void* codec, const u8* inBuf, u64* inLen, u8* outBuf, u64* outLen); // 0x14216A370
u8 TactCodecFlushDone_14216A320(void* codec);                 // 0x14216A320
void TactMd5Update10_142290F30(void* md5Ctx, const void* data, u64 len); // 0x142290F30
void TactMd5Final10_1422901A0(void* md5Ctx, u8* digest16);    // 0x1422901A0
void TactEncoderFrameFinish_14218D140(TactEncoderFrameObj8* frameObj); // 0x14218D140

u8 TactFrameTableCanSeek_1421A44B0(void* frameTable);         // 0x1421A44B0
u32 TactFrameTableMapSpan_1421A3DC0(void* frameTable, u64 outOff, u64 outLen, u64* outInOff, u64* outInLen); // 0x1421A3DC0

TactRefObj10* TactMemStreamCtor_14258CA70(void* mem, void* buf, u64 len, u8 flag); // 0x14258CA70
void TactStaticArchiveReset_1421C7FF0(void* indexObj);        // 0x1421C7FF0

void* TactEncodingDecoderCtor_142167000(void* mem);           // 0x142167000
void TactEncodingDecoderDtor_142167090(void* obj);            // 0x142167090

void TactConvertUtf8ToWide_1403DFE50(const char* src, void* outWide, u64 maxChars); // 0x1403DFE50
void TactFilebufCtor_14213BC90(void* filebuf);                // 0x14213BC90
void* TactFilebufOpenWide_142140640(void* filebuf, const void* widePath, u64 mode); // 0x142140640
u32 TactKeyringParseStream_14216B170(void* keyringObj, void* streamObj, const char* path, void* extraArg); // 0x14216B170
void TactFilebufDtor_14213C290(void* filebuf);                // 0x14213C290
}

// 0x1421A9420 (1139B) — Step AsyncEncodedFile header initialization state machine
u32 TactAsyncEncodedFileStepInit(void* initOpObj) {
    static constexpr const char* kActionHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\include\\tact\\Action.h";
    static constexpr const char* kAsyncFileSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncEncodedFile.cpp";

    auto* op = static_cast<TactAsyncInitOp10*>(initOpObj);
    TactAsyncFileOwner10* owner = op->fileObj;
    TactRefObj10* backing = owner->backingFile;

    if (op->lastStatus != 0u && op->lastStatus != 22u) {
        return op->lastStatus;
    }

    op->lastStatus = 0u;
    while (op->phase != 3) {
        if (op->lastStatus != 0u) {
            return op->lastStatus;
        }
        if (op->phase == 0 || op->phase == 1) {
            op->phase = 1;
            u8 scopeBuf[16]{};
            u64 scopeMode = 6;
            TactAsyncFileScopeEnter_1421A7AB0(scopeBuf, backing, &scopeMode);

            u64 avail = op->ioBufCap - op->ioBufUsed;
            if (avail != 0ULL) {
                const u64 wantPos = op->ioBufUsed + op->readOffset;
                using TellFn = u64 (*)(TactRefObj10*);
                using SeekFn = u32 (*)(TactRefObj10*, u64*, u64);
                using ReadFn = u32 (*)(TactRefObj10*, u8*, u64*);
                if (reinterpret_cast<TellFn>(backing->vtable[11])(backing) != wantPos) {
                    u64 seekTarget = wantPos;
                    const u32 seekRc = reinterpret_cast<SeekFn>(backing->vtable[12])(backing, &seekTarget, 0);
                    op->lastStatus = seekRc;
                    if (seekRc != 0u) {
                        TactAsyncFileScopeLeave_1421A7B10(scopeBuf);
                        return seekRc;
                    }
                }
                const u32 readRc = reinterpret_cast<ReadFn>(backing->vtable[9])(backing, op->ioBuf + op->ioBufUsed, &avail);
                op->lastStatus = readRc;
                if (readRc == 5u || readRc == 6u) {
                    avail = 0;
                    op->lastStatus = 0u;
                }
                op->ioBufUsed += avail;
            }

            if (op->ioBufUsed != 0ULL) {
                u64 consumed = op->ioBufUsed;
                u64 outBytes = 0;
                op->lastStatus = TactDecoderFeedChunk_142191130(owner->decoderObj, op->ioBuf, &consumed, nullptr, &outBytes, 2);
                if (owner->decoderReady != 0ULL) {
                    op->phase = 3;
                    op->lastStatus = 0u;
                    TactAsyncFileScopeLeave_1421A7B10(scopeBuf);
                    continue;
                }
                TactMemcpy10_1404FF230(op->ioBuf, op->ioBuf + consumed, op->ioBufUsed - consumed);
                op->ioBufUsed -= consumed;
                op->readOffset += consumed;
            }

            if (avail != 0ULL || op->ioBufUsed != 0ULL) {
                TactAsyncFileScopeLeave_1421A7B10(scopeBuf);
                continue;
            }
            TactAsyncFileScopeLeave_1421A7B10(scopeBuf);
            op->phase = 2;
        }

        if (op->phase == 2) {
            _InterlockedIncrement(&op->refCount);
            TactDestroyCompletion10_142167590(op->completionHolder);

            _InterlockedIncrement(&op->refCount);
            auto** opBox = static_cast<TactAsyncInitOp10**>(
                TactAllocTag10_14020A0E0(8, 9, kActionHdr, TactHash10(kActionHdr), 156));
            if (opBox) {
                *opBox = op;
                _InterlockedIncrement(&op->refCount);
            }
            TactRefObj10* doneAct = nullptr;
            TactMakeAction10_142188160(&doneAct, nullptr, nullptr, opBox,
                                       reinterpret_cast<void*>(&TactAsyncInitDoneThunk_1421A85A0));
            TactIoDispQueue10_142167FA0(owner->ioDispatcher, op->completionHolder, &doneAct);
            ReleaseIntrusive10(doneAct);
            ReleaseIntrusive10(reinterpret_cast<TactRefObj10*>(op));

            const u64 remaining = owner->encodedSize - op->readOffset;
            const u64 reqLen = (remaining < 0x100000ULL) ? remaining : 0x100000ULL;
            if (reqLen == 0ULL) {
                TactLogBuf10 log{};
                log.fmt = "EOF reached before initialization complete for file '%s'";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.level = 4;
                log.category = "AsyncEncodedFile";
                TactLogBegin10_1403DF830(&log, kAsyncFileSrc, 234);
                TactLogArgStr10_1403DDDA0(&log, TactEncodedFileName10_1421B2E40(owner->innerState));
                TactLogEnd10_1403DFB00(&log);
                TactLogFlush10_1403DDFD0(&log);
                op->lastStatus = 1u;
                ReleaseIntrusive10(reinterpret_cast<TactRefObj10*>(op));
                return 1u;
            }

            u64 rangePair[2] = { op->readOffset, reqLen };
            using MakeRangeFn = u32 (*)(TactRefObj10*, void*, u64*);
            const u32 rc = reinterpret_cast<MakeRangeFn>(backing->vtable[18])(backing, op->completionHolder, rangePair);
            op->lastStatus = rc;
            if (rc == 0u) {
                TactDestroyCompletion10_142167590(op->completionHolder);
                op->phase = 1;
            }
            ReleaseIntrusive10(reinterpret_cast<TactRefObj10*>(op));
        }
    }
    return op->lastStatus;
}

// 0x14215EE50 (1067B) — Create and pad a new empty KeyMappingTable file on disk
u32 TactKeyMappingTableCreateEmptyFile(void* tableObj, u64 maxSize, u8 bucketShift, u32 version) {
    static constexpr const char* kKeyMapSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";

    auto* tbl = static_cast<TactKeyMapCreateObj10*>(tableObj);
    TactShmemMapDtor10_142291370(tbl->mappingObj);
    for (i32 i = 0; i < 8; ++i) {
        tbl->clearedFields[i] = 0;
    }
    tbl->dirtyFlag = 0u;
    TactKeyMapFmtVer10_142161850(tbl->suffixPtr, version);

    const i32 fd = TactOpenFileOs_1403DCFB0(tbl->filePath, 33538, 384);
    if (fd == -1) {
        const i32 errNum = *CrtErrno10_140536B54();
        TactLogBuf10 log{};
        log.fmt = "failed to open file '%s', mode=O_BINARY|O_CREAT|O_TRUNC|O_RDWR: %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Container";
        TactLogBegin10_1403DF830(&log, kKeyMapSrc, 392);
        void* s1 = TactLogArgStr10_1403DDDA0(&log, tbl->filePath);
        TactLogArgStr10_1403DDDA0(s1, CrtStrerror10_14053AF10(errNum));
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        return 1u;
    }

    auto failFd = [&](const char* fmt, u64 line, i32 errNum) -> u32 {
        TactLogBuf10 log{};
        log.fmt = fmt;
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Container";
        TactLogBegin10_1403DF830(&log, kKeyMapSrc, line);
        void* s1 = TactLogArgI3210_1403DDBC0(&log, static_cast<u32>(fd));
        TactLogArgStr10_1403DDDA0(s1, CrtStrerror10_14053AF10(errNum));
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        CrtCloseFd_140548060(fd);
        return (errNum == 28) ? 7u : 2u;
    };

    TactDiskFileHeader16 fileHdr{};
    fileHdr.version = 7u;
    fileHdr.bucketIndex = tbl->bucketIndex;
    fileHdr.magic = 151323648u;
    fileHdr.bucketShift = bucketShift;
    fileHdr.maxSize = maxSize;

    u32 hashA = 0;
    u32 hashB = 0;
    TactJenkinsHashPair_1405C0BB0(&fileHdr, sizeof(fileHdr), &hashA, &hashB);

    TactDiskSectionHeader8 secHdr{ 16u, hashA };
    if (CrtWriteFd_1403DDBB0(fd, &secHdr, 8u) == -1) {
        return failFd("write() failed (DiskSectionHeader) fd=%d: %s", 424, *CrtErrno10_140536B54());
    }
    if (CrtWriteFd_1403DDBB0(fd, &fileHdr, 16u) == -1) {
        return failFd("write() failed (DiskFileHeader) fd=%d: %s", 432, *CrtErrno10_140536B54());
    }

    const i32 posA = static_cast<i32>(CrtLseek64_14053F290(fd, 0, 1));
    if (posA == -1) {
        return failFd("lseek() failed, fd=%d: %s", 444, *CrtErrno10_140536B54());
    }
    if (((posA + 15) & ~15) > posA) {
        const u32 padRc = TactKeyMapPadZeroes_142161510(fd);
        if (padRc != 0u) {
            CrtCloseFd_140548060(fd);
            return padRc;
        }
    }

    secHdr = TactDiskSectionHeader8{ 0u, 0u };
    if (CrtWriteFd_1403DDBB0(fd, &secHdr, 8u) == -1) {
        return failFd("write() failed (DiskSectionHeader) fd=%d: %s", 466, *CrtErrno10_140536B54());
    }

    const i32 posB = static_cast<i32>(CrtLseek64_14053F290(fd, 0, 1));
    if (((posB + 4095) & ~4095) > posB) {
        const u32 padRc = TactKeyMapPadZeroes_142161510(fd);
        if (padRc != 0u) {
            CrtCloseFd_140548060(fd);
            return padRc;
        }
    }
    const i32 posC = static_cast<i32>(CrtLseek64_14053F290(fd, 0, 1));
    if (((posC + 96255) & ~65535) > posC) {
        const u32 padRc = TactKeyMapPadZeroes_142161510(fd);
        if (padRc != 0u) {
            CrtCloseFd_140548060(fd);
            return padRc;
        }
    }

    if (CrtCloseFd_140548060(fd) == -1) {
        const i32 errNum = *CrtErrno10_140536B54();
        TactLogBuf10 log{};
        log.fmt = "error closing file fd=%d: %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 3;
        log.category = "Container";
        TactLogBegin10_1403DF830(&log, kKeyMapSrc, 503);
        void* s1 = TactLogArgI3210_1403DDBC0(&log, static_cast<u32>(fd));
        TactLogArgStr10_1403DDDA0(s1, CrtStrerror10_14053AF10(errNum));
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
    }
    return 0u;
}

// 0x142182A10 (977B) — Read symlink target path from VFSFileTree
u32 TactVfsFileTreeReadLink(TactVfsFileTree8* treeObj, const void* pathObj, void* outTargetPath) {
    static constexpr const char* kVfsFileSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";

    auto freePathBuf = [](TactVfsPathBuf10& p) {
        if (p.heapB) { TactFree10_14020A400(p.heapB); }
        if (p.heapA) { TactFree10_14020A400(p.heapA); }
    };

    TactVfsPathBuf10 pathCopy{};
    TactPathCopy10_1421CD840(&pathCopy, pathObj);

    if (TactPathNeedsTrav10_1421CFEF0(&pathCopy, 2) != 0u) {
        if (treeObj->supportsTraversal == 0u) {
            TactLogBuf10 log{};
            log.fmt = "traversal not supported by VFSFileTree::ReadLink(), requested path '%s'";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "VFSFileTree";
            TactLogBegin10_1403DF830(&log, kVfsFileSrc, 590);
            TactLogArgPath10_1421CF3F0(&log, &pathCopy);
            TactLogEnd10_1403DFB00(&log);
            TactLogFlush10_1403DDFD0(&log);
            freePathBuf(pathCopy);
            return 2u;
        }

        TactVfsPathBuf10 headPath{};
        TactVfsPathBuf10 tailPath{};
        TactPathCopy10_1421CD840(&headPath, &pathCopy);
        TactPathSplitTrav10_1421D1000(&headPath, &tailPath, 2);

        TactRefObj10* subTree = nullptr;
        u32 rc = TactVfsOpenSubTree10_142181FE0(treeObj, &subTree, &headPath, 1u);
        if (rc == 0u) {
            TactVfsPathBuf10 linkRel{};
            TactPathInitEmpty10_1421CE000(&linkRel);
            using ReadLinkFn = u32 (*)(TactRefObj10*, void*, void*);
            rc = reinterpret_cast<ReadLinkFn>(subTree->vtable[11])(subTree, &tailPath, &linkRel);
            if (rc == 0u) {
                TactVfsPathBuf10 joined{};
                void* j = TactPathJoin_1421CE770(&headPath, &joined, &linkRel);
                TactPathMoveAssign_1421CE0C0(&linkRel, j);
                freePathBuf(joined);
            }
            freePathBuf(linkRel);
        }
        ReleaseIntrusive10(subTree);
        freePathBuf(tailPath);
        freePathBuf(headPath);
        freePathBuf(pathCopy);
        return rc;
    }

    if (TactPathCompKind10_1421D0190(&pathCopy) == 2u) {
        freePathBuf(pathCopy);
        return 31u;
    }

    void* manifest = treeObj->manifest;
    TactVfsPathBuf10 relPath{};
    TactPathInitEmpty10_1421CE000(&relPath);
    u64 resolvedOff = 0;
    std::int64_t entryId = TactVfsResolve10_142193FF0(manifest, &pathCopy, &relPath, &resolvedOff);

    u32 rc = 5u;
    if (entryId != -1) {
        bool resolvedFile = false;
        if ((entryId & 0x80000000LL) == 0) {
            if (TactPathIsEmpty10_1421D06D0(&relPath) == 0u) {
                rc = 9u;
            } else {
                resolvedFile = true;
            }
        } else {
            if (TactPathIsEmpty10_1421D06D0(&relPath) != 0u) {
                entryId = TactVfsLookupDir10_1421966A0(manifest, &resolvedOff);
            }
            if (entryId != -1) {
                if ((entryId & 0x80000000LL) == 0) {
                    resolvedFile = true;
                } else {
                    rc = 9u;
                }
            }
        }

        if (resolvedFile) {
            TactVfsEntryInfo16 info{};
            TactVfsReadInfo10_142195020(manifest, &info, entryId);
            if (info.entryType == 0u) {
                rc = 17u;
            } else if (info.entryType == 1u || info.entryType == 3u) {
                rc = 31u;
            } else if (info.entryType == 2u) {
                rc = 5u;
            } else {
                if (info.entryType == 4u) {
                    TactVfsPathBuf10 target{};
                    void* p = TactVfsReadLinkPath_142195390(manifest, &target, entryId);
                    TactPathMoveAssign_1421CE0C0(outTargetPath, p);
                    freePathBuf(target);
                }
                rc = 0u;
            }
        }
    }

    freePathBuf(relPath);
    freePathBuf(pathCopy);
    return rc;
}

// 0x1421C1C00 (907B) — Resolve or create server set name for a download request URL
const char* TactDownloadUtilResolveServerSet(void* utilObj, const BnlUrlObject10* reqUrl) {
    static constexpr const char* kDlUtilSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadUtil.cpp";

    if (!reqUrl->activeBuf) {
        TactLogBuf10 log{};
        log.fmt = "invalid request URL '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "DownloadUtil";
        TactLogBegin10_1403DF830(&log, kDlUtilSrc, 140);
        TactLogArgUrl10_142586DD0(&log, reqUrl);
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        return nullptr;
    }

    if (!reqUrl->host) {
        return "default";
    }

    BnlUrlObject10 baseUrl{};
    BnlUrlInitParts_14212B2E0(&baseUrl, reqUrl->scheme, 0, reqUrl->host, reqUrl->port, 0, 0, 0);
    const u64 urlLen = BnlUrlFormatString_14212CD70(&baseUrl, nullptr, 0, 127);
    auto* urlStr = static_cast<char*>(
        TactAllocTag10_14020A0E0(static_cast<i32>(urlLen + 1ULL), 11, kDlUtilSrc, TactHash10(kDlUtilSrc), 152));
    BnlUrlFormatString_14212CD70(&baseUrl, urlStr, urlLen + 1ULL, 127);
    urlStr[urlLen] = '\0';

    auto* util = static_cast<TactDownloadUtilObj10*>(utilObj);
    Db2SharedPtrPair setPair{};
    using GetSetFn = void (*)(TactRefObj10*, Db2SharedPtrPair*, const char*);
    reinterpret_cast<GetSetFn>(util->serverSetMgr->vtable[4])(util->serverSetMgr, &setPair, urlStr);

    TactServerUrlSpec spec{};
    BnlUrlCopyAssign(&spec.url, &baseUrl);
    spec.fD8 = -1;
    TactDownloadSpecFinalize_1421C3430(&spec);
    const u32 addRc = BnlServerSetAddUrl_142546830(setPair.obj, &spec);
    if (spec.url.heapBuf) {
        TactFree10_14020A400(spec.url.heapBuf);
    }

    const char* resultName = nullptr;
    if (addRc == 0u) {
        auto* setObj = static_cast<TactRefObj10*>(setPair.obj);
        using GetNameFn = const char* (*)(TactRefObj10*);
        resultName = reinterpret_cast<GetNameFn>(setObj->vtable[2])(setObj);
    } else {
        TactLogBuf10 log{};
        log.fmt = "error adding server set for URL '%s': %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "DownloadUtil";
        TactLogBegin10_1403DF830(&log, kDlUtilSrc, 163);
        void* s1 = TactLogArgUrl10_142586DD0(&log, &baseUrl);
        TactLogArgStr10_1403DDDA0(s1, BnlUrlErrStr_14212B230(addRc));
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
    }

    ReleaseStrong10(static_cast<TactCtrlBlock10*>(setPair.ctrl));
    if (baseUrl.heapBuf) { TactFree10_14020A400(baseUrl.heapBuf); }
    if (urlStr) { TactFree10_14020A400(urlStr); }
    return resultName;
}

// 0x1421804B0 (703B) — Check whether a path in VFSFileTree refers to a symlink
u8 TactVfsFileTreeIsLink(TactVfsFileTree8* treeObj, const void* pathObj) {
    static constexpr const char* kVfsFileSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";

    auto freePathBuf = [](TactVfsPathBuf10& p) {
        if (p.heapB) { TactFree10_14020A400(p.heapB); }
        if (p.heapA) { TactFree10_14020A400(p.heapA); }
    };

    TactVfsPathBuf10 pathCopy{};
    TactPathCopy10_1421CD840(&pathCopy, pathObj);

    if (TactPathNeedsTrav10_1421CFEF0(&pathCopy, 2) != 0u) {
        if (treeObj->supportsTraversal == 0u) {
            TactLogBuf10 log{};
            log.fmt = "traversal not supported by VFSFileTree::ReadLink(), requested path '%s'";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "VFSFileTree";
            TactLogBegin10_1403DF830(&log, kVfsFileSrc, 671);
            TactLogArgPath10_1421CF3F0(&log, &pathCopy);
            TactLogEnd10_1403DFB00(&log);
            TactLogFlush10_1403DDFD0(&log);
            freePathBuf(pathCopy);
            return 0u;
        }
        TactVfsPathBuf10 headPath{};
        TactVfsPathBuf10 tailPath{};
        TactPathCopy10_1421CD840(&headPath, &pathCopy);
        TactPathSplitTrav10_1421D1000(&headPath, &tailPath, 2);

        TactRefObj10* subTree = nullptr;
        u8 isLink = 0u;
        if (TactVfsOpenSubTree10_142181FE0(treeObj, &subTree, &headPath, 1u) == 0u) {
            using IsLinkFn = u8 (*)(TactRefObj10*, void*);
            isLink = reinterpret_cast<IsLinkFn>(subTree->vtable[12])(subTree, &tailPath);
        }
        ReleaseIntrusive10(subTree);
        freePathBuf(tailPath);
        freePathBuf(headPath);
        freePathBuf(pathCopy);
        return isLink;
    }

    if (TactPathCompKind10_1421D0190(&pathCopy) == 2u) {
        freePathBuf(pathCopy);
        return 0u;
    }

    void* manifest = treeObj->manifest;
    TactVfsPathBuf10 relPath{};
    TactPathInitEmpty10_1421CE000(&relPath);
    u64 resolvedOff = 0;
    std::int64_t entryId = TactVfsResolve10_142193FF0(manifest, &pathCopy, &relPath, &resolvedOff);

    u8 isLink = 0u;
    if (entryId != -1) {
        bool validFile = false;
        if ((entryId & 0x80000000LL) == 0) {
            validFile = (TactPathIsEmpty10_1421D06D0(&relPath) != 0u);
        } else {
            if (TactPathIsEmpty10_1421D06D0(&relPath) != 0u) {
                entryId = TactVfsLookupDir10_1421966A0(manifest, &resolvedOff);
            }
            validFile = (entryId != -1 && (entryId & 0x80000000LL) == 0);
        }
        if (validFile) {
            TactVfsEntryInfo16 info{};
            TactVfsReadInfo10_142195020(manifest, &info, entryId);
            isLink = (info.entryType == 4u) ? 1u : 0u;
        }
    }

    freePathBuf(relPath);
    freePathBuf(pathCopy);
    return isLink;
}

// 0x1421422E0 (561B) — Deep copy assignment for TactPatchConfigObj10
TactPatchConfigObj10* TactPatchConfigCopyAssign(TactPatchConfigObj10* dst, const TactPatchConfigObj10* src) {
    static constexpr const char* kPatchCfgSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\PatchConfig.cpp";

    if (dst == src) {
        return dst;
    }

    std::memcpy(dst->fields00, src->fields00, sizeof(dst->fields00));
    const u32 tagHash = TactHash10(kPatchCfgSrc);

    if (src->patchName) {
        const u64 nameLen = std::strlen(src->patchName) + 1ULL;
        auto* newName = static_cast<char*>(
            TactAllocTag10_14020A0E0(static_cast<i32>(nameLen), 11, kPatchCfgSrc, tagHash, 22));
        char* oldName = dst->patchName;
        dst->patchName = newName;
        if (oldName) {
            TactFree10_14020A400(oldName);
            newName = dst->patchName;
        }
        TactMemcpy10_1404FF230(newName, src->patchName, nameLen);
    } else {
        if (dst->patchName) {
            TactFree10_14020A400(dst->patchName);
            dst->patchName = nullptr;
        }
    }

    if (src->entryArray) {
        const u64 count = src->entryCount;
        const u64 bytes = count * sizeof(TactPatchEntry64);
        auto* newArr = static_cast<TactPatchEntry64*>(
            TactAllocTag10_14020A0E0(static_cast<i32>(bytes), 11, kPatchCfgSrc, tagHash, 32));
        if (newArr) {
            for (u64 i = 0; i < count; ++i) {
                newArr[i] = TactPatchEntry64{};
            }
        }
        void* oldArr = dst->entryArray;
        dst->entryArray = newArr;
        if (oldArr) {
            TactFree10_14020A400(oldArr);
            newArr = static_cast<TactPatchEntry64*>(dst->entryArray);
        }
        TactMemcpy10_1404FF230(newArr, src->entryArray, bytes);
        dst->entryCount = count;
    } else {
        if (dst->entryArray) {
            TactFree10_14020A400(dst->entryArray);
            dst->entryArray = nullptr;
        }
        dst->entryCount = 0;
    }
    return dst;
}

// 0x142134550 (546B) — Initialize streaming component or bind local stores on ClientHandler
u32 TactClientHandlerInitStreaming(void* clientHandler, const void* initCfg) {
    static constexpr const char* kClientSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";

    auto* handler = static_cast<TactClientHandlerStream10*>(clientHandler);
    const auto* cfg = static_cast<const TactClientStreamCfg10*>(initCfg);

    if (cfg->offlineMode != 0u) {
        auto bindStore = [](TactRefObj10*& dst, TactRefObj10* src) {
            if (!dst && src) {
                dst = src;
                using AddRefFn = void (*)(TactRefObj10*);
                reinterpret_cast<AddRefFn>(src->vtable[1])(src);
            }
        };
        bindStore(handler->activeStore0, handler->store0);
        bindStore(handler->activeStore1, handler->store1);
        bindStore(handler->activeStore2, handler->store2);
        return 0u;
    }

    void* svc = TactGetClientServices_142182F30(handler);
    void** factorySlot = TactFindStreamingFactory_142132000(svc);
    TactRefObj10* factory = factorySlot ? static_cast<TactRefObj10*>(*factorySlot) : nullptr;
    if (!factory) {
        TactLogBuf10 log{};
        log.fmt = "streaming module not configured";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "ClientHandler";
        TactLogBegin10_1403DF830(&log, kClientSrc, 976);
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        return 29u;
    }

    TactStreamCreateParams params{};
    params.optFlag = cfg->optFlag;
    params.p155 = &handler->cfg155;
    params.p10 = &handler->store0;
    params.p19 = &handler->cfg19;
    params.cbBox[0] = 1ULL;
    TactCopySmallFunctor_1402BED30(params.cbBox, cfg->callbackBox);

    using CreateFn = u32 (*)(TactRefObj10*, void**, TactStreamCreateParams*);
    const u32 rc = reinterpret_cast<CreateFn>(factory->vtable[3])(factory, &handler->streamOutSlot, &params);
    if (rc != 0u) {
        using ErrFn = void (*)(void*, const char*);
        reinterpret_cast<ErrFn>(handler->errVtable[1])(&handler->errVtable, "failed to create streaming component");
    }

    void* cbTarget = ((params.cbBox[0] & 1ULL) != 0ULL)
        ? reinterpret_cast<void*>(params.cbBox[0] & ~1ULL)
        : static_cast<void*>(params.cbBox);
    if (cbTarget) {
        auto* cbObj = static_cast<TactRefObj10*>(cbTarget);
        using DtorFn = void (*)(void*, u64);
        reinterpret_cast<DtorFn>(cbObj->vtable[0])(cbTarget, 0);
        if ((params.cbBox[0] & 1ULL) != 0ULL) {
            TactFreeTag10_14020B190(cbTarget, nullptr, 4294967290ULL);
        }
    }
    return rc;
}

// 0x1421C00C0 (520B) — Validate and append incoming download data chunk into DownloadSink
u8 TactDownloadSinkOnData(void* sinkObj, u64 downloadId, const void* chunkDesc) {
    static constexpr const char* kSinkSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadSinkUtil.cpp";

    if (TactDownloadSinkCheckId_1421C0490(sinkObj, downloadId) == 0u) {
        return 0u;
    }

    auto* sink = static_cast<TactDownloadSinkData10*>(sinkObj);
    if (sink->maxSizeLimit != 0ULL && sink->receivedTotal > sink->maxSizeLimit) {
        TactLogBuf10 log{};
        log.fmt = "download size limit exceeded";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 3;
        log.category = "DownloadSink";
        TactLogBegin10_1403DF830(&log, kSinkSrc, 105);
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        return 0u;
    }

    const auto* chunk = static_cast<const TactDownloadChunkDesc24*>(chunkDesc);
    const u64 relOff = chunk->offset - sink->baseOffset;
    if (relOff != sink->bufferLen) {
        TactLogBuf10 log{};
        log.fmt = "download content delivered out-of-order";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "DownloadSink";
        TactLogBegin10_1403DF830(&log, kSinkSrc, 118);
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        return 0u;
    }

    if (chunk->size != 0ULL) {
        const u64 newLen = relOff + chunk->size;
        if (newLen > sink->bufferLen) {
            TactDownloadSinkReserve_141F6BB00(&sink->bufferPtr);
            TactMemset10_1404FFA10(sink->bufferPtr + sink->bufferLen, 0, newLen - sink->bufferLen);
            sink->bufferLen = newLen;
        } else if (newLen < sink->bufferLen) {
            TactMemcpy10_1404FF230(sink->bufferPtr + newLen, sink->bufferPtr + sink->bufferLen, 0);
            sink->bufferLen = newLen;
        }
        TactMemcpy10_1404FF230(sink->bufferPtr + relOff, chunk->data, chunk->size);
    }
    return 1u;
}

// 0x14218D790 (496B) — Encode chunk through EncoderFrame and buffer or hash output
u32 TactEncoderFrameWriteChunk(TactEncoderFrameObj8* frameObj, const u8* inBuf, u64* inOutInLen,
                               u8* outBuf, u64* inOutOutLen, u8 flushFinal) {
    static constexpr const char* kFrameSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderFrame.cpp";

    TactEncoderFrameSlot40* firstSlot = frameObj->slots;
    u64 inRem = *inOutInLen;
    u64 outRem = *inOutOutLen;
    *inOutInLen = 0;
    *inOutOutLen = 0;

    const u8* inCur = inBuf;
    u8* outCur = outBuf;

    while (frameObj->status != 1u) {
        u64 stepIn = inRem;
        u64 stepOut = outRem;
        const u32 rc = TactCodecEncodeStep_14216A370(firstSlot->codecObj, inCur, &stepIn, outCur, &stepOut);
        if (rc != 0u) {
            return rc;
        }
        outCur += stepOut;
        *inOutInLen += stepIn;
        inCur += stepIn;
        *inOutOutLen += stepOut;
        inRem -= stepIn;
        frameObj->blockCursor += stepOut;
        outRem -= stepOut;

        if (flushFinal != 0u) {
            if (inRem == 0ULL && TactCodecFlushDone_14216A320(firstSlot->codecObj) != 0u) {
                frameObj->status = 1u;
            } else if (stepOut == 0ULL) {
                break;
            }
        } else if (stepIn == 0ULL && stepOut == 0ULL) {
            break;
        }
    }

    const u64 produced = *inOutOutLen;
    if (produced != 0ULL) {
        if (frameObj->outBuf) {
            const u64 needed = produced + frameObj->outPos;
            if (needed > frameObj->outCap) {
                u64 newCap = frameObj->outCap * 2ULL;
                if (needed >= newCap) {
                    newCap = needed;
                }
                void* newBuf = TactAllocTag10_14020A0E0(static_cast<i32>(newCap), 11, kFrameSrc, TactHash10(kFrameSrc), 714);
                TactMemcpy10_1404FF230(newBuf, frameObj->outBuf, frameObj->outPos);
                void* oldBuf = frameObj->outBuf;
                frameObj->outBuf = newBuf;
                frameObj->outCap = newCap;
                if (oldBuf) {
                    TactFree10_14020A400(oldBuf);
                }
            }
            auto* dstBytes = static_cast<u8*>(frameObj->outBuf);
            TactMemcpy10_1404FF230(dstBytes + frameObj->outPos, outBuf, produced);
            frameObj->outPos += produced;
        } else {
            TactMd5Update10_142290F30(frameObj->md5StateB, outBuf, produced);
        }
    }

    if (frameObj->status == 1u) {
        TactEncoderFrameFinish_14218D140(frameObj);
    }
    return 0u;
}

// 0x142190C50 (462B) — Compute encoded input span for a requested decoded output span
u32 TactDecoderGetInputBlockSpan(void* decoderObj, u64 outOff, u64 outLen, u64* outInOff, u64* outInLen) {
    static constexpr const char* kDecoderSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";

    auto* dec = static_cast<TactDecoderFull10*>(decoderObj);
    if (!dec->frameTable) {
        return 2u;
    }

    if (dec->codecMode == 1u && TactFrameTableCanSeek_1421A44B0(dec->frameTable) != 0u) {
        u64 relInOff = 0;
        const u32 rc = TactFrameTableMapSpan_1421A3DC0(dec->frameTable, outOff, outLen, &relInOff, outInLen);
        if (rc != 0u) {
            return rc;
        }
        *outInOff = relInOff + dec->headerBytes;
        return 0u;
    }

    if (dec->hasSizes == 0u) {
        TactLogBuf10 log{};
        log.fmt = "missing E-size in GetInputBlockSpan()";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        TactLogBegin10_1403DF830(&log, kDecoderSrc, 768);
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        return 2u;
    }

    if ((outOff + outLen) > dec->decodedSize) {
        TactLogBuf10 log{};
        log.fmt = "output span out of bounds in GetInputBlockSpan()";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        TactLogBegin10_1403DF830(&log, kDecoderSrc, 773);
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        return 2u;
    }

    if (dec->codecMode != 0u) {
        *outInOff = dec->headerBytes;
        *outInLen = dec->encodedSize - dec->headerBytes;
    } else {
        *outInOff = outOff + dec->headerBytes;
        *outInLen = outLen;
    }
    return 0u;
}

// 0x1421C71D0 (460B) — Copy raw index bytes into StaticArchiveIndex and parse via memory stream
u32 TactStaticArchiveIndexLoadFromMemory(void* indexObj, const void* rawData, u64 dataLen, const u8* expectedKey) {
    static constexpr const char* kStaticIdxSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";

    auto* idx = static_cast<TactStaticArchiveMemObj10*>(indexObj);
    void* copyBuf = TactAllocTag10_14020A0E0(static_cast<i32>(dataLen), 11, kStaticIdxSrc, TactHash10(kStaticIdxSrc), 178);
    TactMemcpy10_1404FF230(copyBuf, rawData, dataLen);
    void* oldBuf = idx->dataBuf;
    idx->dataBuf = copyBuf;
    if (oldBuf) {
        TactFree10_14020A400(oldBuf);
    }

    if (expectedKey[0] != 16u) {
        TactLogBuf10 log{};
        log.fmt = "Failed to load the index file - %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "StaticArchiveIndex";
        TactLogBegin10_1403DF830(&log, kStaticIdxSrc, 160);
        TactLogArgKey10_1421CD220(&log, expectedKey);
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
        return 2u;
    }

    void* mem = TactFreeListAllocNode56();
    TactRefObj10* stream = mem ? TactMemStreamCtor_14258CA70(mem, idx->dataBuf, dataLen, g_staticArchiveMemFlag_143380701) : nullptr;
    if (stream != idx->memStream) {
        ReleaseIntrusive10(idx->memStream);
        idx->memStream = stream;
        if (stream) {
            _InterlockedExchangeAdd(&stream->refCount, 1);
        }
    }

    const u32 rc = TactStaticArchiveIndexLoad(indexObj, expectedKey);
    if (rc != 0u) {
        TactStaticArchiveReset_1421C7FF0(indexObj);
    }
    return rc;
}

// 0x142192C10 (451B) — Finalize Decoder MD5 hash and verify against expected EKey
u8 TactDecoderFinalizeHashCheck(void* decoderObj) {
    static constexpr const char* kDecoderSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";

    auto* dec = static_cast<TactDecoderFull10*>(decoderObj);
    if (dec->hashActive == 0u) {
        return 0u;
    }
    dec->hashActive = 0u;
    if (dec->skipVerify != 0u) {
        return 1u;
    }

    u8 actualDigest[16]{};
    TactMd5Final10_1422901A0(dec->md5Ctx, actualDigest);

    u64 cmpLen = dec->verifyLenLimit ? dec->verifyLenLimit : dec->ekeyLen;
    if (dec->ekeyLen < cmpLen) {
        cmpLen = dec->ekeyLen;
    }

    if (CrtMemcmp10_140500070(dec->ekeyBytes, actualDigest, cmpLen) == 0) {
        std::memcpy(dec->ekeyBytes, actualDigest, 16);
        dec->ekeyLen = 16;
        return 1u;
    }

    TactHashKey24 expectedKey{};
    expectedKey.len = static_cast<u8>(dec->ekeyLen);
    TactMemcpy10_1404FF230(expectedKey.data, dec->ekeyBytes, dec->ekeyLen);

    TactHashKey24 actualKey{};
    actualKey.len = static_cast<u8>(dec->ekeyLen);
    TactMemcpy10_1404FF230(actualKey.data, actualDigest, dec->ekeyLen);

    TactLogBuf10 log{};
    log.fmt = "hash verification failed (expected %s, actual %s)";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.level = 3;
    log.category = "Decoder";
    TactLogBegin10_1403DF830(&log, kDecoderSrc, 1789);
    void* s1 = TactLogArgKey10_1421CD220(&log, &expectedKey);
    TactLogArgKey10_1421CD220(s1, &actualKey);
    TactLogEnd10_1403DFB00(&log);
    TactLogFlush10_1403DDFD0(&log);
    return 0u;
}

// 0x14217DEC0 (412B) — Allocate a 456-byte node from the 8-slot FreeList pool
void* TactFreeListAllocNode456() {
    static constexpr const char* kFreeListHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";

    TactLockAcq10_1404E0D10(g_fl456Lock_1432A3C70);
    TactFreeNode456* node = g_fl456Head_1432A2E20;
    if (!node) {
        auto* block = static_cast<TactFreeBlock3664*>(
            TactAllocTag10_14020A0E0(3664, 9, kFreeListHdr, TactHash10(kFreeListHdr), 137));
        if (block) {
            for (i32 i = 0; i < 8; ++i) {
                block->slots[i].ownerBlock = block;
                block->slots[i].next = (i < 7) ? &block->slots[i + 1] : g_fl456Head_1432A2E20;
            }
            block->nextBlock = g_fl456Blocks_1432A3C68;
            block->activeCount = 0;
            g_fl456Blocks_1432A3C68 = block;
            g_fl456Head_1432A2E20 = &block->slots[0];
            node = &block->slots[0];
        }
    }
    g_fl456Head_1432A2E20 = node->next;
    if (node->ownerBlock) {
        ++node->ownerBlock->activeCount;
    }
    TactLockRel10_1404E0D40(g_fl456Lock_1432A3C70);
    return node;
}

// 0x14258CB40 (388B) — Allocate a 56-byte node from the 8-slot FreeList pool
void* TactFreeListAllocNode56() {
    static constexpr const char* kFreeListHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";

    TactLockAcq10_1404E0D10(g_fl56Lock_1433808E0);
    TactFreeNode56* node = g_fl56Head_143380710;
    if (!node) {
        auto* block = static_cast<TactFreeBlock464*>(
            TactAllocTag10_14020A0E0(464, 9, kFreeListHdr, TactHash10(kFreeListHdr), 137));
        if (block) {
            for (i32 i = 0; i < 8; ++i) {
                block->slots[i].ownerBlock = block;
                block->slots[i].next = (i < 7) ? &block->slots[i + 1] : g_fl56Head_143380710;
            }
            block->nextBlock = g_fl56Blocks_1433808D8;
            block->activeCount = 0;
            g_fl56Blocks_1433808D8 = block;
            g_fl56Head_143380710 = &block->slots[0];
            node = &block->slots[0];
        }
    }
    g_fl56Head_143380710 = node->next;
    if (node->ownerBlock) {
        ++node->ownerBlock->activeCount;
    }
    TactLockRel10_1404E0D40(g_fl56Lock_1433808E0);
    return node;
}

// 0x14217AD70 (387B) — Try-lock one of 4 cached EncodingTable decoder slots or allocate fallback
void* TactEncodingTableAcquireDecoderSlot(void* tableObj, void** fallbackSlot, void* lockGuard) {
    static constexpr const char* kEncTblSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingTable.cpp";

    auto* tbl = static_cast<TactEncodingTableSlots10*>(tableObj);
    auto* guard = static_cast<TactTryLockGuard10*>(lockGuard);
    const u32 tagHash = TactHash10(kEncTblSrc);

    for (i32 i = 0; i < 4; ++i) {
        void* mtx = tbl->slots[i].lockObj;
        const u8 locked = TactTryLock10_1404E0D50(mtx);
        void* prevMtx = guard->lockPtr;
        const u8 hadPrev = guard->ownsLock;
        guard->lockPtr = mtx;
        guard->ownsLock = locked;
        if (hadPrev != 0u) {
            TactLockRel10_1404E0D40(prevMtx);
        }
        if (guard->ownsLock != 0u) {
            if (!tbl->slots[i].decoder) {
                void* mem = TactAllocTag10_14020A0E0(48, 11, kEncTblSrc, tagHash, 1884);
                void* created = mem ? TactEncodingDecoderCtor_142167000(mem) : nullptr;
                void* oldDec = tbl->slots[i].decoder;
                tbl->slots[i].decoder = created;
                if (oldDec) {
                    TactEncodingDecoderDtor_142167090(oldDec);
                    TactFreeSized10_14020A260(oldDec, 48);
                }
            }
            return tbl->slots[i].decoder;
        }
    }

    void* mem = TactAllocTag10_14020A0E0(48, 11, kEncTblSrc, tagHash, 1889);
    void* created = mem ? TactEncodingDecoderCtor_142167000(mem) : nullptr;
    void* oldFb = *fallbackSlot;
    *fallbackSlot = created;
    if (oldFb) {
        TactEncodingDecoderDtor_142167090(oldFb);
        TactFreeSized10_14020A260(oldFb, 48);
    }
    return *fallbackSlot;
}

// 0x14216B630 (385B) — Open keyring file stream and parse encryption keys
u32 TactKeyringLoadFromFile(void* keyringObj, const char* filePath, void* extraArg) {
    static constexpr const char* kKeyringSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Keyring.cpp";

    wchar_t widePath[260]{};
    TactConvertUtf8ToWide_1403DFE50(filePath, widePath, 260);

    TactKeyringStreamObj stream{};
    stream.vbptr = g_keyringVbtable_14290B570;
    stream.iosVtable = &g_keyringIosVtable_14290B568;
    stream.rdbufPtr = stream.filebuf;
    stream.rdstate = 0u;
    TactFilebufCtor_14213BC90(stream.filebuf);

    const i32 iosOff = stream.vbptr[1];
    u8* streamBytes = reinterpret_cast<u8*>(&stream);
    if (!TactFilebufOpenWide_142140640(stream.filebuf, widePath, 12)) {
        u32 state = 0;
        std::memcpy(&state, streamBytes + 16 + iosOff, sizeof(state));
        state |= 4u;
        u64 rdbuf = 0;
        std::memcpy(&rdbuf, streamBytes + 8 + iosOff, sizeof(rdbuf));
        if (rdbuf == 0ULL) {
            state |= 1u;
        }
        std::memcpy(streamBytes + 16 + iosOff, &state, sizeof(state));
    }

    u32 curState = 0;
    std::memcpy(&curState, streamBytes + 16 + iosOff, sizeof(curState));
    u32 rc = 15u;
    if (curState != 0u) {
        TactLogBuf10 log{};
        log.fmt = "failed to open keyring file '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "KeyRing";
        TactLogBegin10_1403DF830(&log, kKeyringSrc, 245);
        TactLogArgStr10_1403DDDA0(&log, filePath);
        TactLogEnd10_1403DFB00(&log);
        TactLogFlush10_1403DDFD0(&log);
    } else {
        rc = TactKeyringParseStream_14216B170(keyringObj, &stream, filePath, extraArg);
    }

    TactFilebufDtor_14213C290(stream.filebuf);
    void* baseVtbl = &g_keyringBaseIosVtable_1425F1E58;
    std::memcpy(streamBytes + iosOff, &baseVtbl, sizeof(baseVtbl));
    return rc;
}

} // namespace wow
