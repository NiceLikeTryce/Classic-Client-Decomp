#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kDecoderFramePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";
static constexpr const char* kContainerBaseIndexPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerBaseIndex.cpp";
static constexpr const char* kDynamicStoragePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\dynamic_storage.cpp";
static constexpr const char* kMemoryHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\MemoryHandler.cpp";
static constexpr const char* kCreateStoragePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\CreateStorageComponent.cpp";
static constexpr const char* kVfsManifestPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";
static constexpr const char* kDownloadSinkPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadSinkUtil.cpp";
static constexpr const char* kClientHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
static constexpr const char* kContainerHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";
static constexpr const char* kAsyncStreamerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
static constexpr const char* kAsyncEncodedFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncEncodedFile.cpp";
static constexpr const char* kAsyncControlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncControl.cpp";
static constexpr const char* kShmemPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";
static constexpr const char* kFreeSpaceTablePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\FreeSpaceTable.cpp";
static constexpr const char* kTactContainerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\TACTContainer.cpp";

static u32 Fnv1aCstrTact14(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct TactLogBuf14 {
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

struct TactSubDecoder14 {
    u8 pad00[72];                  // +0x00..+0x47
    u64 subFrameCount;             // +0x48 (72)
};

struct TactDecoderChunk32_14 {
    u32 encodedSize;               // +0x00
    u32 decodedSize;               // +0x04
    u8 digest[16];                 // +0x08..+0x17
    TactSubDecoder14* subDecoder;  // +0x18 (24)
};
static_assert(sizeof(TactDecoderChunk32_14) == 32, "TactDecoderChunk32_14 size");

struct TactDecoderFrameFull14 {
    TactDecoderChunk32_14* chunks; // +0x00
    u64 chunkCount;                // +0x08
    u64 totalEncoded;              // +0x10
    u64 totalDecoded;              // +0x18 (qword[3])
};

struct TactContainerBaseIdx14 {
    u64 field00;                   // +0x00
    void** buckets[16];            // +0x08..+0x87
    char* rootPath;                // +0x88 (136)
};
static_assert(offsetof(TactContainerBaseIdx14, rootPath) == 136, "TactContainerBaseIdx14::rootPath");

struct TactDynamicStorage14 {
    u64 field00;                   // +0x00
    const char* baseDir;           // +0x08
    u8 segmentShift;               // +0x10 (16)
    u8 pad11[95];                  // +0x11..+0x6F
    u64 ioLock;                    // +0x70 (112)
};
static_assert(offsetof(TactDynamicStorage14, ioLock) == 112, "TactDynamicStorage14::ioLock");

struct TactFileStatRes14 {
    u64 field00;                   // +0x00
    u64 fileSize;                  // +0x08
    u8 pad10[24];                  // +0x10..+0x27
};

struct TactMemEntryBuf24_14 {
    void* dataBuf;                 // +0x00
    void* bitmapBuf;               // +0x08
    u64 sizeBytes;                 // +0x10
};

struct TactVfsReader14 {
    const u8* baseData;            // +0x00
    u64 pad08[6];                  // +0x08..+0x37
    u64 entryTableOff;             // +0x38 (qword[7])
    u64 entryTableSize;            // +0x40 (qword[8])
};

struct TactSinkFileVtbl14 {
    void** vtable;                 // +0x00 (+80 = write, +136 = getName)
};

struct TactDownloadSinkObj14 {
    u8 pad00[336];                 // +0x00..+0x14F
    TactSinkFileVtbl14* outFile;   // +0x150 (336)
    u32 lastError;                 // +0x158 (344)
};
static_assert(offsetof(TactDownloadSinkObj14, outFile) == 336, "TactDownloadSinkObj14::outFile");

struct TactChunkDesc16_14 {
    const void* data;              // +0x00
    u64 length;                    // +0x08
};

struct TactClientHandlerStream14 {
    u64 pad00[2];                  // +0x00..+0x0F
    u8 errSink[64];                // +0x10 (16)..+0x4F
    void* storageObj;              // +0x50 (80)
    u8 pad58[64];                  // +0x58..+0x97
    u8 streamCtx[32];              // +0x98 (152)
};
static_assert(offsetof(TactClientHandlerStream14, storageObj) == 80, "TactClientHandlerStream14::storageObj");
static_assert(offsetof(TactClientHandlerStream14, streamCtx) == 152, "TactClientHandlerStream14::streamCtx");

struct TactKeySpan12_14 {
    u64 offset;                    // +0x00
    u32 size;                      // +0x08
};

struct TactContainerIdxVtbl14 {
    void** vtable;                 // +0x00 (+104 = lookup)
};

struct TactContainerHandlerObj14 {
    u64 pad00[2];                  // +0x00..+0x0F
    TactContainerIdxVtbl14* index; // +0x10 (16)
    u8 pad18[128];                 // +0x18..+0x97
    u8 hasReconHeader;             // +0x98 (152)
};
static_assert(offsetof(TactContainerHandlerObj14, hasReconHeader) == 152, "TactContainerHandlerObj14::hasReconHeader");

struct TactHttpRespInfo32_14 {
    u64 pad00[2];                  // +0x00..+0x0F
    u64 statusOrFlags;             // +0x10 (16)
    std::int64_t contentLength;    // +0x18 (24)
};

struct TactAsyncStreamerObj14 {
    u8 pad00[368];                 // +0x00..+0x16F
    u64 expectedLen;               // +0x170 (368)
    u8 pad178[80];                 // +0x178..+0x1C7
    u64 spanRange[2];              // +0x1C8 (456)
    u64 pad1D8;                    // +0x1D8 (472)
    u64 totalLength;               // +0x1E0 (480)
};
static_assert(offsetof(TactAsyncStreamerObj14, expectedLen) == 368, "TactAsyncStreamerObj14::expectedLen");
static_assert(offsetof(TactAsyncStreamerObj14, spanRange) == 456, "TactAsyncStreamerObj14::spanRange");
static_assert(offsetof(TactAsyncStreamerObj14, totalLength) == 480, "TactAsyncStreamerObj14::totalLength");

struct TactResidentTargetVtbl14 {
    void** vtable;                 // +0x00 (+152 = makeResident)
};

struct TactAsyncEncodedFileObj14 {
    u64 pad00[2];                  // +0x00..+0x0F
    u8 innerFile[536];             // +0x10 (16)..+0x227
    TactResidentTargetVtbl14* residentTarget; // +0x228 (552)
    u64 pad230;                    // +0x230 (560)
    u64 fileLock;                  // +0x238 (568)
    u8 isLocked;                   // +0x240 (576)
};
static_assert(offsetof(TactAsyncEncodedFileObj14, residentTarget) == 552, "TactAsyncEncodedFileObj14::residentTarget");
static_assert(offsetof(TactAsyncEncodedFileObj14, fileLock) == 568, "TactAsyncEncodedFileObj14::fileLock");
static_assert(offsetof(TactAsyncEncodedFileObj14, isLocked) == 576, "TactAsyncEncodedFileObj14::isLocked");

struct TactMemHandlerInitCfg24_14 {
    u8 flag00;                     // +0x00
    u8 pad01[7];                   // +0x01..+0x07
    u64 maxBytes;                  // +0x08
    u64 pageHint;                  // +0x10
};

struct TactMemHandlerObj112_14 {
    void** vtable;                 // +0x00 (+8 = addRef)
    u64 refCount;                  // +0x08
    u8 flag10;                     // +0x10 (16)
    u8 pad11[7];                   // +0x11..+0x17
    void* treeRoot;                // +0x18 (24)
    void* treeLeft;                // +0x20 (32)
    void* treeRight;               // +0x28 (40)
    u8 flag30;                     // +0x30 (48)
    u8 pad31[7];                   // +0x31..+0x37
    u64 treeCount;                 // +0x38 (56)
    u64 lockWord;                  // +0x40 (64)
    u64 maxBytes;                  // +0x48 (72)
    u64 pageHint;                  // +0x50 (80)
    u32 field58;                   // +0x58 (88)
    u32 pad5C;                     // +0x5C
    u64 field60;                   // +0x60 (96)
    u8 flag68;                     // +0x68 (104)
    u8 pad69[3];                   // +0x69..+0x6B
    u32 field6C;                   // +0x6C (108)
};
static_assert(sizeof(TactMemHandlerObj112_14) == 112, "TactMemHandlerObj112_14 size");

struct TactAsyncControlImpl88_14 {
    void** vtable;                 // +0x00 (+0 = dtor)
    volatile long refCount;        // +0x08
    u32 pad0C;                     // +0x0C
    void* ownerSlot;               // +0x10 (16)
    u64 field18;                   // +0x18 (24)
    u64 lockA;                     // +0x20 (32)
    u64 field28;                   // +0x28 (40)
    u64 field30;                   // +0x30 (48)
    u64 field38;                   // +0x38 (56)
    u64 lockB;                     // +0x40 (64)
    u64 field48;                   // +0x48 (72)
    u8 flag50;                     // +0x50 (80)
    u8 pad51[7];                   // +0x51..+0x57
};
static_assert(sizeof(TactAsyncControlImpl88_14) == 88, "TactAsyncControlImpl88_14 size");

struct BnlShmemHeader14 {
    u64 pad00[2];                  // +0x00..+0x0F
    volatile std::int64_t version; // +0x10 (16)
};

struct BnlShmemMapping14 {
    u8 pad00[40];                  // +0x00..+0x27
    BnlShmemHeader14* header;      // +0x28 (40)
};

struct BnlShmemObj14 {
    u8 pad00[96];                  // +0x00..+0x5F
    BnlShmemMapping14* mapping;    // +0x60 (96)
    u8 pad68[32];                  // +0x68..+0x87
    std::int64_t cachedVersion;    // +0x88 (136)
};
static_assert(offsetof(BnlShmemObj14, mapping) == 96, "BnlShmemObj14::mapping");
static_assert(offsetof(BnlShmemObj14, cachedVersion) == 136, "BnlShmemObj14::cachedVersion");

struct TactFreeSpaceTable256_14 {
    void* vtable;                  // +0x00
    i32 bucketMode;                // +0x08
    u32 pad0C;                     // +0x0C
    u64* blockArray;               // +0x10 (16)
    u64 blockCount;                // +0x18 (24)
    u8 tableData[208];             // +0x20..+0xEF
    u32 fieldF0;                   // +0xF0 (240)
    u32 padF4;                     // +0xF4
    u64 fieldF8;                   // +0xF8 (248)
};
static_assert(sizeof(TactFreeSpaceTable256_14) == 256, "TactFreeSpaceTable256_14 size");

struct TactFactoryReg14 {
    void* value;                   // +0x00
    u8 initialized;                // +0x08
    u8 ready;                      // +0x09
    volatile u8 spinFlag;          // +0x0A
};

struct TactFactoryVtblObj14 {
    void** vtable;                 // +0x00 (+0 = dtor, +48 = startStream)
};

extern "C" {
extern void* off_14290FD28;                                                                     // 0x14290FD28
extern void* off_14290F718;                                                                     // 0x14290F718
extern void* off_14290F4A0;                                                                     // 0x14290F4A0
extern void* off_14290C590;                                                                     // 0x14290C590

void sub_1403DF830(void* logBuf, const char* file, u64 line);                                   // 0x1403DF830
void* sub_1403DDEB0(void* logBuf, u64 val);                                                     // 0x1403DDEB0
void* sub_1403DDDA0(void* logBuf, const char* str);                                             // 0x1403DDDA0
void sub_1403DFB00(void* logBuf);                                                               // 0x1403DFB00
void strbuf_flush(void* logBuf);                                                                // 0x1403DDFD0
u32 sub_142190E20(TactSubDecoder14* sub, u64 off, u64 len, u64* outA, u64* outB,
                  u64* outC, u64* outD, u64 a8);                                                // 0x142190E20
void* sub_14020A0E0(u64 size, i32 tag, const char* file, u32 hash, i32 line);                   // 0x14020A0E0
void sub_14020A400(void* ptr);                                                                  // 0x14020A400
void* sub_14215D3B0(void* mem, char* rootPath, u32 bucketIdx);                                  // 0x14215D3B0
void sub_1404FFA10(void* dst, i32 val, u64 len);                                                // 0x1404FFA10
void sub_1404FF230(void* dst, const void* src, u64 len);                                        // 0x1404FF230
void sub_142155F80(char* outPath, u64 cap, u32 segIdx, const char* baseDir);                    // 0x142155F80
void sub_1404E0D10(void* lockPtr);                                                              // 0x1404E0D10
void sub_1404E0D40(void* lockPtr);                                                              // 0x1404E0D40
void sub_1404E0D20(void* lockPtr);                                                              // 0x1404E0D20
u32 sub_1404E3980(const char* path, TactFileStatRes14* outStat);                                // 0x1404E3980
u8 sub_1421C0490(void* sinkObj);                                                                // 0x1421C0490
const char* sub_1421CCC60(u32 errCode);                                                         // 0x1421CCC60
void* sub_142182F30();                                                                          // 0x142182F30
TactFactoryVtblObj14** sub_142132000(void* reg);                                                // 0x142132000
u32 sub_141683AC0();                                                                            // 0x141683AC0
void cfgs_1421cde20(void* logBuf, const void* keyObj);                                          // 0x1421CD220
u8 sub_1421BFFE0(void* streamerObj);                                                            // 0x1421BFFE0
const u64* sub_142187B20(void* rangeObj, void* tmpOut, std::int64_t totalLen);                  // 0x142187B20
const char* sub_1421B2E40(void* innerFile);                                                     // 0x1421B2E40
u32 sub_1421B5280(void* innerFile, const void* srcBuf, u64 byteCount);                          // 0x1421B5280
u32 kbr_1421b3a10(void* innerFile, void* outInfo);                                              // 0x1421B2E10
u32 sub_1422948F0(void* shmemObj);                                                              // 0x1422948F0
void cfgrt_142295820(void* shmemObj);                                                           // 0x142294C20
void sub_14085C700(u64* begin, u64* end, u64 count, void* cmpFn);                               // 0x14085C700
void sub_142164A00();                                                                           // 0x142164A00
void sub_142164E60(void* tableObj, u64 arg);                                                    // 0x142164E60
void sub_142164A70(void* tableObj);                                                             // 0x142164A70
void sub_142185730(u64 kind, void* cb);                                                         // 0x142185730
void sub_142145A70();                                                                           // 0x142145A70
TactFactoryReg14* sub_14216F500();                                                              // 0x14216F500
void sub_1403E06A0(void* atExitFn, void* arg);                                                  // 0x1403E06A0
void sub_1421319A0();                                                                           // 0x1421319A0
} // extern "C"

} // namespace

// 0x1421A3F20 (1104B) - Map decoded span onto detailed compressed frame offsets with sub-decoder recursion
u32 TactDecoderFrameGetSpanDetailed(const void* frameObj, u64 outOff, u64 outLen, u64* outAlignedOff,
                                    u64* outInOff, u64* outInLen, u64* outFrameInBase, u64* outFirstChunkIdx) {
    const auto* frame = static_cast<const TactDecoderFrameFull14*>(frameObj);
    u64 outEnd = outOff + outLen;
    if (outEnd > frame->totalDecoded) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "Invalid offset - GetSpan: %d+%d>%d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "DecoderFrame";
        sub_1403DF830(&log, kDecoderFramePath, 645);
        void* s1 = sub_1403DDEB0(&log, outOff);
        void* s2 = sub_1403DDEB0(s1, outLen);
        sub_1403DDEB0(s2, frame->totalDecoded);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return 2u;
    }

    u64 nChunks = frame->chunkCount;
    const TactDecoderChunk32_14* chunks = frame->chunks;
    *outAlignedOff = 0;
    *outFrameInBase = 0;
    u64 startIdx = 0;
    if ((nChunks > 1u || chunks[0].encodedSize != 0) && nChunks != 0) {
        while (startIdx < nChunks) {
            u64 nextOut = *outAlignedOff + chunks[startIdx].decodedSize;
            if (nextOut >= outOff + 1u) {
                break;
            }
            *outAlignedOff = nextOut;
            *outFrameInBase += chunks[startIdx].encodedSize;
            ++startIdx;
        }
    }

    u64 endIdx = 0;
    u64 endOutOff = 0;
    u64 endInOff = 0;
    if ((nChunks > 1u || chunks[0].encodedSize != 0) && nChunks != 0) {
        while (endIdx < nChunks) {
            u64 nextOut = endOutOff + chunks[endIdx].decodedSize;
            if (nextOut >= outEnd + 1u) {
                break;
            }
            endOutOff = nextOut;
            endInOff += chunks[endIdx].encodedSize;
            ++endIdx;
        }
    }

    if (outFirstChunkIdx) {
        *outFirstChunkIdx = startIdx;
    }

    if (startIdx == endIdx || (startIdx + 1u == endIdx && outEnd == endOutOff)) {
        TactSubDecoder14* sub = chunks[startIdx].subDecoder;
        if (sub && sub->subFrameCount != 0) {
            u64 subAligned = 0, subInOff = 0, subBase = 0;
            u32 err = sub_142190E20(sub, outOff - *outAlignedOff, outLen,
                                    &subAligned, &subInOff, outInLen, &subBase, 0);
            if (err != 0) {
                return err;
            }
            *outInOff = subInOff + *outFrameInBase;
            return 0u;
        }
        *outInOff = *outFrameInBase;
        *outInLen = chunks[startIdx].encodedSize;
        return 0u;
    }

    u64 firstInLen = 0;
    TactSubDecoder14* startSub = chunks[startIdx].subDecoder;
    if (startSub && startSub->subFrameCount != 0) {
        u64 relOff = outOff - *outAlignedOff;
        u64 spanLen = outLen;
        if (relOff + spanLen > chunks[startIdx].decodedSize) {
            spanLen = chunks[startIdx].decodedSize - relOff;
        }
        u64 subAligned = 0, subInOff = 0, subBase = 0;
        u32 err = sub_142190E20(startSub, relOff, spanLen,
                                &subAligned, &subInOff, &firstInLen, &subBase, 0);
        if (err != 0) {
            return err;
        }
        *outInOff = subInOff + *outFrameInBase;
    } else {
        *outInOff = *outFrameInBase;
        firstInLen = chunks[startIdx].encodedSize;
    }

    if (endIdx != nChunks && outEnd != endOutOff) {
        TactSubDecoder14* endSub = chunks[endIdx].subDecoder;
        if (endSub && endSub->subFrameCount != 0) {
            u64 subAligned = 0, subInOff = 0, subInLen = 0, subBase = 0;
            u32 err = sub_142190E20(endSub, 0, outEnd - endOutOff,
                                    &subAligned, &subInOff, &subInLen, &subBase, 0);
            if (err != 0) {
                return err;
            }
            *outInLen = subInLen + subInOff + endInOff - *outInOff;
        } else {
            *outInLen = endInOff + chunks[endIdx].encodedSize - *outInOff;
        }
        return 0u;
    }

    *outInLen = endInOff + firstInLen - (*outFrameInBase + chunks[startIdx].encodedSize);
    return 0u;
}

