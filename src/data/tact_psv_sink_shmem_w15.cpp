#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <winsock2.h>
#include <windows.h>

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static constexpr const char* kPsvHeaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVHeader.cpp";
static constexpr const char* kStaticArchiveIdxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
static constexpr const char* kAsyncEncodedFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncEncodedFile.cpp";
static constexpr const char* kShmemPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";
static constexpr const char* kMultiProcIdxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
static constexpr const char* kVfsManifestPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";
static constexpr const char* kDownloadSinkPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadSinkUtil.cpp";
static constexpr const char* kResidencyClipperPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ResidencySpanClipper.cpp";
static constexpr const char* kMetadataFieldPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\MetadataField.cpp";
static constexpr const char* kShmemFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\ShmemFile.cpp";
static constexpr const char* kPsvReaderWriterPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVReaderWriter.cpp";
static constexpr const char* kMemoryHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\MemoryHandler.cpp";
static constexpr const char* kIdxReconstructorPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerIndexReconstructor.cpp";
static constexpr const char* kSocketsResPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnlbase\\1.4.6.2\\source\\base\\SocketsResources.cpp";

static u32 Fnv1aCstrTact15(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct TactLogBuf15 {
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

struct PsvFmtBuf15 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    u64 pad28[6];                  // +0x28..+0x57
};

struct PsvHeaderFull15 {
    u8* metaRows;                  // +0x00 (32B stride)
    u64 metaRowCount;              // +0x08
    PsvColumnDef24* columns;       // +0x10 (16)
    u64 columnCount;               // +0x18 (24)
};

struct TactStaticArchiveIdxInfo15 {
    u32 pad00[8];                  // +0x00..+0x1F
    u32 offsetBytes;               // +0x20 (dword[8])
    u32 sizeBytes;                 // +0x24 (dword[9])
    u32 keyBytes;                  // +0x28 (dword[10])
    u32 pad2C[2];                  // +0x2C..+0x33
    u32 totalEntries;              // +0x34 (dword[13])
    u32 blockByteSize;             // +0x38 (dword[14])
    u32 entryStride;               // +0x3C (dword[15])
    u32 entriesPerBlock;           // +0x40 (dword[16])
};

struct TactStaticArchiveKeySlice15 {
    const u8* ptr;                 // +0x00
    u64 len;                       // +0x08
};

struct TactAsyncEncodedFile15 {
    u64 pad00[2];                  // +0x00..+0x0F
    u8 innerFile[552];             // +0x10 (16)..+0x237
    u64 fileLock;                  // +0x238 (568)
    u8 isLocked;                   // +0x240 (576)
};
static_assert(offsetof(TactAsyncEncodedFile15, fileLock) == 568, "TactAsyncEncodedFile15::fileLock");
static_assert(offsetof(TactAsyncEncodedFile15, isLocked) == 576, "TactAsyncEncodedFile15::isLocked");

struct BnlShmemObj15 {
    u8 pad00[96];                  // +0x00..+0x5F
    void* mapping;                 // +0x60 (96)
    u8 pad68[32];                  // +0x68..+0x87
    u64 cachedVersion;             // +0x88 (136)
};

struct TactMultiProcIdx15 {
    u8 pad00[144];                 // +0x00..+0x8F
    u64 ownerThread;               // +0x90 (144)
    u32 lockDepth;                 // +0x98 (152)
    u8 pad9C[316];                 // +0x9C..+0x1D7
    u8 writerMutex[52];            // +0x1D8 (472)..+0x20B
    u32 lastMutexErr;              // +0x20C (524)
};
static_assert(offsetof(TactMultiProcIdx15, ownerThread) == 144, "TactMultiProcIdx15::ownerThread");
static_assert(offsetof(TactMultiProcIdx15, writerMutex) == 472, "TactMultiProcIdx15::writerMutex");
static_assert(offsetof(TactMultiProcIdx15, lastMutexErr) == 524, "TactMultiProcIdx15::lastMutexErr");

struct TactVfsPathReader15 {
    const u8* baseData;            // +0x00
    u64 pad08[4];                  // +0x08..+0x27
    u64 pathTableOff;              // +0x28 (qword[5])
    u64 pathTableSize;             // +0x30 (qword[6])
};

struct TactDownloadProgress15 {
    u64 pad00;                     // +0x00
    u64 chunkOffset;               // +0x08
    u64 chunkLength;               // +0x10
};

struct TactDownloadSinkFull15 {
    u64 pad00[2];                  // +0x00..+0x0F
    u64 expectedId;                // +0x10 (16, qword[2])
    u8 pad18[256];                 // +0x18..+0x117
    u8 startInfo[32];              // +0x118 (280)..+0x137 (qword[36]=288 inside)
    i32 finalStatus;               // +0x138 (312)
    u32 pad13C;                    // +0x13C
    u64 bytesDone;                 // +0x140 (320, qword[40])
    u8 completed;                  // +0x148 (328)
    u8 pad149[7];                  // +0x149..+0x14F
    void* payloadBuf;              // +0x150 (336)
    u64 payloadLen;                // +0x158 (344)
};
static_assert(offsetof(TactDownloadSinkFull15, startInfo) == 280, "TactDownloadSinkFull15::startInfo");
static_assert(offsetof(TactDownloadSinkFull15, finalStatus) == 312, "TactDownloadSinkFull15::finalStatus");
static_assert(offsetof(TactDownloadSinkFull15, bytesDone) == 320, "TactDownloadSinkFull15::bytesDone");
static_assert(offsetof(TactDownloadSinkFull15, completed) == 328, "TactDownloadSinkFull15::completed");
static_assert(offsetof(TactDownloadSinkFull15, payloadBuf) == 336, "TactDownloadSinkFull15::payloadBuf");
static_assert(offsetof(TactDownloadSinkFull15, payloadLen) == 344, "TactDownloadSinkFull15::payloadLen");

struct TactSpanClipper15 {
    u8* begin;                     // +0x00
    u8* end;                       // +0x08
    u8* capEnd;                    // +0x10
    u64 pad18;                     // +0x18
    u8 inlineStorage[64];          // +0x20 (qword[4])
};

struct PsvMetadataFieldObj15 {
    u64 namePtr;                   // +0x00
    u64 valueCount;                // +0x08
    u64* values;                   // +0x10
};

struct BnlShmemFileObj15 {
    u8 pad00[40];                  // +0x00..+0x27
    u8* viewBase;                  // +0x28 (40)
    u64 viewSize;                  // +0x30 (48)
};

struct PsvReaderLogObj15 {
    u8 pad00[80];                  // +0x00..+0x4F
    const char* filePath;          // +0x50 (80)
    u8 pad58[32];                  // +0x58..+0x77
    u32 lineNum;                   // +0x78 (120)
};
static_assert(offsetof(PsvReaderLogObj15, filePath) == 80, "PsvReaderLogObj15::filePath");
static_assert(offsetof(PsvReaderLogObj15, lineNum) == 120, "PsvReaderLogObj15::lineNum");

struct TactMemHandlerErrInj15 {
    u8 pad00[88];                  // +0x00..+0x57
    u32 injectMask;                // +0x58 (88)
    u32 pad5C;                     // +0x5C
    u64 skipCount;                 // +0x60 (96)
    u8 stickyFlag;                 // +0x68 (104)
    u8 pad69[3];                   // +0x69..+0x6B
    u32 injectError;               // +0x6C (108)
};
static_assert(offsetof(TactMemHandlerErrInj15, injectMask) == 88, "TactMemHandlerErrInj15::injectMask");
static_assert(offsetof(TactMemHandlerErrInj15, injectError) == 108, "TactMemHandlerErrInj15::injectError");

struct TactStaticArchiveVtbl15 {
    void** vtable;                 // +0x00 (+0 = dtor)
};

struct TactIdxReconstructor15 {
    void* owner;                   // +0x00
    u64* tableBuf;                 // +0x08
    u64 entryCount;                // +0x10
};

extern "C" {
void* sub_14020A0E0(u64 size, i32 tag, const char* file, u32 hash, i32 line);                   // 0x14020A0E0
void sub_14020A400(void* ptr);                                                                  // 0x14020A400
void sub_1403DF830(void* logBuf, const char* file, u64 line);                                   // 0x1403DF830
void* sub_1403DDDA0(void* logBuf, const char* str);                                             // 0x1403DDDA0
void* sub_1403DDC10(void* logBuf, u32 val);                                                     // 0x1403DDC10
void* sub_1403DDBC0(void* logBuf, u32 val);                                                     // 0x1403DDBC0
void* sub_1403DDCB0(void* logBuf, u32 val);                                                     // 0x1403DDCB0
void* sub_1403DDEB0(void* logBuf, u64 val);                                                     // 0x1403DDEB0
void sub_1403DFB00(void* logBuf);                                                               // 0x1403DFB00
u64 strbuf_flush(void* logBuf);                                                                 // 0x1403DDFD0
u32 sub_1421C78F0(const void* indexObj, u32 blockIdx, void* dstBuf);                            // 0x1421C78F0
void cfg11_1421cdd10(void* outKey24, const TactStaticArchiveKeySlice15* slice);                 // 0x1421CD110
void sub_1404E0D10(void* lockPtr);                                                              // 0x1404E0D10
void sub_1404E0D40(void* lockPtr);                                                              // 0x1404E0D40
const char* sub_1421B2E40(void* innerFile);                                                     // 0x1421B2E40
u8 sub_1421B4830(void* innerFile, const void* spanPair);                                        // 0x1421B4830
u32 sub_1421B47E0(void* innerFile);                                                             // 0x1421B47E0
u64 sub_1421B51C0(void* innerFile);                                                             // 0x1421B51C0
u32 sub_1422948F0(void* shmemObj);                                                              // 0x1422948F0
u32 sub_142294710(void* shmemObj, void* dstBuf, u64* inOutSize);                                // 0x142294710
void cfgrt_142295820(void* shmemObj);                                                           // 0x142294C20
u8 sub_142292D20(void* mutexObj);                                                               // 0x142292D20
u64 sub_1404E0EC0();                                                                            // 0x1404E0EC0
void sub_1404FF230(void* dst, const void* src, u64 len);                                        // 0x1404FF230
void sub_1404FFA10(void* dst, i32 val, u64 len);                                                // 0x1404FFA10
u64 cfg2_14212fb90(const void* metaRow);                                                        // 0x14212EF90
u64 cfg2_14212fec0(const void* metaRow, char* outBuf);                                          // 0x14212F2C0
void sub_14212F140(void* fieldObj);                                                             // 0x14212F140
void cfg2_1421cde50(void* logBuf, u32 errCode);                                                 // 0x1421CD250
TactStaticArchiveVtbl15* sub_1421C59C0(void* mem);                                              // 0x1421C59C0
u32 sub_1421C71D0(TactStaticArchiveVtbl15* idx, const void* buf, u64 len, const u8* key);       // 0x1421C71D0
u32 sub_1421C7440(TactStaticArchiveVtbl15* idx);                                                // 0x1421C7440
} // extern "C"

} // namespace

