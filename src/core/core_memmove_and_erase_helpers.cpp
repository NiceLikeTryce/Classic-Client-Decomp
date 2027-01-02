#include "wow/core.h"

#include <cstdint>

extern "C" {
void sub_1404FF230(void* dst, const void* src, std::uint64_t count); // 0x1404FF230
void sub_140862B80(void* ctx, std::uint32_t col, void* src, void* dst); // 0x140862B80

struct GuidPair {
    std::uint64_t lo;
    std::uint64_t hi;
};
static_assert(sizeof(GuidPair) == 0x10);

extern GuidPair gRecentGuidsLarge[0x80];   // 0x1431A3200
extern GuidPair gRecentGuidsSmall[0x10];   // 0x1431A3100
extern GuidPair* gTrackedGuids;            // 0x1431EE330
extern std::uint64_t gTrackedGuidCount;    // 0x1431EE338
extern void** gTrackedPtrs;                // 0x142D15E98
extern std::uint64_t gTrackedPtrCount;     // 0x142D15EA0
extern std::uint8_t gCopyGuardEnabled;     // 0x142CB2509
extern const void* kLargePayloadVtable;    // 0x14278FBE0
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct KeyedEntry48 {
    u8 payload[0x20];
    u32 keyA;
    u32 keyB;
    u64 extra;
};
static_assert(sizeof(KeyedEntry48) == 0x30);

struct KeyedVectorOwner {
    u8 pad0[0x60];
    KeyedEntry48* data;
    u64 count;
};

struct DbColDesc {
    u8 pad0[0x20];
    i32* offsets;
    u8 pad1[0x18];
    u32* counts;
    u8 pad2[0x08];
    u8* flags;
};

struct DbCopyContext {
    u8 pad0[0x08];
    DbColDesc* desc;
    u8 pad1[0x168];
    u16* bitWidths;
};

struct SliceStream {
    u8 pad0[0x08];
    u8* buffer;
    u8 pad1[0x08];
    u64* cursor;
    u64 capacity;
};

struct ByteSpanBox {
    u8 pad0[0x80];
    u8* data;
    u64 size;
};

struct WideByteSpanBox {
    u8 pad0[0x180];
    u8* data;
    u64 size;
};

struct BlobCopyBox {
    u8 pad0[0x200];
    u8* data;
    u64 size;
};

struct AppendCursor {
    u64 pos;
    u64 cap;
    u8* data;
};

struct FixedText128 {
    char text[0x80];
    u64 length;
    u8 flag;
};

struct SizedSpan {
    const void* data;
    u64 size;
};

struct PacketPayload {
    const void* vtable;
    u8 pad0[0x10];
    u32 refCount;
    u32 pad1;
    u8 headerFlag;
    u8 pad2[7];
    u8 guidBytes[0x10];
    u8 body[0x1F41];
};

struct PtrRange {
    u8* begin;
    u8* end;
};

struct TaggedBlob {
    u8 pad0[0x08];
    u64 present;
    u8 bytes[0x08];
    u32 mode;
};

inline bool GuidEq(const GuidPair& a, const GuidPair& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

inline void RecordRecentGuid(GuidPair* ring, u32 ringLen, const GuidPair* guid) {
    if ((guid->hi >> 58) == 0) {
        return;
    }
    u32 idx = 0;
    while (idx < ringLen && !GuidEq(*guid, ring[idx])) {
        ++idx;
    }
    const u32 moveCount = (idx < ringLen - 1u) ? idx : (ringLen - 1u);
    sub_1404FF230(ring + 1, ring, static_cast<u64>(moveCount) * sizeof(GuidPair));
    ring[0] = *guid;
}

} // namespace

// 0x1418E5960 (149B)
extern "C" void KeyedVector_ErasePair(KeyedVectorOwner* owner, u32 keyA, u32 keyB) {
    KeyedEntry48* begin = owner->data;
    KeyedEntry48* end = begin + owner->count;
    KeyedEntry48* it = begin;
    while (it != end) {
        if (it->keyA == keyA && it->keyB == keyB) {
            break;
        }
        ++it;
    }
    if (it != end) {
        KeyedEntry48* next = it + 1;
        const u64 tailBytes = static_cast<u64>(end - next) * sizeof(KeyedEntry48);
        sub_1404FF230(it, next, tailBytes);
        --owner->count;
    }
}

// 0x141607FF0 (118B)
extern "C" void RecentGuidsLarge_Push(const GuidPair* guid) {
    RecordRecentGuid(gRecentGuidsLarge, 0x80u, guid);
}

// 0x141607F70 (115B)
extern "C" void RecentGuidsSmall_Push(const GuidPair* guid) {
    RecordRecentGuid(gRecentGuidsSmall, 0x10u, guid);
}

// 0x14187A1A0 (100B)
extern "C" void TrackedGuids_Erase(const GuidPair* guid) {
    GuidPair* begin = gTrackedGuids;
    GuidPair* end = begin + gTrackedGuidCount;
    GuidPair* it = begin;
    while (it != end && !GuidEq(*guid, *it)) {
        ++it;
    }
    if (it != end) {
        GuidPair* next = it + 1;
        sub_1404FF230(it, next, static_cast<u64>(end - next) * sizeof(GuidPair));
        --gTrackedGuidCount;
    }
}

// 0x140862D40 (98B)
extern "C" void DbCopyColumn_Copy(DbCopyContext* ctx, u32 col, u8* src, u8* dst) {
    DbColDesc* desc = ctx->desc;
    if ((desc->flags[col] & 2u) != 0) {
        sub_140862B80(ctx, col, src, dst);
        return;
    }
    const i64 off = desc->offsets[col];
    const u32 bytes = (4u - (ctx->bitWidths[col] >> 3)) * desc->counts[col];
    sub_1404FF230(dst + off, src + off, bytes);
}

// 0x14085B040 (98B)
extern "C" void TrackedPtrs_Erase(void* target) {
    void** begin = gTrackedPtrs;
    void** end = begin + gTrackedPtrCount;
    void** it = begin;
    while (it != end && *it != target) {
        ++it;
    }
    if (it != end) {
        void** next = it + 1;
        sub_1404FF230(it, next, static_cast<u64>(end - next) * sizeof(void*));
        --gTrackedPtrCount;
    }
}

// 0x14049CF90 (84B)
extern "C" u8* CopyRange_Stride24(const u8* first, const u8* last, u8* dst) {
    const i64 count = (last - first) / 24;
    const u64 bytes = static_cast<u64>(count) * 24ULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x14022DC10 (83B)
extern "C" u8* CopyRange_Stride12(const u8* first, const u8* last, u8* dst) {
    const i64 count = (last - first) / 12;
    const u64 bytes = static_cast<u64>(count) * 12ULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x140BD12A0 (82B)
extern "C" u8* CopyRange_Stride100(const u8* first, const u8* last, u8* dst) {
    const i64 count = (last - first) / 100;
    const u64 bytes = static_cast<u64>(count) * 100ULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x1409B4E20 (82B)
extern "C" u8* CopyRange_Stride60(const u8* first, const u8* last, u8* dst) {
    const i64 count = (last - first) / 60;
    const u64 bytes = static_cast<u64>(count) * 60ULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x140C30380 (80B)
extern "C" u8* CopyRange_Stride384(const u8* first, const u8* last, u8* dst) {
    const i64 count = (last - first) / 384;
    const u64 bytes = static_cast<u64>(count) * 384ULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x140960130 (80B)
extern "C" void SliceStream_Write(SliceStream* stream, const void* const* srcPtr, const u64* lenPtr) {
    u64 cur = *stream->cursor;
    const u64 avail = stream->capacity - cur;
    u64 writeLen = *lenPtr;
    if (cur + writeLen >= stream->capacity) {
        writeLen = avail;
    }
    if (writeLen != 0) {
        sub_1404FF230(stream->buffer + cur, *srcPtr, writeLen);
        *stream->cursor += writeLen;
    }
}

// 0x141F80CF0 (79B)
extern "C" u64 BlobCopyBox_CopyNullTerminated(const BlobCopyBox* box, void* dst, u64 maxBytes) {
    if (box->size == 0 || dst == nullptr) {
        return 0;
    }
    const u64 need = box->size + 1;
    if (need > maxBytes) {
        return 0;
    }
    sub_1404FF230(dst, box->data, need);
    return need;
}

// 0x141D88000 (79B)
extern "C" i32 AppendCursor_Write(const void* src, i32 len, AppendCursor* cursor) {
    const u64 n = static_cast<u64>(static_cast<i64>(len));
    const u64 nextPos = cursor->pos + n;
    if (nextPos > cursor->cap) {
        return 0;
    }
    sub_1404FF230(cursor->data + cursor->pos, src, n);
    cursor->pos = nextPos;
    return 1;
}

// 0x1421CE030 (69B)
extern "C" FixedText128* FixedText128_Init(FixedText128* out, const char* src, u8 flag) {
    u64 len = 0;
    while (src[len] != '\0') {
        ++len;
    }
    out->flag = flag;
    out->length = len;
    sub_1404FF230(out->text, src, len);
    out->text[len] = '\0';
    return out;
}

// 0x1421CD110 (69B)
extern "C" u8* LengthPrefixed23_Init(u8* dst, const SizedSpan* span) {
    for (u64 i = 0; i < 0x17; ++i) {
        dst[1 + i] = 0;
    }
    sub_1404FF230(dst + 1, span->data, span->size);
    dst[0] = static_cast<u8>(span->size);
    return dst;
}

// 0x140C15550 (64B)
extern "C" PacketPayload* PacketPayload_Init(PacketPayload* self, u8 flag, const u8* guid, const void* body) {
    self->headerFlag = flag;
    self->vtable = &kLargePayloadVtable;
    self->refCount = 0;
    for (u32 i = 0; i < 0x10; ++i) {
        self->guidBytes[i] = guid[i];
    }
    sub_1404FF230(self->body, body, 0x1F41);
    return self;
}

// 0x1418D86B0 (62B)
extern "C" void PtrRange_CopyCString(const PtrRange* range, char* dst, u32 dstSize) {
    const u32 avail = static_cast<u32>(range->end - range->begin);
    u32 count = dstSize - 1u;
    if (count >= avail) {
        count = avail;
    }
    sub_1404FF230(dst, range->begin, count);
    dst[count] = '\0';
}

// 0x142136420 (59B)
extern "C" u64 ByteSpanBox_Copy(const ByteSpanBox* box, void* dst, u64 maxBytes) {
    if (dst == nullptr) {
        return box->size;
    }
    const u64 n = (box->size < maxBytes) ? box->size : maxBytes;
    sub_1404FF230(dst, box->data, n);
    return box->size;
}

// 0x142132080 (59B)
extern "C" u64 WideByteSpanBox_Copy(const WideByteSpanBox* box, void* dst, u64 maxBytes) {
    if (dst == nullptr) {
        return box->size;
    }
    const u64 n = (box->size < maxBytes) ? box->size : maxBytes;
    sub_1404FF230(dst, box->data, n);
    return box->size;
}

// 0x1403FCD60 (58B)
extern "C" bool TaggedBlob_CopyIfMode2(void* unused, const TaggedBlob* blob, void* dst, u32 len) {
    (void)unused;
    if (gCopyGuardEnabled == 0 || blob->present == 0 || blob->mode != 2u) {
        return false;
    }
    sub_1404FF230(dst, blob->bytes, len);
    return true;
}

// 0x140C19460 (57B)
extern "C" bool PacketPayload_Assign(PacketPayload* dst, const PacketPayload* src) {
    if (dst == src) {
        return false;
    }
    dst->headerFlag = src->headerFlag;
    for (u32 i = 0; i < 0x10; ++i) {
        dst->guidBytes[i] = src->guidBytes[i];
    }
    sub_1404FF230(dst->body, src->body, 0x1F41);
    return true;
}

// 0x14022DBD0 (57B)
extern "C" u8* CopyRange_Stride8(const u8* first, const u8* last, u8* dst) {
    const i64 count = (last - first) >> 3;
    const u64 bytes = static_cast<u64>(count) << 3;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

// 0x141F80680 (56B)
extern "C" u64 SliceCopy_Bounded(const u8* base, u64 endOff, void* dst, u64 maxBytes, u64 startOff) {
    u64 n = endOff - startOff;
    if (maxBytes < n) {
        n = maxBytes;
    }
    if (n != 0) {
        sub_1404FF230(dst, base + startOff, n);
    }
    return n;
}

// 0x140AC4080 (55B)
extern "C" u8* CopyRange_Stride256(const u8* first, const u8* last, u8* dst) {
    const u64 bytes = static_cast<u64>(last - first) & ~0xFFULL;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}
