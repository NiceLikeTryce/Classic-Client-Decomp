#include "wow/noise_tricubic_hermite.h"

namespace wow {

extern const float g_noiseDerivLut[16];
extern const float* g_noiseValLutPtr;
extern const float* g_noiseDerivDeltaLutPtr;

extern void NoiseHashGridCorners(int32_t ix, int32_t iy, int32_t iz, uint32_t outCorners[8]);

namespace {

static inline NoiseHermiteCorner UnpackCorner(uint32_t packed) {
    NoiseHermiteCorner c;
    c.val = g_noiseValLutPtr[(packed >> 28) & 0xFu];
    c.dx = g_noiseDerivLut[(packed >> 24) & 0xFu];
    c.dy = g_noiseDerivLut[(packed >> 20) & 0xFu];
    c.dxy = g_noiseDerivLut[(packed >> 16) & 0xFu];
    c.dz = g_noiseDerivLut[(packed >> 12) & 0xFu];
    c.dxz = g_noiseDerivLut[(packed >> 8) & 0xFu];
    c.dyz = g_noiseDerivLut[(packed >> 4) & 0xFu];
    c.dxyz = g_noiseDerivLut[packed & 0xFu];
    return c;
}

static inline float EvalHermite1D(float v0, float v1, float d0, float d1, float s, float h10, float h11) {
    return (v0 + (v1 - v0) * s) + (d0 * h10 + d1 * h11);
}

static inline float EvalHermiteDeriv1D(float v0, float v1, float d0, float d1, float s) {
    float ds = 6.0f * (s - s * s);
    float dh11 = s - 3.0f * (s - s * s);
    float dh10 = dh11 - 2.0f * s + 1.0f;
    return (v1 - v0) * ds + d1 * dh11 + d0 * dh10;
}

} // namespace

float Noise3DEvalTricubicHermite(double x, double y, double z, float outGradient[3]) {
    int32_t ix = (x >= 0.0) ? static_cast<int32_t>(x) : (static_cast<int32_t>(x) - 1);
    int32_t iy = (y >= 0.0) ? static_cast<int32_t>(y) : (static_cast<int32_t>(y) - 1);
    int32_t iz = (z >= 0.0) ? static_cast<int32_t>(z) : (static_cast<int32_t>(z) - 1);

    float fx = static_cast<float>(x - static_cast<double>(ix));
    float fy = static_cast<float>(y - static_cast<double>(iy));
    float fz = static_cast<float>(z - static_cast<double>(iz));

    uint32_t rawCorners[8] = {};
    NoiseHashGridCorners(ix, iy, iz, rawCorners);

    NoiseHermiteCorner c[8];
    for (int32_t i = 0; i < 8; ++i) {
        c[i] = UnpackCorner(rawCorners[i]);
    }

    // Cubic Hermite basis terms for X, Y, Z.
    float sx = (3.0f - 2.0f * fx) * (fx * fx);
    float sy = (3.0f - 2.0f * fy) * (fy * fy);
    float sz = (3.0f - 2.0f * fz) * (fz * fz);

    float hx10 = (fx - 2.0f) * (fx * fx) + fx;
    float hx11 = (fx * fx * fx) - (fx * fx);
    float hy10 = (fy - 2.0f) * (fy * fy) + fy;
    float hy11 = (fy * fy * fy) - (fy * fy);
    float hz10 = (fz - 2.0f) * (fz * fz) + fz;
    float hz11 = (fz * fz * fz) - (fz * fz);

    // Stage 1: interpolate along X for all 4 (y, z) edges (val, dy, dz, dyz).
    float exVal[4];
    float exDy[4];
    float exDz[4];
    float exDyz[4];
    for (int32_t edge = 0; edge < 4; ++edge) {
        const NoiseHermiteCorner& c0 = c[edge * 2];
        const NoiseHermiteCorner& c1 = c[edge * 2 + 1];
        exVal[edge] = EvalHermite1D(c0.val, c1.val, c0.dx, c1.dx, sx, hx10, hx11);
        exDy[edge] = EvalHermite1D(c0.dy, c1.dy, c0.dxy, c1.dxy, sx, hx10, hx11);
        exDz[edge] = EvalHermite1D(c0.dz, c1.dz, c0.dxz, c1.dxz, sx, hx10, hx11);
        exDyz[edge] = EvalHermite1D(c0.dyz, c1.dyz, c0.dxyz, c1.dxyz, sx, hx10, hx11);
    }

    // Stage 2: interpolate along Z for the two Y faces (y=0: edges 0,2; y=1: edges 1,3).
    float fzVal0 = EvalHermite1D(exVal[0], exVal[2], exDz[0], exDz[2], sz, hz10, hz11);
    float fzVal1 = EvalHermite1D(exVal[1], exVal[3], exDz[1], exDz[3], sz, hz10, hz11);
    float fzDy0 = EvalHermite1D(exDy[0], exDy[2], exDyz[0], exDyz[2], sz, hz10, hz11);
    float fzDy1 = EvalHermite1D(exDy[1], exDy[3], exDyz[1], exDyz[3], sz, hz10, hz11);

    // Stage 3: interpolate along Y for final tricubic value and d/dy.
    float rawVal = EvalHermite1D(fzVal0, fzVal1, fzDy0, fzDy1, sy, hy10, hy11);
    float gradY = EvalHermiteDeriv1D(fzVal0, fzVal1, fzDy0, fzDy1, sy);

    // Compute d/dz by interpolating Z-planes along Y first, then taking Z derivative.
    float fyValZ0 = EvalHermite1D(exVal[0], exVal[1], exDy[0], exDy[1], sy, hy10, hy11);
    float fyValZ1 = EvalHermite1D(exVal[2], exVal[3], exDy[2], exDy[3], sy, hy10, hy11);
    float fyDzZ0 = EvalHermite1D(exDz[0], exDz[1], exDyz[0], exDyz[1], sy, hy10, hy11);
    float fyDzZ1 = EvalHermite1D(exDz[2], exDz[3], exDyz[2], exDyz[3], sy, hy10, hy11);
    float gradZ = EvalHermiteDeriv1D(fyValZ0, fyValZ1, fyDzZ0, fyDzZ1, sz);

    // Compute d/dx by interpolating X-faces (x=0: c0,c2,c4,c6; x=1: c1,c3,c5,c7) along Z and Y, then X derivative.
    float x0Val[2];
    float x0Dx[2];
    float x1Val[2];
    float x1Dx[2];
    for (int32_t yi = 0; yi < 2; ++yi) {
        const NoiseHermiteCorner& a0 = c[yi * 2];
        const NoiseHermiteCorner& a1 = c[yi * 2 + 4];
        x0Val[yi] = EvalHermite1D(a0.val, a1.val, a0.dz, a1.dz, sz, hz10, hz11);
        x0Dx[yi] = EvalHermite1D(a0.dx, a1.dx, a0.dxz, a1.dxz, sz, hz10, hz11);

        const NoiseHermiteCorner& b0 = c[yi * 2 + 1];
        const NoiseHermiteCorner& b1 = c[yi * 2 + 5];
        x1Val[yi] = EvalHermite1D(b0.val, b1.val, b0.dz, b1.dz, sz, hz10, hz11);
        x1Dx[yi] = EvalHermite1D(b0.dx, b1.dx, b0.dxz, b1.dxz, sz, hz10, hz11);
    }

    float x0Dy0 = EvalHermite1D(c[0].dy, c[4].dy, c[0].dyz, c[4].dyz, sz, hz10, hz11);
    float x0Dy1 = EvalHermite1D(c[2].dy, c[6].dy, c[2].dyz, c[6].dyz, sz, hz10, hz11);
    float x0Dxy0 = EvalHermite1D(c[0].dxy, c[4].dxy, c[0].dxyz, c[4].dxyz, sz, hz10, hz11);
    float x0Dxy1 = EvalHermite1D(c[2].dxy, c[6].dxy, c[2].dxyz, c[6].dxyz, sz, hz10, hz11);

    float x1Dy0 = EvalHermite1D(c[1].dy, c[5].dy, c[1].dyz, c[5].dyz, sz, hz10, hz11);
    float x1Dy1 = EvalHermite1D(c[3].dy, c[7].dy, c[3].dyz, c[7].dyz, sz, hz10, hz11);
    float x1Dxy0 = EvalHermite1D(c[1].dxy, c[5].dxy, c[1].dxyz, c[5].dxyz, sz, hz10, hz11);
    float x1Dxy1 = EvalHermite1D(c[3].dxy, c[7].dxy, c[3].dxyz, c[7].dxyz, sz, hz10, hz11);

    float faceVal0 = EvalHermite1D(x0Val[0], x0Val[1], x0Dy0, x0Dy1, sy, hy10, hy11);
    float faceVal1 = EvalHermite1D(x1Val[0], x1Val[1], x1Dy0, x1Dy1, sy, hy10, hy11);
    float faceDx0 = EvalHermite1D(x0Dx[0], x0Dx[1], x0Dxy0, x0Dxy1, sy, hy10, hy11);
    float faceDx1 = EvalHermite1D(x1Dx[0], x1Dx[1], x1Dxy0, x1Dxy1, sy, hy10, hy11);
    float gradX = EvalHermiteDeriv1D(faceVal0, faceVal1, faceDx0, faceDx1, sx);

    outGradient[0] = gradX;
    outGradient[1] = gradY;
    outGradient[2] = gradZ;

    float remapped = rawVal * 0.625f + 0.1875f;
    return (3.0f - 2.0f * remapped) * (remapped * remapped);
}

} // namespace wow