// 0x14212E2F0 (491B) - Format PSV header column definitions line into iterator buffer
char* PsvHeaderIterFormatColumns(TactPsvHeaderIter12* iter) {
    const auto* hdr = static_cast<const PsvHeaderFull15*>(iter->headerObj);
    u64 colCount = hdr->columnCount;
    u64 reqLen = 16;
    for (u64 i = 0; i < colCount; ++i) {
        const char* name = hdr->columns[i].name;
        u64 nLen = 0;
        while (name[nLen] != '\0') {
            ++nLen;
        }
        reqLen += nLen + 32;
    }

    if (reqLen > iter->lineBufCap) {
        iter->lineBufCap = reqLen;
        u32 hash = Fnv1aCstrTact15(kPsvHeaderPath);
        auto* newBuf = static_cast<char*>(sub_14020A0E0(reqLen, 11, kPsvHeaderPath, hash, 257));
        char* oldBuf = iter->lineBuf;
        iter->lineBuf = newBuf;
        if (oldBuf) {
            sub_14020A400(oldBuf);
        }
    }

    char* cursor = iter->lineBuf;
    char* bufEnd = cursor + reqLen;
    for (u64 i = 0; i < colCount; ++i) {
        const PsvColumnDef24& col = hdr->columns[i];
        if (i != 0) {
            *cursor++ = '|';
        }
        const char* typeName = nullptr;
        switch (col.typeCode) {
        case 1: typeName = "STRING"; break;
        case 2: typeName = "DEC"; break;
        case 3: typeName = "HEX"; break;
        default: break;
        }
        PsvFmtBuf15 fmt{};
        fmt.field00 = 0;
        fmt.fmt = "%s!%s:%d";
        fmt.outBuf = cursor;
        fmt.capacity = static_cast<u64>(bufEnd - cursor);
        fmt.field20 = 0;
        void* s1 = sub_1403DDDA0(&fmt, col.name);
        void* s2 = sub_1403DDDA0(s1, typeName);
        sub_1403DDC10(s2, static_cast<u32>(col.fieldWidth));
        strbuf_flush(&fmt);
        while (*cursor != '\0') {
            ++cursor;
        }
    }
    cursor[0] = '\n';
    cursor[1] = '\0';
    iter->headerEmitted = 1;
    return iter->lineBuf;
}

