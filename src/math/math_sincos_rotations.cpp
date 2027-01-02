#include "wow/math.h"

#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

extern "C" {
__m128 sub_142344D00(float angle); // 0x142344D00

extern const float g_gradScaleTable_142BBDE50[6]; // 0x142BBDE50
extern const float g_gradAngleTable_142BBDE10[6]; // 0x142BBDE10
extern const float g_gradRadiusTable_142BBDE30[6]; // 0x142BBDE30
}

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct Mat3f {
    float m[9];
};

struct Mat3x4f {
    float m[12];
};

struct Mat4f {
    float m[16];
};

struct GradientQuadState {
    std::uint8_t pad00[0x30A];
    std::uint8_t alphaMax;
    std::uint8_t pad30B[0x44];
    std::uint8_t alphaOut;
    std::uint8_t pad350[0x10C];
    float uv[8];
};

struct FacingArcState {
    std::uint8_t pad00[0x08];
    float angle;
    float cosVal;
    float sinVal;
};

static void SinCosSplit(float angle, float& outSin, float& outCos) {
    __m128 sc = sub_142344D00(angle);
    outSin = _mm_cvtss_f32(sc);
    outCos = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
}

static void FillAxisAngle3x3(float* m, std::size_t rowStride, float angle, const Vec3f* axis, bool normalized) {
    float ax = axis->x;
    float ay = axis->y;
    float az = axis->z;
    if (!normalized) {
        float invLen = 1.0f / std::sqrt(ax * ax + ay * ay + az * az);
        ax *= invLen;
        ay *= invLen;
        az *= invLen;
    }
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    float oneMinusC = 1.0f - c;

    float xy = ax * ay * oneMinusC;
    float xz = ax * az * oneMinusC;
    float yz = ay * az * oneMinusC;
    float xs = ax * s;
    float ys = ay * s;
    float zs = az * s;

    m[0] = ax * ax * oneMinusC + c;
    m[1] = xy + zs;
    m[2] = xz - ys;

    m[rowStride + 0] = xy - zs;
    m[rowStride + 1] = ay * ay * oneMinusC + c;
    m[rowStride + 2] = yz + xs;

    m[rowStride * 2 + 0] = xz + ys;
    m[rowStride * 2 + 1] = yz - xs;
    m[rowStride * 2 + 2] = az * az * oneMinusC + c;
}

static void RotateRowPair(__m128& a, __m128& b, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    __m128 vSin = _mm_set1_ps(s);
    __m128 vNegSin = _mm_set1_ps(-s);
    __m128 vCos = _mm_set1_ps(c);
    __m128 outA = _mm_add_ps(_mm_mul_ps(vSin, b), _mm_mul_ps(a, vCos));
    __m128 outB = _mm_add_ps(_mm_mul_ps(vNegSin, a), _mm_mul_ps(b, vCos));
    a = outA;
    b = outB;
}

} // namespace

// 0x1418B1930 (595B)
void Math_UpdateRotatedQuadGradient(GradientQuadState* state, float t) {
    constexpr float kInvStep = 0.005999999586492777f;
    constexpr float kStep = 166.6666717529297f;
    int idx = static_cast<int>(t * kInvStep);
    if (static_cast<unsigned>(idx) > 5u) {
        idx = idx < 0 ? 0 : 5;
    }
    float frac = (t - static_cast<float>(idx) * kStep) * kInvStep;
    float scale = g_gradScaleTable_142BBDE50[idx] +
        (g_gradScaleTable_142BBDE50[idx + 1] - g_gradScaleTable_142BBDE50[idx]) * frac;
    state->alphaOut = static_cast<std::uint8_t>(static_cast<int>(scale * static_cast<float>(state->alphaMax)));

    float angle = g_gradAngleTable_142BBDE10[idx] +
        (g_gradAngleTable_142BBDE10[idx + 1] - g_gradAngleTable_142BBDE10[idx]) * frac;
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);

    float halfS = s * 0.5f;
    float negHalfS = s * -0.5f;
    float halfC = c * 0.5f;
    float negHalfC = c * -0.5f;

    state->uv[0] = negHalfC - negHalfS;
    state->uv[1] = negHalfC - halfS;
    state->uv[2] = halfC - negHalfS;
    state->uv[3] = halfS - halfC;
    state->uv[4] = negHalfC - halfS;
    state->uv[5] = halfC - halfS;
    state->uv[6] = halfC - halfS;
    state->uv[7] = halfC + halfS;

    float radius = g_gradRadiusTable_142BBDE30[idx] +
        (g_gradRadiusTable_142BBDE30[idx + 1] - g_gradRadiusTable_142BBDE30[idx]) * frac;
    for (int i = 0; i < 8; ++i) {
        state->uv[i] = state->uv[i] * radius + 0.5f;
    }
}

