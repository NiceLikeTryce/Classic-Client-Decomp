#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include "wow/data.h"

#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kLz4EncodePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\LZ4Encode.cpp";
static constexpr const char* kPsvHeaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVHeader.cpp";
static constexpr const char* kFileIoPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnlbase\\1.4.6.2\\source\\base\\FileIO.cpp";
static constexpr const char* kMultiProcIdxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
static constexpr const char* kQueryFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryFile.cpp";
static constexpr const char* kMetadataPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\Metadata.cpp";
static constexpr const char* kStaticArchivePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
static constexpr const char* kMetaFieldPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\MetadataField.cpp";
static constexpr const char* kKeyringPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Keyring.cpp";
static constexpr const char* kConfigHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\ConfigHandler.cpp";
static constexpr const char* kIFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\IFile.cpp";
static constexpr const char* kBaseIndexPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerBaseIndex.cpp";
static constexpr const char* kFreeListHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";

static u32 Fnv1aCstr12(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct TactLogBuf12 {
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

struct TactLz4EncoderObj12 {
    u64 totalInputSize;            // +0x00
    u64 consumedInput;             // +0x08
    u64 blockSize;                 // +0x10
    u8 inBuf[65536];               // +0x18 (24)..+0x10017
    u64 inBuffered;                // +0x10018 (65560 = 8195*8)
    u8 outBuf[65816];              // +0x10020 (65568 = 8196*8)..+0x20137
    u64 outPending;                // +0x20138 (131384 = 16423*8)
    void* lz4Ctx;                  // +0x20140 (131392 = 16424*8)
};
static_assert(offsetof(TactLz4EncoderObj12, inBuffered) == 65560, "TactLz4EncoderObj12::inBuffered");
static_assert(offsetof(TactLz4EncoderObj12, outBuf) == 65568, "TactLz4EncoderObj12::outBuf");
static_assert(offsetof(TactLz4EncoderObj12, outPending) == 131384, "TactLz4EncoderObj12::outPending");
static_assert(offsetof(TactLz4EncoderObj12, lz4Ctx) == 131392, "TactLz4EncoderObj12::lz4Ctx");

struct PsvColHeader24_12 {
    const char* name;              // +0x00
    u32 typeCode;                  // +0x08
    u32 pad0C;                     // +0x0C
    u32 bitWidth;                  // +0x10
    u32 pad14;                     // +0x14
};
static_assert(sizeof(PsvColHeader24_12) == 24, "PsvColHeader24_12 size");

struct PsvMetaRow32_12 {
    const char* name;              // +0x00
    u64 valueCount;                // +0x08
    char** values;                 // +0x10
    void* poolBuf;                 // +0x18
};
static_assert(sizeof(PsvMetaRow32_12) == 32, "PsvMetaRow32_12 size");

struct PsvHeaderObj12 {
    PsvMetaRow32_12* metaRows;     // +0x00
    u32 metaRowCount;              // +0x08
    u32 pad0C;                     // +0x0C
    PsvColHeader24_12* cols;       // +0x10
    u64 colCount;                  // +0x18
};

struct PsvMetaList12 {
    PsvMetaRow32_12* rows;         // +0x00
    u64 count;                     // +0x08
};

struct TactMultiProcLock16_12 {
    u64 mutexObj;                  // +0x00
    u64 ownerThread;               // +0x08
};

struct TactMultiProcIdxObj12 {
    u64 pad00;                     // +0x00
    void* buckets[16];             // +0x08..+0x87
    u64 pad88;                     // +0x88 (136)
    u64 lockOwner;                 // +0x90 (144)
    u32 lockDepth;                 // +0x98 (152)
    u32 pad9C;                     // +0x9C
    TactMultiProcLock16_12 bucketLocks[16]; // +0xA0 (160)..+0x19F
    u8 pad1A0[56];                 // +0x1A0..+0x1D7
    u64 globalLock;                // +0x1D8 (472)
};
static_assert(offsetof(TactMultiProcIdxObj12, lockDepth) == 152, "TactMultiProcIdxObj12::lockDepth");
static_assert(offsetof(TactMultiProcIdxObj12, bucketLocks) == 160, "TactMultiProcIdxObj12::bucketLocks");
static_assert(offsetof(TactMultiProcIdxObj12, globalLock) == 472, "TactMultiProcIdxObj12::globalLock");

struct TactMultiProcInfo48_12 {
    u32 stat0;                     // +0x00
    u32 stat1;                     // +0x04
    u32 stat2;                     // +0x08
    u32 stat3;                     // +0x0C
    u32 entryCount;                // +0x10 (16)
    u32 freeSpanCount;             // +0x14 (20)
    u64 totalUsedBytes;            // +0x18 (24)
    u64 freeBytesAvail;            // +0x20 (32)
    u64 stat40;                    // +0x28 (40)
};
static_assert(sizeof(TactMultiProcInfo48_12) == 48, "TactMultiProcInfo48_12 size");

struct TactQueryFileFull12 {
    u8 pad00[16];
    TactHashKey24 key;             // +0x10 (16)..+0x27
    u8 pad28[64];                  // +0x28..+0x67
    void** resolver;               // +0x68 (104)
    u64 fileSize;                  // +0x70 (112)
    u64 curOffset;                 // +0x78 (120)
    u32 lastErr;                   // +0x80 (128)
    u32 pad84;
    u8 tokenSlot[48];              // +0x88 (136)..+0xB7
    u32 queryFlags;                // +0xB8 (184)
    u8 readOnly;                   // +0xBC (188)
    u8 hasSpanData;                // +0xBD (189)
};
static_assert(offsetof(TactQueryFileFull12, resolver) == 104, "TactQueryFileFull12::resolver");
static_assert(offsetof(TactQueryFileFull12, curOffset) == 120, "TactQueryFileFull12::curOffset");
static_assert(offsetof(TactQueryFileFull12, lastErr) == 128, "TactQueryFileFull12::lastErr");
static_assert(offsetof(TactQueryFileFull12, queryFlags) == 184, "TactQueryFileFull12::queryFlags");
static_assert(offsetof(TactQueryFileFull12, hasSpanData) == 189, "TactQueryFileFull12::hasSpanData");

struct TactStaticArchIdxObj12 {
    u64 pad00[2];
    void* rawBuf;                  // +0x10 (16)
    void* memStream;               // +0x18 (24)
};

struct TactRefCounted8_12 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
};

struct TactCfgHandlerObj12 {
    void* vtable;                  // +0x00
    u64 refCount;                  // +0x08
    void** subHandler;             // +0x10 (16)
    void** storageHandler;         // +0x18 (24)
};
static_assert(sizeof(TactCfgHandlerObj12) == 32, "TactCfgHandlerObj12 size");

struct TactContainerBaseIdx12 {
    void* vtable;                  // +0x00
    u64 zeroFields[16];            // +0x08..+0x87
    char* normalizedPath;          // +0x88 (136)
};
static_assert(offsetof(TactContainerBaseIdx12, normalizedPath) == 136, "TactContainerBaseIdx12::normalizedPath");

struct TactSpan16_12 {
    u64 offset;                    // +0x00
    u64 length;                    // +0x08
};

struct TactStoreOpReq88_12 {
    u32 opType;                    // +0x00
    TactHashKey24 key;             // +0x04..+0x1B
    u32 pad1C;                     // +0x1C
    TactSpan16_12 span;            // +0x20 (32)..+0x2F
    u64 field30;                   // +0x30 (48)
    void* dataBuf;                 // +0x38 (56)
    u64 field40;                   // +0x40 (64)
    u32 opFlags;                   // +0x48 (72)
    u32 pad4C;                     // +0x4C
    void* tokenPtr;                // +0x50 (80)
};
static_assert(sizeof(TactStoreOpReq88_12) == 88, "TactStoreOpReq88_12 size");

struct TactKeyringPair48_12 {
    TactHashKey24 keyId;           // +0x00..+0x17
    TactHashKey24 keyVal;          // +0x18..+0x2F
};
static_assert(sizeof(TactKeyringPair48_12) == 48, "TactKeyringPair48_12 size");

extern "C" {
extern volatile std::int64_t g_BnlFileIoRetryCount12_142CB0460;                                // 0x142CB0460
extern u8 g_TactArchMemFlag12_143380701;                                                       // 0x143380701
extern u64 g_TactQueryFullRange12_142BDDCC0[2];                                                // 0x142BDDCC0
extern i32 g_TactKeyringStreamVbTbl12_14290B560[2];                                            // 0x14290B560
extern void* g_TactKeyringStreamVtbl12_14290B558;                                              // 0x14290B558
extern void* g_TactStreamBaseVtbl12_1426A43B8;                                                 // 0x1426A43B8
extern void* g_TactConfigHandlerVtbl12_142912300;                                              // 0x142912300
extern void* g_TactBaseIndexVtbl12_14290F388;                                                  // 0x14290F388

extern u64 g_FreeListLock160_1432F3700;                                                        // 0x1432F3700
extern void* g_FreeListHead160_1432F3470;                                                      // 0x1432F3470
extern void* g_FreeListBlocks160_1432F36F8;                                                    // 0x1432F36F8
extern u64 g_FreeListLock4048_1432B0980;                                                       // 0x1432B0980
extern void* g_FreeListHead4048_1432ACA30;                                                     // 0x1432ACA30
extern void* g_FreeListBlocks4048_1432B0978;                                                   // 0x1432B0978
extern u64 g_FreeListLock136_1432AA790;                                                        // 0x1432AA790
extern void* g_FreeListHead136_1432AA560;                                                      // 0x1432AA560
extern void* g_FreeListBlocks136_1432AA788;                                                    // 0x1432AA788
extern u64 g_FreeListLock304_1432AA550;                                                        // 0x1432AA550
extern void* g_FreeListHead304_1432AA080;                                                      // 0x1432AA080
extern void* g_FreeListBlocks304_1432AA548;                                                   // 0x1432AA548
extern u64 g_FreeListLock152_1432A3EF0;                                                        // 0x1432A3EF0
extern void* g_FreeListHead152_1432A3C80;                                                      // 0x1432A3C80
extern void* g_FreeListBlocks152_1432A3EE8;                                                    // 0x1432A3EE8

void TactMemcpy12_1404FF230(void* dst, const void* src, u64 len);                              // 0x1404FF230
void TactMemset12_1404FFA10(void* dst, i32 val, u64 len);                                      // 0x1404FFA10
void* TactAllocTag12_14020A0E0(u32 size, u32 flags, const char* file, u32 hash, u32 line);     // 0x14020A0E0
void TactFreeTag12_14020A400(void* ptr);                                                       // 0x14020A400
void TactFreeArray12_1404FE310(void* ptr);                                                     // 0x1404FE310
void TactMutexLock12_1404E0D10(void* mtx);                                                     // 0x1404E0D10
void TactMutexUnlock12_1404E0D40(void* mtx);                                                   // 0x1404E0D40
u64 TactGetThreadId12_1404E0EC0();                                                             // 0x1404E0EC0
void TactSleepNs12_1404E11C0(u64 ns);                                                          // 0x1404E11C0

void TactLogBegin12_1403DF830(void* logObj, const char* file, u64 line);                       // 0x1403DF830
void* TactLogArgI32_12_1403DDBC0(void* logObj, i32 v);                                         // 0x1403DDBC0
void* TactLogArgU32_12_1403DDC10(void* logObj, u32 v);                                         // 0x1403DDC10
void* TactLogArgU64_12_1403DDEB0(void* logObj, u64 v);                                         // 0x1403DDEB0
void* TactLogArgStr12_1403DDDA0(void* logObj, const char* s);                                  // 0x1403DDDA0
void* TactLogArgKey12_1421CD220(void* logObj, const void* key);                                // 0x1421CD220
void* TactLogArgSpan12_142187AA0(void* logObj, const void* span);                              // 0x142187AA0
void* TactLogArgPath12_1421CF3F0(void* logObj, const void* pathObj);                           // 0x1421CF3F0
void TactLogEnd12_1403DFB00(void* logObj);                                                     // 0x1403DFB00
void TactLogFlush12_1403DDFD0(void* logObj);                                                   // 0x1403DDFD0

i32 TactLz4CompressBlock12_14219F160(void* ctx, const void* src, void* dst, u32 srcLen);       // 0x14219F160
u64 PsvMetaMeasureLine12_14212EF90(const void* metaRow);                                       // 0x14212EF90
u64 PsvMetaFormatLine12_14212F2C0(const void* metaRow, char* outBuf);                          // 0x14212F2C0
i32 BnlUtf8ToWide12_1403DFE50(const char* src, wchar_t* dst, u64 dstChars);                    // 0x1403DFE50
i32 BnlCrtWRemove12_140549CA4(const wchar_t* path);                                            // 0x140549CA4

u32 TactMultiProcLockGlobal12_142157000(void* idxObj);                                         // 0x142157000
u64 TactMultiProcQueryBucket12_142156230(void* bucket, void* fnPtr);                           // 0x142156230
void TactMultiProcStatFn0_14215E89E();                                                         // 0x14215E89E
void TactMultiProcStatFn1_14215EE00();                                                         // 0x14215EE00
void TactMultiProcStatFn2_14215EE10();                                                         // 0x14215EE10
void TactMultiProcStatFn3_14215EDF0();                                                         // 0x14215EDF0
void TactMultiProcStatFn4_14215ECF0();                                                         // 0x14215ECF0
void TactMultiProcEnumBucket12_142156400(void* bucket, void* fnA, void* fnB, void* accum, u64 zero); // 0x142156400
void TactMultiProcIterFnA_14215E170();                                                         // 0x14215E170
void TactMultiProcIterFnB_14215BA60();                                                         // 0x14215BA60
void* TactMultiProcGetFreeTbl12_142159D40(void* idxObj);                                       // 0x142159D40
void TactFreeTblGetStats12_142164860(void* freeTbl, u64* outAvail, u32* outSpans);             // 0x142164860
void TactShmemLockRelease12_1422932B0(void* lockObj);                                          // 0x1422932B0

const char* TactErrCodeToStr12_1421CCC60(u32 errCode);                                         // 0x1421CCC60
void* TactMemStreamInit12_14258CA70(void* node, void* buf, u64 len, u8 flag);                  // 0x14258CA70
u32 TactStaticArchParse12_1421C7CA0(void* idxObj, const TactHashKey24* key);                   // 0x1421C7CA0
void TactStaticArchClear12_1421C7FF0(void* idxObj);                                            // 0x1421C7FF0

void TactFileStreamInit12_14213BC90(void* streamBuf);                                          // 0x14213BC90
void* TactFileStreamOpen12_142140640(void* streamBuf, const wchar_t* path, u64 mode);          // 0x142140640
u32 TactKeyringParseStream12_14216BD70(void* keyring, void* streamObj, const char* path);      // 0x14216BD70
void TactFileStreamDtor12_14213C290(void* streamBuf);                                          // 0x14213C290

void TactMd5HashBuffer12_142290420(u64* outDigest16, const void* buf, u64 lenA, u64 lenB);     // 0x142290420
TactSpan16_12* TactClampSpan12_142187B20(const TactSpan16_12* inSpan, void* outSpan, u64 cap); // 0x142187B20
u8 TactKeyringInsertEntry12_14216A8C0(void* keyringObj, const TactKeyringPair48_12* pair);     // 0x14216A8C0

void* TactPathNormalizerCtor12_142166690(void* normBuf);                                       // 0x142166690
u8 TactPathNormalize12_1421667B0(void* norm, const char* inPath, char* outPath, u64 cap);      // 0x1421667B0
void TactPathNormalizerDtor12_142166750(void* normBuf);                                        // 0x142166750
} // extern "C"

template <std::size_t NodeStride>
struct TactFreeListChunk4_12 {
    struct Slot {
        void* nextFree;            // +0x00
        u8 payload[NodeStride - 16];
        TactFreeListChunk4_12* ownerBlock; // +(NodeStride - 8)
    };
    Slot slots[4];                 // 4 * NodeStride
    TactFreeListChunk4_12* nextBlock;
    u32 activeCount;
    u32 padTail;
};

template <std::size_t NodeStride>
static void* TactFreeListAlloc4Impl12(void* lockPtr, void*& freeHead, void*& blockHead) noexcept {
    using Chunk = TactFreeListChunk4_12<NodeStride>;
    using Slot = typename Chunk::Slot;
    TactMutexLock12_1404E0D10(lockPtr);
    auto* node = static_cast<Slot*>(freeHead);
    if (!node) {
        u32 hash = Fnv1aCstr12(kFreeListHdrPath);
        auto* blk = static_cast<Chunk*>(
            TactAllocTag12_14020A0E0(static_cast<u32>(sizeof(Chunk)), 9u, kFreeListHdrPath, hash, 137u));
        if (blk) {
            for (int i = 0; i < 4; ++i) {
                blk->slots[i].ownerBlock = nullptr;
            }
            blk->nextBlock = static_cast<Chunk*>(blockHead);
            blk->activeCount = 0;
            blockHead = blk;

            blk->slots[0].nextFree = &blk->slots[1];
            blk->slots[0].ownerBlock = blk;
            blk->slots[1].nextFree = &blk->slots[2];
            blk->slots[1].ownerBlock = blk;
            blk->slots[2].nextFree = &blk->slots[3];
            blk->slots[2].ownerBlock = blk;
            blk->slots[3].nextFree = freeHead;
            blk->slots[3].ownerBlock = blk;
            freeHead = &blk->slots[0];
            node = &blk->slots[0];
        }
    }
    freeHead = node->nextFree;
    if (node->ownerBlock) {
        ++node->ownerBlock->activeCount;
    }
    TactMutexUnlock12_1404E0D40(lockPtr);
    return node;
}

} // namespace