// 0x1421C6350 (461B) - Decode big-endian key/size/offset entries from StaticArchiveIndex block
u64 TactStaticArchiveIndexReadBlockEntries(const void* indexObj, u64 blockIdx, u64* outPairs, void* outKeys) {
    const auto* info = static_cast<const TactStaticArchiveIdxInfo15*>(indexObj);
    u32 hash = Fnv1aCstrTact15(kStaticArchiveIdxPath);
    auto* blockBuf = static_cast<u8*>(sub_14020A0E0(info->blockByteSize, 11, kStaticArchiveIdxPath, hash, 465));
    if (sub_1421C78F0(indexObj, static_cast<u32>(blockIdx), blockBuf) != 0) {
        sub_14020A400(blockBuf);
        return 0;
    }
    if (!blockBuf) {
        return 0;
    }

    u64 rem = info->totalEntries - blockIdx * info->entriesPerBlock;
    u64 count = (info->entriesPerBlock < rem) ? info->entriesPerBlock : rem;
    u64 keyBytes = info->keyBytes;
    u64 stride = info->entryStride;
    u8* keyDst = static_cast<u8*>(outKeys);

    for (u64 i = 0; i < count; ++i) {
        const u8* row = blockBuf + (i * stride);
        TactStaticArchiveKeySlice15 slice{ row, keyBytes };
        cfg11_1421cdd10(keyDst, &slice);

        const u8* p = row + keyBytes;
        u64 sizeVal = 0;
        for (u32 b = 0; b < info->sizeBytes; ++b) {
            sizeVal = (sizeVal << 8) | *p++;
        }
        u64 offVal = 0;
        for (u32 b = 0; b < info->offsetBytes; ++b) {
            offVal = (offVal << 8) | *p++;
        }
        outPairs[2 * i] = offVal;
        outPairs[2 * i + 1] = sizeVal;
        keyDst += 24;
    }

    sub_14020A400(blockBuf);
    return count;
}

