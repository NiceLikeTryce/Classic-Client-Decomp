// Clean Tier 1 bnet reconstruction: streaming packet/frame decoder with header and trailer checks.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct BnetStreamDecoder {
    u64 inputOffset;
    u64 outputOffset;
    u64 bufferedRemain;
    u64 headerBytes;
    u8 pad20[0x04];
    u8 hasFatalError;
    u8 pad25[0x1B];
    u32 streamMode;
    u8 pad44[0x04];
    void* trailerVerifier;
    u8 pad50[0x20];
    u64 expectedInputEnd;
    u64 expectedOutputEnd;
    u8 pad80;
    u8 verifyTrailer;
};
static_assert(offsetof(BnetStreamDecoder, bufferedRemain) == 0x10, "bufferedRemain");
static_assert(offsetof(BnetStreamDecoder, hasFatalError) == 0x24, "hasFatalError");
static_assert(offsetof(BnetStreamDecoder, streamMode) == 0x40, "streamMode");
static_assert(offsetof(BnetStreamDecoder, trailerVerifier) == 0x48, "trailerVerifier");
static_assert(offsetof(BnetStreamDecoder, expectedInputEnd) == 0x70, "expectedInputEnd");
static_assert(offsetof(BnetStreamDecoder, verifyTrailer) == 0x81, "verifyTrailer");

extern "C" bool BnetDecodeStreamHeader(
    BnetStreamDecoder* self,
    const u8* src,
    u64* inOutConsumed,
    u32* outError,
    u32 flags); // 0x142192F90
extern "C" u32 BnetDecodeStreamChunk(
    BnetStreamDecoder* self,
    u64 srcOffset,
    u64 outOffset,
    const u8* srcPtr,
    u64* inOutSrcLen,
    u64* outProduced,
    u64* inOutDstLen,
    u32 flags); // 0x142193490
struct TactFrameTable;
extern "C" bool tact_frame_is_single_1421a44b0(TactFrameTable* tbl); // 0x1421A50B0
static inline bool Call_tact_frame_is_single_1421a44b0(void* tbl) { return tact_frame_is_single_1421a44b0(reinterpret_cast<TactFrameTable*>(tbl)); }
extern "C" bool BnetVerifyStreamTrailer(void* verifier, u64 payloadBytes, u64 decodedBytes); // 0x1421A5040

static inline bool IsRecoverableCode(u32 rc) {
    return ((rc - 0x12u) & 0xFFFFFFFCu) == 0u && rc != 0x13u;
}

// 0x142191D30 (703B)
u32 DecodeBnetStreamBuffer(
    BnetStreamDecoder* self,
    const u8* src,
    u64* inOutSrcLen,
    u8* dst,
    u64* inOutDstLen,
    u32 flags) {
    const u64 srcLimit = *inOutSrcLen;
    const u64 origDstLen = *inOutDstLen;
    u32 errorCode = 0u;

    if (self->hasFatalError != 0u) {
        return 2u;
    }

    *inOutDstLen = 0u;
    if (!BnetDecodeStreamHeader(self, src, inOutSrcLen, &errorCode, flags)) {
        return errorCode;
    }

    if (origDstLen != 0u && self->bufferedRemain != 0u) {
        const u32 chunkFlags = flags & ~4u;
        while (self->bufferedRemain != 0u) {
            u64 availIn = srcLimit - *inOutSrcLen;
            u64 availOut = self->bufferedRemain;
            const u32 rc = BnetDecodeStreamChunk(
                self,
                self->inputOffset + *inOutSrcLen,
                self->outputOffset - self->bufferedRemain,
                src + *inOutSrcLen,
                &availIn,
                nullptr,
                &availOut,
                chunkFlags);
            if (rc != 0u) {
                if (!IsRecoverableCode(rc)) {
                    return rc;
                }
                errorCode = rc;
            }
            *inOutSrcLen += availIn;
            self->bufferedRemain -= availOut;
            if (availIn == 0u && availOut == 0u) {
                break;
            }
        }
    }

    const u64 consumed = *inOutSrcLen;
    if ((consumed == srcLimit && origDstLen == 0u) || self->bufferedRemain != 0u) {
        if (self->trailerVerifier != nullptr) {
            self->inputOffset += consumed;
        }
        return errorCode;
    }

    u64 availIn = srcLimit - consumed;
    u64 availOut = origDstLen;
    const u32 rc = BnetDecodeStreamChunk(
        self,
        self->inputOffset + consumed,
        self->outputOffset,
        src + consumed,
        &availIn,
        reinterpret_cast<u64*>(dst),
        &availOut,
        flags & ~4u);
    if (rc != 0u) {
        if (!IsRecoverableCode(rc)) {
            return rc;
        }
        errorCode = rc;
    }

    *inOutSrcLen += availIn;
    *inOutDstLen = availOut;
    if (self->trailerVerifier != nullptr) {
        self->inputOffset += *inOutSrcLen;
        self->outputOffset += *inOutDstLen;
    }

    if (errorCode == 0u && self->verifyTrailer != 0u && (flags & 4u) != 0u) {
        if (self->streamMode == 1u && Call_tact_frame_is_single_1421a44b0(self->trailerVerifier)) {
            if (!BnetVerifyStreamTrailer(
                    self->trailerVerifier,
                    self->inputOffset - self->headerBytes,
                    self->outputOffset)) {
                errorCode = 0x15u;
            }
        } else if (self->inputOffset != self->expectedInputEnd ||
                   self->outputOffset != self->expectedOutputEnd) {
            errorCode = 0x15u;
        }
    }

    return errorCode;
}