// 0x14218DBF0 (785B) - Stream-encode input bytes into LZ4 blocks into caller output buffer
u32 TactLz4EncoderEncodeChunk(void* encoderObj, const u8* inBuf, u64* inOutInLen, u8* outBuf, u64* inOutOutLen) {
    auto* enc = static_cast<TactLz4EncoderObj12*>(encoderObj);
    u64 origInLen = *inOutInLen;
    u64 outCap = *inOutOutLen;
    u64 blockSize = enc->blockSize;
    u64 remainingTotal = enc->totalInputSize - enc->consumedInput;
    u64 availIn = (origInLen < remainingTotal) ? origInLen : remainingTotal;

    if (((blockSize - 1) & blockSize) != 0 || (blockSize - 1024) > 0xFC00ULL) {
        TactLogBuf12 log{};
        log.fmt = "invalid LZ4 block size %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Encoder";
        TactLogBegin12_1403DF830(&log, kLz4EncodePath, 62ULL);
        TactLogArgU64_12_1403DDEB0(&log, blockSize);
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
        return 2u;
    }

    *inOutInLen = 0;
    *inOutOutLen = 0;

    for (;;) {
        bool progressed = false;
        if (enc->inBuffered < blockSize) {
            u64 space = blockSize - enc->inBuffered;
            u64 remIn = availIn - *inOutInLen;
            u64 take = (remIn < space) ? remIn : space;
            if (take > 0) {
                TactMemcpy12_1404FF230(enc->inBuf + enc->inBuffered, inBuf + *inOutInLen, take);
                *inOutInLen += take;
                enc->inBuffered += take;
                progressed = true;
            }
        }

        if (enc->outPending > 0) {
            if (*inOutOutLen >= outCap) {
                break;
            }
            u64 outSpace = outCap - *inOutOutLen;
            u64 give = (outSpace < enc->outPending) ? outSpace : enc->outPending;
            TactMemcpy12_1404FF230(outBuf + *inOutOutLen, enc->outBuf, give);
            *inOutOutLen += give;
            enc->outPending -= give;
            if (enc->outPending > 0) {
                TactMemcpy12_1404FF230(enc->outBuf, enc->outBuf + give, enc->outPending);
                break;
            }
            progressed = true;
        }

        if (enc->inBuffered == 0) {
            break;
        }

        if (enc->inBuffered == blockSize || origInLen >= remainingTotal) {
            i32 compLen = TactLz4CompressBlock12_14219F160(
                enc->lz4Ctx, enc->inBuf, enc->outBuf, static_cast<u32>(enc->inBuffered));
            if (compLen < 0) {
                TactLogBuf12 log{};
                log.fmt = "LZ4 compression error (%d)";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.level = 4;
                log.category = "Encoder";
                TactLogBegin12_1403DF830(&log, kLz4EncodePath, 120ULL);
                TactLogArgI32_12_1403DDBC0(&log, compLen);
                TactLogEnd12_1403DFB00(&log);
                TactLogFlush12_1403DDFD0(&log);
                return 1u;
            }
            enc->outPending = static_cast<u64>(compLen);
            enc->inBuffered = 0;
        } else if (!progressed) {
            break;
        }
    }

    enc->consumedInput += *inOutInLen;
    return 0u;
}