// 0x1421A8CF0 (238B) - Query AsyncEncodedFile residency under lock rejecting locked state
u8 TactAsyncEncodedFileIsResidentLocked(void* fileObj, const void* spanPair) {
    auto* f = static_cast<TactAsyncEncodedFile15*>(fileObj);
    sub_1404E0D10(&f->fileLock);
    u8 resident = 0;
    if (f->isLocked) {
        TactLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "IsResident() called on locked file '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 3;
        log.category = "AsyncEncodedFile";
        sub_1403DF830(&log, kAsyncEncodedFilePath, 55);
        sub_1403DDDA0(&log, sub_1421B2E40(f->innerFile));
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        resident = 0;
    } else {
        resident = sub_1421B4830(f->innerFile, spanPair);
    }
    sub_1404E0D40(&f->fileLock);
    return resident;
}

// 0x142294620 (232B) - Read shared memory payload retrying on concurrent version conflict
u32 BnlShmemReadWithRetry(void* shmemObj, void* dstBuf, u64* inOutSize) {
    auto* sh = static_cast<BnlShmemObj15*>(shmemObj);
    if (!sh->mapping) {
        TactLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "shmem file not bound";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "Shmem";
        sub_1403DF830(&log, kShmemPath, 575);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return 3u;
    }

    while (true) {
        u32 err = sub_1422948F0(sh);
        if (err != 0) {
            return err;
        }
        u64 sz = *inOutSize;
        err = sub_142294710(sh, dstBuf, &sz);
        if (err != 12u) {
            if (err == 0) {
                *inOutSize = sz;
                return 0u;
            }
            return err;
        }
    }
}