// 0x142163010 (290B) - Lazily allocate all 16 key bucket indices in ContainerBaseIndex
void TactContainerBaseIndexEnsureBuckets(void* indexObj) {
    auto* idx = static_cast<TactContainerBaseIdx14*>(indexObj);
    u32 hash = Fnv1aCstrTact14(kContainerBaseIndexPath);
    for (u32 i = 0; i < 16u; ++i) {
        if (!idx->buckets[i]) {
            auto* slot = static_cast<void**>(sub_14020A0E0(8, 11, kContainerBaseIndexPath, hash, 154));
            if (slot) {
                void* bucketMem = sub_14020A0E0(152, 11, kContainerBaseIndexPath, hash, 154);
                *slot = bucketMem ? sub_14215D3B0(bucketMem, idx->rootPath, i) : nullptr;
            }
            idx->buckets[i] = slot;
        }
    }
}

// 0x142150740 (286B) - Compute logical end offset of dynamic storage segment containing offset
u64 TactDynamicStorageCalcSegmentEnd(void* storageObj, u64 offset) {
    auto* st = static_cast<TactDynamicStorage14*>(storageObj);
    u32 segIdx = 0;
    u64 shifted = offset >> st->segmentShift;
    if (static_cast<u32>(shifted) >= 0x3FFu) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "requested span is outside segment boundaries";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "DynamicStorage";
        sub_1403DF830(&log, kDynamicStoragePath, 259);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
    } else {
        segIdx = static_cast<u32>(shifted);
    }

    char pathBuf[784];
    sub_1404FFA10(pathBuf, 0, 780);
    sub_142155F80(pathBuf, 780, segIdx, st->baseDir);
    sub_1404E0D10(&st->ioLock);
    u64 endOff = 0;
    TactFileStatRes14 statRes{};
    if (sub_1404E3980(pathBuf, &statRes) == 0) {
        endOff = statRes.fileSize + (static_cast<u64>(segIdx) << st->segmentShift);
    }
    sub_1404E0D40(&st->ioLock);
    return endOff;
}

