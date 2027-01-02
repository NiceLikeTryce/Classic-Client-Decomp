#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

extern "C" {
void video_convolve_2d_16(u8* dst, i64 dstStride, const u8* src, i64 srcStride, i32 h, const u16* tap, i32 flag); // 0x14233B3E0
void video_convolve_2d_8(u8* dst, i64 dstStride, const u8* src, i64 srcStride, i32 h, const u16* tap); // 0x14015F1A0
void video_convolve_2d_4(u8* dst, i64 dstStride, const u8* src, i64 srcStride, i32 h, const u16* tap); // 0x14015F6A0
void video_convolve_copy_16(u8* dst, i64 dstStride, const u8* src, i64 srcStride, i32 h, const u16* tap); // 0x14015FC3D
void video_convolve_copy_8(u8* dst, i64 dstStride, const u8* src, i64 srcStride, i32 h, const u16* tap); // 0x14015FB92
void video_convolve_copy_4(u8* dst, i64 dstStride, const u8* src, i64 srcStride, i32 h, const u16* tap); // 0x14015FB09
}

// 0x14233A440 (651B) - Dispatch horizontal/vertical video motion filter strip
void core_video_motion_row(
    u8* dst,
    i64 dstStride,
    const u8* src,
    i64 srcStride,
    const u16* tapTable,
    i32 tapIndex,
    i32 width,
    i32 height)
{
    const u16* tap = tapTable + tapIndex * 8;
    bool hasOuter = (tap[0] | tap[1] | tap[6] | tap[7]) != 0;
    bool hasInner = (tap[2] | tap[5]) != 0;

    if (hasOuter || hasInner) {
        u8* adjustedDst = dst - dstStride * 3;
        const u8* curSrc = src;
        i32 rem = width;
        while (rem >= 16) {
            video_convolve_2d_16(adjustedDst, dstStride, curSrc, srcStride, height, tap, 1);
            adjustedDst += 16;
            curSrc += 16;
            rem -= 16;
        }
        if (rem == 8) {
            video_convolve_2d_8(adjustedDst, dstStride, curSrc, srcStride, height, tap);
        } else if (rem == 4) {
            video_convolve_2d_4(adjustedDst, dstStride, curSrc, srcStride, height, tap);
        }
        return;
    }

    u8* curDst = dst;
    const u8* curSrc = src;
    i32 rem = width;
    while (rem >= 16) {
        video_convolve_copy_16(curDst, dstStride, curSrc, srcStride, height, tap);
        curDst += 16;
        curSrc += 16;
        rem -= 16;
    }
    if (rem == 8) {
        video_convolve_copy_8(curDst, dstStride, curSrc, srcStride, height, tap);
    } else if (rem == 4) {
        video_convolve_copy_4(curDst, dstStride, curSrc, srcStride, height, tap);
    }
}