// 0x14212E020 (710B) - Emit PSV header column line then metadata comment lines one by one
const char* PsvHeaderIterNextLine(TactPsvHeaderIter12* iter) {
    auto* hdr = static_cast<PsvHeaderObj12*>(iter->headerObj);
    u32 hash = Fnv1aCstr12(kPsvHeaderPath);

    if (iter->headerEmitted) {
        if (iter->metaRowIdx >= hdr->metaRowCount) {
            return nullptr;
        }
        PsvMetaRow32_12* row = &hdr->metaRows[iter->metaRowIdx];
        u64 needed = PsvMetaMeasureLine12_14212EF90(row) + 5;
        if (needed > iter->lineBufCap) {
            iter->lineBufCap = needed;
            char* newBuf = static_cast<char*>(
                TactAllocTag12_14020A0E0(static_cast<u32>(needed), 11u, kPsvHeaderPath, hash, 304u));
            char* oldBuf = iter->lineBuf;
            iter->lineBuf = newBuf;
            if (oldBuf) {
                TactFreeTag12_14020A400(oldBuf);
            }
        }
        iter->lineBuf[0] = '#';
        iter->lineBuf[1] = '#';
        iter->lineBuf[2] = ' ';
        u64 written = PsvMetaFormatLine12_14212F2C0(row, iter->lineBuf + 3);
        iter->lineBuf[written + 3] = '\n';
        iter->lineBuf[written + 4] = '\0';
        ++iter->metaRowIdx;
        return iter->lineBuf;
    }

    u64 estLen = 16;
    for (u64 i = 0; i < hdr->colCount; ++i) {
        estLen += std::strlen(hdr->cols[i].name) + 32;
    }
    if (estLen > iter->lineBufCap) {
        iter->lineBufCap = estLen;
        char* newBuf = static_cast<char*>(
            TactAllocTag12_14020A0E0(static_cast<u32>(estLen), 11u, kPsvHeaderPath, hash, 257u));
        char* oldBuf = iter->lineBuf;
        iter->lineBuf = newBuf;
        if (oldBuf) {
            TactFreeTag12_14020A400(oldBuf);
        }
    }

    char* cur = iter->lineBuf;
    char* endBuf = iter->lineBuf + estLen;
    for (u64 i = 0; i < hdr->colCount; ++i) {
        if (i > 0) {
            *cur++ = '|';
        }
        const char* typeName = nullptr;
        switch (hdr->cols[i].typeCode) {
            case 1: typeName = "STRING"; break;
            case 2: typeName = "DEC"; break;
            case 3: typeName = "HEX"; break;
            default: break;
        }
        struct StrFmt48 {
            u64 field00;
            const char* fmt;
            char* dst;
            u64 cap;
            u64 field20;
            u64 field28;
        } fmtBuf{};
        fmtBuf.fmt = "%s!%s:%d";
        fmtBuf.dst = cur;
        fmtBuf.cap = static_cast<u64>(endBuf - cur);
        void* s1 = TactLogArgStr12_1403DDDA0(&fmtBuf, hdr->cols[i].name);
        void* s2 = TactLogArgStr12_1403DDDA0(s1, typeName);
        TactLogArgU32_12_1403DDC10(s2, hdr->cols[i].bitWidth);
        TactLogFlush12_1403DDFD0(&fmtBuf);
        cur += std::strlen(cur);
    }
    cur[0] = '\n';
    cur[1] = '\0';
    iter->headerEmitted = 1;
    return iter->lineBuf;
}