// 0x14216C420 (284B) - Allocate zero-initialized data buffer and residency bitmap for MemoryHandler entry
void* TactMemoryHandlerAllocEntryBuf(void* entryObj, u64 byteSize) {
    auto* entry = static_cast<TactMemEntryBuf24_14*>(entryObj);
    u32 hash = Fnv1aCstrTact14(kMemoryHandlerPath);
    u64 dataAlloc = (byteSize != 0) ? byteSize : 1u;
    entry->dataBuf = sub_14020A0E0(dataAlloc, 11, kMemoryHandlerPath, hash, 456);
    u64 bmpAlloc = (byteSize != 0) ? ((byteSize + 7u) >> 3) : 1u;
    entry->bitmapBuf = sub_14020A0E0(bmpAlloc, 11, kMemoryHandlerPath, hash, 457);
    entry->sizeBytes = byteSize;
    if (byteSize != 0) {
        sub_1404FFA10(entry->dataBuf, 0, byteSize);
        sub_1404FFA10(entry->bitmapBuf, 0, (byteSize + 7u) >> 3);
    }
    return entry;
}

// 0x1421461C0 (281B) - Join directory path and suffix trimming trailing slashes
void* TactCreateStorageJoinPath(char** inOutPath, const char* dirPath, const char* suffix) {
    u64 dirLen = 0;
    while (dirPath[dirLen] != '\0') {
        ++dirLen;
    }
    u64 sufLen = 0;
    while (suffix[sufLen] != '\0') {
        ++sufLen;
    }

    u32 hash = Fnv1aCstrTact14(kCreateStoragePath);
    auto* newBuf = static_cast<char*>(sub_14020A0E0(dirLen + sufLen + 2u, 11, kCreateStoragePath, hash, 24));
    char* oldBuf = *inOutPath;
    *inOutPath = newBuf;
    if (oldBuf) {
        sub_14020A400(oldBuf);
        newBuf = *inOutPath;
    }

    sub_1404FF230(newBuf, dirPath, dirLen);
    char* cursor = newBuf + dirLen;
    char* minStop = *inOutPath + 1;
    while (cursor > minStop && (cursor[-1] == '/' || cursor[-1] == '\\')) {
        --cursor;
    }
    if (dirLen == 0) {
        *cursor++ = '.';
    }
    sub_1404FF230(cursor, suffix, sufLen + 1u);
    return cursor;
}

