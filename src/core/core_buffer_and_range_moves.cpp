// Tier 1 core buffer copy, stream drain, RDRAND fill, and typed range-move helpers.
#include "wow/core.h"
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

extern "C" void sub_1404FF230(void* dst, const void* src, u64 count); // 0x1404FF230

namespace {

struct DrainBuffer {
    uint8_t pad00[0x30];
    uint8_t* data;
    size_t size;
};

struct CursorReadBuffer {
    uint8_t pad00[0x80];
    const uint8_t* data;
    size_t size;
    size_t cursor;
};

struct RingWindow {
    uint8_t storage[0x4008];
    uint8_t* writePtr;
    uint8_t* basePtr;
    uint32_t used;
};

struct PtrVec {
    void** data;
    size_t size;
};

struct PlaneCopyDesc {
    int32_t rowBytes;
    int32_t height;
    int32_t pad08;
    int32_t pad0C;
    int32_t pitch;
    uint8_t pad14[0x24];
    uint8_t* pixels;
};

struct SeekableStream {
    uint8_t pad00[0x48];
    uint8_t* data;
    uint8_t pad50[0x08];
    uint64_t remaining;
    uint8_t pad60[0x28];
    uint64_t position;
};

struct FixedReadBuf {
    uint8_t pad00[0x10];
    const uint8_t* data;
    uint64_t length;
    uint64_t offset;
};

struct SmallOrHeapBuf {
    uint8_t pad00[0x10];
    uint8_t inlineData[0x100];
    const uint8_t* heapData;
    uint64_t length;
    uint64_t offset;
};

struct HashDigest36 {
    uint8_t bytes[0x20];
    uint32_t tag;
};

template <size_t ElemSize>
static uint8_t* CopyTypedRange(const uint8_t* first, const uint8_t* last, uint8_t* dst) noexcept {
    const size_t count = static_cast<size_t>(last - first) / ElemSize;
    const size_t bytes = count * ElemSize;
    sub_1404FF230(dst, first, bytes);
    return dst + bytes;
}

static size_t StrLen(const char* s) noexcept {
    size_t n = 0;
    while (s[n] != '\0') {
        ++n;
    }
    return n;
}

} // namespace

// 0x141F65B10 (124B)
int32_t DrainBuffer_Read(DrainBuffer* buf, uint8_t* out, size_t maxBytes, size_t* outRead) noexcept {
    size_t avail = buf->size;
    *outRead = avail;
    if (avail == 0) {
        return 0;
    }
    if (maxBytes < avail) {
        avail = maxBytes;
        *outRead = avail;
    }
    sub_1404FF230(out, buf->data, avail);

    size_t consumed = *outRead;
    if (consumed > buf->size) {
        consumed = buf->size;
    }
    if (consumed != 0) {
        const size_t rem = buf->size - consumed;
        if (rem != 0) {
            sub_1404FF230(buf->data, buf->data + consumed, rem);
        }
        buf->data[rem] = 0;
        buf->size = rem;
    }
    return 0;
}

// 0x141FC5040 (123B)
bool CursorReadBuffer_Read(CursorReadBuffer* buf, uint8_t* out, size_t want, size_t* outRead) noexcept {
    const size_t rem = buf->size - buf->cursor;
    const size_t n = (rem < want) ? rem : want;
    if (n == 0) {
        return false;
    }
    sub_1404FF230(out, buf->data + buf->cursor, n);
    *outRead = n;
    buf->cursor += n;
    return true;
}

// 0x1421B2740 (116B)
uint8_t* RingWindow_ResetToBase(RingWindow* win) noexcept {
    const uint32_t n = (win->used < 0x10000u) ? win->used : 0x10000u;
    uint8_t* src = win->writePtr + win->used - n;
    sub_1404FF230(win->basePtr, src, n);
    win->writePtr = win->basePtr;
    win->used = n;
    return win->basePtr + n;
}