// 0x1403DD4D0 (672B) - Atomically rename file with Win32 MoveFileExW retry loop and not-content-indexed flag
i32 BnlFileIoRenameRetry(const char* oldPath, const char* newPath) {
    wchar_t oldW[268]{};
    wchar_t newW[264]{};
    TactMemset12_1404FFA10(oldW, 0, 520ULL);
    TactMemset12_1404FFA10(newW, 0, 520ULL);

    if (BnlUtf8ToWide12_1403DFE50(oldPath, oldW, 260ULL) <= 0 ||
        BnlUtf8ToWide12_1403DFE50(newPath, newW, 260ULL) <= 0) {
        errno = 38;
        return -1;
    }

    u32 attempts = 0;
    while (!MoveFileExW(oldW, newW, MOVEFILE_REPLACE_EXISTING)) {
        DWORD err = GetLastError();
        switch (err) {
            case 2:
            case 3:
                errno = 2;
                return -1;
            case 5:
                if (++attempts > 200u) {
                    errno = 1;
                    return -1;
                }
                break;
            case 8:
            case 14:
                errno = 12;
                return -1;
            case 17:
                errno = 18;
                return -1;
            default:
                if (++attempts > 200u) {
                    TactLogBuf12 log{};
                    log.fmt = "bnl_rename failed with unexpected error code : %d";
                    log.outBuf = log.storage;
                    log.capacity = 512;
                    log.level = 4;
                    log.category = "FileIO";
                    TactLogBegin12_1403DF830(&log, kFileIoPath, 320ULL);
                    TactLogArgI32_12_1403DDBC0(&log, static_cast<i32>(err));
                    TactLogEnd12_1403DFB00(&log);
                    TactLogFlush12_1403DDFD0(&log);
                    errno = 5;
                    return -1;
                }
                break;
        }
        _InterlockedExchangeAdd64(&g_BnlFileIoRetryCount12_142CB0460, 1);
        TactSleepNs12_1404E11C0(10000000ULL);
    }

    DWORD attrs = GetFileAttributesW(newW);
    if (attrs != INVALID_FILE_ATTRIBUTES && (attrs & 0x2000u) == 0u) {
        SetFileAttributesW(newW, attrs | 0x2000u);
    }
    return 0;
}

