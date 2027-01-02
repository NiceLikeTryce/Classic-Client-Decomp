#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactHashKey24 {
    u8 bytes[24];
};

struct TactByteSlice {
    const u8* data;
    u64 size;
};

struct TactLogBuf {
    void* pad0;
    const char* file;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad2C;
    const char* msg;
};

struct VfsManifestNode {
    TactHashKey24 ekey;
    u32 flags;
    u32 pad1C;
    u64 contentSize;
    u8 extraKey[16];
    u32 attrValue;
    u32 pad3C;
    u64 childOffset;
};

struct VfsManifestReader {
    const u8* data;
    u8 pad08[0x0C];
    u32 flags;
    u64 keyLen;
    u64 extraSize;
    u8 pad28[0x20];
    u64 sectionBase;
    u64 sectionLen;
    u8 pad58[0x10];
    u64 maxSize;
};

static inline u64 ReadBigEndian(const u8* p, u64 width) {
    u64 val = 0;
    for (u64 i = 0; i < width; ++i) {
        val = (val << 8) | p[i];
    }
    return val;
}

static inline u64 SizeFieldWidth(u64 maxSize) {
    if (maxSize == 0) {
        return 0;
    }
    if (maxSize <= 0xFFu) {
        return 1;
    }
    if (maxSize <= 0xFFFFu) {
        return 2;
    }
    if (maxSize <= 0xFFFFFFu) {
        return 3;
    }
    return 4;
}

} // namespace

extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);                    // 0x1403DEAB0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                  // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                              // 0x1403DEBD0
extern void CodecKeyFromSlice(TactHashKey24* dst, const TactByteSlice* slice);           // 0x1421CDD10

static const char kVfsManifestTag[] = "VFSManifestReader.cpp";

// 0x1421951F0 (869B) - Decode a variable-width VFS manifest node record and compute next cursor offset
VfsManifestNode* TactVfsManifestReadNode(
    VfsManifestReader* self,
    VfsManifestNode* outNode,
    u64 offset,
    u64* outNextOffset) {
    *outNode = {};
    outNode->contentSize = ~u64(0);

    const u64 endOffset = self->sectionBase + self->sectionLen;
    const u64 sizeWidth = SizeFieldWidth(self->maxSize);
    const u32 hasExtraKey = self->flags & 1u;
    const u32 hasChildren = self->flags & 4u;

    u64 entryLen = self->keyLen + 8u + (static_cast<u64>(hasExtraKey) << 4) + sizeWidth;
    if (hasChildren != 0) {
        ++entryLen;
    }

    const u64 cursor = self->sectionBase + offset;
    if (cursor + entryLen > endOffset) {
        char scratch[512]{};
        TactLogBuf log{};
        log.file = kVfsManifestTag;
        log.buf = scratch;
        log.cap = sizeof(scratch);
        log.level = 4;
        log.msg = "VFS manifest read past end";
        w57b_LogBegin(&log, kVfsManifestTag, 0x203);
        tact_log_i64_1403ddeb0(&log, offset);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return outNode;
    }

    if (outNextOffset != nullptr) {
        u64 nextOff = offset + entryLen;
        if (hasChildren != 0) {
            const u64 childCount = self->data[cursor + entryLen - 1];
            const u64 stride = self->keyLen + 9u + self->extraSize;
            nextOff += childCount * stride;
        }
        if (nextOff > self->sectionLen) {
            char scratch[512]{};
            TactLogBuf log{};
            log.file = kVfsManifestTag;
            log.buf = scratch;
            log.cap = sizeof(scratch);
            log.level = 4;
            log.msg = "VFS manifest child table overflow";
            w57b_LogBegin(&log, kVfsManifestTag, 0x218);
            tact_log_i64_1403ddeb0(&log, offset);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            return outNode;
        }
        *outNextOffset = (nextOff == self->sectionLen) ? 0u : nextOff;
    }

    const u8* rec = self->data + cursor;
    TactByteSlice keySlice{ rec, self->keyLen };
    CodecKeyFromSlice(&outNode->ekey, &keySlice);

    const u8* meta = rec + self->keyLen;
    outNode->flags = static_cast<u32>(ReadBigEndian(meta, 4));
    outNode->contentSize = (sizeWidth > 0) ? ReadBigEndian(meta + 4, sizeWidth) : ~u64(0);

    const u8* afterSize = meta + sizeWidth;
    outNode->attrValue = static_cast<u32>(ReadBigEndian(afterSize + 4, 4));

    if (hasExtraKey != 0) {
        TactByteSlice extraSlice{ afterSize + 8, 16 };
        CodecKeyFromSlice(reinterpret_cast<TactHashKey24*>(outNode->extraKey), &extraSlice);
    }
    if (hasChildren != 0) {
        outNode->childOffset = rec[entryLen - 1];
    }
    return outNode;
}