// 0x142195270 (280B) - Validate and return pointer to inline file payload in VFS manifest
const u8* TactVfsManifestGetInlineFileData(const void* readerObj, u64 entryOff, u64* outLen) {
    const auto* reader = static_cast<const TactVfsReader14*>(readerObj);
    u64 tableOff = reader->entryTableOff;
    u64 tableEnd = tableOff + reader->entryTableSize;
    if (tableOff + entryOff + 2u > tableEnd) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "invalid file entry offset %d in VFS manifest";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "VFSManifestReader";
        sub_1403DF830(&log, kVfsManifestPath, 381);
        sub_1403DDEB0(&log, entryOff);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return nullptr;
    }

    const u8* entryPtr = reader->baseData + tableOff + entryOff;
    if (entryPtr[0] != 0xFEu) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "requested inline data of non-inline file at offset %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "VFSManifestReader";
        sub_1403DF830(&log, kVfsManifestPath, 392);
        sub_1403DDEB0(&log, entryOff);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return nullptr;
    }

    u64 inlineLen = static_cast<u64>(entryPtr[1]) + 1u;
    *outLen = inlineLen;
    if (tableOff + inlineLen + entryOff + 2u > tableEnd) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "invalid file entry offset %d in VFS manifest";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "VFSManifestReader";
        sub_1403DF830(&log, kVfsManifestPath, 403);
        sub_1403DDEB0(&log, entryOff);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return nullptr;
    }
    return entryPtr + 2;
}

