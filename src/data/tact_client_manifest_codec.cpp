#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace wow {

namespace {

static constexpr const char* kClientHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
static constexpr const char* kMutexLockPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\MutexLock.cpp";
static constexpr const char* kClientPatchManifestPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ClientPatchManifest.cpp";
static constexpr const char* kDecoderFramePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";
static constexpr const char* kFstreamPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\fstream.h";
static constexpr const char* kFreeListPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
static constexpr const char* kFreeListAllocPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\FreeListAllocator.cpp";
static constexpr const char* kStaticArchiveIndexPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
static constexpr const char* kMultiProcIndexPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
static constexpr const char* kContainerBaseIndexPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerBaseIndex.cpp";
static constexpr const char* kDecoderZPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderZ.cpp";

static u32 Fnv1aCstrTact13(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct TactLogBuf13 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char storage[528];             // +0x38
};

struct TactSsoStr40_13 {
    char* data;                    // +0x00
    u64 length;                    // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18
};
static_assert(sizeof(TactSsoStr40_13) == 40, "TactSsoStr40_13 size");

struct TactStorageInitParams13 {
    TactSsoStr40_13 rootPath;      // +0x00..+0x27
    u32 param28;                   // +0x28 (v26)
    u32 param2C;                   // +0x2C (v27)
    u8 flag30;                     // +0x30 (LOBYTE v28)
    u8 flag31;                     // +0x31 (HIBYTE v28)
    u16 pad32;                     // +0x32
    u32 pad34;                     // +0x34
    u64 param38;                   // +0x38 (v29)
    u64 param40;                   // +0x40 (v30)
    u64 param48;                   // +0x48 (v31)
    TactSsoStr40_13 strA;          // +0x50 (v32)
    TactSsoStr40_13 strB;          // +0x78 (v35)
};
static_assert(offsetof(TactStorageInitParams13, param28) == 40, "TactStorageInitParams13::param28");
static_assert(offsetof(TactStorageInitParams13, param38) == 56, "TactStorageInitParams13::param38");
static_assert(offsetof(TactStorageInitParams13, strA) == 80, "TactStorageInitParams13::strA");
static_assert(offsetof(TactStorageInitParams13, strB) == 120, "TactStorageInitParams13::strB");

struct TactClientInitCfg13 {
    u8 pad00[24];                  // +0x00..+0x17
    const char* rootPathPtr;       // +0x18 (24)
    u64 rootPathLen;               // +0x20 (32)
    u8 pad28[24];                  // +0x28..+0x3F
    u32 param40;                   // +0x40 (64)
    u32 param44;                   // +0x44 (68)
    u8 pad48[167];                 // +0x48..+0xEE
    u8 useMemoryStorage;           // +0xEF (239)
    u8 padF0[68];                  // +0xF0..+0x133
    u8 hasExtraStorageCfg;         // +0x134 (308)
    u8 pad135[3];                  // +0x135..+0x137
    u64 extraParam138;             // +0x138 (312)
    u64 extraParam140;             // +0x140 (320)
    u64 extraParam148;             // +0x148 (328)
    const char* extraStrAPtr;      // +0x150 (336)
    u64 extraStrALen;              // +0x158 (344)
    u8 pad160[24];                 // +0x160..+0x177
    const char* extraStrBPtr;      // +0x178 (376)
    u64 extraStrBLen;              // +0x180 (384)
    u8 pad188[24];                 // +0x188..+0x19F
    void* observer10;              // +0x1A0 (416)
    void* observer11;              // +0x1A8 (424)
    void* observer12;              // +0x1B0 (432)
};
static_assert(offsetof(TactClientInitCfg13, useMemoryStorage) == 239, "TactClientInitCfg13::useMemoryStorage");
static_assert(offsetof(TactClientInitCfg13, hasExtraStorageCfg) == 308, "TactClientInitCfg13::hasExtraStorageCfg");
static_assert(offsetof(TactClientInitCfg13, observer12) == 432, "TactClientInitCfg13::observer12");

struct TactErrorReporter13 {
    void** vtable;                 // +0x00 (+8 = report)
};

struct TactClientHandlerObj13 {
    u64 pad00[2];                  // +0x00..+0x0F
    TactErrorReporter13 errSink;   // +0x10 (qword[2])
    u64 pad18[2];                  // +0x18..+0x27
    const char* defaultNamePtr;    // +0x28 (qword[5])
    u64 defaultNameLen;            // +0x30 (qword[6])
    u64 pad38[3];                  // +0x38..+0x4F
    void* storageSlots[3];         // +0x50 (qword[10], [11], [12])
    u8 pad68[64];                  // +0x68..+0xA7
    u8 cancelToken[1264];          // +0xA8 (168)..+0x597
    u64 initMutex;                 // +0x598 (1432)
    u8 initCanceled;               // +0x5A0 (1440)
    u8 initCompleted;              // +0x5A1 (1441)
};
static_assert(offsetof(TactClientHandlerObj13, storageSlots) == 80, "TactClientHandlerObj13::storageSlots");
static_assert(offsetof(TactClientHandlerObj13, cancelToken) == 168, "TactClientHandlerObj13::cancelToken");
static_assert(offsetof(TactClientHandlerObj13, initMutex) == 1432, "TactClientHandlerObj13::initMutex");
static_assert(offsetof(TactClientHandlerObj13, initCompleted) == 1441, "TactClientHandlerObj13::initCompleted");

struct TactStorageFactory13 {
    void** vtable;                 // +0x00 (+8 = createStorage, +56 = cancel)
};

struct TactPatchManifestHeader13 {
    u8 pad00[136];                 // +0x00..+0x87
    u64 rawBufferSize;             // +0x88 (136)
};

struct TactClientPatchManifestObj13 {
    u64 field00;                   // +0x00
    u8* rawBuf;                    // +0x08
    u8* cursor10;                  // +0x10
    u8* cursor18;                  // +0x18
    u8 meta20[32];                 // +0x20..+0x3F
    TactPatchManifestHeader13* hdr;// +0x40 (64)
    u8* ptr48;                     // +0x48 (72)
    u8* ptr50;                     // +0x50 (80)
};
static_assert(offsetof(TactClientPatchManifestObj13, hdr) == 64, "TactClientPatchManifestObj13::hdr");
static_assert(offsetof(TactClientPatchManifestObj13, ptr50) == 80, "TactClientPatchManifestObj13::ptr50");

struct TactDecoderFrameChunk32_13 {
    u32 encodedSize;               // +0x00
    u32 decodedSize;               // +0x04
    u32 pad08[6];                  // +0x08..+0x1F
};
static_assert(sizeof(TactDecoderFrameChunk32_13) == 32, "TactDecoderFrameChunk32_13 size");

struct TactDecoderFrameObj13 {
    TactDecoderFrameChunk32_13* chunks; // +0x00
    u64 chunkCount;                     // +0x08
};

struct BlzFileBufObj13 {
    void* vtable;                  // +0x00
    u8* eback;                     // +0x08 (qword[1])
    u8* gptr;                      // +0x10 (qword[2])
    u8* egptr;                     // +0x18 (qword[3])
    u8* pbase;                     // +0x20 (qword[4])
    u8* pptr;                      // +0x28 (qword[5])
    u8* epptr;                     // +0x30 (qword[6])
    std::FILE* fileHandle;         // +0x38 (qword[7])
    u64 field40;                   // +0x40 (qword[8])
    u8* bufBase;                   // +0x48 (qword[9])
    u64 bufSize;                   // +0x50 (qword[10])
    u8 unbufByte;                  // +0x58 (88)
    u8 putbackByte;                // +0x59 (89)
    u8 unbufModeBuf[6];            // +0x5A (90)..+0x5F
    u8* savedGptr;                 // +0x60 (qword[12])
    u8* savedEgptr;                // +0x68 (qword[13])
};
static_assert(offsetof(BlzFileBufObj13, fileHandle) == 56, "BlzFileBufObj13::fileHandle");
static_assert(offsetof(BlzFileBufObj13, unbufModeBuf) == 90, "BlzFileBufObj13::unbufModeBuf");
static_assert(offsetof(BlzFileBufObj13, savedEgptr) == 104, "BlzFileBufObj13::savedEgptr");

struct TactFreeListNode40_13 {
    TactFreeListNode40_13* nextFree; // +0x00
    u8 payload08[24];                // +0x08..+0x1F
    void* ownerChunk;                // +0x20 (32)
};
static_assert(sizeof(TactFreeListNode40_13) == 40, "TactFreeListNode40_13 size");

struct TactFreeListChunk176_13 {
    TactFreeListNode40_13 nodes[4];  // +0x00..+0x9F (160B)
    TactFreeListChunk176_13* nextChunk; // +0xA0 (160)
    u32 activeCount;                 // +0xA8 (168)
    u32 padAC;                       // +0xAC
};
static_assert(sizeof(TactFreeListChunk176_13) == 176, "TactFreeListChunk176_13 size");
static_assert(offsetof(TactFreeListChunk176_13, activeCount) == 168, "TactFreeListChunk176_13::activeCount");

struct BnlSlabEntry16_13 {
    u8* basePtr;                   // +0x00
    u64 usedCount;                 // +0x08
};
static_assert(sizeof(BnlSlabEntry16_13) == 16, "BnlSlabEntry16_13 size");

struct BnlFreeListAllocObj13 {
    u64 lockWord;                  // +0x00
    u64 elemsPerSlab;              // +0x08
    u64 elemSize;                  // +0x10 (16)
    BnlSlabEntry16_13* slabs;      // +0x18 (24)
    u64 slabCount;                 // +0x20 (32)
    u8 pad28[264];                 // +0x28..+0x12F
    void** freeHead;               // +0x130 (304)
};
static_assert(offsetof(BnlFreeListAllocObj13, slabs) == 24, "BnlFreeListAllocObj13::slabs");
static_assert(offsetof(BnlFreeListAllocObj13, freeHead) == 304, "BnlFreeListAllocObj13::freeHead");

struct TactStaticArchiveIdxObj13 {
    void** vtable;                 // +0x00
    u64 field08;                   // +0x08
    u64 field10;                   // +0x10
    u8 dataBuf[80];                // +0x18 (qword[3])
};

struct TactArchiveFileStream13 {
    u8 pad00[16];                  // +0x00..+0x0F
    void* bufPtr;                  // +0x10 (16)
    u64 bufLen;                    // +0x18 (24)
    std::int64_t bufCap;           // +0x20 (32)
    u8 pad28[32];                  // +0x28..+0x47
};

struct TactMultiProcHeader13 {
    u32 version;                   // +0x00
    u32 headerSize;                // +0x04
    u32 pad08[65];                 // +0x08..+0x10B
    u32 pageSize;                  // +0x10C (dword[67])
    u32 pad110[16];                // +0x110..+0x14F
    u32 extraFlag;                 // +0x150 (dword[84])
};
static_assert(offsetof(TactMultiProcHeader13, pageSize) == 268, "TactMultiProcHeader13::pageSize");
static_assert(offsetof(TactMultiProcHeader13, extraFlag) == 336, "TactMultiProcHeader13::extraFlag");

struct TactContainerBaseIdxObj13 {
    u8 pad00[136];                 // +0x00..+0x87
    char* normalizedRoot;          // +0x88 (136)
};

struct TactZCustomCtx13 {
    u8 pad00[196944];              // +0x00..+0x3014F
    u64 auxHandle;                 // +0x30150 (196944)
};
static_assert(sizeof(TactZCustomCtx13) == 196952, "TactZCustomCtx13 size");

struct TactDecoderZObj13 {
    i32 mode;                      // +0x00
    u32 pad04;                     // +0x04
    u8 zstream[88];                // +0x08..+0x5F
    TactZCustomCtx13* customCtx;   // +0x60 (96)
    u8 initialized;                // +0x68 (104)
    u8 pad69[7];                   // +0x69..+0x6F
};
static_assert(offsetof(TactDecoderZObj13, customCtx) == 96, "TactDecoderZObj13::customCtx");
static_assert(offsetof(TactDecoderZObj13, initialized) == 104, "TactDecoderZObj13::initialized");

extern "C" {
extern u16 word_1432ACA20;                                                                      // 0x1432ACA20
extern TactFreeListNode40_13* qword_1432AC970;                                                  // 0x1432AC970
extern TactFreeListChunk176_13* qword_1432ACA18;                                                // 0x1432ACA18
extern u8 byte_14337FF79;                                                                       // 0x14337FF79
extern const char aD_9[];                                                                       // 0x142BE49A0

void* sub_14216F500();                                                                          // 0x14216F500
TactStorageFactory13** sub_142132000(void* reg);                                                // 0x142132000
void sub_1403DF830(void* logBuf, const char* file, u64 line);                                   // 0x1403DF830
void sub_1403DFB00(void* logBuf);                                                               // 0x1403DFB00
void strbuf_flush(void* logBuf);                                                                // 0x1403DDFD0
void sub_1403DDBC0(void* logBuf, u32 val);                                                      // 0x1403DDBC0
void sv_push_unique_1401ff710(TactSsoStr40_13* str, u64 len);                                   // 0x1401FEB10
void sub_1404FF230(void* dst, const void* src, u64 len);                                        // 0x1404FF230
void sub_140200320(TactSsoStr40_13* str, const char* src, u64 len);                             // 0x140200320
u32 sub_14217D9E0(void** storageSlots, TactStorageInitParams13* params);                        // 0x14217D9E0
void sub_14216DBC0(void* observer, void* storageObj);                                           // 0x14216DBC0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                       // 0x14020B190
void* sub_14020A0E0(u64 size, i32 tag, const char* file, u32 hash, i32 line);                   // 0x14020A0E0
void sub_14020A400(void* ptr);                                                                  // 0x14020A400
void sub_14020A260(void* ptr, u64 size);                                                        // 0x14020A260
void sub_1404E0D10(void* lockPtr);                                                              // 0x1404E0D10
void sub_1404E0D40(void* lockPtr);                                                              // 0x1404E0D40
void sub_1402044D0(i32 code, i32 a2, i32 a3, const char* expr);                                 // 0x1402044D0
void sub_14255E240(void* slabVec);                                                              // 0x14255E240
TactStaticArchiveIdxObj13* sub_1421C59C0(void* mem);                                            // 0x1421C59C0
void sub_1421C7FF0(TactStaticArchiveIdxObj13* idx);                                             // 0x1421C7FF0
void sub_142589A40(TactArchiveFileStream13* strm, u64 a2, u8 flag);                             // 0x142589A40
i32 sub_14258BC50(TactArchiveFileStream13* strm, void* dstBuf, const void* pathObj, u64 flags); // 0x14258BC50
u32 sub_1421C7CA0(TactStaticArchiveIdxObj13* idx, const u8* expectedKey);                       // 0x1421C7CA0
u32 sub_1421C7440(TactStaticArchiveIdxObj13* idx);                                              // 0x1421C7440
void* sub_142182F30();                                                                          // 0x142182F30
void sub_14215ACC0(void* hdr, u64 version, u64 arg2);                                           // 0x14215ACC0
void* sub_142166690(void* pathHelper);                                                          // 0x142166690
u8 sub_1421667B0(void* helper, const char* inPath, char* outPath, u64 outCap);                  // 0x1421667B0
void cfg7_142167350(void* pathHelper);                                                          // 0x142166750
void struct_ctor_14219b860(void* zstream);                                                      // 0x14219AC60
u32 z128_inflateInit_(void* zstream, const char* version, u64 streamSize);                      // 0x14219C9F0
TactZCustomCtx13* sub_1421A5370(void* mem);                                                     // 0x1421A5370
void sub_14218DBE0();                                                                           // 0x14218DBE0
} // extern "C"

} // namespace

