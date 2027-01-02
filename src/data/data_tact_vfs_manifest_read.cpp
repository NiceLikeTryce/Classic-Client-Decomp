#include "wow/data.h"

#include <cstdint>

struct TactLogBuf;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct VfsManifestReader {
    u8 pad00[0x70];
    u16 segmentCount;
};

static void LogVfsManifestErr(const char* fileTag, i32 line, u64 offset) {
    extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
    extern void w57b_LogEnd(TactLogBuf* buf);                               // 0x1403E0700
    extern void w57b_LogFlush(TactLogBuf* buf);                             // 0x1403DEBD0
    extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);   // 0x1403DEAB0

    u8 logStorage[0x238]{};
    auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
    w57b_LogBegin(logBuf, fileTag, line);
    tact_log_i64_1403ddeb0(logBuf, offset);
    w57b_LogEnd(logBuf);
    w57b_LogFlush(logBuf);
}

} // namespace

extern u64 VfsManifestGetSegmentSize(VfsManifestReader* reader, u64 segIdx);                        // 0x1421D0CC0
extern u8 VfsManifestHasTerminator(VfsManifestReader* reader);                                      // 0x1421D0D90
extern u64 VfsManifestCopySegment(VfsManifestReader* reader, u64 segIdx, u64 dstOff, const u8* src, u64 len); // 0x1421D1570

// 0x142196B00 (1028B) - Parse encoded VFS manifest path segments from a byte buffer stream
bool VfsManifestParsePathSegments(
    const u8* const* bufPtr,
    VfsManifestReader* reader,
    u64* inOutCursor,
    u64 bufSize,
    u64* inOutSegIdx,
    u64* inOutSegOff,
    bool isContinuation) {
    static const char kFileTag[] = "VFSManifestReader.cpp";
    const u8* data = *bufPtr;
    bool pendingEnd = false;
    u64 consumed = 0;

    if (!isContinuation) {
        if (data[*inOutCursor] == 0xFFu) {
            if (*inOutSegIdx + 1 != reader->segmentCount) {
                return false;
            }
            if (*inOutSegOff != VfsManifestGetSegmentSize(reader, *inOutSegIdx)) {
                return false;
            }
        }
        if (data[*inOutCursor] == 0 && *inOutSegIdx < reader->segmentCount && *inOutSegOff != 0) {
            if (*inOutSegOff != VfsManifestGetSegmentSize(reader, *inOutSegIdx)) {
                return false;
            }
        }
    }

    while (*inOutSegIdx < reader->segmentCount) {
        const u64 pos = *inOutCursor + consumed;
        const u8 tag = data[pos];
        if (tag == 0xFFu) {
            break;
        }
        if (tag > 0x7Fu) {
            LogVfsManifestErr(kFileTag, 0x442, *inOutCursor);
            return false;
        }

        ++consumed;
        const u64 segLen = static_cast<u64>(tag);
        if (*inOutCursor + consumed + segLen + 5u > bufSize) {
            LogVfsManifestErr(kFileTag, 0x44C, *inOutCursor);
            return false;
        }

        const u64 copied = VfsManifestCopySegment(
            reader,
            *inOutSegIdx,
            *inOutSegOff,
            data + *inOutCursor + consumed,
            segLen);
        if (copied < segLen) {
            return false;
        }

        const u64 newOff = *inOutSegOff + copied;
        if (newOff == VfsManifestGetSegmentSize(reader, *inOutSegIdx)) {
            if (*inOutSegIdx + 1 < reader->segmentCount && VfsManifestHasTerminator(reader) != 1) {
                return false;
            }
            if (*inOutSegIdx + 1 == reader->segmentCount && VfsManifestHasTerminator(reader) != 0) {
                const u64 termPos = *inOutCursor + consumed + copied;
                if (termPos >= bufSize) {
                    LogVfsManifestErr(kFileTag, 0x475, termPos);
                    return false;
                }
                if (data[termPos] == 0xFFu) {
                    pendingEnd = true;
                } else if (data[termPos] == 0) {
                    if (termPos + 1 >= bufSize) {
                        LogVfsManifestErr(kFileTag, 0x486, termPos + 1);
                        return false;
                    }
                    if (data[termPos + 1] == 0xFFu) {
                        ++consumed;
                    }
                }
            }
            ++(*inOutSegIdx);
            *inOutSegOff = 0;
        } else {
            *inOutSegOff = newOff;
        }
        consumed += copied;
    }

    *inOutCursor += consumed;
    if (pendingEnd) {
        --(*inOutSegIdx);
        *inOutSegOff = VfsManifestGetSegmentSize(reader, *inOutSegIdx);
    }
    return true;
}
