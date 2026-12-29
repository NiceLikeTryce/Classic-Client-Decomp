#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char kMutexLockPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\MutexLock.cpp";
static constexpr const char kContainerHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";
static constexpr const char kPsvHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
static constexpr const char kReconPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerIndexReconstructor.cpp";
static constexpr const char kPsvHeaderCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVHeader.cpp";
static constexpr const char kStdNetPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
static constexpr const char kSharedPtrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char kEncoderFramePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncoderFrame.cpp";
static constexpr const char kClientHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";

static u32 PsvFnv1aPath(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void InitPsvLog(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

static bool IsAsciiSpace(char c) {
    return c == ' ' || static_cast<u8>(c - 9) <= 4u;
}

struct BnlWinSecurityAttr {
    u32 nLength;
    u32 pad04;
    void* lpSecurityDescriptor;
    i32 bInheritHandle;
    u32 pad14;
};
static_assert(sizeof(BnlWinSecurityAttr) == 24, "BnlWinSecurityAttr size mismatch");

struct BnlWinOsVersionEx {
    u32 dwOSVersionInfoSize;
    u32 dwMajorVersion;
    u32 dwMinorVersion;
    u8 rest[272];
};
static_assert(sizeof(BnlWinOsVersionEx) == 284, "BnlWinOsVersionEx size mismatch");

struct TactPsvRowNode {
    TactPsvRowNode* prev;           // +0x00
    TactPsvRowNode* next;           // +0x08
};
static_assert(sizeof(TactPsvRowNode) == 16, "TactPsvRowNode size mismatch");

struct TactPsvRowListHolder {
    u8 pad00[256];                  // +0x00..+0xFF
    TactPsvRowNode head;            // +0x100 (256)
    u64 count;                      // +0x110 (272)
};
static_assert(offsetof(TactPsvRowListHolder, head) == 256, "TactPsvRowListHolder::head");
static_assert(offsetof(TactPsvRowListHolder, count) == 272, "TactPsvRowListHolder::count");

struct TactPsvStreamVbase {
    i32 pad00;
    i32 iosOffset;                  // +0x04
};

struct TactPsvStreamView {
    const TactPsvStreamVbase* vbase;// +0x00
};

struct TactPsvStreamIos {
    u8 pad00[16];
    u32 rdState;                    // +0x10 (16)
};

struct TactPsvHookVtable {
    u64 slot0;
    u8 (*Invoke)(void* self, void* headerState);
};

struct TactReconRecord24 {
    u64 fileOffset;                 // +0x00
    u32 encodedSize;                // +0x08
    u8 keyReversed[9];              // +0x0C..+0x14
    u8 tagA;                        // +0x15
    u8 tagB;                        // +0x16
    u8 pad17;                       // +0x17
};
static_assert(sizeof(TactReconRecord24) == 24, "TactReconRecord24 size mismatch");

struct BnlSocketOpsVtable {
    u64 slots[2];
    void (*Close)(void* self, u64 handle);              // +0x10 (16)
    u64 slots2[10];
    u32 (*SetNonBlocking)(void* self, u64 handle, u64); // +0x68 (104)
};
static_assert(offsetof(BnlSocketOpsVtable, Close) == 16, "BnlSocketOpsVtable::Close");
static_assert(offsetof(BnlSocketOpsVtable, SetNonBlocking) == 104, "BnlSocketOpsVtable::SetNonBlocking");

struct BnlNetSocketHost {
    u64 pad00;                      // +0x00
    volatile long refCount;         // +0x08
    u32 pad0C;                      // +0x0C
    u64 pad10[4];                   // +0x10..+0x2F
    void* socketOps;                // +0x30 (48)
};
static_assert(offsetof(BnlNetSocketHost, socketOps) == 48, "BnlNetSocketHost::socketOps");

struct BnlWrappedSocketObj {
    u64 pad00;                      // +0x00
    void* selfWeakPtr;              // +0x08
    TactSharedCtrl* selfWeakCtrl;   // +0x10
};
static_assert(offsetof(BnlWrappedSocketObj, selfWeakCtrl) == 16, "BnlWrappedSocketObj::selfWeakCtrl");

struct TactEncoderFrameExt {
    u64 pad00;                      // +0x00
    u8* stagingBuf;                 // +0x08
    u64 stagingCap;                 // +0x10
    u64 stagingWritePos;            // +0x18
    u64 pad20[14];                  // +0x20..+0x8F
    u8* headerBuf;                  // +0x90 (144)
    u64 headerBufSize;              // +0x98 (152)
    u64 padA0;                      // +0xA0
    TactEncoderBlockDesc* blocks;   // +0xA8 (168)
    u64 blockCount;                 // +0xB0 (176)
    u8 singleBlockFlag;             // +0xB8 (184)
    u8 hasLeadByte;                 // +0xB9 (185)
    u8 padBA[6];                    // +0xBA..+0xBF
    u8 headerMd5[96];               // +0xC0 (192)
};
static_assert(offsetof(TactEncoderFrameExt, headerBuf) == 144, "TactEncoderFrameExt::headerBuf");
static_assert(offsetof(TactEncoderFrameExt, blocks) == 168, "TactEncoderFrameExt::blocks");
static_assert(offsetof(TactEncoderFrameExt, headerMd5) == 192, "TactEncoderFrameExt::headerMd5");

struct TactClientObserverVt {
    u64 slots[3];
    void (*OnFetchBegin)(void* self, const char* label, const TactHashKey24* key); // +0x18 (24)
    u64 slot4;
    void (*OnArchiveA)(void* self, const TactHashKey24* key);                      // +0x28 (40)
    void (*OnArchiveB)(void* self, const TactHashKey24* key);                      // +0x30 (48)
};

struct TactClientStatusVt {
    u64 slot0;
    void (*OnError)(void* self, const char* msg);       // +0x08
    void (*OnProgress)(void* self, u64 step, u64 aux);  // +0x10
};

struct TactClientClosure {
    const void* vtable;             // +0x00
    void* callbackFn;               // +0x08
    u64 pad10[3];                   // +0x10..+0x27
};

extern "C" {
void* PsvAllocTag(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void* PsvAllocTyped(u64 size, u32 align, const char* file, u32 hash, i32 line, u32 flags); // 0x14020B0A0
void PsvFreeMem(void* ptr); // 0x14020A400
void PsvFreeSized(void* ptr, u64 size); // 0x14020A260
void PsvFreeTyped(void* ptr, const char* tag, u32 line); // 0x14020B190
void PsvStrReserve(TactBlzString40* s, u64 cap); // 0x1401FF710
void PsvStrAssignRange(TactBlzString40* s, const char* src, u64 len); // 0x140200320

void PsvLogBegin(TactLogEntry* log, const char* file, u64 line); // 0x1403DF830
TactLogEntry* PsvLogArgStr(TactLogEntry* log, const char* s); // 0x1403DDDA0
TactLogEntry* PsvLogArgI32(TactLogEntry* log, i32 val); // 0x1403DDBC0
TactLogEntry* PsvLogArgWinErr(TactLogEntry* log, u32 err); // 0x1403DDCB0
TactLogEntry* PsvLogArgKey(TactLogEntry* log, const TactHashKey24* key); // 0x1421CDE20
void PsvLogEnd(TactLogEntry* log); // 0x1403DFB00
void PsvLogFlush(TactLogEntry* log); // 0x1403DDFD0

u32 PsvWinConvertSddl(const wchar_t* sddl, u32 rev, void** outSd); // 0x14229B12A
void PsvHandleAssign(u64* dst, u64 newHandle); // 0x1422958D0
void PsvHandleMove(u64* dst, u64* src); // 0x142295850
void PsvHandleClose(u64* h); // 0x142295910

const char* PsvIndexErrorStr(u32 err); // 0x142150E10
void PsvHeaderReset(void* headerState); // 0x14212DB80
void PsvStreamGetLine(void* stream, TactBlzString40* outLine, char delim); // 0x1405A93B0
i32 PsvReaderGetState(TactPsvReaderObj* reader); // 0x14212EA70
u32 PsvReaderParseHeaderLine(TactPsvReaderObj* reader, const char* line); // 0x14212EE00
u32 PsvReaderParseMetaLine(void* metaSink, const char* line); // 0x14212EE40
u32 PsvReaderParseDataRow(TactPsvReaderObj* reader, const char* line, TactBlzString40* outRow); // 0x1405B4550
TactPsvRowNode* PsvRowListAllocNode(TactPsvRowNode* head); // 0x142145790
void PsvRowNodeInit(TactPsvRowNode* node, TactBlzString40* rowVal); // 0x142144F40

u32 PsvHashLittle(const void* data, u64 len); // 0x1405C1130
i32 PsvAsciiCaseCmp(const char* a, const char* b); // 0x1403E00F0
u64 PsvParseUnsigned(u64* outVal, const char* str); // 0x1403DFF70

const char* PsvNetErrorStr(u32 err); // 0x14256E230
BnlWrappedSocketObj* PsvSocketWrapCtor(void* mem, void* factoryCtx, void** hostPtr, u64 osHandle); // 0x142580100

void* PsvFrameFreeListAlloc(); // 0x14218CA20
TactEncoderFrameExt* PsvFrameCtor(void* mem); // 0x14218BCE0
void PsvFrameAssign(TactEncoderFrameState** dst, TactEncoderFrameExt* src); // 0x14218D980
void PsvFrameAttachBlocks(TactEncoderBlockDesc** slot); // 0x14218BC20
void PsvCodecSlotDestroy(void** slot); // 0x142168860
void PsvCodecSetMode(void* codec, u64 mode); // 0x14216A4D0
u64 PsvCodecHeaderSize(void* codec); // 0x14216A2F0
void PsvMd5Init(void* md5); // 0x140364A70
void PsvMd5Update(void* md5, const void* data, u64 len); // 0x142290F30

void PsvClientFetchCallback(); // 0x142135C60
u32 PsvClientFetchFile(const char* kind, const TactHashKey24* key, void** outData, u64* outSize,
                       void* fetcherCtx, TactClientClosure* cb, u32 flags); // 0x14216F940
u8 PsvClientValidateConfig(const void* data, u64 size); // 0x142144440
u8 PsvClientParseCdnConfig(TactHashKey24* cfgKey, const void* data, u64 size); // 0x142140FC0

extern const u32 gReconMagicXor[16]; // 0x142BDDAA0
extern const TactSharedCtrlVtable gSocketSharedCtrlVtable; // 0x1426A6E90
extern const void* gPsvStringColVtable3; // 0x14290B3A0
extern const void* gClientClosureVtable; // 0x14290AD50

// Win32 kernel32 imports referenced by BnlMutexCreateNamedHandle
i32 __stdcall MultiByteToWideChar(u32 cp, u32 flags, const char* src, i32 cb, wchar_t* dst, i32 cch);
u64 __stdcall VerSetConditionMask(u64 mask, u32 typeBit, u8 op);
i32 __stdcall VerifyVersionInfoW(BnlWinOsVersionEx* ver, u32 typeMask, u64 condMask);
u64 __stdcall CreateMutexW(BnlWinSecurityAttr* sa, i32 initialOwner, const wchar_t* name);
u64 __stdcall OpenMutexW(u32 desiredAccess, i32 inheritHandle, const wchar_t* name);
u32 __stdcall GetLastError();
void* __stdcall LocalFree(void* hMem);
} // extern "C"

} // namespace

// 0x142292590 (1741B) - Build-Packages/bnl_shmem/2.0.9/source/MutexLock.cpp
u64* BnlMutexCreateNamedHandle(u64* outHandle, const char* rawName, u8* outCreatedNew,
                               u32* outWinError, u8 initialOwner) {
    TactBlzString40 fullName = {};
    fullName.data = fullName.inlineBuf;
    fullName.length = 0;
    fullName.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    fullName.inlineBuf[0] = '\0';

    u64 len = std::strlen(rawName);
    PsvStrReserve(&fullName, len);
    if (len > 0) {
        std::memcpy(fullName.data, rawName, static_cast<std::size_t>(len));
    }
    fullName.data[len] = '\0';
    fullName.length = len;

    if (len < 7 || std::memcmp(fullName.data, "Global\\", 7) != 0) {
        u64 newLen = len + 7;
        PsvStrReserve(&fullName, newLen);
        if (len > 0) {
            std::memmove(fullName.data + 7, fullName.data, static_cast<std::size_t>(len));
        }
        std::memcpy(fullName.data, "Global\\", 7);
        fullName.data[newLen] = '\0';
        fullName.length = newLen;
    }

    for (u64 i = 7; i < fullName.length; ++i) {
        if (fullName.data[i] == '\\') {
            fullName.data[i] = '/';
        }
    }

    if (fullName.length >= 0x30B) {
        *outWinError = 111;
        *outHandle = ~0ULL;
        if (fullName.capFlags >= 0) {
            PsvFreeTyped(fullName.data, ".D", 4294967290u);
        }
        return outHandle;
    }

    wchar_t wideName[780] = {};
    MultiByteToWideChar(65001, 0, fullName.data, -1, wideName, 780);

    u64 handle = ~0ULL;
    *outCreatedNew = 0;
    i32 attempts = 0;

    while (true) {
        BnlWinOsVersionEx osvi = {};
        osvi.dwOSVersionInfoSize = sizeof(osvi);
        osvi.dwMajorVersion = 6;
        u64 cond = VerSetConditionMask(0, 2, 3);
        cond = VerSetConditionMask(cond, 1, 3);
        cond = VerSetConditionMask(cond, 32, 3);
        const wchar_t* sddl = VerifyVersionInfoW(&osvi, 35, cond)
                                  ? L"D:(A;;GA;;;WD)(A;;GA;;;AN)S:(ML;;NW;;;ME)"
                                  : L"D:(A;;GA;;;WD)(A;;GA;;;AN)";

        void* sd = nullptr;
        if (!PsvWinConvertSddl(sddl, 1, &sd)) {
            u32 err = GetLastError();
            TactLogEntry log = {};
            InitPsvLog(&log, "ConvertStringSecurityDescriptorToSecurityDescriptorW() on mutex '%s' failed, error %d",
                       "MutexLock", 4);
            PsvLogBegin(&log, kMutexLockPath, 220);
            PsvLogArgWinErr(PsvLogArgStr(&log, fullName.data), err);
            PsvLogEnd(&log);
            PsvLogFlush(&log);
            *outWinError = err;
            *outHandle = ~0ULL;
            break;
        }

        BnlWinSecurityAttr sa = { sizeof(BnlWinSecurityAttr), 0, sd, 0, 0 };
        PsvHandleAssign(&handle, CreateMutexW(&sa, initialOwner, wideName));
        LocalFree(sd);
        if (handle) {
            if (initialOwner && GetLastError() != 183) {
                *outCreatedNew = 1;
            }
            PsvHandleMove(outHandle, &handle);
            break;
        }

        PsvHandleAssign(&handle, CreateMutexW(nullptr, initialOwner, wideName));
        if (handle) {
            if (initialOwner && GetLastError() != 183) {
                *outCreatedNew = 1;
            }
            PsvHandleMove(outHandle, &handle);
            break;
        }

        u32 createErr = GetLastError();
        if (createErr != 5) {
            TactLogEntry log = {};
            InitPsvLog(&log, "CreateMutex() on mutex '%s' failed, error %d", "MutexLock", 4);
            PsvLogBegin(&log, kMutexLockPath, 262);
            PsvLogArgWinErr(PsvLogArgStr(&log, fullName.data), createErr);
            PsvLogEnd(&log);
            PsvLogFlush(&log);
            *outWinError = createErr;
            *outHandle = 0;
            break;
        }

        PsvHandleAssign(&handle, OpenMutexW(0x100000u, 0, wideName));
        if (handle) {
            PsvHandleMove(outHandle, &handle);
            break;
        }

        u32 openErr = GetLastError();
        if (openErr != 2) {
            TactLogEntry log = {};
            InitPsvLog(&log, "OpenMutex() on mutex '%s' failed, error %d", "MutexLock", 4);
            PsvLogBegin(&log, kMutexLockPath, 254);
            PsvLogArgWinErr(PsvLogArgStr(&log, fullName.data), openErr);
            PsvLogEnd(&log);
            PsvLogFlush(&log);
            *outWinError = openErr;
            *outHandle = 0;
            break;
        }

        if (++attempts >= 5) {
            TactLogEntry log = {};
            InitPsvLog(&log, "CreateMutex()/OpenMutex() failed repeatedly on mutex '%s'", "MutexLock", 4);
            PsvLogBegin(&log, kMutexLockPath, 280);
            PsvLogArgStr(&log, fullName.data);
            PsvLogEnd(&log);
            PsvLogFlush(&log);
            *outWinError = 5;
            *outHandle = ~0ULL;
            break;
        }
    }

    PsvHandleClose(&handle);
    if (fullName.capFlags >= 0) {
        PsvFreeTyped(fullName.data, ".D", 4294967290u);
    }
    return outHandle;
}

// 0x142149950 (844B) - Build-Packages/tact_container/1.18.1.18/source/ContainerHandler.cpp
u32 TactContainerMapIndexError(u32 indexErr) {
    auto logSimple = [](const char* msg, u64 line) {
        TactLogEntry log = {};
        InitPsvLog(&log, msg, "ContainerHandler", 4);
        PsvLogBegin(&log, kContainerHandlerPath, line);
        PsvLogEnd(&log);
        PsvLogFlush(&log);
    };

    switch (indexErr) {
    case 0:
        return 0;
    case 1:
    case 2:
        return 1;
    case 3:
        return 7;
    case 4:
        return 5;
    case 6:
        logSimple("index error R_InsufficientCapacity", 125);
        return 13;
    case 7:
        logSimple("index error R_DiskFull", 129);
        return 14;
    case 8:
        logSimple("index error R_DataCorrupted", 133);
        return 6;
    case 9:
        logSimple("index error R_ProtocolMismatch", 137);
        return 15;
    default: {
        TactLogEntry log = {};
        InitPsvLog(&log, "unexpected index error %d (%s)", "ContainerHandler", 4);
        PsvLogBegin(&log, kContainerHandlerPath, 141);
        PsvLogArgStr(PsvLogArgI32(&log, static_cast<i32>(indexErr)), PsvIndexErrorStr(indexErr));
        PsvLogEnd(&log);
        PsvLogFlush(&log);
        return 1;
    }
    }
}

// 0x142144870 (768B) - Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h
u8 TactPsvReadStreamRows(TactPsvReaderObj* reader, void* stream, void* outRowList, void* metaSink) {
    TactBlzString40 line = {};
    line.data = line.inlineBuf;
    line.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    line.inlineBuf[0] = '\0';

    PsvHeaderReset(reader->headerState);
    TactPsvRowListHolder* rowHolder = static_cast<TactPsvRowListHolder*>(outRowList);

    auto streamEof = [stream]() -> bool {
        const TactPsvStreamView* sv = static_cast<const TactPsvStreamView*>(stream);
        const TactPsvStreamIos* ios =
            reinterpret_cast<const TactPsvStreamIos*>(static_cast<const u8*>(stream) + sv->vbase->iosOffset);
        return (ios->rdState & 2u) != 0;
    };

    u8 ok = 1;
    while (!streamEof()) {
        TactBlzString40 rowBuf = {};
        rowBuf.data = rowBuf.inlineBuf;
        rowBuf.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        rowBuf.inlineBuf[0] = '\0';

        PsvStreamGetLine(stream, &line, '\n');
        const char* p = line.data;
        while (*p && IsAsciiSpace(*p)) {
            ++p;
        }
        if (*p) {
            i32 state = PsvReaderGetState(reader);
            bool failed = false;
            if (state == 0) {
                if (PsvReaderParseDataRow(reader, line.data, &rowBuf) != 0) {
                    failed = true;
                } else {
                    TactPsvRowNode* node = PsvRowListAllocNode(&rowHolder->head);
                    if (node) {
                        PsvRowNodeInit(node, &rowBuf);
                    }
                    node->prev = rowHolder->head.prev;
                    node->next = &rowHolder->head;
                    rowHolder->head.prev = node;
                    node->prev->next = node;
                    ++rowHolder->count;
                }
            } else if (state == 2) {
                failed = (PsvReaderParseMetaLine(metaSink, line.data) != 2);
            } else if (state == 3) {
                failed = (PsvReaderParseHeaderLine(reader, line.data) != 3);
            } else if (state == 4) {
                failed = true;
            }

            if (failed) {
                if (rowBuf.capFlags >= 0) {
                    PsvFreeTyped(rowBuf.data, ".D", 4294967290u);
                }
                ok = 0;
                goto cleanup;
            }
        }
        if (rowBuf.capFlags >= 0) {
            PsvFreeTyped(rowBuf.data, ".D", 4294967290u);
        }
    }

    if (!reader->hooksDoneFlag) {
        TactPsvHookNode* sentinel = &reader->hookList;
        for (TactPsvHookNode* cur = sentinel->next; cur != sentinel; cur = cur->next) {
            void* fnObj = &cur->hookFnSlot;
            if ((cur->hookFnSlot & 1ULL) != 0) {
                fnObj = reinterpret_cast<void*>(cur->hookFnSlot & ~1ULL);
            }
            const TactPsvHookVtable* hvt = *reinterpret_cast<const TactPsvHookVtable* const*>(fnObj);
            if (!hvt->Invoke(fnObj, reader->headerState)) {
                TactLogEntry log = {};
                InitPsvLog(&log, "post header hook failed", "PSVReaderWriter", 4);
                PsvLogBegin(&log, kPsvHeaderPath, 853);
                PsvLogEnd(&log);
                PsvLogFlush(&log);
                ok = 0;
                goto cleanup;
            }
        }
        reader->hooksDoneFlag = 1;
    }

cleanup:
    if (line.capFlags >= 0) {
        PsvFreeTyped(line.data, ".D", 4294967290u);
    }
    return ok;
}

// 0x142155C30 (756B) - Build-Packages/tact_container/1.18.1.18/source/ContainerIndexReconstructor.cpp
void TactIndexReconstructorScanBuffer(TactIndexReconstructor* recon, const u8* buf, u64 bufLen, u64 baseOffset) {
    if (bufLen < 30) {
        return;
    }
    const u8* end = buf + bufLen;
    u64 xorLanes[4] = { 0, 0, 0, 0 };
    u64 curOff = baseOffset;
    const u8* initEnd = buf + 30;
    for (const u8* p = buf; p < initEnd; ++p) {
        xorLanes[curOff & 3] ^= *p;
        ++curOff;
    }

    u32 reconHash = PsvFnv1aPath(kReconPath);
    for (const u8* mid = initEnd - 15; ; ++mid) {
        u64 combined = xorLanes[0] | ((xorLanes[1] | ((xorLanes[2] | (xorLanes[3] << 8)) << 8)) << 8);
        u64 expected = static_cast<u32>(curOff) ^ static_cast<u64>(gReconMagicXor[curOff & 0xF]);
        if (combined == expected) {
            u32 digest = PsvHashLittle(mid - 15, 22);
            bool match = true;
            for (u32 k = 0; k < 4; ++k) {
                if (mid[7 + k] != static_cast<u8>(digest)) {
                    match = false;
                    break;
                }
                digest >>= 8;
            }
            if (match) {
                TactReconRecord24 rec = {};
                rec.fileOffset = curOff - 30;
                rec.encodedSize = static_cast<u32>(mid[1]) | (static_cast<u32>(mid[2]) << 8) |
                                  (static_cast<u32>(mid[3]) << 16) | (static_cast<u32>(mid[4]) << 24);
                for (u32 k = 0; k < 9; ++k) {
                    rec.keyReversed[k] = mid[-static_cast<i32>(k)];
                }
                rec.tagA = mid[5];
                rec.tagB = mid[6];

                TactIndexReconBucket* bkt = recon->bucket;
                u32 remIdx = bkt->totalRecords;
                u32 chunkIdx = 0;
                u32 chunkCap = 0;
                for (u32 shift = 12; chunkIdx < 2048; ++shift, ++chunkIdx) {
                    u32 s = (shift > 16) ? 16u : shift;
                    chunkCap = 1u << s;
                    if (remIdx < chunkCap) {
                        break;
                    }
                    remIdx -= chunkCap;
                }
                if (chunkIdx < 2048) {
                    if (!bkt->chunks[chunkIdx]) {
                        u64 allocBytes = static_cast<u64>(chunkCap) * sizeof(TactReconRecord24);
                        u8* mem = static_cast<u8*>(PsvAllocTag(allocBytes, 11, kReconPath, reconHash, 183));
                        if (bkt->chunks[chunkIdx]) {
                            PsvFreeSized(bkt->chunks[chunkIdx], sizeof(TactReconRecord24));
                        }
                        bkt->chunks[chunkIdx] = mem;
                    }
                    std::memcpy(bkt->chunks[chunkIdx] + static_cast<u64>(remIdx) * sizeof(TactReconRecord24),
                                &rec, sizeof(TactReconRecord24));
                    ++bkt->totalRecords;
                }
            }
        }

        const u8* nextByte = mid + 15;
        if (nextByte == end) {
            break;
        }
        xorLanes[(curOff - 2) & 3] ^= mid[-15];
        xorLanes[curOff & 3] ^= *nextByte;
        ++curOff;
    }
}

// 0x14212DD60 (696B) - Build-Packages/dist_psv/2.0.4/src/PSVHeader.cpp
u8 TactPsvHeaderParseColumns(TactPsvHeaderObj* hdr) {
    char* cur = hdr->rawLineBuf;
    u64 colCount = 1;
    for (const char* p = cur; p; ) {
        const char* bar = std::strchr(p, '|');
        if (!bar) {
            break;
        }
        ++colCount;
        p = bar + 1;
    }

    u64 allocBytes = colCount * sizeof(TactPsvHeaderColDesc);
    TactPsvHeaderColDesc* arr = static_cast<TactPsvHeaderColDesc*>(
        PsvAllocTag(allocBytes, 11, kPsvHeaderCppPath, PsvFnv1aPath(kPsvHeaderCppPath), 156));
    if (hdr->cols) {
        PsvFreeMem(hdr->cols);
    }
    hdr->cols = arr;
    hdr->colCount = colCount;

    u32 colIdx = 0;
    while (true) {
        TactPsvHeaderColDesc* desc = &hdr->cols[colIdx];
        while (*cur && IsAsciiSpace(*cur)) {
            ++cur;
        }
        desc->name = cur;
        char* bang = std::strchr(cur, '!');
        if (!bang) {
            return 0;
        }
        for (char* trim = bang; trim > cur; ) {
            if (!IsAsciiSpace(*--trim)) {
                break;
            }
            *trim = '\0';
        }
        *bang = '\0';
        char* typeStr = bang + 1;

        u64 nameLen = std::strlen(desc->name);
        if (nameLen == 0 || IsAsciiSpace(desc->name[0]) || IsAsciiSpace(desc->name[nameLen - 1])) {
            return 0;
        }
        for (u64 k = 0; k < nameLen; ++k) {
            char ch = desc->name[k];
            if (ch == '|' || ch == '!' || ch == ':') {
                return 0;
            }
        }

        char* colon = std::strchr(typeStr, ':');
        if (!colon) {
            return 0;
        }
        *colon = '\0';
        char* widthStr = colon + 1;

        if (PsvAsciiCaseCmp(typeStr, "DEC") == 0) {
            desc->fieldType = 2;
        } else if (PsvAsciiCaseCmp(typeStr, "HEX") == 0) {
            desc->fieldType = 3;
        } else if (PsvAsciiCaseCmp(typeStr, "STRING") == 0) {
            desc->fieldType = 1;
        } else {
            return 0;
        }

        u64 widthVal = 0;
        u64 consumed = PsvParseUnsigned(&widthVal, widthStr);
        if (consumed == 0 || widthVal > 0xFFFFFFFFULL) {
            return 0;
        }
        desc->colIndex = colIdx;
        desc->widthBits = static_cast<u32>(widthVal);

        char* tail = widthStr + consumed;
        while (*tail && IsAsciiSpace(*tail)) {
            ++tail;
        }
        if (*tail == '\0') {
            return 1;
        }
        if (*tail != '|') {
            return 0;
        }
        *tail = '\0';
        cur = tail + 1;
        ++colIdx;
    }
}

// 0x142573140 (662B) - Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h / StandardNetworkImpl.cpp
u32 BnlNetworkWrapAcceptedSocket(BnlNetworkImpl* net, BnlSharedSocketPair* outSock, void* factoryCtx, u64 osHandle) {
    BnlNetSocketHost* host = reinterpret_cast<BnlNetSocketHost*>(net);
    const BnlSocketOpsVtable* svt = *reinterpret_cast<const BnlSocketOpsVtable* const*>(host->socketOps);
    u32 err = svt->SetNonBlocking(host->socketOps, osHandle, 0);
    if (err) {
        TactLogEntry log = {};
        InitPsvLog(&log, "failed to set socket to non-blocking: %s", "Network", 4);
        PsvLogBegin(&log, kStdNetPath, 1212);
        PsvLogArgStr(&log, PsvNetErrorStr(err));
        PsvLogEnd(&log);
        PsvLogFlush(&log);
        svt->Close(host->socketOps, osHandle);
        return 0;
    }

    void* sockMem = PsvAllocTag(80, 9, kStdNetPath, PsvFnv1aPath(kStdNetPath), 1217);
    void* hostRef = nullptr;
    BnlWrappedSocketObj* sockObj = nullptr;
    if (sockMem) {
        hostRef = host;
        _InterlockedIncrement(&host->refCount);
        sockObj = PsvSocketWrapCtor(sockMem, factoryCtx, &hostRef, osHandle);
    }

    TactSharedCtrl* ctrl = static_cast<TactSharedCtrl*>(
        PsvAllocTag(sizeof(TactSharedCtrl), 11, kSharedPtrPath, PsvFnv1aPath(kSharedPtrPath), 599));
    if (ctrl) {
        ctrl->vtable = &gSocketSharedCtrlVtable;
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->managedPtr = sockObj;
    }

    if (sockObj) {
        if (ctrl) {
            _InterlockedIncrement(&ctrl->weakRefs);
        }
        TactSharedCtrl* oldWeak = sockObj->selfWeakCtrl;
        sockObj->selfWeakPtr = sockObj;
        sockObj->selfWeakCtrl = ctrl;
        if (oldWeak && _InterlockedExchangeAdd(&oldWeak->weakRefs, -1) == 1) {
            oldWeak->vtable->DestroyCtrl(oldWeak);
        }
    }

    TactSharedCtrl* prevCtrl = outSock->ctrl;
    outSock->socketObj = sockObj;
    outSock->ctrl = ctrl;
    if (prevCtrl && _InterlockedExchangeAdd(&prevCtrl->strongRefs, -1) == 1) {
        prevCtrl->vtable->DisposeObject(prevCtrl);
        if (_InterlockedExchangeAdd(&prevCtrl->weakRefs, -1) == 1) {
            prevCtrl->vtable->DestroyCtrl(prevCtrl);
        }
    }

    if (hostRef) {
        BnlNetSocketHost* h = static_cast<BnlNetSocketHost*>(hostRef);
        if (_InterlockedExchangeAdd(&h->refCount, -1) == 1) {
            const TactRefObjVtable* hvt = *reinterpret_cast<const TactRefObjVtable* const*>(h);
            hvt->Destroy(h, 1);
        }
    }
    return 0;
}

// 0x142144B70 (656B) - Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h
u64 TactPsvAddFlavorStringColumn(TactPsvReaderObj* reader, const char* colName, i32 memberOff, i32 requiredFlag) {
    static constexpr const char kColTag[] = ".PEAU?$PSVFieldBase@UFlavorInfoEntry@tact@@@internal@dist@@";

    TactPsvStrCol* col = static_cast<TactPsvStrCol*>(
        PsvAllocTag(sizeof(TactPsvStrCol), 9, kPsvHeaderPath, PsvFnv1aPath(kPsvHeaderPath), 392));
    if (col) {
        col->vtable = &gPsvStringColVtable3;
        col->name.data = col->name.inlineBuf;
        col->name.length = 0;
        col->name.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        col->name.inlineBuf[0] = '\0';
        col->requiredFlag = 0;
        col->columnIndex = -1;
        col->parsedFlag = 0;
        col->defaultValue.data = col->defaultValue.inlineBuf;
        col->defaultValue.length = 0;
        col->defaultValue.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        col->defaultValue.inlineBuf[0] = '\0';
        col->memberOffset = -1;
    }

    u64 nameLen = std::strlen(colName);
    PsvStrAssignRange(&col->name, colName, nameLen);
    col->memberOffset = memberOff;
    col->requiredFlag = static_cast<u32>(requiredFlag);

    TactPsvFieldVec* vec = &reader->columns;
    u64 cap = vec->capFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        u64 half = (vec->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        u64 grow = (half >= 1) ? half : 1;
        u64 newCap = cap + grow;
        u64* newBuf = static_cast<u64*>(
            PsvAllocTyped(newCap * sizeof(u64), 11, kColTag, PsvFnv1aPath(kColTag), -6, 0));
        for (u64 i = 0; i < vec->count; ++i) {
            newBuf[i] = vec->data[i];
        }
        if (static_cast<std::int64_t>(vec->capFlags) >= 0 && vec->data) {
            PsvFreeTyped(vec->data, kColTag, 4294967290u);
        }
        vec->data = newBuf;
        vec->capFlags = newCap & 0x7FFFFFFFFFFFFFFFULL;
    }
    vec->data[vec->count] = reinterpret_cast<u64>(col);
    ++vec->count;
    return vec->count - 1;
}

// 0x14218CD30 (627B) - Build-Packages/tact_core/1.18.1.18/source/EncoderFrame.cpp
u32 TactEncoderFrameInitSingleBlock(TactEncoderFrameState** outFrame, u64 unused, i32 rawFlag, void* codec) {
    (void)unused;
    bool hasLeadByte = (rawFlag == 0);
    void* mem = PsvFrameFreeListAlloc();
    TactEncoderFrameExt* frame = mem ? PsvFrameCtor(mem) : nullptr;
    PsvFrameAssign(outFrame, frame);

    u32 pathHash = PsvFnv1aPath(kEncoderFramePath);
    frame = reinterpret_cast<TactEncoderFrameExt*>(*outFrame);
    frame->blockCount = 1;

    u64* blkAlloc = static_cast<u64*>(PsvAllocTag(48, 11, kEncoderFramePath, pathHash, 342));
    if (blkAlloc) {
        blkAlloc[0] = 1;
        blkAlloc[1] = 0;
        blkAlloc[4] = 0;
        blkAlloc[5] = 0;
    }
    PsvFrameAttachBlocks(&frame->blocks);
    frame->hasLeadByte = hasLeadByte ? 1 : 0;

    TactEncoderBlockDesc* blk = frame->blocks;
    void* prevCodec = blk->codec;
    blk->codec = codec;
    if (prevCodec) {
        PsvCodecSlotDestroy(&blk->codec);
        codec = blk->codec;
    }
    PsvCodecSetMode(codec, 0);

    u64 codecHdrLen = PsvCodecHeaderSize(blk->codec);
    u64 hdrTotal = codecHdrLen + (hasLeadByte ? 1ULL : 0ULL) + 8ULL;
    u8* newHdr = static_cast<u8*>(PsvAllocTag(hdrTotal, 11, kEncoderFramePath, pathHash, 350));
    if (frame->headerBuf) {
        PsvFreeMem(frame->headerBuf);
    }
    frame->headerBuf = newHdr;
    frame->headerBufSize = hdrTotal;
    std::memset(frame->headerBuf, 0xFF, static_cast<std::size_t>(hdrTotal));
    frame->singleBlockFlag = 1;

    u8* magicPtr = frame->headerBuf + (hasLeadByte ? 1 : 0);
    u64 blteMagic = 0x45544C42ULL;
    std::memcpy(magicPtr, &blteMagic, sizeof(u64));
    PsvMd5Init(frame->headerMd5);
    PsvMd5Update(frame->headerMd5, magicPtr, 8);

    if (codecHdrLen != 0) {
        frame->stagingCap = 0x10000ULL;
        frame->stagingWritePos = 0;
        u8* stageBuf = static_cast<u8*>(PsvAllocTag(frame->stagingCap, 11, kEncoderFramePath, pathHash, 373));
        if (frame->stagingBuf) {
            PsvFreeMem(frame->stagingBuf);
        }
        frame->stagingBuf = stageBuf;
    }
    return 0;
}

// 0x142134960 (620B) - Build-Packages/tact_client/1.18.1.18/source/ClientHandler.cpp
u32 TactClientHandlerLoadCdnConfig(TactClientHandlerObj* client) {
    void* dataBuf = nullptr;
    u64 dataSize = 0;

    if (client->observer) {
        const TactClientObserverVt* ovt = *reinterpret_cast<const TactClientObserverVt* const*>(client->observer);
        ovt->OnFetchBegin(client->observer, "CDN configuration", &client->cdnConfigKey);
    }
    const TactClientStatusVt* svt = static_cast<const TactClientStatusVt*>(client->statusSinkVt);
    svt->OnProgress(&client->statusSinkVt, 2, 0);

    TactClientClosure closure = { &gClientClosureVtable, reinterpret_cast<void*>(PsvClientFetchCallback), {} };
    u32 err = PsvClientFetchFile("CDN config", &client->cdnConfigKey, &dataBuf, &dataSize,
                                 client->fetcherCtx, &closure, 0);

    u64 rawVt = reinterpret_cast<u64>(closure.vtable);
    void* target = ((rawVt & 1ULL) != 0) ? reinterpret_cast<void*>(rawVt & ~1ULL) : &closure;
    if (target) {
        const TactRefObjVtable* cvt = *reinterpret_cast<const TactRefObjVtable* const*>(target);
        cvt->Destroy(target, 0);
        if ((rawVt & 1ULL) != 0) {
            PsvFreeTyped(target, nullptr, 4294967290u);
        }
    }

    if (err) {
        svt->OnError(&client->statusSinkVt, "failed fetching the CDN configuration file");
    } else if (!PsvClientValidateConfig(dataBuf, dataSize)) {
        TactLogEntry log = {};
        InitPsvLog(&log, "invalid CDN configuration '%s'", "ClientHandler", 4);
        PsvLogBegin(&log, kClientHandlerPath, 749);
        PsvLogArgKey(&log, &client->cdnConfigKey);
        PsvLogEnd(&log);
        PsvLogFlush(&log);
        svt->OnError(&client->statusSinkVt, "invalid CDN configuration file");
        err = 16;
    } else if (!PsvClientParseCdnConfig(&client->cdnConfigKey, dataBuf, dataSize)) {
        svt->OnError(&client->statusSinkVt, "invalid CDN configuration file");
        err = 16;
    } else if (client->observer) {
        const TactClientObserverVt* ovt = *reinterpret_cast<const TactClientObserverVt* const*>(client->observer);
        for (u64 i = 0; i < client->archivesACount; ++i) {
            ovt->OnArchiveA(client->observer, &client->archivesA[i]);
        }
        for (u64 i = 0; i < client->archivesBCount; ++i) {
            ovt->OnArchiveB(client->observer, &client->archivesB[i]);
        }
    }

    if (dataBuf) {
        PsvFreeMem(dataBuf);
    }
    return err;
}

} // namespace wow