// 0x1421341B0 (923B) - Create storage backend component for TACT ClientHandler
u32 TactClientHandlerCreateStorage(void* clientHandler, const void* initCfg) {
    auto* handler = static_cast<TactClientHandlerObj13*>(clientHandler);
    const auto* cfg = static_cast<const TactClientInitCfg13*>(initCfg);

    TactStorageFactory13* factory = nullptr;
    if (sub_142132000(sub_14216F500())) {
        factory = *sub_142132000(sub_14216F500());
    }
    if (!factory && !cfg->useMemoryStorage) {
        TactLogBuf13 log{};
        log.field00 = 0;
        log.fmt = "storage module not configured";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "ClientHandler";
        sub_1403DF830(&log, kClientHandlerPath, 590);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return 29u;
    }

    TactStorageInitParams13 params{};
    params.rootPath.data = params.rootPath.inlineBuf;
    params.rootPath.length = 0;
    params.rootPath.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    params.rootPath.inlineBuf[0] = '\0';
    params.param28 = 256;
    params.param2C = 256;
    params.flag30 = 0;
    params.flag31 = 0;
    params.param38 = 1;
    params.param40 = 0x10000;
    params.param48 = 0x100000;
    params.strA.data = params.strA.inlineBuf;
    params.strA.length = 0;
    params.strA.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    params.strA.inlineBuf[0] = '\0';
    params.strB.data = params.strB.inlineBuf;
    params.strB.length = 0;
    params.strB.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    params.strB.inlineBuf[0] = '\0';

    u64 rootLen = cfg->rootPathLen;
    sv_push_unique_1401ff710(&params.rootPath, rootLen);
    if (rootLen != 0) {
        sub_1404FF230(params.rootPath.data, cfg->rootPathPtr, rootLen);
    }
    params.rootPath.data[rootLen] = '\0';
    params.rootPath.length = rootLen;
    params.param28 = cfg->param40;
    params.param2C = cfg->param44;
    params.flag30 = 1;
    params.flag31 = cfg->hasExtraStorageCfg;

    if (cfg->hasExtraStorageCfg) {
        params.param38 = cfg->extraParam138;
        params.param40 = cfg->extraParam140;
        params.param48 = cfg->extraParam148;
        sub_140200320(&params.strA, cfg->extraStrAPtr, cfg->extraStrALen);
        sub_140200320(&params.strB, cfg->extraStrBPtr, cfg->extraStrBLen);
        if (params.strB.length == 0) {
            u64 defLen = handler->defaultNameLen;
            sv_push_unique_1401ff710(&params.strB, defLen);
            if (defLen != 0) {
                sub_1404FF230(params.strB.data, handler->defaultNamePtr, defLen);
            }
            params.strB.data[defLen] = '\0';
            params.strB.length = defLen;
        }
    }

    u32 err = 0;
    if (cfg->useMemoryStorage) {
        err = sub_14217D9E0(handler->storageSlots, &params);
    } else {
        using CreateFn = u32 (*)(TactStorageFactory13*, void**, TactStorageInitParams13*);
        auto createFn = reinterpret_cast<CreateFn>(factory->vtable[1]);
        err = createFn(factory, handler->storageSlots, &params);
    }

    if (err != 0) {
        using ReportFn = void (*)(TactErrorReporter13*, const char*);
        auto reportFn = reinterpret_cast<ReportFn>(handler->errSink.vtable[1]);
        reportFn(&handler->errSink, "failed to create storage component");
    } else {
        if (cfg->observer12) {
            sub_14216DBC0(cfg->observer12, handler->storageSlots[2]);
        }
        if (cfg->observer10) {
            sub_14216DBC0(cfg->observer10, handler->storageSlots[0]);
        }
        if (cfg->observer11) {
            sub_14216DBC0(cfg->observer11, handler->storageSlots[1]);
        }
        err = 0;
    }

    if (params.strB.capFlags >= 0) {
        sub_14020B190(params.strB.data, aD_9, 4294967290ULL);
    }
    if (params.strA.capFlags >= 0) {
        sub_14020B190(params.strA.data, aD_9, 4294967290ULL);
    }
    if (params.rootPath.capFlags >= 0) {
        sub_14020B190(params.rootPath.data, aD_9, 4294967290ULL);
    }
    return err;
}

