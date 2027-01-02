#include "wow/core.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct TgaHeader {
    u8 pad00[0x02];
    u8 imageType; // +0x02
    u8 pad03[0x0E];
};

struct TgaImageVtbl {
    void* pad00[4];
    u32 (*GetBytesPerPixel)(void* self); // +0x20
    u32 (*GetHeight)(void* self);        // +0x28
    u32 (*GetBytesPerRow)(void* self);   // +0x30
    u32 (*GetWidth)(void* self);         // +0x38
    void* pad40[2];
    i32 (*IsTopDown)(void* self);        // +0x50
};

struct TgaImage {
    TgaImageVtbl* vtbl; // +0x00
    u8* pixels;         // +0x08
    TgaHeader* header;  // +0x10
};

extern const char g_tga_alloc_file_1427841a0[];
extern "C" void w95k_fatal_1402054f0(u32 code); // 0x1402054F0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30

static u32 Fnv1aFile(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x140A35BB2 (378B) - CoreTgaFlipVertical
bool CoreTgaFlipVertical(TgaImage* img, i32 wantTopDown) {
    const i32 isTopDown = img->vtbl->IsTopDown(img);
    if ((wantTopDown != 0 && isTopDown != 0) || (wantTopDown == 0 && isTopDown == 0)) {
        return true;
    }
    const u8 t = static_cast<u8>(img->header->imageType - 9u);
    if (t <= 2u) {
        w95k_fatal_1402054f0(0xF7200083u);
        return false;
    }

    const u32 hash = Fnv1aFile(g_tga_alloc_file_1427841a0);
    const u32 width = img->vtbl->GetWidth(img);
    const u32 rowStride = img->vtbl->GetBytesPerRow(img);
    auto* dstBuf = static_cast<u8*>(
        w57a_AllocTagged(static_cast<u64>(width) * rowStride, 1u, g_tga_alloc_file_1427841a0, hash, 0x1B2, 0));

    const u8* src = img->pixels;
    const u32 height = img->vtbl->GetHeight(img);
    const u32 bytesPerRow = img->vtbl->GetWidth(img) * img->vtbl->GetBytesPerPixel(img);
    u8* dst = dstBuf + static_cast<u64>(height - 1u) * bytesPerRow;

    for (u32 y = 0; y < height; ++y) {
        const u32 copyLen = img->vtbl->GetWidth(img) * img->vtbl->GetBytesPerPixel(img);
        w92_memmove_1404ffe30(dst, src, copyLen);
        src += copyLen;
        dst -= copyLen;
    }

    w57a_SMemFree(img->pixels, g_tga_alloc_file_1427841a0, 0x1BA);
    img->pixels = dstBuf;
    return true;
}

} // namespace wow
