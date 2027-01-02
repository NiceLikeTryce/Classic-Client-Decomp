// Real 1-to-1 C++ rebuilds of AV1 16-bit inverse butterfly & intra smooth LUT init:
//   0x142323D00 (915B) - Av1InvWht16x16_Sse2
//   0x1422AAEC0 (879B) - Av1IntraEdgeLut_Init
#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace wow {

// 0x1423240A0
extern "C" void av1_inv_txfm_load_16x16(void* ctx, __m128i* buf, void* dst, const std::int16_t* coeff) noexcept;
// 0x1423243F0
extern "C" void av1_inv_txfm_stage1_16x16(void* ctx, __m128i* buf) noexcept;
// 0x1423246A0
extern "C" void av1_inv_txfm_stage2_16x16(void* ctx, __m128i* buf) noexcept;

// 0x14293B248
extern "C" const std::uint8_t g_av1_intra_smooth_weights[1024];
// 0x143319860
extern "C" std::uint8_t g_av1_intra_lut_pad[1024];
// 0x143319C60
extern "C" std::uint8_t g_av1_intra_lut_center[1024];
// 0x14331A060
extern "C" std::uint8_t g_av1_intra_lut_left[1024];
// 0x14331A460
extern "C" std::uint8_t g_av1_intra_lut_right[1024];

// 0x142323D00 (915B) - Av1InvWht16x16_Sse2
void __fastcall Av1InvWht16x16_Sse2(void* ctx, std::int16_t* out, const std::int16_t* coeff) noexcept {
    __m128i buf[32]{};
    __m128i stage[32]{};

    av1_inv_txfm_load_16x16(ctx, buf, out, coeff);
    av1_inv_txfm_stage1_16x16(ctx, buf);

    // First 8-row vertical butterfly pass
    for (int i = 0; i < 8; ++i) {
        const __m128i a = buf[i];
        const __m128i b = buf[15 - i];
        stage[i] = _mm_add_epi16(a, b);
        stage[15 - i] = _mm_sub_epi16(a, b);
    }

    av1_inv_txfm_stage2_16x16(ctx, stage);

    // Final 2x 8-row butterfly store into output coefficient buffer
    for (int blk = 0; blk < 2; ++blk) {
        const int baseOut = blk * 8;
        const int rowSrc = blk * 16;
        for (int i = 0; i < 8; ++i) {
            const __m128i a = stage[i];
            const __m128i b = stage[rowSrc + 15 - i];
            _mm_storeu_si128(reinterpret_cast<__m128i*>(out) + baseOut + i, _mm_add_epi16(a, b));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(out) + baseOut + 15 - i, _mm_sub_epi16(a, b));
        }
    }
}

// 0x1422AAEC0 (879B) - Av1IntraEdgeLut_Init
void __fastcall Av1IntraEdgeLut_Init() noexcept {
    std::memset(g_av1_intra_lut_pad, 0x20, 1024u);
    for (int row = 0; row < 32; ++row) {
        const std::uint8_t center = g_av1_intra_smooth_weights[row * 32];
        std::memset(g_av1_intra_lut_center + row * 32, center, 32u);
        for (int col = 0; col < 32; ++col) {
            const int srcIdx = (col < row) ? col : row;
            g_av1_intra_lut_left[row * 32 + col] = g_av1_intra_smooth_weights[row * 32 + col];
            g_av1_intra_lut_right[row * 32 + col] = g_av1_intra_smooth_weights[srcIdx];
        }
    }
}

} // namespace wow