// 0x142159E60 (609B) - Collect bucket statistics and free-space info across MultiProcessIndex
u32 TactMultiProcIndexGetInfo(void* indexObj, void* outInfo) {
    auto* idx = static_cast<TactMultiProcIdxObj12*>(indexObj);
    u32 rc = TactMultiProcLockGlobal12_142157000(idx);
    if (rc != 0u) {
        return rc;
    }

    for (int i = 0; i < 16; ++i) {
        TactMutexLock12_1404E0D10(&idx->bucketLocks[i].mutexObj);
        idx->bucketLocks[i].ownerThread = TactGetThreadId12_1404E0EC0();
    }

    auto* info = static_cast<TactMultiProcInfo48_12*>(outInfo);
    std::memset(info, 0, sizeof(TactMultiProcInfo48_12));
    info->stat0 = static_cast<u32>(
        TactMultiProcQueryBucket12_142156230(idx->buckets[0], reinterpret_cast<void*>(&TactMultiProcStatFn0_14215E89E)));
    info->stat1 = static_cast<u32>(
        TactMultiProcQueryBucket12_142156230(idx->buckets[0], reinterpret_cast<void*>(&TactMultiProcStatFn1_14215EE00)));
    info->stat2 = static_cast<u32>(
        TactMultiProcQueryBucket12_142156230(idx->buckets[0], reinterpret_cast<void*>(&TactMultiProcStatFn2_14215EE10)));
    info->stat3 = static_cast<u32>(
        TactMultiProcQueryBucket12_142156230(idx->buckets[0], reinterpret_cast<void*>(&TactMultiProcStatFn3_14215EDF0)));

    struct EnumAccum16 {
        u32 count;
        u32 pad04;
        u64 bytes;
    } accum{};
    for (int i = 0; i < 16; ++i) {
        TactMultiProcEnumBucket12_142156400(
            idx->buckets[i],
            reinterpret_cast<void*>(&TactMultiProcIterFnA_14215E170),
            reinterpret_cast<void*>(&TactMultiProcIterFnB_14215BA60),
            &accum,
            0ULL);
    }
    info->entryCount = accum.count;
    info->totalUsedBytes = accum.bytes;
    info->stat40 = TactMultiProcQueryBucket12_142156230(
        idx->buckets[0], reinterpret_cast<void*>(&TactMultiProcStatFn4_14215ECF0));

    void* freeTbl = TactMultiProcGetFreeTbl12_142159D40(idx);
    u32 ret = 0u;
    if (freeTbl) {
        TactFreeTblGetStats12_142164860(freeTbl, &info->freeBytesAvail, &info->freeSpanCount);
    } else {
        TactLogBuf12 log{};
        log.fmt = "_GetFreeSpaceTable() failed (GetIndexInfo) bytes available: %d, spans free: %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "MultiProcessIndex";
        TactLogBegin12_1403DF830(&log, kMultiProcIdxPath, 1243ULL);
        void* s1 = TactLogArgU64_12_1403DDEB0(&log, info->freeBytesAvail);
        TactLogArgU32_12_1403DDC10(s1, info->freeSpanCount);
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
        ret = 1u;
    }

    for (int i = 0; i < 16; ++i) {
        idx->bucketLocks[i].ownerThread = 0;
        TactMutexUnlock12_1404E0D40(&idx->bucketLocks[i].mutexObj);
    }
    if (idx->lockDepth-- == 1u) {
        idx->lockOwner = 0;
    }
    TactShmemLockRelease12_1422932B0(&idx->globalLock);
    return ret;
}

// 0x1421AA020 (507B) - Clear resident data for a QueryFile span via its backing resolver
u32 TactQueryFileClearSpanData(void* queryFile, u64 spanLen) {
    auto* qf = static_cast<TactQueryFileFull12*>(queryFile);
    if (qf->readOnly) {
        TactLogBuf12 log{};
        log.fmt = "attempt to clear data on read-only QueryFile";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "QueryFile";
        TactLogBegin12_1403DF830(&log, kQueryFilePath, 244ULL);
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
        return 2u;
    }
    if (!qf->hasSpanData) {
        return 3u;
    }

    TactStoreOpReq88_12 req{};
    req.opType = 2u;
    req.key = qf->key;
    req.span.offset = qf->curOffset;
    req.span.length = spanLen;
    req.opFlags = 4608u;
    req.tokenPtr = qf->tokenSlot;

    u32 resBuf[8]{};
    using ExecFn = u32* (*)(void**, u32*, TactStoreOpReq88_12*);
    u32 err = *reinterpret_cast<ExecFn>(static_cast<void**>(*qf->resolver)[3])(qf->resolver, resBuf, &req);
    if (err == 0u || err == 5u) {
        return 0u;
    }

    qf->lastErr = err;
    TactLogBuf12 log{};
    log.fmt = "failed to clear data for file %s, span %s: %s";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.level = 4;
    log.category = "QueryFile";
    TactLogBegin12_1403DF830(&log, kQueryFilePath, 259ULL);
    void* s1 = TactLogArgKey12_1421CD220(&log, &qf->key);
    void* s2 = TactLogArgSpan12_142187AA0(s1, &req.span);
    TactLogArgStr12_1403DDDA0(s2, TactErrCodeToStr12_1421CCC60(err));
    TactLogEnd12_1403DFB00(&log);
    TactLogFlush12_1403DDFD0(&log);
    return qf->lastErr;
}

// 0x14212F5A0 (507B) - Grow PSV Metadata row array by 1 and move-transfer existing row ownership
void* PsvMetadataAppendEntry(void* metaList, const char* entryName) {
    auto* list = static_cast<PsvMetaList12*>(metaList);
    u64 oldCount = list->count;
    u64 newCount = oldCount + 1;

    u32 hash = Fnv1aCstr12(kMetadataPath);
    u64 allocBytes = newCount * sizeof(PsvMetaRow32_12) + 8ULL;
    auto* raw = static_cast<u64*>(
        TactAllocTag12_14020A0E0(static_cast<u32>(allocBytes), 11u, kMetadataPath, hash, 80u));
    PsvMetaRow32_12* newRows = nullptr;
    if (raw) {
        *raw = newCount;
        newRows = reinterpret_cast<PsvMetaRow32_12*>(raw + 1);
        std::memset(newRows, 0, newCount * sizeof(PsvMetaRow32_12));
    }

    PsvMetaRow32_12* oldRows = list->rows;
    for (u64 i = 0; i < oldCount; ++i) {
        newRows[i].name = oldRows[i].name;
        newRows[i].valueCount = oldRows[i].valueCount;
        char** vals = oldRows[i].values;
        oldRows[i].values = nullptr;
        if (newRows[i].values) {
            TactFreeTag12_14020A400(newRows[i].values);
        }
        newRows[i].values = vals;

        void* pool = oldRows[i].poolBuf;
        oldRows[i].poolBuf = nullptr;
        if (newRows[i].poolBuf) {
            TactFreeTag12_14020A400(newRows[i].poolBuf);
        }
        newRows[i].poolBuf = pool;
    }

    newRows[oldCount].name = entryName;
    list->rows = newRows;
    list->count = newCount;

    if (oldRows) {
        auto* oldHdr = reinterpret_cast<u64*>(oldRows) - 1;
        u64 oldCap = *oldHdr;
        for (u64 i = oldCap; i > 0; --i) {
            PsvMetaRow32_12& row = oldRows[i - 1];
            if (row.values) {
                TactFreeTag12_14020A400(row.values);
            }
            if (row.poolBuf) {
                TactFreeTag12_14020A400(row.poolBuf);
            }
        }
        TactFreeArray12_1404FE310(oldHdr);
    }
    return &newRows[oldCount];
}