// 0x1415961F0 (431B)
Mat4f* Math_Mat4FromAxisAngle(Mat4f* out, float angle, const Vec3f* axis, bool normalized) {
    FillAxisAngle3x3(out->m, 4, angle, axis, normalized);
    out->m[3] = 0.0f;
    out->m[7] = 0.0f;
    out->m[11] = 0.0f;
    out->m[12] = 0.0f;
    out->m[13] = 0.0f;
    out->m[14] = 0.0f;
    out->m[15] = 1.0f;
    return out;
}

// 0x14253DB60 (417B)
Mat3x4f* Math_Mat3x4FromAxisAngle(Mat3x4f* out, float angle, const Vec3f* axis, bool normalized) {
    FillAxisAngle3x3(out->m, 3, angle, axis, normalized);
    out->m[9] = 0.0f;
    out->m[10] = 0.0f;
    out->m[11] = 0.0f;
    return out;
}

// 0x1415A1AD0 (408B)
Mat3f* Math_Mat3FromAxisAngle(Mat3f* out, float angle, const Vec3f* axis, bool normalized) {
    FillAxisAngle3x3(out->m, 3, angle, axis, normalized);
    return out;
}

// 0x14184FA90 (233B)
void Math_ComputeSquareEdgeDirection(float angle, float* outX, float* outY) {
    constexpr float kEps = 2.384185791015625e-07f;
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *outX = s;
    *outY = c;
    float absX = std::fabs(s);
    float absY = std::fabs(c);
    if (absX < kEps || absY < kEps) {
        return;
    }
    if (absX > absY) {
        float signY = c > 0.0f ? 1.0f : -1.0f;
        *outY = std::fabs(c / s) * signY;
        *outX = s > 0.0f ? 1.0f : -1.0f;
    } else {
        float signX = s > 0.0f ? 1.0f : -1.0f;
        *outX = std::fabs(s / c) * signX;
        *outY = c > 0.0f ? 1.0f : -1.0f;
    }
}

// 0x1415A2750 (190B)
Vec4f* Math_QuatExpVec(const Vec3f* v, Vec4f* out) {
    constexpr float kEps = 4.76837158203125e-07f;
    float x = v->x;
    float y = v->y;
    float z = v->z;
    float len = std::sqrt(x * x + y * y + z * z);
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(len, s, c);
    out->w = c;
    if (std::fabs(s) >= kEps) {
        float scale = s / len;
        x *= scale;
        y *= scale;
        z *= scale;
    }
    out->x = x;
    out->y = y;
    out->z = z;
    return out;
}

// 0x1415960E0 (133B)
void Math_Mat4RotateYInPlace(Mat4f* mat, float angle) {
    __m128 row0 = _mm_loadu_ps(&mat->m[0]);
    __m128 row2 = _mm_loadu_ps(&mat->m[8]);
    RotateRowPair(row2, row0, angle);
    _mm_storeu_ps(&mat->m[0], row0);
    _mm_storeu_ps(&mat->m[8], row2);
}