// 0x1421C02D0 (276B) - Write downloaded chunk payload to DownloadSink output file
u8 TactDownloadSinkWriteFileChunk(void* sinkObj, u64 unusedId, const void* chunkDesc) {
    (void)unusedId;
    if (!sub_1421C0490(sinkObj)) {
        return 0;
    }
    auto* sink = static_cast<TactDownloadSinkObj14*>(sinkObj);
    const auto* chunk = static_cast<const TactChunkDesc16_14*>(chunkDesc);

    using WriteFn = u32 (*)(TactSinkFileVtbl14*, const void*, u64);
    u32 err = reinterpret_cast<WriteFn>(sink->outFile->vtable[10])(sink->outFile, chunk->data, chunk->length);
    if (err != 0) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "error writing content to file '%s': %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "DownloadSink";
        sub_1403DF830(&log, kDownloadSinkPath, 156);
        using NameFn = const char* (*)(TactSinkFileVtbl14*);
        const char* fileName = reinterpret_cast<NameFn>(sink->outFile->vtable[17])(sink->outFile);
        void* s1 = sub_1403DDDA0(&log, fileName);
        sub_1403DDDA0(s1, sub_1421CCC60(err));
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        sink->lastError = err;
        return 0;
    }
    return 1;
}

// 0x142135900 (269B) - Dispatch streaming request through registered streaming module
u32 TactClientHandlerStartStreamingOp(void* clientHandler, i32 opMode, void* argA, void* argB, void* argC) {
    auto* handler = static_cast<TactClientHandlerStream14*>(clientHandler);
    if (sub_142132000(sub_142182F30())) {
        TactFactoryVtblObj14* svc = *sub_142132000(sub_142182F30());
        if (svc) {
            using StartFn = u32 (*)(TactFactoryVtblObj14*, void*, void*, void*, i32, void*, void*, void*);
            return reinterpret_cast<StartFn>(svc->vtable[6])(
                svc, handler->streamCtx, argA, argB, opMode, handler->errSink, handler->storageObj, argC);
        }
    }

    TactLogBuf14 log{};
    log.field00 = 0;
    log.fmt = "streaming module not configured";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "ClientHandler";
    sub_1403DF830(&log, kClientHandlerPath, 1171);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 29u;
}

