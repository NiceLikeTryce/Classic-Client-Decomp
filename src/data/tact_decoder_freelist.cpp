// Tier 1 [data] High-Yield Wave 5: TACT EncodingHandler frame decoder, Decoder bounds, FreeList slab growth & Audio startup thread
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kEncHandlerCpp5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
constexpr const char* kDecoderCpp5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
constexpr const char* kFreeListH5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
constexpr const char* kBlzThreadH5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";

struct TactDecLogRec5 {
    void* parent;             // +0x00
    const char* fmt;          // +0x08
    char* writePtr;           // +0x10
    u64 cap;                  // +0x18
    u64 len;                  // +0x20
    i32 level;                // +0x28
    u32 pad2C;                // +0x2C
    const char* category;     // +0x30
    char inlineBuf[520];      // +0x38
};

struct TactEncDecodeHost5 {
    u8 pad00[2080];           // +0x00..+0x81F
    u64 maxPredecodeBytes;    // +0x820 (2080)
};
static_assert(offsetof(TactEncDecodeHost5, maxPredecodeBytes) == 2080, "TactEncDecodeHost5::maxPredecodeBytes");

struct AudioThreadTask5 {
    const void* vtable;       // +0x00
    u8 attrBytes[40];         // +0x08..+0x2F
    u32 threadMode;           // +0x30 (48)
    u32 pad34;                // +0x34
    void (*entryFn)();        // +0x38 (56)
    u64 reserved40;           // +0x40 (64)
};
static_assert(sizeof(AudioThreadTask5) == 72, "AudioThreadTask5 size");

struct AudioThreadArgs5 {
    u64 handle;               // +0x00
    u64 pending;              // +0x08
    u64 meta;                 // +0x10
    u8 attrBytes[40];         // +0x18..+0x3F
};

struct AudioChannelEntry5 {
    u32 channelId;            // +0x00
    u8 enabledFlag;           // +0x04
    u8 pad05[279];            // +0x05..+0x11B
};
static_assert(sizeof(AudioChannelEntry5) == 284, "AudioChannelEntry5 size");

template <u64 kItemSize, u64 kSlabCount>
struct FreeListSlab5 {
    u8 items[kItemSize * kSlabCount];
    void* nextSlab;
    u32 activeCount;
    u32 padTail;
};