// 0x142292DD0 (330B) - Wait on Win32 shared-memory mutex handle and report errors
u8 BnlShmemMutexLockWait(void* mutexHandle, u32* outWinErr, u8* outAbandoned) {
    *outWinErr = 0;
    if (outAbandoned) {
        *outAbandoned = 0;
    }
    DWORD waitRes = WaitForSingleObject(static_cast<HANDLE>(mutexHandle), INFINITE);
    if (waitRes == WAIT_ABANDONED) {
        if (outAbandoned) {
            TactLogBuf13 log{};
            log.field00 = 0;
            log.fmt = "mutex abandoned";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.field20 = 0;
            log.level = 2;
            log.category = "MutexLock";
            sub_1403DF830(&log, kMutexLockPath, 308);
            sub_1403DFB00(&log);
            strbuf_flush(&log);
            *outAbandoned = 1;
        }
    } else if (waitRes == WAIT_FAILED) {
        *outWinErr = static_cast<u32>(GetLastError());
        TactLogBuf13 log{};
        log.field00 = 0;
        log.fmt = "WaitForSingleObject() on mutex failed, error %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "MutexLock";
        sub_1403DF830(&log, kMutexLockPath, 318);
        sub_1403DDBC0(&log, *outWinErr);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return 0;
    }
    return 1;
}