// 0x1421C6D80 (382B) - Attach raw memory buffer to StaticArchiveIndex and validate 16-byte key
u32 TactStaticArchiveIndexAttachBuffer(void* indexObj, void** inOutBuf, u64 bufSize, const TactHashKey24* expectedKey) {
    auto* idx = static_cast<TactStaticArchIdxObj12*>(indexObj);
    void* newBuf = *inOutBuf;
    *inOutBuf = nullptr;
    void* oldBuf = idx->rawBuf;
    idx->rawBuf = newBuf;
    if (oldBuf) {
        TactFreeTag12_14020A400(oldBuf);
    }

    if (expectedKey->len != 16u) {
        TactLogBuf12 log{};
        log.fmt = "Failed to load the index file - %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "StaticArchiveIndex";
        TactLogBegin12_1403DF830(&log, kStaticArchivePath, 160ULL);
        TactLogArgKey12_1421CD220(&log, expectedKey);
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
        return 2u;
    }

    void* node = TactFreeListAllocNode56();
    auto* newStream = static_cast<TactRefCounted8_12*>(
        node ? TactMemStreamInit12_14258CA70(node, idx->rawBuf, bufSize, g_TactArchMemFlag12_143380701) : nullptr);
    auto* oldStream = static_cast<TactRefCounted8_12*>(idx->memStream);
    if (newStream != oldStream) {
        if (oldStream && _InterlockedExchangeAdd(&oldStream->refCount, -1) == 1) {
            using DtorFn = void (*)(TactRefCounted8_12*, u64);
            reinterpret_cast<DtorFn>(oldStream->vtable[0])(oldStream, 1ULL);
        }
        idx->memStream = newStream;
        if (newStream) {
            _InterlockedExchangeAdd(&newStream->refCount, 1);
        }
    }

    u32 rc = TactStaticArchParse12_1421C7CA0(idx, expectedKey);
    if (rc != 0u) {
        TactStaticArchClear12_1421C7FF0(idx);
    }
    return rc;
}

// 0x1421AA670 (381B) - Request backing resolver to make full QueryFile resident
u32 TactQueryFileMakeResident(void* queryFile, u64 extraArg) {
    auto* qf = static_cast<TactQueryFileFull12*>(queryFile);
    if (!qf->hasSpanData) {
        return 3u;
    }

    TactStoreOpReq88_12 req{};
    req.opType = 4u;
    req.key = qf->key;
    req.span.offset = g_TactQueryFullRange12_142BDDCC0[0];
    req.span.length = g_TactQueryFullRange12_142BDDCC0[1];
    req.field40 = extraArg;
    req.opFlags = 32u;
    req.tokenPtr = qf->tokenSlot;

    u32 resBuf[8]{};
    using ExecFn = u32* (*)(void**, u32*, TactStoreOpReq88_12*);
    u32 err = *reinterpret_cast<ExecFn>(static_cast<void**>(*qf->resolver)[3])(qf->resolver, resBuf, &req);
    if (err == 0u || err == 22u) {
        return err;
    }

    qf->lastErr = err;
    TactLogBuf12 log{};
    log.fmt = "failed to make file %s resident: %s";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.level = 4;
    log.category = "QueryFile";
    TactLogBegin12_1403DF830(&log, kQueryFilePath, 287ULL);
    void* s1 = TactLogArgKey12_1421CD220(&log, &qf->key);
    TactLogArgStr12_1403DDDA0(s1, TactErrCodeToStr12_1421CCC60(err));
    TactLogEnd12_1403DFB00(&log);
    TactLogFlush12_1403DDFD0(&log);
    return qf->lastErr;
}

// 0x14212F140 (372B) - Compact PSV MetadataField name and value strings into one contiguous pool
void PsvMetadataFieldCompactStrings(void* fieldObj) {
    auto* f = static_cast<PsvMetaRow32_12*>(fieldObj);
    u64 totalBytes = 0;
    u64 nameLen = 0;
    if (f->name) {
        nameLen = std::strlen(f->name);
        totalBytes = nameLen + 1;
    }
    for (u64 i = 0; i < f->valueCount; ++i) {
        totalBytes += std::strlen(f->values[i]) + 1;
    }

    char* newPool = nullptr;
    if (totalBytes > 0) {
        u32 hash = Fnv1aCstr12(kMetaFieldPath);
        newPool = static_cast<char*>(
            TactAllocTag12_14020A0E0(static_cast<u32>(totalBytes), 11u, kMetaFieldPath, hash, 100u));
        char* cur = newPool;
        if (f->name) {
            TactMemcpy12_1404FF230(cur, f->name, nameLen + 1);
            f->name = cur;
            cur += nameLen + 1;
        }
        for (u64 i = 0; i < f->valueCount; ++i) {
            u64 vLen = std::strlen(f->values[i]);
            TactMemcpy12_1404FF230(cur, f->values[i], vLen + 1);
            f->values[i] = cur;
            cur += vLen + 1;
        }
    }

    void* oldPool = f->poolBuf;
    f->poolBuf = newPool;
    if (oldPool) {
        TactFreeTag12_14020A400(oldPool);
    }
}