inline u32 Fnv1a32Dec5(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitDecLog5(TactDecLogRec5* log, const char* fmt, i32 level, const char* category) {
    log->parent = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->cap = 512;
    log->len = 0;
    log->level = level;
    log->category = category;
}

extern "C" {
extern u8 g_audioShutdownFlag; // 0x142CA74DF
extern AudioChannelEntry5 g_audioChannels[5]; // 0x142CA79F0
extern u64 g_audioStateHandle; // 0x142CA7F80
extern u8 g_audioEnabledFlag; // 0x142CA74DD
extern u32 g_audioActiveMask; // 0x142CA7F98
extern u8 g_audioConfigs[5 * 728]; // 0x142CA61A0
extern u8 g_audioThreadRunning; // 0x142CA74DC
extern const void* g_audioThreadTaskVt; // 0x1425EB8F0
extern u64 g_audioThreadHandle; // 0x142CA6FD8

void* TactAlloc5(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void TactFree5(void* ptr); // 0x14020A400
void TactMemMove5(void* dst, const void* src, u64 len); // 0x1404FF230

void TactLogBegin5(TactDecLogRec5* log, const char* file, u64 line); // 0x1403DF830
TactDecLogRec5* TactLogU64_5(TactDecLogRec5* log, u64 v); // 0x1403DDEB0
void TactLogEnd5(TactDecLogRec5* log); // 0x1403DFB00
void TactLogFlush5(TactDecLogRec5* log); // 0x1403DDFD0

void TactDecoderGetPositions(void* decObj, u64* outRawOff, u64* outDecOff); // 0x142191A40
u8 TactDecoderQueryPredecodeSpan(void* decObj, u64* outRawNeed, u64* outDecNeed); // 0x142191C50
void TactEncReadRawChunk(void* handlerObj, TactQueryResult32* outRes, TactDecodeFrameCtx* ctx,
                         i32 queryFlags, u64 cookie, u64 rawOff, u64 wantLen, u64* outRead); // 0x142172480
u32 TactDecoderFeedDecode(void* decObj, const u8* inBuf, u64* inOutConsumed,
                          u8* outBuf, u64* inOutProduced, u32 decodeFlags); // 0x142191130
void TactEncResetFrameCtx(TactDecodeFrameCtx* ctx); // 0x1421706D0
void TactEncFinishFrameRead(void* handlerObj, TactDecodeFrameCtx* ctx); // 0x1421768E0
u32 TactDecoderSeekPos5(void* decObj, u64* outRawOff, u64 decOff, u32 seekFlags); // 0x142191470
u32 TactDecoderParseHeader(void* decObj, const u8* inBuf, u64* inOutLen, u8* outComplete, u32 isEof); // 0x142191A80

u8 TactDecoderFrameHasBlocks(void* frameObj); // 0x1421A44B0
u32 TactDecoderFrameGetBounds(void* frameObj, u64 logicalOff, u64* outRelRawOff,
                              u64* outDecOff, u64* outRawLen, u64* outDecLen); // 0x1421A3B20

void AudioChannelInit5(AudioChannelEntry5* ch); // 0x140275950
void AudioMixerReset5(); // 0x14028CE00
u8 AudioBackendProbeA(); // 0x14029D720
u8 AudioBackendProbeB(); // 0x1402A1380
void AudioEnableExtraMode(); // 0x14028F530
void AudioChannelBindConfig(AudioChannelEntry5* ch, void* cfgSlot); // 0x14028C8E0
void AudioWorkerThreadMain(); // 0x140276400
void AudioThreadStart5(AudioThreadArgs5* args); // 0x1404E0E10
u8 AudioThreadHasHandle5(const void* threadSlot); // 0x140376E60
void* AudioGetDeviceMgr(); // 0x140277990
void AudioDeviceMgrStart(void* mgr); // 0x140277390
void AudioNotifyEvent(u64 evId); // 0x140276D20
}

inline void AdvanceIoWindow5(TactDecodeFrameCtx* ctx, u64 newRawPos) {
    const u64 curStart = ctx->bufferStartOff;
    if (curStart == newRawPos) {
        return;
    }
    if (curStart >= newRawPos || (ctx->bufferedBytes + curStart <= newRawPos)) {
        ctx->bufferStartOff = newRawPos;
        ctx->bufferedBytes = 0;
    } else {
        const u64 delta = newRawPos - curStart;
        TactMemMove5(ctx->ioBuffer, ctx->ioBuffer + delta, ctx->bufferedBytes - delta);
        ctx->bufferStartOff += delta;
        ctx->bufferedBytes -= delta;
    }
}

template <u64 kItemSize>
void* TactFreeListGrowSlab16(void** freeListHead) {
    constexpr u64 kCount = 16;
    constexpr u64 kSlabBytes = kItemSize * kCount + 16;
    constexpr u64 kHeaderSlotOff = kItemSize - 8;
    constexpr u64 kTailPtrIdx = (kItemSize * kCount) / 8 + 1;

    auto* slab = static_cast<u8*>(
        TactAlloc5(kSlabBytes, 9u, kFreeListH5, Fnv1a32Dec5(kFreeListH5), 137u));
    if (slab) {
        for (u64 i = 0; i < kCount; ++i) {
            void* nullPtr = nullptr;
            std::memcpy(slab + i * kItemSize + kHeaderSlotOff, &nullPtr, sizeof(nullPtr));
        }
        auto* tailPtr = reinterpret_cast<void**>(slab + kItemSize * kCount);
        *tailPtr = nullptr;
        auto* activeCount = reinterpret_cast<u32*>(slab + kItemSize * kCount + 8);
        *activeCount = 0;
    }

    auto* slabNextSlot = reinterpret_cast<void**>(slab + kItemSize * kCount);
    *slabNextSlot = freeListHead[kTailPtrIdx];
    freeListHead[kTailPtrIdx] = slab;

    for (u64 i = 0; i < kCount - 1; ++i) {
        u8* item = slab + i * kItemSize;
        u8* nextItem = slab + (i + 1) * kItemSize;
        std::memcpy(item, &nextItem, sizeof(nextItem));
        std::memcpy(item + kHeaderSlotOff, &slab, sizeof(slab));
    }
    void* oldHead = *freeListHead;
    u8* lastItem = slab + (kCount - 1) * kItemSize;
    std::memcpy(lastItem, &oldHead, sizeof(oldHead));
    std::memcpy(lastItem + kHeaderSlotOff, &slab, sizeof(slab));
    *freeListHead = slab;
    return oldHead;
}

} // namespace

// 0x142174F30 (1511B)
TactQueryResult32* TactEncodingHandlerDecodeFrame(void* handlerObj, TactQueryResult32* outRes,
                                                  TactDecodeFrameCtx* ctx, i32 queryFlags,
                                                  u64 reqCookie, u8 bypassPredecode) {
    auto* host = static_cast<TactEncDecodeHost5*>(handlerObj);
    void* decoder = ctx->decoderObj;
    const u64 maxChunk = ctx->maxChunkLen;

    TactQueryResult32 res{};
    u64 rawPos = 0;
    u64 decPos = 0;
    TactDecoderGetPositions(decoder, &rawPos, &decPos);

    if (host->maxPredecodeBytes != 0 && !bypassPredecode) {
        u64 rawNeed = 0;
        u64 decNeed = 0;
        if (TactDecoderQueryPredecodeSpan(decoder, &rawNeed, &decNeed) &&
            decNeed != 0 && decNeed <= host->maxPredecodeBytes) {
            if (ctx->outBufferCap < decNeed) {
                ctx->outBufferCap = decNeed;
                auto* newOut = static_cast<u8*>(
                    TactAlloc5(decNeed, 11u, kEncHandlerCpp5, Fnv1a32Dec5(kEncHandlerCpp5), 331u));
                u8* oldOut = ctx->outBuffer;
                ctx->outBuffer = newOut;
                if (oldOut) {
                    TactFree5(oldOut);
                }
            }

            ctx->decodedStartOff = decPos;
            ctx->outBufferTargetLen = decNeed;
            u8* writePtr = ctx->outBuffer;
            u64 remainOut = decNeed;
            u64 curRaw = 0;
            u64 curDec = 0;
            u64 producedTotal = 0;
            TactDecoderGetPositions(decoder, &curRaw, &curDec);

            const bool strictSeek = (queryFlags & 0x40080) != 0;
            const u32 seekFlags = strictSeek ? 0u : 2u;

            TactQueryResult32 readRes{};
            bool failed = false;
            while (remainOut != 0) {
                if (rawNeed == 0) {
                    rawNeed = (remainOut >> 1) + 1;
                }
                const u64 askLen = (maxChunk < rawNeed) ? maxChunk : rawNeed;
                u64 gotRaw = 0;
                TactEncReadRawChunk(handlerObj, &readRes, ctx, queryFlags, reqCookie, curRaw, askLen, &gotRaw);
                if (readRes.status != 0) {
                    TactEncResetFrameCtx(ctx);
                    res = readRes;
                    failed = true;
                    break;
                }

                u64 inConsumed = gotRaw;
                u64 outProduced = remainOut;
                rawNeed -= (gotRaw < rawNeed) ? gotRaw : rawNeed;
                const u32 atEof = (curRaw + gotRaw == ctx->totalEncodedLen) ? 1u : 0u;
                const u32 decFlags = strictSeek ? atEof : (atEof | 2u);

                const u32 decErr = TactDecoderFeedDecode(decoder, ctx->ioBuffer, &inConsumed,
                                                         writePtr, &outProduced, decFlags);
                if (decErr != 0 && decErr != 18u) {
                    TactEncResetFrameCtx(ctx);
                    res = {};
                    res.status = decErr;
                    failed = true;
                    break;
                }

                remainOut -= outProduced;
                writePtr += outProduced;
                curDec += outProduced;
                curRaw += inConsumed;
                producedTotal += outProduced;

                if (decErr == 18u) {
                    TactEncFinishFrameRead(handlerObj, ctx);
                    res.status = 18u;
                    res.bytesTransferred = producedTotal;
                    failed = true;
                    break;
                }
                if (inConsumed == 0 && outProduced == 0) {
                    break;
                }

                if (strictSeek) {
                    const u32 seekErr = TactDecoderSeekPos5(decoder, &curRaw, curDec, seekFlags);
                    if (seekErr != 0) {
                        TactEncResetFrameCtx(ctx);
                        res = {};
                        res.status = seekErr;
                        failed = true;
                        break;
                    }
                }
                AdvanceIoWindow5(ctx, curRaw);
            }

            if (!failed) {
                res.bytesTransferred = curDec;
            }
            if (res.status != 0) {
                TactEncResetFrameCtx(ctx);
            }
            *outRes = res;
            return outRes;
        }
    }

    u8 hdrComplete = 0;
    u64 consumed = ctx->bufferedBytes;
    u32 hdrErr = TactDecoderParseHeader(decoder, ctx->ioBuffer, &consumed, &hdrComplete, 0);
    if (hdrErr != 0) {
        TactEncResetFrameCtx(ctx);
        *outRes = {};
        outRes->status = hdrErr;
        return outRes;
    }

    rawPos += consumed;
    TactEncFinishFrameRead(handlerObj, ctx);

    if (rawPos != ctx->totalEncodedLen && !hdrComplete) {
        while (true) {
            TactQueryResult32 chunkRes{};
            u64 gotRaw = 0;
            TactEncReadRawChunk(handlerObj, &chunkRes, ctx, queryFlags, reqCookie, rawPos, maxChunk, &gotRaw);
            if (chunkRes.status != 0) {
                TactEncResetFrameCtx(ctx);
                *outRes = chunkRes;
                return outRes;
            }

            consumed = gotRaw;
            const u32 atEof = (rawPos + gotRaw == ctx->totalEncodedLen) ? 1u : 0u;
            hdrErr = TactDecoderParseHeader(decoder, ctx->ioBuffer, &consumed, &hdrComplete, atEof);
            if (hdrErr != 0) {
                TactEncResetFrameCtx(ctx);
                *outRes = {};
                outRes->status = hdrErr;
                return outRes;
            }

            rawPos += consumed;
            if (consumed == 0) {
                break;
            }
            AdvanceIoWindow5(ctx, rawPos);
            if (hdrComplete) {
                break;
            }
        }
    }

    *outRes = res;
    return outRes;
}

// 0x140276A40 (557B)
u8 WowClientAudioThreadStartup(const u8* audioFlags) {
    g_audioShutdownFlag = 0;
    for (u32 i = 0; i < 5; ++i) {
        g_audioChannels[i].channelId = i + 1;
        AudioChannelInit5(&g_audioChannels[i]);
    }
    AudioMixerReset5();
    g_audioStateHandle = 0;

    const u8 hasA = AudioBackendProbeA();
    const u8 hasB = AudioBackendProbeB();
    if (!hasA && !hasB) {
        return 0;
    }

    g_audioEnabledFlag = audioFlags[0];
    g_audioActiveMask = 0;
    if (audioFlags[1]) {
        AudioEnableExtraMode();
    }
    for (u32 i = 0; i < 5; ++i) {
        if (g_audioChannels[i].enabledFlag) {
            AudioChannelBindConfig(&g_audioChannels[i], &g_audioConfigs[i * 728]);
        }
    }

    g_audioThreadRunning = 1;
    AudioThreadArgs5 args{};
    const u64 stackBytes = 0x100000ull;
    std::memcpy(&args.attrBytes[32], &stackBytes, sizeof(stackBytes));

    auto* task = static_cast<AudioThreadTask5*>(
        TactAlloc5(sizeof(AudioThreadTask5), 11u, kBlzThreadH5, Fnv1a32Dec5(kBlzThreadH5), 235u));
    if (task) {
        task->vtable = &g_audioThreadTaskVt;
        std::memcpy(task->attrBytes, args.attrBytes, sizeof(task->attrBytes));
        task->threadMode = 4u;
        task->entryFn = &AudioWorkerThreadMain;
    }

    AudioThreadStart5(&args);
    if (AudioThreadHasHandle5(&g_audioThreadHandle)) {
        std::abort();
    }
    g_audioThreadHandle = args.handle;
    args.handle = 0;
    if (AudioThreadHasHandle5(&args)) {
        std::abort();
    }
    if (args.pending != 0) {
        while (true) {
            _mm_pause();
        }
    }

    AudioDeviceMgrStart(AudioGetDeviceMgr());
    if (g_audioEnabledFlag) {
        AudioNotifyEvent(4);
    }
    return 1;
}

// 0x1421B60D0 (498B)
void* TactFreeListGrowSlab320(void** freeListHead) {
    return TactFreeListGrowSlab16<320>(freeListHead);
}

// 0x14218FDB0 (498B)
void* TactFreeListGrowSlab272(void** freeListHead) {
    return TactFreeListGrowSlab16<272>(freeListHead);
}

// 0x142190810 (475B)
u32 TactDecoderGetBoundaries(const TactDecoderBoundsObj* decoder, u64 logicalOff,
                             u64* outRawOff, u64* outDecOff, u64* outRawLen, u64* outDecLen) {
    if (decoder->stickyError != 0) {
        return decoder->stickyError;
    }
    if (!decoder->frameObj) {
        TactDecLogRec5 log{};
        InitDecLog5(&log, "Can't go with Null frame - GetBoundaries", 4, "Decoder");
        TactLogBegin5(&log, kDecoderCpp5, 589);
        TactLogEnd5(&log);
        TactLogFlush5(&log);
        return 2u;
    }

    if (decoder->decoderMode == 1u && TactDecoderFrameHasBlocks(decoder->frameObj)) {
        u64 relRawOff = 0;
        const u32 err = TactDecoderFrameGetBounds(decoder->frameObj, logicalOff, &relRawOff,
                                                  outDecOff, outRawLen, outDecLen);
        if (err == 0) {
            *outRawOff = relRawOff + decoder->headerSize;
        }
        return err;
    }

    if (decoder->hasEKeySize && logicalOff < decoder->logicalTotalSize) {
        *outDecOff = 0;
        *outRawOff = decoder->headerSize;
        *outRawLen = decoder->rawTotalSize - decoder->headerSize;
        *outDecLen = decoder->logicalTotalSize;
        return 0;
    }

    TactDecLogRec5 log{};
    InitDecLog5(&log, "For non-frame decoder, the E-key must be set - offset(%d)>cSize(%d)", 4, "Decoder");
    TactLogBegin5(&log, kDecoderCpp5, 613);
    TactLogU64_5(TactLogU64_5(&log, logicalOff), decoder->logicalTotalSize);
    TactLogEnd5(&log);
    TactLogFlush5(&log);
    return 2u;
}

} // namespace wow