// 0x14214BF00 (317B) - Copy-construct ClientPatchManifest and relocate internal buffer pointers
void* TactClientPatchManifestCopyCtor(void* dstObj, const void* srcObj) {
    auto* dst = static_cast<TactClientPatchManifestObj13*>(dstObj);
    const auto* src = static_cast<const TactClientPatchManifestObj13*>(srcObj);

    dst->field00 = 0;
    dst->rawBuf = nullptr;
    dst->cursor10 = nullptr;
    dst->cursor18 = nullptr;
    std::memcpy(dst->meta20, src->meta20, sizeof(dst->meta20));
    dst->hdr = src->hdr;
    dst->ptr48 = src->ptr48;
    dst->ptr50 = src->ptr50;
    dst->field00 = src->field00;

    if (src->rawBuf) {
        u32 hash = Fnv1aCstrTact13(kClientPatchManifestPath);
        u64 bufSize = dst->hdr->rawBufferSize;
        auto* newBuf = static_cast<u8*>(sub_14020A0E0(bufSize, 11, kClientPatchManifestPath, hash, 545));
        u8* oldBuf = dst->rawBuf;
        dst->rawBuf = newBuf;
        if (oldBuf) {
            sub_14020A400(oldBuf);
            newBuf = dst->rawBuf;
        }
        sub_1404FF230(newBuf, src->rawBuf, dst->hdr->rawBufferSize);
        std::ptrdiff_t delta = dst->rawBuf - src->rawBuf;
        dst->cursor10 = src->cursor10 + delta;
        dst->ptr48 += delta;
        dst->ptr50 += delta;
        dst->cursor18 = src->cursor18 + delta;
    } else {
        dst->cursor18 = nullptr;
    }
    return dst;
}