// 0x14214A410 (265B) - Locate key span in container index and strip reconstruction header
u32 TactContainerHandlerLocateKeySpan(void* containerObj, void* outSpan, const void* keyObj) {
    auto* handler = static_cast<TactContainerHandlerObj14*>(containerObj);
    auto* span = static_cast<TactKeySpan12_14*>(outSpan);
    const auto* key = static_cast<const TactHashKey24*>(keyObj);

    u8 shortKey[9];
    std::memcpy(shortKey, key->data, 9);

    using LookupFn = u8 (*)(TactContainerIdxVtbl14*, TactKeySpan12_14*, const void*, u64);
    if (!reinterpret_cast<LookupFn>(handler->index->vtable[13])(handler->index, span, shortKey, 0)) {
        return 5u;
    }

    if (handler->hasReconHeader) {
        u32 hdrLen = sub_141683AC0();
        if (span->size < hdrLen) {
            TactLogBuf14 log{};
            log.field00 = 0;
            log.fmt = "bad entry for key '%s' (allocated size smaller than reconstruction header)";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.field20 = 0;
            log.level = 4;
            log.category = "ContainerHandler";
            sub_1403DF830(&log, kContainerHandlerPath, 1301);
            cfgs_1421cde20(&log, keyObj);
            sub_1403DFB00(&log);
            strbuf_flush(&log);
            return 1u;
        }
        span->offset += hdrLen;
        span->size -= hdrLen;
    }
    return 0u;
}

// 0x1421B8D50 (259B) - Validate HTTP content length for AsyncStreamer rejecting chunked encoding
u8 TactAsyncStreamerAcceptContentLength(void* streamerObj, u64 unusedId, const void* respInfo) {
    (void)unusedId;
    if (!sub_1421BFFE0(streamerObj)) {
        return 0;
    }
    auto* st = static_cast<TactAsyncStreamerObj14*>(streamerObj);
    const auto* info = static_cast<const TactHttpRespInfo32_14*>(respInfo);
    if (st->totalLength == 0) {
        if (info->contentLength == -1LL) {
            if (info->statusOrFlags != 0) {
                TactLogBuf14 log{};
                log.field00 = 0;
                log.fmt = "unknown download size; chunked encoding is not supported";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.field20 = 0;
                log.level = 4;
                log.category = "AsyncStreamer";
                sub_1403DF830(&log, kAsyncStreamerPath, 616);
                sub_1403DFB00(&log);
                strbuf_flush(&log);
            }
            return 0;
        }
        st->totalLength = static_cast<u64>(info->contentLength);
        st->expectedLen = static_cast<u64>(info->contentLength);
        u64 tmpRange[2]{};
        const u64* res = sub_142187B20(st->spanRange, tmpRange, info->contentLength);
        st->spanRange[0] = res[0];
        st->spanRange[1] = res[1];
    }
    return 1;
}

