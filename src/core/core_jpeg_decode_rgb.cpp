#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct JpegImageOut {
    u8 pad0[0x10];
    u32 width; // +0x10
    u32 height; // +0x14
    u8 pad18[0x08];
    u8* pixels; // +0x20
    u8 pad28[0x08];
    const u8* srcData; // +0x30
    u32 srcSize; // +0x38
};

struct JpegErrorMgr {
    void* errorExit; // +0x00
    u8 raw[0xb0];
};

struct JpegDecompress {
    JpegErrorMgr* err; // +0x00
    u8 pad08[0x70];
    u32 outputHeight; // +0x78
    u8 pad7c[0x1c];
    u32 outputScanline; // +0x98
    u8 pad9c[0x264];
};

extern "C" {
void core_log_error(u32 code); // 0x1402048f0
JpegErrorMgr* core_jpeg_std_error(JpegErrorMgr* err); // 0x1420a0d70
void core_jpeg_create_decompress(JpegDecompress* cinfo, i32 version, std::size_t structSize); // 0x1420a1500
i32 core_setjmp(void* jmpBuf); // 0x14258ed60
void core_jpeg_mem_src(JpegDecompress* cinfo, const u8* buf, u32 size); // 0x1420a1c00
i32 core_jpeg_read_header(JpegDecompress* cinfo, bool requireImage); // 0x1420a18e0
void core_jpeg_start_decompress(JpegDecompress* cinfo); // 0x1420a38d0
u32 core_jpeg_read_scanlines(JpegDecompress* cinfo, u8** scanlines, u32 maxLines); // 0x1420a37f0
void core_jpeg_finish_decompress(JpegDecompress* cinfo); // 0x1420a1760
void core_jpeg_destroy_decompress(JpegDecompress* cinfo); // 0x1420a0f80
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern u8 g_jpegErrorExitCb[]; // 0x140a322c0
extern const char g_jpegAllocFile[]; // 0x142783420
}

static inline u32 fnv1aHash(const char* str) {
    u32 h = 0x811c9dc5u;
    while (*str != '\0') {
        h ^= static_cast<u8>(*str++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x140A30EB0 (578B)
extern "C" i32 core_jpeg_decode_rgb(JpegImageOut* out) {
    if (out->srcData == nullptr) {
        core_log_error(0xf720008bu);
        return 0;
    }

    i32 ok = 0;
    u8** rowPtrs = nullptr;
    JpegDecompress cinfo{};
    JpegErrorMgr jerr{};
    u8 jmpBuf[0x100]{};

    cinfo.err = core_jpeg_std_error(&jerr);
    jerr.errorExit = g_jpegErrorExitCb;
    core_jpeg_create_decompress(&cinfo, 0x3e, 0x258);

    if (core_setjmp(jmpBuf) == 0) {
        core_jpeg_mem_src(&cinfo, out->srcData, out->srcSize);
        if (core_jpeg_read_header(&cinfo, true) == 1) {
            const u32 hashA = fnv1aHash(g_jpegAllocFile);
            const std::size_t pixelBytes = static_cast<std::size_t>(out->width * out->height * 3u);
            out->pixels = reinterpret_cast<u8*>(
                core_mem_alloc(pixelBytes, 1, g_jpegAllocFile, hashA, 0x9c, 0));

            const u32 hashB = fnv1aHash(g_jpegAllocFile);
            rowPtrs = reinterpret_cast<u8**>(
                core_mem_alloc(static_cast<std::size_t>(out->height) * sizeof(u8*), 1,
                               g_jpegAllocFile, hashB, 0x9e, 0));

            for (u32 y = 0; y < out->height; ++y) {
                rowPtrs[y] = out->pixels + y * out->width * 3u;
            }

            core_jpeg_start_decompress(&cinfo);
            while (cinfo.outputScanline < cinfo.outputHeight) {
                core_jpeg_read_scanlines(&cinfo, &rowPtrs[cinfo.outputScanline],
                                         cinfo.outputHeight - cinfo.outputScanline);
            }
            core_jpeg_finish_decompress(&cinfo);
            ok = 1;
        }
    }

    core_jpeg_destroy_decompress(&cinfo);
    core_mem_free(rowPtrs, g_jpegAllocFile, 0xb9, 0);
    return ok;
}

} // namespace core
} // namespace wow
