#include "wow/sound.h"
#include "wow/stub.h"

namespace wow {

extern i32 g_fmod_fft_ip[];
extern f32 g_fmod_fft_w[];

void FmodFft::forward(f32* a, i32 n) noexcept {
    (void)a;
    (void)n;
    WOW_STUB("FmodFft::forward");
}

// 0x141CC7060 (1,453B) - draft at 1,451/1,453 saved in scratch/sfx_reverb/b2_s5.cpp
void FmodFft::bitrv2(f32* a, i32 n) noexcept {
    (void)a;
    (void)n;
    WOW_STUB("FmodFft::bitrv2");
}

// 0x141CC7610 (1,690B) - Ooura FFT conjugate bit-reversal permutation.
void FmodFft::bitrv2conj(f32* a, i32 n) noexcept {
    i32* ip = g_fmod_fft_ip;
    ip[2] = 0;
    i32 l = n;
    i32 m = 1;
    while ((m << 3) < l) {
        l >>= 1;
        for (i32 j = 0; j < m; ++j) {
            ip[2 + m + j] = ip[2 + j] + l;
        }
        m <<= 1;
    }
    i32 m2 = 2 * m;
    if ((m << 3) == l) {
        for (i32 k = 0; k < m; ++k) {
            for (i32 j = 0; j < k; ++j) {
                i32 j1 = 2 * j + ip[2 + k];
                i32 k1 = 2 * k + ip[2 + j];
                f32 xr = a[j1];
                f32 xi = -a[j1 + 1];
                f32 yr = a[k1];
                f32 yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 += 2 * m2;
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 -= m2;
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 += 2 * m2;
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
            }
            i32 k1 = 2 * k + ip[2 + k];
            a[k1 + 1] = -a[k1 + 1];
            i32 j1 = k1 + m2;
            k1 = j1 + m2;
            f32 xr = a[j1];
            f32 xi = -a[j1 + 1];
            f32 yr = a[k1];
            f32 yi = -a[k1 + 1];
            a[j1] = yr;
            a[j1 + 1] = yi;
            a[k1] = xr;
            a[k1 + 1] = xi;
            k1 += m2;
            a[k1 + 1] = -a[k1 + 1];
        }
    } else {
        a[1] = -a[1];
        a[m2 + 1] = -a[m2 + 1];
        for (i32 k = 1; k < m; ++k) {
            for (i32 j = 0; j < k; ++j) {
                i32 j1 = 2 * j + ip[2 + k];
                i32 k1 = 2 * k + ip[2 + j];
                f32 xr = a[j1];
                f32 xi = -a[j1 + 1];
                f32 yr = a[k1];
                f32 yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
                j1 += m2;
                k1 += m2;
                xr = a[j1];
                xi = -a[j1 + 1];
                yr = a[k1];
                yi = -a[k1 + 1];
                a[j1] = yr;
                a[j1 + 1] = yi;
                a[k1] = xr;
                a[k1 + 1] = xi;
            }
            i32 k1 = 2 * k + ip[2 + k];
            a[k1 + 1] = -a[k1 + 1];
            a[k1 + m2 + 1] = -a[k1 + m2 + 1];
        }
    }
}

// 0x141CC7CB0 (1,281B) - Ooura FFT radix-4 first butterfly stage.
void FmodFft::cft1st(f32* a) noexcept {
    const f32* w = g_fmod_fft_w;
    f32 x0r = a[0] + a[2];
    f32 x0i = a[1] + a[3];
    f32 x1r = a[0] - a[2];
    f32 x1i = a[1] - a[3];
    f32 x2r = a[4] + a[6];
    f32 x2i = a[5] + a[7];
    f32 x3r = a[4] - a[6];
    f32 x3i = a[5] - a[7];
    a[0] = x0r + x2r;
    a[1] = x0i + x2i;
    a[4] = x0r - x2r;
    a[5] = x0i - x2i;
    a[2] = x1r - x3i;
    a[3] = x1i + x3r;
    a[6] = x1r + x3i;
    a[7] = x1i - x3r;

    f32 wk1r = w[2];
    x0r = a[8] + a[10];
    x0i = a[9] + a[11];
    x1r = a[8] - a[10];
    x1i = a[9] - a[11];
    x2r = a[12] + a[14];
    x2i = a[13] + a[15];
    x3r = a[12] - a[14];
    x3i = a[13] - a[15];
    a[8] = x0r + x2r;
    a[9] = x0i + x2i;
    a[12] = x2i - x0i;
    a[13] = x0r - x2r;
    x0r = x1r - x3i;
    x0i = x1i + x3r;
    a[10] = wk1r * (x0r - x0i);
    a[11] = wk1r * (x0r + x0i);
    x0r = x3i + x1r;
    x0i = x3r - x1i;
    a[14] = wk1r * (x0i - x0r);
    a[15] = wk1r * (x0i + x0r);

    i32 k1 = 0;
    for (i32 j = 16; j < fft_half_size * 2; j += 16) {
        k1 += 2;
        i32 k2 = 2 * k1;
        f32 wk2r = w[k1];
        f32 wk2i = w[k1 + 1];
        wk1r = w[k2];
        f32 wk1i = w[k2 + 1];
        f32 wk3r = wk1r - 2 * wk2i * wk1i;
        f32 wk3i = 2 * wk2i * wk1r - wk1i;

        x0r = a[j] + a[j + 2];
        x0i = a[j + 1] + a[j + 3];
        x1r = a[j] - a[j + 2];
        x1i = a[j + 1] - a[j + 3];
        x2r = a[j + 4] + a[j + 6];
        x2i = a[j + 5] + a[j + 7];
        x3r = a[j + 4] - a[j + 6];
        x3i = a[j + 5] - a[j + 7];
        a[j] = x0r + x2r;
        a[j + 1] = x0i + x2i;
        x0r -= x2r;
        x0i -= x2i;
        a[j + 4] = wk2r * x0r - wk2i * x0i;
        a[j + 5] = wk2r * x0i + wk2i * x0r;
        x0r = x1r - x3i;
        x0i = x1i + x3r;
        a[j + 2] = wk1r * x0r - wk1i * x0i;
        a[j + 3] = wk1r * x0i + wk1i * x0r;
        x0r = x1r + x3i;
        x0i = x1i - x3r;
        a[j + 6] = wk3r * x0r - wk3i * x0i;
        a[j + 7] = wk3r * x0i + wk3i * x0r;

        wk1r = w[k2 + 2];
        wk1i = w[k2 + 3];
        wk3r = wk1r - 2 * wk2r * wk1i;
        wk3i = 2 * wk2r * wk1r - wk1i;

        x0r = a[j + 8] + a[j + 10];
        x0i = a[j + 9] + a[j + 11];
        x1r = a[j + 8] - a[j + 10];
        x1i = a[j + 9] - a[j + 11];
        x2r = a[j + 12] + a[j + 14];
        x2i = a[j + 13] + a[j + 15];
        x3r = a[j + 12] - a[j + 14];
        x3i = a[j + 13] - a[j + 15];
        a[j + 8] = x0r + x2r;
        a[j + 9] = x0i + x2i;
        x0r -= x2r;
        x0i -= x2i;
        a[j + 12] = -wk2i * x0r - wk2r * x0i;
        a[j + 13] = -wk2i * x0i + wk2r * x0r;
        x0r = x1r - x3i;
        x0i = x1i + x3r;
        a[j + 10] = wk1r * x0r - wk1i * x0i;
        a[j + 11] = wk1r * x0i + wk1i * x0r;
        x0r = x1r + x3i;
        x0i = x1i - x3r;
        a[j + 14] = wk3r * x0r - wk3i * x0i;
        a[j + 15] = wk3r * x0i + wk3i * x0r;
    }
}

// 0x141CC81C0 (622B) - Ooura FFT forward butterfly driver.
void FmodFft::cftfsub(f32* a) noexcept {
    i32 l = 2;
    if ((fft_half_size << 1) > 8) {
        cft1st(a);
        l = 8;
        while ((l << 2) < (fft_half_size << 1)) {
            cftmdl(a, l);
            l <<= 2;
        }
    }
    if ((l << 2) == ((fft_half_size & 0x7fffffff) << 1)) {
        for (i32 j = 0; j < l; j += 2) {
            i32 j1 = j + l;
            i32 j2 = j1 + l;
            i32 j3 = j2 + l;
            f32 x0r = a[j] + a[j1];
            f32 x0i = -a[j + 1] - a[j1 + 1];
            f32 x1r = a[j] - a[j1];
            f32 x1i = a[j1 + 1] - a[j + 1];
            f32 x2r = a[j3] + a[j2];
            f32 x2i = a[j3 + 1] + a[j2 + 1];
            f32 x3r = a[j2] - a[j3];
            f32 x3i = a[j2 + 1] - a[j3 + 1];
            a[j] = x0r + x2r;
            a[j + 1] = x0i - x2i;
            a[j2] = x0r - x2r;
            a[j2 + 1] = x2i + x0i;
            a[j1] = x1r - x3i;
            a[j1 + 1] = x1i - x3r;
            a[j3] = x1r + x3i;
            a[j3 + 1] = x3r + x1i;
        }
    } else {
        for (i32 j = 0; j < l; j += 2) {
            i32 j1 = j + l;
            f32 x0r = a[j] - a[j1];
            f32 x0i = a[j1 + 1] - a[j + 1];
            a[j] += a[j1];
            a[j + 1] = -a[j + 1] - a[j1 + 1];
            a[j1] = x0r;
            a[j1 + 1] = x0i;
        }
    }
}

} // namespace wow