// 0x142157000 (228B) - Acquire recursive writer mutex on MultiProcessIndex
u32 TactMultiProcIndexAcquireWriterLock(void* indexObj) {
    auto* idx = static_cast<TactMultiProcIdx15*>(indexObj);
    if (sub_142292D20(idx->writerMutex)) {
        u64 tid = sub_1404E0EC0();
        if (idx->ownerThread != 0) {
            ++idx->lockDepth;
        } else {
            idx->ownerThread = tid;
            idx->lockDepth = 1;
        }
        return 0u;
    }

    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "writer lock failed, error %d";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "MultiProcessIndex";
    sub_1403DF830(&log, kMultiProcIdxPath, 982);
    sub_1403DDBC0(&log, idx->lastMutexErr);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 1u;
}

// 0x1422939F0 (226B) - Synchronize shared memory view and return cached version counter
u32 BnlShmemGetCachedVersion(void* shmemObj, u64* outVersion) {
    auto* sh = static_cast<BnlShmemObj15*>(shmemObj);
    if (!sh->mapping) {
        TactLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "shmem file not bound";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "Shmem";
        sub_1403DF830(&log, kShmemPath, 658);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return 3u;
    }

    u32 err = sub_1422948F0(sh);
    if (err != 0) {
        cfgrt_142295820(sh);
        return err;
    }
    *outVersion = sh->cachedVersion;
    return 0u;
}

// 0x1421A8BF0 (224B) - Initialize AsyncEncodedFile under lock rejecting locked state
u32 TactAsyncEncodedFileInitializeLocked(void* fileObj) {
    auto* f = static_cast<TactAsyncEncodedFile15*>(fileObj);
    sub_1404E0D10(&f->fileLock);
    u32 err = 0;
    if (f->isLocked) {
        TactLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "Initialize() called on locked file '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "AsyncEncodedFile";
        sub_1403DF830(&log, kAsyncEncodedFilePath, 69);
        sub_1403DDDA0(&log, sub_1421B2E40(f->innerFile));
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        err = 27u;
    } else {
        err = sub_1421B47E0(f->innerFile);
    }
    sub_1404E0D40(&f->fileLock);
    return err;
}

// 0x1421959A0 (222B) - Read big-endian u32 path node field from VFS manifest with bounds check
u64 TactVfsManifestReadPathNodeU32BE(const void* readerObj, u64 nodeOff) {
    const auto* reader = static_cast<const TactVfsPathReader15*>(readerObj);
    if (nodeOff + 4u <= reader->pathTableSize) {
        const u8* p = reader->baseData + reader->pathTableOff + nodeOff;
        return static_cast<u64>(p[3]) |
               ((static_cast<u64>(p[2]) | ((static_cast<u64>(p[1]) | (static_cast<u64>(p[0]) << 8)) << 8)) << 8);
    }

    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "path node offset %d out of range in VFS manifest";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "VFSManifestReader";
    sub_1403DF830(&log, kVfsManifestPath, 224);
    sub_1403DDEB0(&log, nodeOff);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return static_cast<u64>(-1LL);
}

// 0x1421A9AA0 (221B) - Query current stream offset of AsyncEncodedFile under lock
u64 TactAsyncEncodedFileTellLocked(void* fileObj) {
    auto* f = static_cast<TactAsyncEncodedFile15*>(fileObj);
    sub_1404E0D10(&f->fileLock);
    if (f->isLocked) {
        TactLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "Tell() called on locked file '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 3;
        log.category = "AsyncEncodedFile";
        sub_1403DF830(&log, kAsyncEncodedFilePath, 305);
        sub_1403DDDA0(&log, sub_1421B2E40(f->innerFile));
        sub_1403DFB00(&log);
        strbuf_flush(&log);
    }
    u64 pos = sub_1421B51C0(f->innerFile);
    sub_1404E0D40(&f->fileLock);
    return pos;
}

