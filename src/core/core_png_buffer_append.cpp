// Clean Tier 1 core reconstruction: PNGFile dynamic buffer append.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

using namespace wow;

struct PngByteBuffer {
    u8* data;
    u32 size;
    u32 pad0C;
};

extern const char g_pngFileSource[];

extern "C" PngByteBuffer* GetPngWriteBuffer(void* pngCtx); // 0x1420DBAF0
extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0
extern "C" void* SMemReAllocPng(
    void* ptr,
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BF10

static inline u32 HashPngSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x140A34000 (223B)
void AppendPngBufferBytes(void* pngCtx, const void* srcData, u32 byteCount) {
    PngByteBuffer* buf = GetPngWriteBuffer(pngCtx);
    const u32 newSize = buf->size + byteCount;
    const u32 tagHash = HashPngSourceFnv1a(g_pngFileSource);

    if (buf->data != nullptr) {
        buf->data = static_cast<u8*>(SMemReAllocPng(
            buf->data, newSize, 1u, g_pngFileSource, 0x1A5u, tagHash, 0u));
    } else {
        buf->data = static_cast<u8*>(w57a_AllocTagged(
            newSize, 1u, g_pngFileSource, 0x1A7u, tagHash, 0u));
    }

    std::memcpy(buf->data + buf->size, srcData, byteCount);
    buf->size += byteCount;
}