// 0x14216C0A0 (367B) - Open a keyring file via blz file stream and parse its contents
u32 TactKeyringLoadStreamFromFile(void* keyringObj, const char* filePath) {
    wchar_t widePath[260]{};
    BnlUtf8ToWide12_1403DFE50(filePath, widePath, 260ULL);

    struct KeyringStreamObj12 {
        i32* vbTable;              // +0x00
        u64 fileBuf[14];           // +0x08..+0x77
        void* iosVtable;           // +0x78
        void* iosBufPtr;           // +0x80
        i32 iosState;              // +0x88
        u32 pad8C;
    } stream{};
    stream.vbTable = g_TactKeyringStreamVbTbl12_14290B560;
    stream.iosVtable = &g_TactKeyringStreamVtbl12_14290B558;
    stream.iosBufPtr = stream.fileBuf;
    stream.iosState = 0;

    TactFileStreamInit12_14213BC90(stream.fileBuf);
    if (!TactFileStreamOpen12_142140640(stream.fileBuf, widePath, 20ULL)) {
        stream.iosState |= 4;
        if (!stream.iosBufPtr) {
            stream.iosState |= 1;
        }
    }

    u32 rc = 15u;
    if (stream.iosState != 0) {
        TactLogBuf12 log{};
        log.fmt = "failed to open keyring file '%s'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "KeyRing";
        TactLogBegin12_1403DF830(&log, kKeyringPath, 357ULL);
        TactLogArgStr12_1403DDDA0(&log, filePath);
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
    } else {
        rc = TactKeyringParseStream12_14216BD70(keyringObj, &stream, filePath);
    }

    TactFileStreamDtor12_14213C290(stream.fileBuf);
    stream.iosVtable = &g_TactStreamBaseVtbl12_1426A43B8;
    return rc;
}

// 0x1403DDA40 (355B) - Remove file clearing READ_ONLY attribute on EACCES and retrying once
i32 BnlFileIoRemoveWithReadOnlyClear(const char* filePath) {
    wchar_t widePath[264]{};
    if (BnlUtf8ToWide12_1403DFE50(filePath, widePath, 260ULL) <= 0) {
        errno = 38;
        return -1;
    }

    i32 rc = BnlCrtWRemove12_140549CA4(widePath);
    if (rc == -1) {
        if (errno == 13) {
            DWORD attrs = GetFileAttributesW(widePath);
            if (SetFileAttributesW(widePath, attrs & ~FILE_ATTRIBUTE_READONLY)) {
                rc = BnlCrtWRemove12_140549CA4(widePath);
            } else {
                TactLogBuf12 log{};
                log.fmt = "Removing READ_ONLY attribute failed with error code: %d";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.level = 4;
                log.category = "FileIO";
                TactLogBegin12_1403DF830(&log, kFileIoPath, 712ULL);
                TactLogArgI32_12_1403DDBC0(&log, static_cast<i32>(GetLastError()));
                TactLogEnd12_1403DFB00(&log);
                TactLogFlush12_1403DDFD0(&log);
            }
        }
        if (errno != 2 && errno != 20) {
            _InterlockedExchangeAdd64(&g_BnlFileIoRetryCount12_142CB0460, 1);
            TactSleepNs12_1404E11C0(10000000ULL);
            return BnlCrtWRemove12_140549CA4(widePath);
        }
    }
    return rc;
}

// 0x142184C40 (352B) - Construct a ConfigHandler wrapping a required storage handler
void** TactConfigHandlerCreate(void** outHandler, void** cfgPair, u32* outErr) {
    if (!cfgPair[0]) {
        TactLogBuf12 log{};
        log.fmt = "missing storage handler";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "ConfigHandler";
        TactLogBegin12_1403DF830(&log, kConfigHandlerPath, 18ULL);
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
        if (outErr) {
            *outErr = 2u;
        }
        *outHandler = nullptr;
        return outHandler;
    }

    u32 hash = Fnv1aCstr12(kConfigHandlerPath);
    auto* obj = static_cast<TactCfgHandlerObj12*>(
        TactAllocTag12_14020A0E0(32u, 11u, kConfigHandlerPath, hash, 25u));
    if (!obj) {
        *outHandler = nullptr;
        return outHandler;
    }

    obj->vtable = g_TactConfigHandlerVtbl12_142912300;
    obj->refCount = 0;
    obj->subHandler = static_cast<void**>(cfgPair[1]);
    using AddRefFn = void (*)(void**);
    if (obj->subHandler) {
        reinterpret_cast<AddRefFn>(static_cast<void**>(*obj->subHandler)[1])(obj->subHandler);
    }
    obj->storageHandler = static_cast<void**>(cfgPair[0]);
    if (obj->storageHandler) {
        reinterpret_cast<AddRefFn>(static_cast<void**>(*obj->storageHandler)[1])(obj->storageHandler);
    }

    *outHandler = obj;
    reinterpret_cast<AddRefFn>(static_cast<void**>(obj->vtable)[1])(reinterpret_cast<void**>(obj));
    return outHandler;
}

// 0x1421935D0 (351B) - Open a file on IFileTree for reading, read its contents, and log errors
u32 TactIFileTreeReadAll(void* fileTree, const void* pathObj, void* outBuf, u64 maxSize) {
    auto* tree = static_cast<void**>(fileTree);
    TactRefCounted8_12* fileObj = nullptr;
    using OpenFn = u32 (*)(void**, TactRefCounted8_12**, const void*, u64);
    u32 rc = reinterpret_cast<OpenFn>(static_cast<void**>(*tree)[4])(tree, &fileObj, pathObj, 1ULL);

    const char* errFmt = nullptr;
    u64 errLine = 0;
    if (rc != 0u) {
        errFmt = "error opening file '%s' for reading: %s";
        errLine = 63ULL;
    } else {
        using ReadFn = u32 (*)(TactRefCounted8_12*, void*, u64);
        rc = reinterpret_cast<ReadFn>(fileObj->vtable[9])(fileObj, outBuf, maxSize);
        if (rc != 0u) {
            errFmt = "error reading file '%s': %s";
            errLine = 70ULL;
        }
    }

    if (errFmt) {
        TactLogBuf12 log{};
        log.fmt = errFmt;
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "IFileTree";
        TactLogBegin12_1403DF830(&log, kIFilePath, errLine);
        void* s1 = TactLogArgPath12_1421CF3F0(&log, pathObj);
        TactLogArgStr12_1403DDDA0(s1, TactErrCodeToStr12_1421CCC60(rc));
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
    }

    if (fileObj && _InterlockedExchangeAdd(&fileObj->refCount, -1) == 1) {
        using DtorFn = void (*)(TactRefCounted8_12*, u64);
        reinterpret_cast<DtorFn>(fileObj->vtable[0])(fileObj, 1ULL);
    }
    return rc;
}