// 0x1421A3DC0 (315B) - Map decoded output byte range onto compressed frame input span
u32 TactDecoderFrameGetInputSpan(const void* frameObj, u64 outOff, u64 outLen, u64* outInOff, u64* outInLen) {
    const auto* frame = static_cast<const TactDecoderFrameObj13*>(frameObj);
    u64 outEnd = outOff + outLen;
    u64 maxInEnd = 0;
    u64 curOut = 0;
    u64 curIn = 0;
    *outInOff = static_cast<u64>(-1LL);
    *outInLen = 0;

    for (u64 i = 0; i < frame->chunkCount; ++i) {
        const TactDecoderFrameChunk32_13& c = frame->chunks[i];
        if (outOff < curOut + c.decodedSize) {
            if (curIn < *outInOff) {
                *outInOff = curIn;
            }
        }
        if (outEnd > curOut) {
            u64 candEnd = curIn + c.encodedSize;
            if (candEnd > maxInEnd) {
                maxInEnd = candEnd;
            }
        }
        curOut += c.decodedSize;
        curIn += c.encodedSize;
    }

    if (outEnd <= curOut) {
        *outInLen = maxInEnd - *outInOff;
        return 0u;
    }

    TactLogBuf13 log{};
    log.field00 = 0;
    log.fmt = "output span out of range";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "DecoderFrame";
    sub_1403DF830(&log, kDecoderFramePath, 1087);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 2u;
}

