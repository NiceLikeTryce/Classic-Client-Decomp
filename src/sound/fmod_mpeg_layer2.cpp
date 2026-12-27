// FMOD Studio MPEG Layer II Decoder (mpg123) module implementation.
// Real class layouts from include/wow/sound.h; unbuilt methods use WOW_STUB from include/wow/stub.h.
// Compiler: MSVC 14.28 (/Iinclude /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"
#include <cmath>

namespace wow {

extern const FmodMpegAlTable g_fmod_l2_alloc_0[];
extern const FmodMpegAlTable g_fmod_l2_alloc_1[];
extern const FmodMpegAlTable g_fmod_l2_alloc_2[];
extern const FmodMpegAlTable g_fmod_l2_alloc_3[];
extern const FmodMpegAlTable g_fmod_l2_alloc_4[];
extern u8 g_fmod_l2_grp_3tab[32 * 3];
extern u8 g_fmod_l2_grp_5tab[128 * 3];
extern u8 g_fmod_l2_grp_9tab[1024 * 3];
extern f32 g_fmod_l2_muls[27][64];

// 0x141D28C80 (304B) - Decode one MPEG Layer II audio frame into PCM output.
i32 FmodMpegLayer2Decoder::do_layer2(u8* pcm_sample, i32* done) noexcept {
    u32 bit_alloc[64];
    i32 scale[192];
    f32 fraction[2][4][32];
    i32 stereo = fr->stereo;

    i32 err = step_one(bit_alloc, scale);
    if (err != 0) {
        return err;
    }

    *done = 0;
    for (i32 i = 0; i < 12; ++i) {
        step_two(bit_alloc, fraction[0], scale, i >> 2);
        for (i32 j = 0; j < 3; ++j) {
            synth_1to1(pcm_sample, fraction[0][j], stereo, format->channels > 2 ? format->channels : stereo);
            pcm_sample += format->channels * 64;
            *done += stereo * 64;
        }
    }
    return 0;
}

// 0x141D28DB0 (508B) - Select Layer II bit-allocation table and subband limit for current frame.
i32 FmodMpegLayer2Decoder::select_table() noexcept {
    const i32 translate[3][2][16] = {
        {
            { 0, 2, 2, 2, 2, 2, 2, 0, 0, 0, 1, 1, 1, 1, 1, 0 },
            { 0, 2, 2, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0 },
        },
        {
            { 0, 2, 2, 2, 2, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
            { 0, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        },
        {
            { 0, 3, 3, 3, 3, 3, 3, 0, 0, 0, 1, 1, 1, 1, 1, 0 },
            { 0, 3, 3, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0 },
        },
    };
    const FmodMpegAlTable* const tables[5] = {
        g_fmod_l2_alloc_0,
        g_fmod_l2_alloc_1,
        g_fmod_l2_alloc_2,
        g_fmod_l2_alloc_3,
        g_fmod_l2_alloc_4,
    };
    const i32 sblims[5] = { 27, 30, 8, 12, 30 };

    i32 table;
    if (fr->mpeg25 != 0) {
        table = 4;
    } else {
        table = translate[fr->lsf][2 - fr->stereo][fr->sampling_frequency];
    }
    fr->alloc = tables[table];
    fr->II_sblimit = sblims[table];
    return 0;
}

// 0x141D28FB0 (806B) - Initialize Layer II grouped-sample lookup tables and scale-factor multipliers.
i32 FmodMpegLayer2Decoder::init_layer2() noexcept {
    const f32 mul_factors[27] = {
        0.0f, -2.0f / 3.0f, 2.0f / 3.0f,
        2.0f / 7.0f, 2.0f / 15.0f, 2.0f / 31.0f,
        2.0f / 63.0f, 2.0f / 127.0f, 2.0f / 255.0f,
        2.0f / 511.0f, 2.0f / 1023.0f, 2.0f / 2047.0f,
        2.0f / 4095.0f, 2.0f / 8191.0f, 2.0f / 16383.0f,
        2.0f / 32767.0f, 2.0f / 65535.0f,
        -4.0f / 5.0f, -2.0f / 5.0f, 2.0f / 5.0f, 4.0f / 5.0f,
        -8.0f / 9.0f, -4.0f / 9.0f, -2.0f / 9.0f,
        2.0f / 9.0f, 4.0f / 9.0f, 8.0f / 9.0f,
    };
    const u8 base[3][9] = {
        { 1, 0, 2 },
        { 17, 18, 0, 19, 20 },
        { 21, 1, 22, 23, 0, 24, 25, 2, 26 },
    };
    u8* tables[3] = { g_fmod_l2_grp_3tab, g_fmod_l2_grp_5tab, g_fmod_l2_grp_9tab };
    const i32 len[3] = { 3, 5, 9 };

    for (i32 i = 0; i < 3; ++i) {
        u8* p = tables[i];
        i32 n = len[i];
        for (i32 j = 0; j < n; ++j) {
            for (i32 k = 0; k < n; ++k) {
                for (i32 l = 0; l < n; ++l) {
                    *p++ = base[i][l];
                    *p++ = base[i][k];
                    *p++ = base[i][j];
                }
            }
        }
    }

    for (i32 i = 0; i < 27; ++i) {
        f32* m = g_fmod_l2_muls[i];
        for (i32 j = 0; j < 63; ++j) {
            *m++ = mul_factors[i] * static_cast<f32>(std::pow(2.0, static_cast<f32>(3 - j) / 3.0f));
        }
        *m = 0.0f;
    }

    return 0;
}

void FmodMpegLayer2Decoder::reset() noexcept {
    WOW_STUB("FmodMpegLayer2Decoder::reset");
}

} // namespace wow