// 0x1421A9B80 (258B) - Write data to AsyncEncodedFile under lock rejecting locked state
u32 TactAsyncEncodedFileWriteLocked(void* fileObj, const void* srcBuf, u64 byteCount) {
    auto* f = static_cast<TactAsyncEncodedFileObj14*>(fileObj);
    sub_1404E0D10(&f->fileLock);
    u32 err = 0;
    if (f->isLocked) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "Write() called on locked file '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "AsyncEncodedFile";
        sub_1403DF830(&log, kAsyncEncodedFilePath, 295);
        sub_1403DDDA0(&log, sub_1421B2E40(f->innerFile));
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        err = 27u;
    } else {
        err = sub_1421B5280(f->innerFile, srcBuf, byteCount);
    }
    sub_1404E0D40(&f->fileLock);
    return err;
}

// 0x14216C990 (257B) - Allocate and initialize ref-counted MemoryHandler instance
void** TactMemoryHandlerCreateShared(void** outHandler, const void* initCfg) {
    const auto* cfg = static_cast<const TactMemHandlerInitCfg24_14*>(initCfg);
    u32 hash = Fnv1aCstrTact14(kMemoryHandlerPath);
    auto* obj = static_cast<TactMemHandlerObj112_14*>(
        sub_14020A0E0(sizeof(TactMemHandlerObj112_14), 11, kMemoryHandlerPath, hash, 17));
    if (obj) {
        obj->refCount = 0;
        obj->treeRoot = nullptr;
        obj->treeLeft = &obj->treeRoot;
        obj->treeRight = &obj->treeRoot;
        obj->flag30 = 0;
        obj->treeCount = 0;
        obj->vtable = static_cast<void**>(&off_14290FD28);
        obj->flag10 = 0;
        sub_1404E0D20(&obj->lockWord);
        obj->maxBytes = 0;
        obj->pageHint = 16;
        obj->field58 = 0;
        obj->field60 = 0;
        obj->flag68 = 0;
        obj->field6C = 0;
        *outHandler = obj;
        using AddRefFn = void (*)(TactMemHandlerObj112_14*);
        reinterpret_cast<AddRefFn>(obj->vtable[1])(obj);
    } else {
        *outHandler = nullptr;
    }

    auto* cur = static_cast<TactMemHandlerObj112_14*>(*outHandler);
    cur->flag10 = cfg->flag00;
    cur->maxBytes = cfg->maxBytes;
    cur->pageHint = cfg->pageHint;
    return outHandler;
}

// 0x142167620 (256B) - Allocate fresh AsyncControl implementation and swap intrusive ref pointer
void** TactAsyncControlResetImpl(void** inOutPtr) {
    *inOutPtr = nullptr;
    u32 hash = Fnv1aCstrTact14(kAsyncControlPath);
    auto* impl = static_cast<TactAsyncControlImpl88_14*>(
        sub_14020A0E0(sizeof(TactAsyncControlImpl88_14), 11, kAsyncControlPath, hash, 216));
    if (impl) {
        impl->refCount = 0;
        impl->ownerSlot = inOutPtr;
        impl->vtable = static_cast<void**>(&off_14290F718);
        impl->field18 = 0;
        sub_1404E0D20(&impl->lockA);
        impl->field28 = 0;
        impl->field30 = 0;
        impl->field38 = 0;
        sub_1404E0D20(&impl->lockB);
        impl->field48 = 0;
        impl->flag50 = 0;
    }

    auto* prev = static_cast<TactAsyncControlImpl88_14*>(*inOutPtr);
    if (impl != prev) {
        if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
            using DelFn = void (*)(TactAsyncControlImpl88_14*, u64);
            reinterpret_cast<DelFn>(prev->vtable[0])(prev, 1);
        }
        *inOutPtr = impl;
        if (impl) {
            _InterlockedIncrement(&impl->refCount);
        }
    }
    return inOutPtr;
}

// 0x1422938C0 (253B) - Atomically compare-and-increment shared memory file version counter
u32 BnlShmemCompareAndBumpVersion(void* shmemObj, std::int64_t expectedVer) {
    auto* sh = static_cast<BnlShmemObj14*>(shmemObj);
    if (!sh->mapping) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "shmem file not bound";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "Shmem";
        sub_1403DF830(&log, kShmemPath, 705);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return 3u;
    }

    u32 err = sub_1422948F0(sh);
    if (err != 0) {
        cfgrt_142295820(sh);
        return err;
    }
    if (_InterlockedCompareExchange64(&sh->mapping->header->version, expectedVer + 1, expectedVer) == expectedVer) {
        sh->cachedVersion = expectedVer + 1;
        return 0u;
    }
    return 12u;
}