// 0x142140DE0 (305B) - File stream buffer underflow refilling read window via fread
u32 BlzFileBufUnderflowRead(void* fileBufObj) {
    auto* fb = static_cast<BlzFileBufObj13*>(fileBufObj);
    std::FILE* fp = fb->fileHandle;
    if (!fp) {
        return 0xFFFFFFFFu;
    }

    u8* curBase = fb->eback;
    if (curBase == fb->unbufModeBuf) {
        u8* g = fb->savedGptr;
        u8* e = fb->savedEgptr;
        curBase = fb->bufBase;
        fb->eback = curBase;
        fb->gptr = g;
        fb->egptr = e;
        if (g < e) {
            return *g;
        }
    }

    if (!curBase) {
        u64 sz = fb->bufSize;
        u8* start = nullptr;
        u8* end = nullptr;
        if (sz != 0) {
            start = fb->bufBase;
            if (!start) {
                u32 hash = Fnv1aCstrTact13(kFstreamPath);
                start = static_cast<u8*>(sub_14020A0E0(sz, 11, kFstreamPath, hash, 270));
                sz = fb->bufSize;
                fp = fb->fileHandle;
                fb->bufBase = start;
            }
            end = start + sz;
        } else {
            start = &fb->unbufByte;
            end = &fb->putbackByte;
        }
        fb->eback = start;
        fb->gptr = end;
        fb->egptr = end;
        curBase = fb->eback;
        fb->pbase = nullptr;
        fb->pptr = nullptr;
        fb->epptr = nullptr;
    }

    std::size_t nRead = std::fread(curBase, 1, static_cast<std::size_t>(fb->egptr - curBase), fp);
    if (nRead == 0) {
        fb->eback = fb->bufBase;
        fb->gptr = fb->bufBase + fb->bufSize;
        fb->egptr = fb->gptr;
        return 0xFFFFFFFFu;
    }

    fb->gptr = fb->eback;
    fb->egptr = fb->eback + nRead;
    return *fb->gptr;
}

