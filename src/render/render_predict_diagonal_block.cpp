#include "wow/render.h"
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

} // namespace

// 0x142334520 (339B)
extern "C" void render_predict_diagonal_block(u8* dst,
                                              i64 dstStride,
                                              i32 blockSize,
                                              const u8* topEdge,
                                              const u8* leftEdge) {
    u8 filtered[64];
    const i32 inner = blockSize - 2;

    for (i32 i = 0; i < inner; ++i) {
        const i32 idx = blockSize - 2 - i;
        const i32 a = leftEdge[idx + 1];
        const i32 b = leftEdge[idx];
        const i32 c = leftEdge[idx - 1];
        filtered[i] = static_cast<u8>((a + b * 2 + c + 2) >> 2);
    }

    const i32 topCorner = topEdge[-1];
    const i32 left0 = leftEdge[0];
    const i32 left1 = leftEdge[1];
    const i32 top0 = topEdge[0];
    const i32 top1 = topEdge[1];

    filtered[inner] = static_cast<u8>((left1 + topCorner + (left0 + 1) * 2) >> 2);
    filtered[blockSize - 1] = static_cast<u8>((top0 + left0 + (topCorner + 1) * 2) >> 2);
    filtered[blockSize] = static_cast<u8>((top1 + topCorner + (top0 + 1) * 2) >> 2);

    for (i32 i = 0; i < inner; ++i) {
        const i32 a = topEdge[i];
        const i32 b = topEdge[i + 1];
        const i32 c = topEdge[i + 2];
        filtered[blockSize + 1 + i] = static_cast<u8>((a + b * 2 + c + 2) >> 2);
    }

    for (i32 row = 0; row < blockSize; ++row) {
        std::memcpy(dst + static_cast<i64>(row) * dstStride,
                    filtered + (blockSize - 1 - row),
                    static_cast<std::size_t>(blockSize));
    }
}
