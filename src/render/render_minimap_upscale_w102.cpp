#include "wow/render.h"
#include <cstdint>
#include <cstring>

static inline uint32_t AvgColorRGBA(uint32_t a, uint32_t b) {
    uint32_t r = ((a & 0xFFu) + (b & 0xFFu)) >> 1;
    uint32_t g = (((a >> 8) & 0xFFu) + ((b >> 8) & 0xFFu)) >> 1;
    uint32_t bl = (((a >> 16) & 0xFFu) + ((b >> 16) & 0xFFu)) >> 1;
    uint32_t al = (((a >> 24) & 0xFFu) + ((b >> 24) & 0xFFu)) >> 1;
    return r | (g << 8) | (bl << 16) | (al << 24);
}

// 0x14024D860 (1859B) - RenderMinimapUpscale32
void __fastcall RenderMinimapUpscale32(uint32_t packedSize) {
    int32_t mode = *reinterpret_cast<const int32_t*>(0x142CA5FA0ULL);
    uint32_t* dst = reinterpret_cast<uint32_t*>(0x142C95FA0ULL);
    const uint32_t* src = reinterpret_cast<const uint32_t*>(0x142C94FA0ULL);
    uint32_t* outSize = reinterpret_cast<uint32_t*>(0x142C94F90ULL);
    uint16_t w = static_cast<uint16_t>(packedSize & 0xFFFFu);
    uint16_t h = static_cast<uint16_t>(packedSize >> 16);

    if (mode == 1) {
        std::memset(dst, 0, 0x4000);
        for (uint32_t y = 0; y < 16; ++y) {
            uint32_t r0 = 32 * (2 * y);
            uint32_t r1 = 32 * (2 * y + 1);
            for (uint32_t x = 0; x < 16; ++x) {
                uint32_t c00 = src[r0 + 2 * x];
                uint32_t c01 = src[r0 + 2 * x + 1];
                uint32_t c10 = src[r1 + 2 * x];
                uint32_t c11 = src[r1 + 2 * x + 1];
                uint32_t top = AvgColorRGBA(c00, c01);
                uint32_t left = AvgColorRGBA(c00, c10);
                uint32_t right = AvgColorRGBA(c01, c11);
                uint32_t bot = AvgColorRGBA(c10, c11);
                uint32_t mid = AvgColorRGBA(top, bot);
                uint32_t base = 3 * (y * 64 + x);
                dst[base] = c00;       dst[base + 1] = top;   dst[base + 2] = c01;
                dst[base + 64] = left; dst[base + 65] = mid;  dst[base + 66] = right;
                dst[base + 128] = c10; dst[base + 129] = bot; dst[base + 130] = c11;
            }
        }
        *outSize = ((3u * w) >> 1) | (((3u * h) >> 1) << 16);
        return;
    }

    if (mode == 2 || mode == 3 || mode == 4) {
        static const uint32_t kScale[5] = { 1, 2, 2, 3, 4 };
        static const uint32_t kStride[5] = { 32, 64, 64, 96, 128 };
        uint32_t s = kScale[mode];
        uint32_t stride = kStride[mode];
        const uint32_t* p = src;
        for (uint32_t y = 0; y < 32; ++y) {
            for (uint32_t x = 0; x < 32; ++x) {
                uint32_t col = *p++;
                for (uint32_t ox = 0; ox < s; ++ox) {
                    for (uint32_t oy = 0; oy < s; ++oy) {
                        dst[ox + s * x + stride * (s * y + oy)] = col;
                    }
                }
            }
        }
        *outSize = static_cast<uint16_t>(w * s) | (static_cast<uint32_t>(static_cast<uint16_t>(h * s)) << 16);
        return;
    }

    std::memcpy(dst, src, 4096);
    *outSize = packedSize;
}