// 0x1421BFFE0 (219B) - Validate download ID and record response metadata on DownloadSink start
u8 TactDownloadSinkOnStart(void* sinkObj, u64 downloadId, const void* startInfo32) {
    auto* sink = static_cast<TactDownloadSinkFull15*>(sinkObj);
    if (downloadId == sink->expectedId) {
        std::memcpy(sink->startInfo, startInfo32, sizeof(sink->startInfo));
        return 1;
    }

    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "download ID mismatch (expected %d, got %d)";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "DownloadSink";
    sub_1403DF830(&log, kDownloadSinkPath, 17);
    void* s1 = sub_1403DDEB0(&log, sink->expectedId);
    sub_1403DDEB0(s1, downloadId);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 0;
}

// 0x1421C0490 (218B) - Validate download ID and update DownloadSink progress counter
u8 TactDownloadSinkOnProgress(void* sinkObj, u64 downloadId, const void* progressInfo) {
    auto* sink = static_cast<TactDownloadSinkFull15*>(sinkObj);
    if (downloadId == sink->expectedId) {
        const auto* prog = static_cast<const TactDownloadProgress15*>(progressInfo);
        u64 baseOff = 0;
        std::memcpy(&baseOff, sink->startInfo + 8, sizeof(baseOff));
        sink->bytesDone = prog->chunkOffset + prog->chunkLength - baseOff;
        return 1;
    }

    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "download ID mismatch (expected %d, got %d)";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "DownloadSink";
    sub_1403DF830(&log, kDownloadSinkPath, 28);
    void* s1 = sub_1403DDEB0(&log, sink->expectedId);
    sub_1403DDEB0(s1, downloadId);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 0;
}

// 0x142165E10 (212B) - Double 16-byte span buffer capacity for ResidencySpanClipper
void TactResidencyClipperGrowSpanBuf(void* clipperObj) {
    auto* clip = static_cast<TactSpanClipper15*>(clipperObj);
    u64 newElems = 2u * static_cast<u64>((clip->capEnd - clip->begin) >> 4);
    u64 usedBytes = static_cast<u64>(clip->end - clip->begin) & ~15ULL;
    u64 allocBytes = (newElems <= 0x0FFFFFFFFFFFFFFFULL) ? (newElems * 16u) : static_cast<u64>(-1LL);

    u32 hash = Fnv1aCstrTact15(kResidencyClipperPath);
    auto* newBuf = static_cast<u8*>(sub_14020A0E0(allocBytes, 11, kResidencyClipperPath, hash, 39));
    sub_1404FF230(newBuf, clip->begin, usedBytes);
    u8* oldBuf = clip->begin;
    clip->begin = newBuf;
    clip->end = newBuf + usedBytes;
    clip->capEnd = newBuf + (newElems * 16u);
    if (oldBuf != clip->inlineStorage) {
        sub_14020A400(oldBuf);
    }
}

// 0x14212E4E0 (209B) - Format PSV metadata comment row into iterator line buffer
char* PsvHeaderIterFormatMetaRow(TactPsvHeaderIter12* iter) {
    const auto* hdr = static_cast<const PsvHeaderFull15*>(iter->headerObj);
    const u8* rowPtr = hdr->metaRows + (32u * iter->metaRowIdx);
    u64 reqLen = cfg2_14212fb90(rowPtr) + 5u;

    if (reqLen > iter->lineBufCap) {
        iter->lineBufCap = reqLen;
        u32 hash = Fnv1aCstrTact15(kPsvHeaderPath);
        auto* newBuf = static_cast<char*>(sub_14020A0E0(reqLen, 11, kPsvHeaderPath, hash, 304));
        char* oldBuf = iter->lineBuf;
        iter->lineBuf = newBuf;
        if (oldBuf) {
            sub_14020A400(oldBuf);
        }
    }

    char* line = iter->lineBuf;
    line[0] = '#';
    line[1] = '#';
    line[2] = ' ';
    u64 written = cfg2_14212fec0(rowPtr, line + 3);
    line[3 + written] = '\n';
    line[4 + written] = '\0';
    ++iter->metaRowIdx;
    return iter->lineBuf;
}