// 0x1404C0810 (116B)
void** PtrVec_EraseRange(PtrVec* vec, void** first, void** last) noexcept {
    if (first == last) {
        return last;
    }
    const size_t tailCount = static_cast<size_t>((vec->data + vec->size) - last);
    const size_t tailBytes = tailCount * sizeof(void*);
    sub_1404FF230(first, last, tailBytes);
    vec->size = static_cast<size_t>(first - vec->data) + tailCount;
    return first;
}

// 0x1422EB6E0 (114B)
void Buffer2D_CopyRowsI16(
    int16_t* dst,
    int64_t dstStrideSamples,
    const int16_t* src,
    int64_t srcStrideSamples,
    int32_t widthSamples,
    int32_t rows) noexcept {
    const uint64_t rowBytes = static_cast<uint64_t>(widthSamples) * 2u;
    for (int32_t y = 0; y < rows; ++y) {
        sub_1404FF230(dst, src, rowBytes);
        dst += dstStrideSamples;
        src += srcStrideSamples;
    }
}

// 0x1423217D0 (110B)
void PlaneCopyDesc_Blit(const PlaneCopyDesc* src, PlaneCopyDesc* dst) noexcept {
    const uint8_t* s = src->pixels;
    uint8_t* d = dst->pixels;
    for (int32_t y = 0; y < src->height; ++y) {
        sub_1404FF230(d, s, static_cast<uint64_t>(src->rowBytes));
        s += src->pitch;
        d += dst->pitch;
    }
}

// 0x1421768E0 (110B)
void SeekableStream_AdvanceTo(void*, SeekableStream* stream, uint64_t targetPos) noexcept {
    if (stream->position == targetPos) {
        return;
    }
    if (stream->position < targetPos && stream->position + stream->remaining > targetPos) {
        const uint64_t skip = targetPos - stream->position;
        const uint64_t keep = stream->remaining - skip;
        sub_1404FF230(stream->data, stream->data + skip, keep);
        stream->position += skip;
        stream->remaining -= skip;
        return;
    }
    stream->position = targetPos;
    stream->remaining = 0;
}

// 0x1421090F0 (109B)
bool Random_FillHardwareBytes(void*, uint8_t* out, size_t len) noexcept {
    int retries = 0;
    while (len >= 8) {
        unsigned __int64 val = 0;
        while (!_rdrand64_step(&val)) {
            if (++retries >= 10) {
                return false;
            }
        }
        *reinterpret_cast<uint64_t*>(out) = val;
        out += 8;
        len -= 8;
    }
    if (len != 0) {
        unsigned __int64 tail = 0;
        while (!_rdrand64_step(&tail)) {
            if (++retries >= 10) {
                return false;
            }
        }
        sub_1404FF230(out, &tail, len);
    }
    return true;
}

// 0x14258CFF0 (108B)
int32_t FixedReadBuf_Read(FixedReadBuf* buf, uint8_t* dst, uint64_t* ioLen) noexcept {
    if (buf->offset >= buf->length) {
        *ioLen = 0;
        return 0;
    }
    const uint64_t rem = buf->length - buf->offset;
    uint64_t n = *ioLen;
    if (n > rem) {
        n = rem;
        *ioLen = rem;
    }
    sub_1404FF230(dst, buf->data + buf->offset, n);
    buf->offset += *ioLen;
    return 0;
}

// 0x1421B26A0 (102B)
uint32_t RingWindow_Slide(RingWindow* win, uint8_t* dst, uint32_t maxBytes) noexcept {
    uint32_t n = (maxBytes <= 0x10000u) ? maxBytes : 0x10000u;
    if (n > win->used) {
        n = win->used;
    }
    sub_1404FF230(dst, win->writePtr + win->used - n, n);
    win->used = n;
    win->writePtr = dst;
    return n;
}