// 0x142185360 (347B) - Fetch config data if needed and verify its 16-byte MD5 matches the key
u32 TactConfigHandlerVerifyHash(void* cfgHandler, const TactHashKey24* key, const void* existingBuf, u64 dataLen) {
    auto* cfg = static_cast<TactCfgHandlerObj12*>(cfgHandler);
    const void* verifyBuf = existingBuf;
    void* tempBuf = nullptr;
    u32 rc = 0u;

    if (!verifyBuf) {
        u32 hash = Fnv1aCstr12(kConfigHandlerPath);
        tempBuf = TactAllocTag12_14020A0E0(static_cast<u32>(dataLen), 11u, kConfigHandlerPath, hash, 175u);
        TactStoreOpReq88_12 req{};
        req.opType = 4u;
        req.key = *key;
        req.span.offset = 0;
        req.span.length = dataLen;
        req.dataBuf = tempBuf;

        u32 resBuf[8]{};
        using ReadFn = void (*)(void**, u32*, TactStoreOpReq88_12*);
        reinterpret_cast<ReadFn>(static_cast<void**>(*cfg->storageHandler)[3])(cfg->storageHandler, resBuf, &req);
        if (resBuf[0] != 0u) {
            rc = 16u;
        } else {
            verifyBuf = tempBuf;
        }
    }

    if (rc == 0u) {
        u64 digest[2] = {0, 0};
        TactMd5HashBuffer12_142290420(digest, verifyBuf, dataLen, dataLen);
        if (key->len != 16u || std::memcmp(key->data, digest, 16) != 0) {
            rc = 19u;
        }
    }

    if (tempBuf) {
        TactFreeTag12_14020A400(tempBuf);
    }
    return rc;
}

// 0x1421AA510 (337B) - Check whether a clamped byte span of QueryFile is currently resident
u8 TactQueryFileIsSpanResident(void* queryFile, const u64* spanPair) {
    auto* qf = static_cast<TactQueryFileFull12*>(queryFile);
    TactSpan16_12 rawSpan{spanPair[0], spanPair[1]};
    TactSpan16_12 clamped{};
    TactClampSpan12_142187B20(&rawSpan, &clamped, qf->fileSize);

    TactStoreOpReq88_12 req{};
    req.opType = 4u;
    req.key = qf->key;
    req.span = clamped;
    req.opFlags = qf->queryFlags | 5u;
    req.tokenPtr = qf->tokenSlot;

    u32 resBuf[8]{};
    using ExecFn = u32* (*)(void**, u32*, TactStoreOpReq88_12*);
    u32 err = *reinterpret_cast<ExecFn>(static_cast<void**>(*qf->resolver)[3])(qf->resolver, resBuf, &req);
    if (err == 5u || err == 6u) {
        return 0;
    }
    if (err != 0u) {
        qf->lastErr = err;
        TactLogBuf12 log{};
        log.fmt = "QueryFile::IsResident error: %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "QueryFile";
        TactLogBegin12_1403DF830(&log, kQueryFilePath, 49ULL);
        TactLogArgStr12_1403DDDA0(&log, TactErrCodeToStr12_1421CCC60(qf->lastErr));
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
        return 0;
    }
    return 1;
}

// 0x14216ABE0 (335B) - Validate key-id (4..16B) and key-value (<=16B) lengths and insert into Keyring
u8 TactKeyringInsertValidatedPair(void* keyringObj, const TactHashKey24* keyId, const TactHashKey24* keyVal) {
    if (static_cast<u8>(keyId->len - 4u) > 12u) {
        TactLogBuf12 log{};
        log.fmt = "failed to load key-id, length = %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "KeyRing";
        TactLogBegin12_1403DF830(&log, kKeyringPath, 93ULL);
        TactLogArgI32_12_1403DDBC0(&log, keyId->len);
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
        return 0;
    }
    if (keyVal->len > 16u) {
        TactLogBuf12 log{};
        log.fmt = "failed to load key-value, length = %d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "KeyRing";
        TactLogBegin12_1403DF830(&log, kKeyringPath, 99ULL);
        TactLogArgI32_12_1403DDBC0(&log, keyVal->len);
        TactLogEnd12_1403DFB00(&log);
        TactLogFlush12_1403DDFD0(&log);
        return 0;
    }

    TactKeyringPair48_12 pair{*keyId, *keyVal};
    return TactKeyringInsertEntry12_14216A8C0(keyringObj, &pair);
}

// 0x142162A10 (332B) - Construct ContainerBaseIndex and normalize path separators to forward slashes
void* TactContainerBaseIndexInitPath(void* indexObj, const char* basePath) {
    auto* idx = static_cast<TactContainerBaseIdx12*>(indexObj);
    idx->vtable = &g_TactBaseIndexVtbl12_14290F388;
    std::memset(idx->zeroFields, 0, sizeof(idx->zeroFields));
    idx->normalizedPath = nullptr;

    u8 normBuf[64]{};
    char resolved[280]{};
    void* norm = TactPathNormalizerCtor12_142166690(normBuf);
    u8 ok = TactPathNormalize12_1421667B0(norm, basePath, resolved, 260ULL);
    TactPathNormalizerDtor12_142166750(normBuf);

    const char* src = ok ? resolved : basePath;
    u64 len = std::strlen(src);
    u32 hash = Fnv1aCstr12(kBaseIndexPath);
    char* copy = static_cast<char*>(
        TactAllocTag12_14020A0E0(static_cast<u32>(len + 1), 11u, kBaseIndexPath, hash, 129u));
    idx->normalizedPath = copy;
    TactMemcpy12_1404FF230(copy, src, len + 1);

    for (char* p = copy; *p != '\0'; ++p) {
        if (*p == '\\') {
            *p = '/';
        }
    }
    return idx;
}

// 0x1421A7850 (327B) - Allocate 160-byte node from 4-slot FreeList pool
void* TactFreeListAlloc4x160() {
    return TactFreeListAlloc4Impl12<160>(&g_FreeListLock160_1432F3700, g_FreeListHead160_1432F3470, g_FreeListBlocks160_1432F36F8);
}

// 0x142198DD0 (327B) - Allocate 4048-byte node from 4-slot FreeList pool
void* TactFreeListAlloc4x4048() {
    return TactFreeListAlloc4Impl12<4048>(&g_FreeListLock4048_1432B0980, g_FreeListHead4048_1432ACA30, g_FreeListBlocks4048_1432B0978);
}

// 0x14218DF50 (327B) - Allocate 136-byte node from 4-slot FreeList pool
void* TactFreeListAlloc4x136() {
    return TactFreeListAlloc4Impl12<136>(&g_FreeListLock136_1432AA790, g_FreeListHead136_1432AA560, g_FreeListBlocks136_1432AA788);
}

// 0x14218BE20 (327B) - Allocate 304-byte node from 4-slot FreeList pool
void* TactFreeListAlloc4x304() {
    return TactFreeListAlloc4Impl12<304>(&g_FreeListLock304_1432AA550, g_FreeListHead304_1432AA080, g_FreeListBlocks304_1432AA548);
}

// 0x14217E060 (327B) - Allocate 152-byte node from 4-slot FreeList pool
void* TactFreeListAlloc4x152() {
    return TactFreeListAlloc4Impl12<152>(&g_FreeListLock152_1432A3EF0, g_FreeListHead152_1432A3C80, g_FreeListBlocks152_1432A3EE8);
}

} // namespace wow