// 0x142198F20 (301B) - Thread-safe pop/refill of 40-byte node from TACT FreeList
void* TactFreeListAllocNode40() {
    sub_1404E0D10(&word_1432ACA20);
    TactFreeListNode40_13* node = qword_1432AC970;
    if (!node) {
        u32 hash = Fnv1aCstrTact13(kFreeListPath);
        auto* chunk = static_cast<TactFreeListChunk176_13*>(
            sub_14020A0E0(sizeof(TactFreeListChunk176_13), 9, kFreeListPath, hash, 137));
        if (chunk) {
            for (int i = 0; i < 4; ++i) {
                chunk->nodes[i].ownerChunk = nullptr;
            }
            chunk->nextChunk = nullptr;
            chunk->activeCount = 0;
        }
        chunk->nextChunk = qword_1432ACA18;
        qword_1432ACA18 = chunk;
        chunk->nodes[0].nextFree = &chunk->nodes[1];
        chunk->nodes[0].ownerChunk = chunk;
        chunk->nodes[1].nextFree = &chunk->nodes[2];
        chunk->nodes[1].ownerChunk = chunk;
        chunk->nodes[2].nextFree = &chunk->nodes[3];
        chunk->nodes[2].ownerChunk = chunk;
        chunk->nodes[3].nextFree = qword_1432AC970;
        chunk->nodes[3].ownerChunk = chunk;
        qword_1432AC970 = &chunk->nodes[0];
        node = qword_1432AC970;
    }

    qword_1432AC970 = node->nextFree;
    if (node->ownerChunk) {
        ++static_cast<TactFreeListChunk176_13*>(node->ownerChunk)->activeCount;
    }
    sub_1404E0D40(&word_1432ACA20);
    return node;
}

// 0x14255E400 (301B) - Allocate fixed-size element from BNL slab FreeListAllocator
void* BnlFreeListAllocatorAlloc(void* allocObj, u64 elemSize) {
    auto* alloc = static_cast<BnlFreeListAllocObj13*>(allocObj);
    sub_1404E0D10(&alloc->lockWord);

    if (alloc->elemSize != 0) {
        if (elemSize != alloc->elemSize) {
            sub_1402044D0(-2062548858, 0, 0, "n == m_elementSize");
        }
    } else {
        alloc->elemSize = elemSize;
    }

    void* result = nullptr;
    if (alloc->freeHead) {
        result = alloc->freeHead;
        alloc->freeHead = static_cast<void**>(*alloc->freeHead);
    } else {
        if (alloc->slabCount == 0 || alloc->slabs[alloc->slabCount - 1].usedCount == alloc->elemsPerSlab) {
            sub_14255E240(&alloc->slabs);
            u32 hash = Fnv1aCstrTact13(kFreeListAllocPath);
            u64 slabBytes = static_cast<u32>(alloc->elemSize) * static_cast<u32>(alloc->elemsPerSlab);
            auto* slabMem = static_cast<u8*>(sub_14020A0E0(slabBytes, 9, kFreeListAllocPath, hash, 19));
            BnlSlabEntry16_13& last = alloc->slabs[alloc->slabCount - 1];
            u8* prevPtr = last.basePtr;
            last.basePtr = slabMem;
            if (prevPtr) {
                sub_14020A400(prevPtr);
            }
        }
        BnlSlabEntry16_13& cur = alloc->slabs[alloc->slabCount - 1];
        result = cur.basePtr + alloc->elemSize * (cur.usedCount++);
    }

    sub_1404E0D40(&alloc->lockWord);
    return result;
}

// 0x1421C7500 (300B) - Load and verify a StaticArchiveIndex file from disk
u32 TactStaticArchiveIndexVerifyFile(const void* pathObj) {
    u32 hash = Fnv1aCstrTact13(kStaticArchiveIndexPath);
    void* mem = sub_14020A0E0(104, 11, kStaticArchiveIndexPath, hash, 390);
    TactStaticArchiveIdxObj13* idx = mem ? sub_1421C59C0(mem) : nullptr;
    sub_1421C7FF0(idx);

    TactArchiveFileStream13 stream{};
    sub_142589A40(&stream, 0, byte_14337FF79);
    i32 readErr = sub_14258BC50(&stream, idx->dataBuf, pathObj, 1);

    u32 err = 0;
    if (readErr != 0) {
        err = (readErr == 5) ? 5u : 15u;
    } else {
        u8 zeroKey[24]{};
        err = sub_1421C7CA0(idx, zeroKey);
        if (err != 0) {
            sub_1421C7FF0(idx);
        }
    }

    if (stream.bufCap >= 0) {
        sub_14020B190(stream.bufPtr, aD_9, 4294967290ULL);
    }
    if (err == 0) {
        err = sub_1421C7440(idx);
    }
    if (idx) {
        using DeleteFn = void (*)(TactStaticArchiveIdxObj13*, u64);
        auto delFn = reinterpret_cast<DeleteFn>(idx->vtable[0]);
        delFn(idx, 1);
    }
    return err;
}

