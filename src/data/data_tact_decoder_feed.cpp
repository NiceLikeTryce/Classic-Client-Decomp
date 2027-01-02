#include "wow/data.h"

#include <cstdint>
#include <cstring>

struct TactLogBuf;
struct TactDecoderState;
struct TactDecoder;
struct TactFrameTable;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct TactStreamDecoder {
    u64 offset;
    u8 pad08[0x10];
    u64 expectedTotal;
    u32 errorCode;
    u32 pad24;
    u8* headerBuf;
    u64 headerFilled;
    u64 headerCap;
    u32 stateMode;
    u32 pad44;
    TactFrameTable* frameTable;
    u8 keyFlag;
    u8 keyBytes[0x17];
    u64 keyLen;
};

static u32 HashDecoderFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

static void LogDecoderBadKey(TactStreamDecoder* dec, const char* fileTag, i32 line) {
    extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
    extern void w57b_LogEnd(TactLogBuf* buf);                               // 0x1403E0700
    extern void w57b_LogFlush(TactLogBuf* buf);                             // 0x1403DEBD0
    extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key);   // 0x1421CDE20

    u8 keyCopy[0x18]{};
    keyCopy[0] = static_cast<u8>(dec->keyLen);
    std::memcpy(keyCopy + 1, dec->keyBytes, dec->keyLen);

    u8 logStorage[0x238]{};
    auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
    w57b_LogBegin(logBuf, fileTag, line);
    tact_log_key_1421cd220(logBuf, keyCopy);
    w57b_LogEnd(logBuf);
    w57b_LogFlush(logBuf);
}

static bool IsRecoverableParseErr(i32 err) {
    return err == 0 || ((err - 0x12) & ~3) == 0 && err != 0x13;
}

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr);                                                                                           // 0x14020B000
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                                                     // 0x1404FFE30
extern i32 w57b_DecoderParseHeader(TactDecoderState* st, const u8* data, u64 len, u64* outNeeded);                                   // 0x1421928B0
extern bool tact_dec_copy_chunk_142192bb0(TactDecoder* dec, std::uint64_t off, const void* src, std::uint64_t len);                  // 0x1421937B0
extern bool tact_frame_is_single_1421a44b0(TactFrameTable* tbl);                                                                     // 0x1421A50B0

// 0x142192F90 (1265B) - Feed compressed bytes into TACT decoder header parser and frame stream buffer
bool TactDecoderFeedBytes(
    TactStreamDecoder* dec,
    const u8* input,
    u64* inOutLen,
    i32* outError,
    u32 flags) {
    static const char kFileTag[] = "Decoder.cpp";
    const bool isEof = (flags & 1u) != 0;
    const bool finalFlag = (flags & 4u) != 0;
    const u64 totalLen = *inOutLen;
    *inOutLen = 0;

    while (dec->frameTable == nullptr && *inOutLen < totalLen) {
        u64 needed = 0;
        if (dec->offset != 0) {
            const u64 capAvail = dec->headerCap - dec->headerFilled;
            const u64 take = (capAvail < totalLen) ? capAvail : totalLen;
            w92_memmove_1404ffe30(dec->headerBuf + dec->headerFilled, input + *inOutLen, take);
            dec->headerFilled += take;
            *inOutLen += take;

            const i32 err = w57b_DecoderParseHeader(
                reinterpret_cast<TactDecoderState*>(dec),
                dec->headerBuf,
                dec->headerFilled,
                &needed);
            if (err != 0) {
                *outError = err;
                if (!IsRecoverableParseErr(err)) {
                    return false;
                }
            }
            if (dec->frameTable != nullptr) {
                *inOutLen += dec->expectedTotal - dec->headerFilled;
                if (dec->headerBuf != nullptr) {
                    blz_free_14020a400(dec->headerBuf);
                    dec->headerBuf = nullptr;
                }
                dec->headerFilled = 0;
                dec->headerCap = 0;
                break;
            }
            if (take == totalLen && isEof) {
                LogDecoderBadKey(dec, kFileTag, 0x5B2);
                dec->errorCode = 0x10;
                *outError = 0x10;
                return false;
            }
            if (needed > dec->headerCap) {
                const u32 hash = HashDecoderFileTag(kFileTag);
                auto* bigger = reinterpret_cast<u8*>(
                    blz_alloc_tagged_14020a0e0(needed, 0x0B, kFileTag, hash, 0x5B8));
                w92_memmove_1404ffe30(bigger, dec->headerBuf, dec->headerFilled);
                dec->headerCap = needed;
                u8* oldBuf = dec->headerBuf;
                dec->headerBuf = bigger;
                if (oldBuf != nullptr) {
                    blz_free_14020a400(oldBuf);
                }
            }
        } else {
            const i32 err = w57b_DecoderParseHeader(
                reinterpret_cast<TactDecoderState*>(dec),
                input,
                totalLen,
                &needed);
            if (err != 0) {
                *outError = err;
                if (!IsRecoverableParseErr(err)) {
                    return false;
                }
            }
            if (dec->frameTable != nullptr) {
                *inOutLen = dec->expectedTotal;
                break;
            }
            if (isEof) {
                LogDecoderBadKey(dec, kFileTag, 0x57F);
                dec->errorCode = 0x10;
                *outError = 0x10;
                return false;
            }
            const u64 allocCap = (needed >= 0x400u) ? needed : 0x400u;
            const u32 hash = HashDecoderFileTag(kFileTag);
            dec->headerCap = allocCap;
            auto* newBuf = reinterpret_cast<u8*>(
                blz_alloc_tagged_14020a0e0(allocCap, 0x0B, kFileTag, hash, 0x584));
            u8* oldBuf = dec->headerBuf;
            dec->headerBuf = newBuf;
            if (oldBuf != nullptr) {
                blz_free_14020a400(oldBuf);
            }
            w92_memmove_1404ffe30(dec->headerBuf, input, totalLen);
            dec->headerFilled = totalLen;
            *inOutLen = totalLen;
            dec->offset = totalLen;
            if (finalFlag) {
                *outError = 0x15;
            }
            return false;
        }
    }

    if (*inOutLen == totalLen) {
        if (finalFlag && *inOutLen != 0) {
            if (dec->frameTable == nullptr || dec->stateMode != 1 || !tact_frame_is_single_1421a44b0(dec->frameTable)) {
                *outError = 0x15;
            }
        }
        if (dec->frameTable == nullptr || *outError != 0) {
            dec->offset += *inOutLen;
            return false;
        }
    }

    if (dec->offset + *inOutLen >= dec->expectedTotal) {
        return true;
    }

    const u64 maxTake = dec->expectedTotal - dec->offset - *inOutLen;
    const u64 rem = totalLen - *inOutLen;
    const u64 chunkLen = (maxTake < rem) ? maxTake : rem;
    tact_dec_copy_chunk_142192bb0(
        reinterpret_cast<TactDecoder*>(dec),
        *inOutLen,
        input + *inOutLen,
        chunkLen);
    *inOutLen += chunkLen;
    if (*inOutLen != totalLen) {
        return true;
    }
    dec->offset += *inOutLen;
    if (finalFlag) {
        *outError = 0x15;
    }
    return false;
}