// 0x1421C0570 (206B) - Validate download ID and record completion status on DownloadSink
void TactDownloadSinkOnComplete(void* sinkObj, u64 downloadId, i32 statusCode) {
    auto* sink = static_cast<TactDownloadSinkFull15*>(sinkObj);
    if (downloadId == sink->expectedId) {
        sink->finalStatus = statusCode;
        sink->completed = 1;
        return;
    }

    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "download ID mismatch (expected %d, got %d)";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "DownloadSink";
    sub_1403DF830(&log, kDownloadSinkPath, 42);
    void* s1 = sub_1403DDEB0(&log, sink->expectedId);
    sub_1403DDEB0(s1, downloadId);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
}

// 0x14212EE70 (206B) - Copy-assign PSV MetadataField reallocating value pointer array
void* PsvMetadataFieldCopyAssign(void* dstField, const void* srcField) {
    if (dstField == srcField) {
        return dstField;
    }
    auto* dst = static_cast<PsvMetadataFieldObj15*>(dstField);
    const auto* src = static_cast<const PsvMetadataFieldObj15*>(srcField);

    dst->namePtr = src->namePtr;
    dst->valueCount = src->valueCount;
    u64 allocBytes = (src->valueCount <= 0x1FFFFFFFFFFFFFFFULL) ? (src->valueCount * 8u) : static_cast<u64>(-1LL);
    u32 hash = Fnv1aCstrTact15(kMetadataFieldPath);
    auto* newArr = static_cast<u64*>(sub_14020A0E0(allocBytes, 11, kMetadataFieldPath, hash, 11));
    u64* oldArr = dst->values;
    dst->values = newArr;
    if (oldArr) {
        sub_14020A400(oldArr);
    }
    for (u64 i = 0; i < dst->valueCount; ++i) {
        dst->values[i] = src->values[i];
    }
    sub_14212F140(dst);
    return dst;
}

// 0x142292210 (201B) - Flush mapped shared-memory view range via Win32 FlushViewOfFile
u32 BnlShmemFileFlushView(void* shmemFile, u64 offset, u64 length) {
    auto* sf = static_cast<BnlShmemFileObj15*>(shmemFile);
    if (offset + length > sf->viewSize) {
        return 3u;
    }
    if (FlushViewOfFile(sf->viewBase + offset, static_cast<SIZE_T>(length))) {
        return 0u;
    }

    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "FlushViewOfFile() failed with error %d";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "Shmem";
    sub_1403DF830(&log, kShmemFilePath, 905);
    sub_1403DDCB0(&log, static_cast<u32>(GetLastError()));
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 1u;
}

// 0x14212EB50 (200B) - Log PSV missing column value diagnostic with file and line
u64 PsvReaderLogMissingColumn(const void* readerObj, const char* colName, u32 colIdx) {
    const auto* reader = static_cast<const PsvReaderLogObj15*>(readerObj);
    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "in PSV file '%s', line %d: missing data for column '%s' (index %d)";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "PSVReaderWriter";
    sub_1403DF830(&log, kPsvReaderWriterPath, 130);
    void* s1 = sub_1403DDDA0(&log, reader->filePath);
    void* s2 = sub_1403DDC10(s1, reader->lineNum);
    void* s3 = sub_1403DDDA0(s2, colName);
    sub_1403DDC10(s3, colIdx);
    sub_1403DFB00(&log);
    return strbuf_flush(&log);
}

// 0x14212E9A0 (200B) - Log PSV malformed column value diagnostic with file and line
u64 PsvReaderLogBadColumn(const void* readerObj, const char* colName, u32 colIdx) {
    const auto* reader = static_cast<const PsvReaderLogObj15*>(readerObj);
    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "in PSV file '%s', line %d: bad data for column '%s' (index %d)";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "PSVReaderWriter";
    sub_1403DF830(&log, kPsvReaderWriterPath, 139);
    void* s1 = sub_1403DDDA0(&log, reader->filePath);
    void* s2 = sub_1403DDC10(s1, reader->lineNum);
    void* s3 = sub_1403DDDA0(s2, colName);
    sub_1403DDC10(s3, colIdx);
    sub_1403DFB00(&log);
    return strbuf_flush(&log);
}

