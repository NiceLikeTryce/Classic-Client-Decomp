#include "wow/data.h"

#include <cstdint>

struct TactLogBuf;
struct BnlLogBuf;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Lz4StreamDecoder {
    u64 expectedTotal;
    u64 decodedTotal;
    u64 blockSize;
    u8 headerAndBlock[0x10118];
    u64 inputBuffered;
    u8 outRing[2][0x10000];
    u64 outAvail[2];
    u32 activeOutBuf;
    u32 pad3014C;
    void* lz4Ctx;
};

static u64 ComputeLz4InputLimit(u64 blockSize) {
    if (blockSize == 0) {
        return 0x0A;
    }
    if (static_cast<u32>(blockSize) > 0x7E000000u) {
        return 0;
    }
    return blockSize + 0x10u + (blockSize / 0xFFu);
}

static void LogLz4Failure(const char* fileTag, i32 line, u64 valA, i32 valB, bool hasValA, bool hasValB) {
    extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
    extern void w57b_LogEnd(TactLogBuf* buf);                               // 0x1403E0700
    extern void w57b_LogFlush(TactLogBuf* buf);                             // 0x1403DEBD0
    extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);   // 0x1403DEAB0
    extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v);          // 0x1403DE7C0
    extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 val);       // 0x1403DE810

    u8 logStorage[0x238]{};
    auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
    w57b_LogBegin(logBuf, fileTag, line);
    if (hasValA) {
        tact_log_i64_1403ddeb0(logBuf, valA);
    } else if (hasValB) {
        w92b_log_u32_alt_1403de810(logBuf, static_cast<u32>(valB));
    }
    if (hasValA && hasValB) {
        tact_log_u32_1403ddbc0(logBuf, valB);
    }
    w57b_LogEnd(logBuf);
    w57b_LogFlush(logBuf);
}

} // namespace

extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                                                               // 0x1404FFE30
extern i32 w94a_lz4_decompress_1421b15d0(void* ctx, const u8* src, u8* dst, u64 src_len, u64 dst_cap, i32* out_consumed);                      // 0x1421B15D0

// 0x1421A5FC0 (1539B) - Stream-decode LZ4-framed data across double-buffered 64KB output rings
i32 TactLz4DecodeStream(
    Lz4StreamDecoder* dec,
    const u8* srcBuf,
    u64* inOutSrcLen,
    u8* dstBuf,
    u64* inOutDstLen,
    bool isFinalChunk) {
    static const char kFileTag[] = "LZ4Decode.cpp";
    const u64 srcLimit = *inOutSrcLen;
    const u64 dstLimit = *inOutDstLen;
    *inOutSrcLen = 0;
    *inOutDstLen = 0;

    u64 blockSize = dec->blockSize;
    u64 inTarget = ComputeLz4InputLimit(blockSize);

    for (;;) {
        bool progressed = false;
        if (dec->inputBuffered < inTarget) {
            const u64 srcAvail = srcLimit - *inOutSrcLen;
            const u64 need = inTarget - dec->inputBuffered;
            const u64 take = (srcAvail < need) ? srcAvail : need;
            if (take != 0) {
                w92_memmove_1404ffe30(dec->headerAndBlock + dec->inputBuffered, srcBuf + *inOutSrcLen, take);
                *inOutSrcLen += take;
                dec->inputBuffered += take;
                progressed = true;
            }
        }

        u32 bufIdx = dec->activeOutBuf;
        const u64 availOut = dec->outAvail[bufIdx];
        if (availOut != 0 && *inOutDstLen < dstLimit) {
            const u64 dstRemain = dstLimit - *inOutDstLen;
            const u64 copyLen = (dstRemain < availOut) ? dstRemain : availOut;
            w92_memmove_1404ffe30(dstBuf + *inOutDstLen, dec->outRing[bufIdx], copyLen);
            *inOutDstLen += copyLen;
            dec->outAvail[bufIdx] -= copyLen;
            if (dec->outAvail[bufIdx] != 0) {
                w92_memmove_1404ffe30(dec->outRing[bufIdx], dec->outRing[bufIdx] + copyLen, dec->outAvail[bufIdx]);
            } else {
                dec->activeOutBuf = (bufIdx - 1u) & 1u;
                bufIdx = dec->activeOutBuf;
            }
            progressed = true;
        }

        if (dec->outAvail[bufIdx] != 0) {
            return 0;
        }
        if (dec->inputBuffered == 0) {
            return 0;
        }
        if (dec->inputBuffered != inTarget && !isFinalChunk) {
            if (!progressed) {
                return 0;
            }
            continue;
        }

        if (blockSize == 0) {
            if (dec->inputBuffered < 0x0Au) {
                LogLz4Failure(kFileTag, 0x74, 0, 0, false, false);
                return 0x10;
            }
            const u32 version = dec->headerAndBlock[0];
            if (version != 1u) {
                LogLz4Failure(kFileTag, 0x7B, 0, static_cast<i32>(version), false, true);
                return 0x10;
            }
            u64 total = 0;
            for (i32 i = 1; i <= 8; ++i) {
                total = (total << 8) | dec->headerAndBlock[i];
            }
            const u32 shift = dec->headerAndBlock[9];
            if (shift > 0x1Fu) {
                LogLz4Failure(kFileTag, 0x8A, 0, static_cast<i32>(shift), false, true);
                return 0x10;
            }
            blockSize = 1ULL << shift;
            if (blockSize < 0x400u || blockSize > 0x10000u) {
                LogLz4Failure(kFileTag, 0x90, blockSize, 0, true, false);
                return 0x10;
            }
            dec->expectedTotal = total;
            dec->blockSize = blockSize;
            dec->inputBuffered = 0;
            inTarget = ComputeLz4InputLimit(blockSize);
            continue;
        }

        i32 consumed = 0;
        const i32 produced = w94a_lz4_decompress_1421b15d0(
            dec->lz4Ctx,
            dec->headerAndBlock,
            dec->outRing[bufIdx],
            static_cast<u32>(dec->inputBuffered),
            static_cast<u32>(blockSize),
            &consumed);
        if (produced < 0) {
            LogLz4Failure(kFileTag, 0xA7, 0, produced, false, true);
            return 0x10;
        }
        if (consumed == 0) {
            LogLz4Failure(kFileTag, 0xAC, 0, 0, false, false);
            return 0x10;
        }
        if (produced == 0) {
            LogLz4Failure(kFileTag, 0xB1, 0, 0, false, false);
            return 0x10;
        }

        dec->inputBuffered -= static_cast<u64>(consumed);
        if (dec->inputBuffered != 0) {
            w92_memmove_1404ffe30(dec->headerAndBlock, dec->headerAndBlock + consumed, dec->inputBuffered);
        }

        const u64 remainExpected = dec->expectedTotal - dec->decodedTotal;
        const u64 expectedBlock = (blockSize < remainExpected) ? blockSize : remainExpected;
        if (expectedBlock != static_cast<u64>(produced)) {
            LogLz4Failure(kFileTag, 0xBE, expectedBlock, produced, true, true);
            return 0x10;
        }

        dec->outAvail[bufIdx] = expectedBlock;
        dec->decodedTotal += expectedBlock;
    }
}
