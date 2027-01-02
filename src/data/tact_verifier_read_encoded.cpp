// Build-Packages/tact_core/1.18.1.18/source/Verifier.cpp
// Rebuilt 1-to-1 from 0x1421B6F00 (3,383B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

struct TactSpanBounds {
    u64 offset;
    u64 length;
};

struct TactLogBuf {
    void* sink;         // +0x00
    const char* fmt;    // +0x08
    char* cursor;       // +0x10
    u64 capacity;       // +0x18
    u64 flags;          // +0x20
    i32 level;          // +0x28
    i32 pad2C;
    void* extra;        // +0x30
    char inlineBuf[512];// +0x38
};

struct TactEncodedReader {
    u8 pad00[0x48];
    u64 encodedMode;    // +0x48
    u8 pad50[0x20];
    u64 totalSize;      // +0x70
    u64 expectedSize;   // +0x78
    u8 pad80[0x88];
    u64 frameStart;     // +0x108
    u64 frameLen;       // +0x110
    u64 blockBase;      // +0x118
    u64 blockSize;      // +0x120
    u64 blockIndex;     // +0x128
    u8 eof;             // +0x130
};

} // namespace wow

extern "C" {
void w57b_LogBegin(wow::TactLogBuf* buf, const char* fmt, wow::i32 level); // 0x1403E0430
void w57b_LogEnd(wow::TactLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(wow::TactLogBuf* buf); // 0x1403DEBD0
void tact_log_i64_1403ddeb0(wow::TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
void tact_log_u64_1403dea50(wow::TactLogBuf* buf, std::uint64_t v); // 0x1403DEA50
void tact_log_str_1403de9a0(wow::TactLogBuf* buf, const char* s); // 0x1403DE9A0
void tact_log_key_1421cd220(wow::TactLogBuf* log, const void* key); // 0x1421CDE20
void* w57b_LogTactErr(void* buf, wow::u32 err); // 0x1421CDE50
void tact_dec_get_pos_142191a40(void* dec, std::uint64_t* outA, std::uint64_t* outB); // 0x142192640
std::uint32_t tact_dec_process_142191130(void* dec, const void* src, const void* dstArgs, std::uint64_t dst, std::uint64_t* outN, std::uint32_t flags); // 0x142191D30
void tact_dec_get_name_1421915f0(void* dec, char* outName); // 0x1421915F0
wow::u8 w92_tact_decoder_has_blocks_142191360(void* dec, std::int64_t arg); // 0x142191360
wow::u64 tact_dec_get_expected_1421917f0(void* dec); // 0x1421917F0
void tact_dec_reset_142191ff0(void* dec); // 0x142191FF0
std::uint32_t tact_dec_seek_142192070(void* dec, std::uint64_t* outPos, std::uint64_t off, std::uint32_t mode); // 0x142192070
std::uint32_t tact_dec_get_frame_142191a20(void* dec, std::uint64_t start, std::uint64_t len, std::uint64_t* a, std::uint64_t* b, std::uint64_t* c, std::uint64_t* d, std::uint64_t* e); // 0x142191A20
std::uint32_t tact_dec_block_bounds_142191230(void* dec, std::uint64_t idx, std::uint64_t* outOff, std::uint64_t* outLen, std::uint64_t* outRawOff, std::uint64_t* outRawLen); // 0x142191230
std::uint32_t tact_dec_read_raw_142192680(void* dec, std::uint64_t dst, std::uint64_t* outLen, std::uint8_t* outDone, std::uint32_t isLast); // 0x142192680
void tact_log_frame_1421886a0(wow::TactLogBuf* buf, const void* frame); // 0x1421886A0
}

namespace wow {

static void tact_verifier_log_err(TactEncodedReader* reader, const char* fmt, i32 line, u32 err) {
    char nameBuf[48] = {};
    tact_dec_get_name_1421915f0(reader, nameBuf);
    TactLogBuf log = {};
    log.fmt = fmt;
    log.cursor = log.inlineBuf;
    log.capacity = 0x200;
    log.level = 4;
    w57b_LogBegin(&log, "Verifier.cpp", line);
    tact_log_key_1421cd220(&log, nameBuf);
    w57b_LogTactErr(&log, err);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

static void tact_verifier_log_span_err(TactEncodedReader* reader, const char* fmt, i32 line, u64 a, u64 b) {
    char nameBuf[48] = {};
    tact_dec_get_name_1421915f0(reader, nameBuf);
    TactLogBuf log = {};
    log.fmt = fmt;
    log.cursor = log.inlineBuf;
    log.capacity = 0x200;
    log.level = 4;
    w57b_LogBegin(&log, "Verifier.cpp", line);
    tact_log_key_1421cd220(&log, nameBuf);
    tact_log_i64_1403ddeb0(&log, a);
    tact_log_i64_1403ddeb0(&log, b);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

static void tact_verifier_mark_eof(TactEncodedReader* reader, u8* outEof, TactSpanBounds* outBadSpan, u64 totalSize) {
    *outEof = 1;
    reader->eof = 1;
    if (outBadSpan) {
        outBadSpan->offset = 0;
        outBadSpan->length = totalSize;
    }
}

// 0x1421B6F00 (3383B) - Read and verify encoded TACT file span with block recovery
u32 TactVerifierReadEncodedRange(TactEncodedReader* reader, u64 dstBase, u64* ioBytes, u8* outEof, TactSpanBounds* outBadSpan) {
    const u64 reqBytes = *ioBytes;
    u64 pos = 0;
    u64 avail = 0;
    tact_dec_get_pos_142191a40(reader, &pos, &avail);
    const u64 totalSize = reader->totalSize;
    const u64 expectedSize = reader->expectedSize;
    *ioBytes = 0;
    *outEof = 0;

    if (reader->eof != 0) {
        *outEof = 1;
        return 0;
    }

    if (reader->encodedMode == 0) {
        while (*ioBytes < reqBytes) {
            u64 chunk = reqBytes - *ioBytes;
            const u32 flags = (pos + chunk == totalSize) ? 3U : 2U;
            u64 outAux = 0;
            const u32 rc = tact_dec_process_142191130(reader, reinterpret_cast<const void*>(dstBase + *ioBytes), &chunk, reinterpret_cast<std::uint64_t>(&outAux), &chunk, flags);
            if (rc == 0x10U) {
                if (outBadSpan) {
                    outBadSpan->offset = 0;
                    outBadSpan->length = totalSize;
                }
                *outEof = 1;
                reader->eof = 1;
                return 0x10U;
            }
            if (rc != 0 && rc != 0x12U) {
                tact_verifier_log_err(reader, "error reading encoded file %s: %s", 0x7D, rc);
                tact_dec_reset_142191ff0(reader);
                return rc;
            }
            *ioBytes += chunk;
            if (reader->encodedMode != 0) {
                break;
            }
        }
        if (reader->encodedMode == 0) {
            return 0;
        }
    }

    const u64 blockCount = w92_tact_decoder_has_blocks_142191360(reader, 0);
    if (blockCount != 0) {
        if (totalSize != reader->totalSize) {
            tact_verifier_log_span_err(reader, "residency span offset %d out of bounds for file '%s'", 0x96, reader->totalSize, totalSize);
            return 2U;
        }
        if (expectedSize != ~0ULL && expectedSize != tact_dec_get_expected_1421917f0(reader)) {
            char nameBuf[48] = {};
            tact_dec_get_name_1421915f0(reader, nameBuf);
            TactLogBuf log = {};
            log.fmt = "unexpected file size for '%s'";
            log.cursor = log.inlineBuf;
            log.capacity = 0x200;
            log.level = 4;
            w57b_LogBegin(&log, "Verifier.cpp", 0x9E);
            tact_log_key_1421cd220(&log, nameBuf);
            tact_log_u64_1403dea50(&log, tact_dec_get_expected_1421917f0(reader));
            tact_log_i64_1403ddeb0(&log, expectedSize);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return 2U;
        }
        tact_dec_get_expected_1421917f0(reader);
    }

    if (reader->blockSize == 0) {
        if (blockCount != 0 && reader->frameLen != 0) {
            u64 bBase = 0, bLen = 0, bIdx = 0, aux0 = 0, aux1 = 0;
            const u32 rc = tact_dec_get_frame_142191a20(reader, reader->frameStart, reader->frameLen, &aux0, &bBase, &bLen, &aux1, &bIdx);
            if (rc != 0) {
                char nameBuf[48] = {};
                tact_dec_get_name_1421915f0(reader, nameBuf);
                TactLogBuf log = {};
                log.fmt = "frame lookup failed for '%s': %s";
                log.cursor = log.inlineBuf;
                log.capacity = 0x200;
                log.level = 4;
                w57b_LogBegin(&log, "Verifier.cpp", 0xBD);
                tact_log_frame_1421886a0(&log, &reader->frameStart);
                tact_log_key_1421cd220(&log, nameBuf);
                w57b_LogTactErr(&log, rc);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                return rc;
            }
            reader->blockIndex = bIdx;
            reader->blockBase = bBase;
            reader->blockSize = bLen;
        } else {
            reader->blockSize = totalSize;
            reader->blockBase = 0;
        }
    } else if (reader->blockBase + reader->blockSize > totalSize) {
        tact_verifier_log_span_err(reader, "block range exceeds file '%s'", 0xCF, reader->blockBase, totalSize);
        return 2U;
    }

    if (blockCount == 0) {
        u64 rem = reqBytes - *ioBytes;
        if (rem == 0) return 0;
        u8 done = 0;
        const u32 isLast = (pos + rem == totalSize) ? 1U : 0U;
        const u32 rc = tact_dec_read_raw_142192680(reader, dstBase + *ioBytes, &rem, &done, isLast);
        if (rc != 0) {
            if (rc == 0x10U) {
                tact_verifier_mark_eof(reader, outEof, outBadSpan, totalSize);
                return 0x10U;
            }
            tact_verifier_log_err(reader, "error reading encoded file %s: %s", 0x1A5, rc);
            tact_verifier_mark_eof(reader, outEof, outBadSpan, totalSize);
            return rc;
        }
        if (rem == 0 && (*ioBytes + pos < totalSize)) {
            tact_verifier_mark_eof(reader, outEof, outBadSpan, totalSize);
            return 1U;
        }
        *ioBytes += rem;
        if (*ioBytes + pos == totalSize) {
            *outEof = 1;
            reader->eof = 1;
        }
        return 0;
    }

    while (*ioBytes < reqBytes) {
        u64 blkOff = 0, blkLen = 0, rawOff = 0, rawLen = 0;
        u32 rc = tact_dec_block_bounds_142191230(reader, reader->blockIndex, &blkOff, &blkLen, &rawOff, &rawLen);
        if (rc != 0) {
            tact_verifier_log_err(reader, "block bounds failed for '%s': %s", 0xE6, rc);
            tact_verifier_mark_eof(reader, outEof, outBadSpan, totalSize);
            return rc;
        }
        if (*ioBytes + pos < blkOff) {
            u64 seekPos = 0;
            rc = tact_dec_seek_142192070(reader, &seekPos, rawOff, 2U);
            if (rc != 0) {
                tact_verifier_log_err(reader, "error seeking encoded file %s: %s", 0xF6, rc);
                tact_verifier_mark_eof(reader, outEof, outBadSpan, totalSize);
                return rc;
            }
            if (*ioBytes + pos > seekPos) {
                return 0;
            }
            *ioBytes = seekPos - pos;
        } else if (pos >= blkOff + blkLen) {
            if (pos == totalSize) {
                *outEof = 1;
                reader->eof = 1;
                return 0;
            }
            ++reader->blockIndex;
            continue;
        }

        u64 toRead = reqBytes - *ioBytes;
        u8 done = 0;
        const u32 isLast = (pos + reqBytes == totalSize) ? 1U : 0U;
        const char* opName = "error reading encoded file %s: %s";
        rc = tact_dec_read_raw_142192680(reader, dstBase + *ioBytes, &toRead, &done, isLast);
        u64 got = toRead;
        if (rc == 0 && toRead == 0 && (*ioBytes + pos == blkOff)) {
            u64 retryPos = 0;
            rc = tact_dec_seek_142192070(reader, &retryPos, rawOff, 2U);
            if (rc != 0) {
                tact_verifier_log_err(reader, "error rewinding encoded file %s: %s", 0x12D, rc);
                tact_verifier_mark_eof(reader, outEof, outBadSpan, totalSize);
                return rc;
            }
            u64 one = 1;
            u64 aux = 0;
            opName = "error reading encoded file %s after rewind: %s";
            rc = tact_dec_process_142191130(reader, reinterpret_cast<const void*>(dstBase + *ioBytes), &one, reinterpret_cast<std::uint64_t>(&aux), &one, 2U);
            got = one;
            if (rc == 0) {
                *ioBytes += one;
                u64 rem = reqBytes - *ioBytes;
                rc = tact_dec_read_raw_142192680(reader, dstBase + *ioBytes, &rem, &done, isLast);
                got += rem;
                toRead = rem;
            }
        }
        if (rc != 0) {
            if (rc == 0x10U) {
                if (outBadSpan) {
                    outBadSpan->offset = blkOff;
                    outBadSpan->length = blkLen;
                }
                ++reader->blockIndex;
                if (reader->blockIndex == blockCount) {
                    *outEof = 1;
                    reader->eof = 1;
                    return 0x10U;
                }
                tact_dec_reset_142191ff0(reader);
                u64 nextPos = 0;
                tact_dec_seek_142192070(reader, &nextPos, rawOff + rawLen, 2U);
                return 0x10U;
            }
            tact_verifier_log_err(reader, opName, 0x151, rc);
            tact_verifier_mark_eof(reader, outEof, outBadSpan, totalSize);
            return rc;
        }
        *ioBytes += toRead;
        if (got == 0) {
            tact_verifier_mark_eof(reader, outEof, outBadSpan, totalSize);
            return 1U;
        }
        if (done != 0) {
            ++reader->blockIndex;
            if (reader->blockIndex == blockCount) {
                *outEof = 1;
                reader->eof = 1;
                return 0;
            }
        }
    }
    return 0;
}

} // namespace wow