// 0x14216D6E0 (196B) - Evaluate fault injection trigger on MemoryHandler and log injected error
u32 TactMemoryHandlerCheckInjectedError(void* handlerObj, u32 opMask) {
    auto* h = static_cast<TactMemHandlerErrInj15*>(handlerObj);
    if ((opMask & h->injectMask) == 0) {
        return 0u;
    }
    if (h->skipCount != 0) {
        --h->skipCount;
        return 0u;
    }
    u32 err = h->injectError;
    if (!h->stickyFlag) {
        h->injectMask = 0;
        h->injectError = 0;
    }

    TactLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "injected error %s";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "MemoryHandler";
    sub_1403DF830(&log, kMemoryHandlerPath, 411);
    cfg2_1421cde50(&log, err);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return err;
}

// 0x1421C7630 (191B) - Parse and validate StaticArchiveIndex directly from memory buffer
u32 TactStaticArchiveIndexVerifyMemory(const void* dataBuf, u64 dataLen, const u8* expectedKey) {
    u32 hash = Fnv1aCstrTact15(kStaticArchiveIdxPath);
    void* mem = sub_14020A0E0(104, 11, kStaticArchiveIdxPath, hash, 403);
    TactStaticArchiveVtbl15* idx = mem ? sub_1421C59C0(mem) : nullptr;
    u32 err = sub_1421C71D0(idx, dataBuf, dataLen, expectedKey);
    if (err == 0) {
        err = sub_1421C7440(idx);
    }
    if (idx) {
        using DelFn = void (*)(TactStaticArchiveVtbl15*, u64);
        reinterpret_cast<DelFn>(idx->vtable[0])(idx, 1);
    }
    return err;
}

// 0x1421C0640 (191B) - Copy accumulated DownloadSink buffer into caller-owned heap pointer
u64 TactDownloadSinkCopyPayload(const void* sinkObj, void** inOutBuf) {
    const auto* sink = static_cast<const TactDownloadSinkFull15*>(sinkObj);
    if (sink->payloadLen != 0) {
        u32 hash = Fnv1aCstrTact15(kDownloadSinkPath);
        void* newBuf = sub_14020A0E0(sink->payloadLen, 11, kDownloadSinkPath, hash, 134);
        void* oldBuf = *inOutBuf;
        *inOutBuf = newBuf;
        if (oldBuf) {
            sub_14020A400(oldBuf);
            newBuf = *inOutBuf;
        }
        sub_1404FF230(newBuf, sink->payloadBuf, sink->payloadLen);
    } else if (*inOutBuf) {
        void* oldBuf = *inOutBuf;
        *inOutBuf = nullptr;
        sub_14020A400(oldBuf);
    }
    return sink->payloadLen;
}

// 0x142155270 (191B) - Construct ContainerIndexReconstructor allocating 16392-byte zeroed bucket table
void* TactContainerIndexReconstructorCtor(void* selfObj, void* ownerPtr) {
    auto* rec = static_cast<TactIdxReconstructor15*>(selfObj);
    rec->owner = ownerPtr;

    u32 hash = Fnv1aCstrTact15(kIdxReconstructorPath);
    auto* tbl = static_cast<u64*>(sub_14020A0E0(16392, 11, kIdxReconstructorPath, hash, 250));
    if (tbl) {
        std::memset(tbl, 0, 16392);
        rec->tableBuf = tbl;
    } else {
        rec->tableBuf = nullptr;
    }
    rec->entryCount = 0;
    return rec;
}

// 0x142291020 (190B) - Initialize Winsock 2.2 runtime resources with diagnostic logging
u8 BnlSocketsResourcesInitWsa(u8* outReady) {
    *outReady = 0;
    WSADATA wsaData{};
    sub_1404FFA10(&wsaData, 0, sizeof(wsaData));
    if (WSAStartup(MAKEWORD(2, 2), &wsaData) != 0) {
        TactLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "Failed to initialize sockets resources.";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "SocketResources";
        sub_1403DF830(&log, kSocketsResPath, 18);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
    } else {
        *outReady = 1;
    }
    return *outReady;
}

} // namespace wow