// 0x1421A8E00 (252B) - Call MakeResident on AsyncEncodedFile backing target under lock
u32 TactAsyncEncodedFileMakeResidentLocked(void* fileObj, u64 flags) {
    auto* f = static_cast<TactAsyncEncodedFileObj14*>(fileObj);
    sub_1404E0D10(&f->fileLock);
    u32 err = 3u;
    if (f->residentTarget) {
        if (f->isLocked) {
            TactLogBuf14 log{};
            log.field00 = 0;
            log.fmt = "MakeResident() called on locked file '%s'";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.field20 = 0;
            log.level = 4;
            log.category = "AsyncEncodedFile";
            sub_1403DF830(&log, kAsyncEncodedFilePath, 366);
            sub_1403DDDA0(&log, sub_1421B2E40(f->innerFile));
            sub_1403DFB00(&log);
            strbuf_flush(&log);
            err = 27u;
        } else {
            using ResFn = u32 (*)(TactResidentTargetVtbl14*, u64);
            err = reinterpret_cast<ResFn>(f->residentTarget->vtable[19])(f->residentTarget, flags);
        }
    }
    sub_1404E0D40(&f->fileLock);
    return err;
}

// 0x1422942D0 (248B) - Atomically increment shared memory file version counter
u32 BnlShmemIncrementVersion(void* shmemObj, std::int64_t* outNewVer) {
    auto* sh = static_cast<BnlShmemObj14*>(shmemObj);
    if (!sh->mapping) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "shmem file not bound";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "Shmem";
        sub_1403DF830(&log, kShmemPath, 679);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return 3u;
    }

    u32 err = sub_1422948F0(sh);
    if (err != 0) {
        cfgrt_142295820(sh);
        return err;
    }
    std::int64_t newVer = _InterlockedIncrement64(&sh->mapping->header->version);
    *outNewVer = newVer;
    sh->cachedVersion = newVer;
    return 0u;
}

// 0x1421648F0 (243B) - Allocate and initialize container FreeSpaceTable sorting input blocks
void* TactFreeSpaceTableCreate(i32 bucketMode, void* blockArray, u64 blockCount) {
    u32 hash = Fnv1aCstrTact14(kFreeSpaceTablePath);
    auto* tbl = static_cast<TactFreeSpaceTable256_14*>(
        sub_14020A0E0(sizeof(TactFreeSpaceTable256_14), 11, kFreeSpaceTablePath, hash, 97));
    if (tbl) {
        tbl->vtable = off_14290F4A0;
        tbl->bucketMode = bucketMode;
        tbl->blockArray = static_cast<u64*>(blockArray);
        tbl->blockCount = blockCount;
        tbl->fieldF0 = 0;
        tbl->fieldF8 = 0;
        sub_1404FFA10(tbl->tableData, 0, sizeof(tbl->tableData));
        sub_14085C700(tbl->blockArray, tbl->blockArray + tbl->blockCount, tbl->blockCount,
                      reinterpret_cast<void*>(sub_142164A00));
        sub_142164E60(tbl, 0);
        sub_142164A70(tbl);
    }
    return tbl;
}

// 0x1421A8710 (241B) - Query AsyncEncodedFile metadata under lock rejecting locked state
u32 TactAsyncEncodedFileGetInfoLocked(void* fileObj, void* outInfo) {
    auto* f = static_cast<TactAsyncEncodedFileObj14*>(fileObj);
    sub_1404E0D10(&f->fileLock);
    u32 err = 0;
    if (f->isLocked) {
        TactLogBuf14 log{};
        log.field00 = 0;
        log.fmt = "GetInfo() called on locked file '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "AsyncEncodedFile";
        sub_1403DF830(&log, kAsyncEncodedFilePath, 327);
        sub_1403DDDA0(&log, sub_1421B2E40(f->innerFile));
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        err = 27u;
    } else {
        err = kbr_1421b3a10(f->innerFile, outInfo);
    }
    sub_1404E0D40(&f->fileLock);
    return err;
}

// 0x142145980 (240B) - Register global TACT container storage factory singleton
void* TactContainerRegisterGlobalFactory() {
    u32 hash = Fnv1aCstrTact14(kTactContainerPath);
    auto* factory = static_cast<TactFactoryVtblObj14*>(sub_14020A0E0(8, 11, kTactContainerPath, hash, 53));
    if (factory) {
        factory->vtable = static_cast<void**>(&off_14290C590);
        sub_142185730(1, reinterpret_cast<void*>(sub_142145A70));
    }

    TactFactoryReg14* reg = sub_14216F500();
    if (!reg->ready) {
        while (reg->spinFlag != 1) {
            reg->spinFlag = 1;
        }
        if (reg->initialized) {
            reg->spinFlag = 0;
        } else {
            reg->initialized = 1;
            reg->value = nullptr;
            reg->spinFlag = 0;
            sub_1403E06A0(reinterpret_cast<void*>(sub_1421319A0), reg);
        }
    }

    TactFactoryVtblObj14** slot = sub_142132000(sub_14216F500());
    if (slot) {
        slot = sub_142132000(sub_14216F500());
        TactFactoryVtblObj14* prev = *slot;
        *slot = factory;
        if (prev) {
            using DelFn = void* (*)(TactFactoryVtblObj14*, u64);
            return reinterpret_cast<DelFn>(prev->vtable[0])(prev, 1);
        }
    }
    return slot;
}

} // namespace wow
