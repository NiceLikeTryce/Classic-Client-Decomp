#include "wow/render.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;

struct RndTexDims {
    i32 width;
    i32 height;
};

struct RndDxt1Block {
    u8 colorData[4];
    u8 rowIndices[4];
};

extern "C" void rnd_dxt1_unpack_palette(const RndDxt1Block* block, u16 palette[4]); // 0x140A39B30

} // namespace

// 0x140A38590 (real 0x140A39190, 639B) — DXT1/BC1 4x4 block decoder (supports 6-face cubemap)
extern "C" void rnd_dxt1_decode_surface(const RndTexDims* dims, const u8* srcBase, i32 srcPitch, u16* dstBase, i32 dstPitch) {
    i32 width = dims->width;
    i32 height = dims->height;
    bool isCubemap = (width == height * 6);
    i32 faceWidth = isCubemap ? (width / 6) : width;
    i32 faceCount = isCubemap ? 6 : 1;
    i64 srcFaceStep = static_cast<i64>(faceWidth) * 8;
    i64 dstFaceStep = static_cast<i64>(faceWidth) * 2;

    const u8* faceSrc = srcBase;
    u16* faceDst = dstBase;

    for (i32 face = 0; face < faceCount; ++face) {
        for (i32 y = 0; y < height; y += 4) {
            i32 maxRow = height - 1 - y;
            if (maxRow > 3) {
                maxRow = 3;
            }
            const RndDxt1Block* block = reinterpret_cast<const RndDxt1Block*>(faceSrc + (y >> 2) * srcPitch);
            u16* rowPtrs[4];
            for (i32 r = 0; r < 4; ++r) {
                rowPtrs[r] = faceDst + r * dstPitch;
            }

            for (i32 x = 0; x < faceWidth; x += 4) {
                i32 maxCol = faceWidth - 1 - x;
                if (maxCol > 3) {
                    maxCol = 3;
                }
                u16 palette[4];
                rnd_dxt1_unpack_palette(block, palette);
                for (i32 r = 0; r <= maxRow; ++r) {
                    u8 bits = block->rowIndices[r];
                    u16* dstRow = rowPtrs[r];
                    for (i32 c = 0; c <= maxCol; ++c) {
                        dstRow[c] = palette[bits & 3];
                        bits >>= 2;
                    }
                    rowPtrs[r] = dstRow + (maxCol + 1);
                }
                ++block;
            }
        }
        faceSrc += srcFaceStep;
        faceDst += dstFaceStep;
    }
}