// 0x14255E1A0 (98B)
char* ProxyMode_FormatText(bool isProxy, char* out, size_t outCap) noexcept {
    const char* text = isProxy ? "proxy" : "none";
    if (outCap != 0) {
        const size_t len = StrLen(text) + 1;
        sub_1404FF230(out, text, (outCap < len) ? outCap : len);
        out[outCap - 1] = '\0';
    }
    return out;
}

// 0x14216E440 (95B)
uint8_t* ShortPacket_CopyCapped(const uint8_t* owner, uint8_t* out, const uint8_t* src) noexcept {
    const uint64_t cap = *reinterpret_cast<const uint64_t*>(owner + 0x50);
    std::memset(out + 1, 0, 23);
    if (src[0] < cap) {
        out[0] = 0;
        return out;
    }
    out[0] = static_cast<uint8_t>(cap);
    sub_1404FF230(out + 1, src + 1, cap);
    return out;
}

// 0x1404DF290 (91B)
size_t SafeStrCopy(char* dst, size_t dstCap, const char* src) noexcept {
    const size_t srcLen = StrLen(src);
    if (dstCap != 0) {
        const size_t maxCopy = dstCap - 1;
        const size_t n = (srcLen < maxCopy) ? srcLen : maxCopy;
        sub_1404FF230(dst, src, n);
        dst[n] = '\0';
    }
    return srcLen;
}

// 0x142588FF0 (87B)
HashDigest36* HashDigest36_Init(HashDigest36* out, const void* src, uint32_t tag) noexcept {
    std::memset(out, 0, sizeof(*out));
    uint8_t tmp[0x20] = {};
    sub_1404FF230(tmp, src, sizeof(tmp));
    std::memcpy(out->bytes, tmp, sizeof(tmp));
    out->tag = tag;
    return out;
}

// 0x1416A16E0 (87B)
uint8_t* Range_CopyBackward518(const uint8_t* first, const uint8_t* last, uint8_t* dstEnd) noexcept {
    while (last != first) {
        last -= 0x518;
        dstEnd -= 0x518;
        sub_1404FF230(dstEnd, last, 0x518);
    }
    return dstEnd;
}

// 0x14219AB00 (85B)
int32_t SmallOrHeapBuf_Peek(const SmallOrHeapBuf* buf, uint8_t* dst, uint64_t* ioLen) noexcept {
    const uint64_t rem = buf->length - buf->offset;
    const uint64_t n = (rem < *ioLen) ? rem : *ioLen;
    *ioLen = n;
    const uint8_t* base = (buf->length > 0x100u) ? buf->heapData : buf->inlineData;
    sub_1404FF230(dst, base + buf->offset, n);
    return 0;
}

// 0x140B83AA0 (85B)
uint8_t* Range_CopyB8(const uint8_t* first, const uint8_t* last, uint8_t* dst) noexcept {
    return CopyTypedRange<0xB8>(first, last, dst);
}

// 0x140AC3F30 (85B)
uint8_t* Range_CopyF8(const uint8_t* first, const uint8_t* last, uint8_t* dst) noexcept {
    return CopyTypedRange<0xF8>(first, last, dst);
}

// 0x140AC3A60 (85B)
uint8_t* Range_CopyA8(const uint8_t* first, const uint8_t* last, uint8_t* dst) noexcept {
    return CopyTypedRange<0xA8>(first, last, dst);
}

// 0x140AC3A00 (85B)
uint8_t* Range_CopyCC(const uint8_t* first, const uint8_t* last, uint8_t* dst) noexcept {
    return CopyTypedRange<0xCC>(first, last, dst);
}

// 0x140AC39A0 (85B)
uint8_t* Range_CopyA80(const uint8_t* first, const uint8_t* last, uint8_t* dst) noexcept {
    return CopyTypedRange<0xA80>(first, last, dst);
}

// 0x1409DD530 (85B)
uint8_t* Range_Copy170(const uint8_t* first, const uint8_t* last, uint8_t* dst) noexcept {
    return CopyTypedRange<0x170>(first, last, dst);
}

} // namespace wow
