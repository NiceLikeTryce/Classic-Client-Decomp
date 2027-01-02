#include "wow/math.h"

#include <cstdint>

namespace wow {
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

struct Mat4f {
    float m[4][4];
};

struct Mat4x3f {
    float m[4][3];
};

struct AnimLoopState {
    Vec3f keys[4];
    float duration;
    float elapsed;
};

} // namespace

// 0x142540AA0 (305B)
void MathAnim_AdvanceLoopState(AnimLoopState* state, float delta, std::int32_t mode) {
    constexpr float kMinDuration = 1.1920929e-7f;
    const float dur = state->duration;
    if (dur <= kMinDuration) {
        return;
    }

    float t = state->elapsed + delta;
    if (mode == 1) {
        while (t > dur) {
            t -= dur;
        }
        while (t < 0.0f) {
            t += dur;
        }
        state->elapsed = t;
    } else if (mode == 2) {
        bool flipped = false;
        while (t > dur) {
            flipped = true;
            t -= dur;
        }
        while (t < 0.0f) {
            flipped = true;
            t += dur;
        }
        state->elapsed = t;
        if (flipped) {
            Vec3f tmp = state->keys[0];
            state->keys[0] = state->keys[3];
            state->keys[3] = tmp;

            tmp = state->keys[1];
            state->keys[1] = state->keys[2];
            state->keys[2] = tmp;
        }
    } else {
        if (t < 0.0f) {
            t = 0.0f;
        } else if (t > dur) {
            t = dur;
        }
        state->elapsed = t;
    }
}

// 0x14253E410 (305B)
Vec3f* MathCurve_CubicBezierDerivative(
    Vec3f* out,
    float t,
    const Vec3f* p0,
    const Vec3f* p1,
    const Vec3f* p2,
    const Vec3f* p3) {
    const float invT = 1.0f - t;
    const float w0 = 3.0f * invT * invT;
    const float w1 = 6.0f * invT * t;
    const float w2 = 3.0f * t * t;

    out->x = (p1->x - p0->x) * w0 + (p2->x - p1->x) * w1 + (p3->x - p2->x) * w2;
    out->y = (p1->y - p0->y) * w0 + (p2->y - p1->y) * w1 + (p3->y - p2->y) * w2;
    out->z = (p1->z - p0->z) * w0 + (p2->z - p1->z) * w1 + (p3->z - p2->z) * w2;
    return out;
}

// 0x140A18780 (230B)
void MathProj_BuildOrthoLH(
    float left,
    float right,
    float bottom,
    float top,
    float nearZ,
    float farZ,
    Mat4f* out) {
    const float width = right - left;
    const float height = top - bottom;
    const float depth = farZ - nearZ;

    out->m[0][0] = 2.0f / width;
    out->m[0][1] = 0.0f;
    out->m[0][2] = 0.0f;
    out->m[0][3] = 0.0f;

    out->m[1][0] = 0.0f;
    out->m[1][1] = 2.0f / height;
    out->m[1][2] = 0.0f;
    out->m[1][3] = 0.0f;

    out->m[2][0] = 0.0f;
    out->m[2][1] = 0.0f;
    out->m[2][2] = 1.0f / depth;
    out->m[2][3] = 0.0f;

    out->m[3][0] = -(left + right) / width;
    out->m[3][1] = -(bottom + top) / height;
    out->m[3][2] = -nearZ / depth;
    out->m[3][3] = 1.0f;
}

// 0x140A18500 (214B)
void MathProj_BuildOrtho(
    float left,
    float right,
    float bottom,
    float top,
    float nearZ,
    float farZ,
    Mat4f* out) {
    const float width = right - left;
    const float height = top - bottom;
    const float depth = farZ - nearZ;

    out->m[0][0] = 2.0f / width;
    out->m[0][1] = 0.0f;
    out->m[0][2] = 0.0f;
    out->m[0][3] = 0.0f;

    out->m[1][0] = 0.0f;
    out->m[1][1] = 2.0f / height;
    out->m[1][2] = 0.0f;
    out->m[1][3] = 0.0f;

    out->m[2][0] = 0.0f;
    out->m[2][1] = 0.0f;
    out->m[2][2] = 1.0f / depth;
    out->m[2][3] = 0.0f;

    out->m[3][0] = -(left + right) / width;
    out->m[3][1] = -(bottom + top) / height;
    out->m[3][2] = -nearZ / depth;
    out->m[3][3] = 1.0f;
}

// 0x141A3E590 (226B)
std::uint32_t* MathSoftFloat_MulBits(
    std::uint32_t* out,
    const std::uint32_t* lhs,
    const std::uint32_t* rhs) {
    const std::uint32_t a = *lhs;
    const std::uint32_t b = *rhs;
    const std::uint32_t sign = (a ^ b) & 0x80000000u;
    const std::uint32_t expA = a & 0x7F800000u;
    const std::uint32_t expB = b & 0x7F800000u;
    const std::uint32_t mantA = a & 0x007FFFFFu;
    const std::uint32_t mantB = b & 0x007FFFFFu;

    if (mantA != 0u && mantB != 0u) {
        const std::uint32_t expSum = expA + expB;
        const std::uint64_t mA = static_cast<std::uint64_t>((mantA | 0xFF800000u) << 8u);
        const std::uint64_t mB = static_cast<std::uint64_t>((mantB | 0xFF800000u) << 8u);
        std::uint32_t hi = static_cast<std::uint32_t>((mA * mB) >> 32u);
        const std::uint32_t normShift = hi >> 31u;
        hi = ((hi >> normShift) >> 7u) & 0x007FFFFFu;
        const std::int32_t guard = ~static_cast<std::int32_t>(expSum - 0x40000000u) >> 31;
        const std::uint32_t expOut = ((normShift + 0x181u) << 23u) + expSum;
        *out = (expOut | hi | sign) & static_cast<std::uint32_t>(guard);
        return out;
    }

    if (expA != 0u && expB != 0u) {
        const std::uint32_t expOut = expA + (expB + 0xC0800000u);
        const std::int32_t guard = ~static_cast<std::int32_t>(expOut + 0xFF800000u) >> 31;
        *out = (expOut | mantA | mantB | sign) & static_cast<std::uint32_t>(guard);
        return out;
    }

    *out = 0u;
    return out;
}

// 0x14253C520 (202B)
Vec4f* MathMat4x3_TransformVec4(Vec4f* out, const Vec4f* v, const Mat4x3f* mat) {
    out->x = v->x * mat->m[0][0] + v->y * mat->m[1][0] + v->z * mat->m[2][0] + v->w * mat->m[3][0];
    out->y = v->x * mat->m[0][1] + v->y * mat->m[1][1] + v->z * mat->m[2][1] + v->w * mat->m[3][1];
    out->z = v->x * mat->m[0][2] + v->y * mat->m[1][2] + v->z * mat->m[2][2] + v->w * mat->m[3][2];
    out->w = v->w;
    return out;
}

} // namespace wow
