#include "wow/sound.h"
#include "wow/stub.h"

namespace wow {

extern i32 g_fmod_fft_ip[];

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

} // namespace wow