// 0x142131870 (297B) - Cancel in-progress TACT ClientHandler initialization
u8 TactClientHandlerCancelInitialize(void* clientHandler) {
    auto* handler = static_cast<TactClientHandlerObj13*>(clientHandler);
    sub_1404E0D10(&handler->initMutex);

    TactLogBuf13 log{};
    log.field00 = 0;
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 2;
    log.category = "ClientHandler";

    u8 canceled = 0;
    if (!handler->initCompleted) {
        handler->initCanceled = 1;
        log.fmt = "Canceling initialization";
        sub_1403DF830(&log, kClientHandlerPath, 374);
        sub_1403DFB00(&log);
        strbuf_flush(&log);

        if (sub_142132000(sub_142182F30())) {
            TactStorageFactory13* svc = *sub_142132000(sub_142182F30());
            if (svc) {
                using CancelFn = void (*)(TactStorageFactory13*, void*);
                auto cancelFn = reinterpret_cast<CancelFn>(svc->vtable[7]);
                cancelFn(svc, handler->cancelToken);
            }
        }
        canceled = 1;
    } else {
        log.fmt = "CancelInitialize had no effect on fully initialized ClientHandler";
        sub_1403DF830(&log, kClientHandlerPath, 370);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        canceled = 0;
    }

    sub_1404E0D40(&handler->initMutex);
    return canceled;
}

// 0x142157B50 (291B) - Allocate version 4 or version 5 MultiProcessIndex header block
void* TactMultiProcIndexCreateHeader(i32 version, u64 arg2) {
    if (version == 4) {
        u32 hash = Fnv1aCstrTact13(kMultiProcIndexPath);
        void* hdr = sub_14020A0E0(336, 11, kMultiProcIndexPath, hash, 171);
        sub_14215ACC0(hdr, 4, arg2);
        return hdr;
    }
    if (version == 5) {
        u32 hash = Fnv1aCstrTact13(kMultiProcIndexPath);
        auto* hdr = static_cast<TactMultiProcHeader13*>(sub_14020A0E0(340, 11, kMultiProcIndexPath, hash, 178));
        sub_14215ACC0(hdr, 5, arg2);
        hdr->headerSize = 340;
        hdr->extraFlag = 0;
        hdr->pageSize = (hdr->version == 4) ? 352u : 4096u;
        return hdr;
    }
    return nullptr;
}

// 0x142162EF0 (281B) - Resolve and normalize forward-slash container root directory path
char* TactContainerBaseIndexResolveRoot(void* indexObj, const char* rootPath) {
    auto* idx = static_cast<TactContainerBaseIdxObj13*>(indexObj);
    if (idx->normalizedRoot) {
        return idx->normalizedRoot;
    }

    u8 helper[64]{};
    char resolvedBuf[280]{};
    void* helperPtr = sub_142166690(helper);
    u8 ok = sub_1421667B0(helperPtr, rootPath, resolvedBuf, 260);
    cfg7_142167350(helper);

    const char* src = ok ? resolvedBuf : rootPath;
    u64 len = 0;
    while (src[len] != '\0') {
        ++len;
    }

    u32 hash = Fnv1aCstrTact13(kContainerBaseIndexPath);
    auto* dst = static_cast<char*>(sub_14020A0E0(len + 1, 11, kContainerBaseIndexPath, hash, 129));
    idx->normalizedRoot = dst;
    sub_1404FF230(dst, src, len + 1);

    char* p = idx->normalizedRoot;
    while (*p != '\0') {
        if (*p == '\\') {
            *p = '/';
        }
        ++p;
    }
    return p;
}

// 0x1421A60A0 (267B) - Lazily initialize zlib or custom inflation context for DecoderZ
void TactDecoderZEnsureInitialized(void* decoderObj) {
    auto* dec = static_cast<TactDecoderZObj13*>(decoderObj);
    if (dec->initialized) {
        return;
    }

    if (dec->mode == 1) {
        std::memset(dec->zstream, 0, sizeof(dec->zstream));
        struct_ctor_14219b860(dec->zstream);
        if (z128_inflateInit_(dec->zstream, "1.2.8", sizeof(dec->zstream)) != 0) {
            return;
        }
        dec->initialized = 1;
        return;
    }

    if (dec->mode != 2) {
        return;
    }

    u32 hash = Fnv1aCstrTact13(kDecoderZPath);
    void* mem = sub_14020A0E0(sizeof(TactZCustomCtx13), 11, kDecoderZPath, hash, 259);
    TactZCustomCtx13* newCtx = mem ? sub_1421A5370(mem) : nullptr;
    TactZCustomCtx13* oldCtx = dec->customCtx;
    dec->customCtx = newCtx;
    if (oldCtx) {
        if (oldCtx->auxHandle != 0) {
            sub_14218DBE0();
        }
        sub_14020A260(oldCtx, sizeof(TactZCustomCtx13));
    }
    dec->initialized = 1;
}

} // namespace wow