// 0x141596050 (130B)
void Math_Mat4RotateXInPlace(Mat4f* mat, float angle) {
    __m128 row1 = _mm_loadu_ps(&mat->m[4]);
    __m128 row2 = _mm_loadu_ps(&mat->m[8]);
    RotateRowPair(row1, row2, angle);
    _mm_storeu_ps(&mat->m[4], row1);
    _mm_storeu_ps(&mat->m[8], row2);
}

// 0x141596170 (120B)
void Math_Mat4RotateZInPlace(Mat4f* mat, float angle) {
    __m128 row0 = _mm_loadu_ps(&mat->m[0]);
    __m128 row1 = _mm_loadu_ps(&mat->m[4]);
    RotateRowPair(row0, row1, angle);
    _mm_storeu_ps(&mat->m[0], row0);
    _mm_storeu_ps(&mat->m[4], row1);
}

// 0x141596410 (104B)
Mat4f* Math_Mat4RotationY(Mat4f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = c;
    out->m[2] = -s;
    out->m[5] = 1.0f;
    out->m[8] = s;
    out->m[10] = c;
    out->m[15] = 1.0f;
    return out;
}

// 0x141596480 (99B)
Mat4f* Math_Mat4RotationZ(Mat4f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = c;
    out->m[1] = s;
    out->m[4] = -s;
    out->m[5] = c;
    out->m[10] = 1.0f;
    out->m[15] = 1.0f;
    return out;
}

// 0x1415963A0 (99B)
Mat4f* Math_Mat4RotationX(Mat4f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = 1.0f;
    out->m[5] = c;
    out->m[6] = s;
    out->m[9] = -s;
    out->m[10] = c;
    out->m[15] = 1.0f;
    return out;
}

// 0x1414E1F30 (99B)
void Math_WrapAngleAndUpdateSinCos(FacingArcState* state, const float* anglePtr) {
    constexpr float kInvTwoPi = 0.15915493667125702f;
    constexpr float kTwoPi = 6.2831854820251465f;
    float angle = *anglePtr;
    float turns = static_cast<float>(static_cast<int>(angle * kInvTwoPi));
    float offset = turns * kTwoPi;
    if (angle < 0.0f) {
        offset -= kTwoPi;
    }
    float wrapped = angle - offset;
    state->angle = wrapped;
    SinCosSplit(wrapped, state->sinVal, state->cosVal);
}

// 0x14253DD70 (92B)
Mat3x4f* Math_Mat3x4RotationY(Mat3x4f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = c;
    out->m[2] = -s;
    out->m[4] = 1.0f;
    out->m[6] = s;
    out->m[8] = c;
    return out;
}

// 0x14253DDD0 (87B)
Mat3x4f* Math_Mat3x4RotationZ(Mat3x4f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = c;
    out->m[1] = s;
    out->m[3] = -s;
    out->m[4] = c;
    out->m[8] = 1.0f;
    return out;
}

// 0x14253DD10 (87B)
Mat3x4f* Math_Mat3x4RotationX(Mat3x4f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = 1.0f;
    out->m[4] = c;
    out->m[5] = s;
    out->m[7] = -s;
    out->m[8] = c;
    return out;
}

// 0x1415A1CC0 (85B)
Mat3f* Math_Mat3RotationY(Mat3f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = c;
    out->m[2] = -s;
    out->m[4] = 1.0f;
    out->m[6] = s;
    out->m[8] = c;
    return out;
}

// 0x1415A1A70 (82B)
Mat3f* Math_Mat3RotationZ(Mat3f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = c;
    out->m[1] = s;
    out->m[3] = -s;
    out->m[4] = c;
    out->m[8] = 1.0f;
    return out;
}

// 0x1415A1C70 (80B)
Mat3f* Math_Mat3RotationX(Mat3f* out, float angle) {
    float s = 0.0f;
    float c = 0.0f;
    SinCosSplit(angle, s, c);
    *out = {};
    out->m[0] = 1.0f;
    out->m[4] = c;
    out->m[5] = s;
    out->m[7] = -s;
    out->m[8] = c;
    return out;
}
