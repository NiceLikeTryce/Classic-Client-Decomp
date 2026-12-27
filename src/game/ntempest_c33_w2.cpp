// NTempest 3D math wave 2 (5 exact functions, 514 bytes)
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include <cstdint>
#include <cmath>
#include <xmmintrin.h>

struct C3Vector {
    float x, y, z;
};

struct C4Quaternion {
    float x, y, z, w;
    C4Quaternion Log() const noexcept;
    void SetAxisAngle(float angle, const C3Vector& axis) noexcept;
};

struct C33Matrix {
    float a0, a1, a2;
    float b0, b1, b2;
    float c0, c1, c2;

    C33Matrix Transposed() const noexcept {
        return C33Matrix{ a0, b0, c0, a1, b1, c1, a2, b2, c2 };
    }

    void Scale2D(float sx, float sy) noexcept;
    void Scale(float sx, float sy, float sz) noexcept;
};

extern "C" __m128 __vectorcall blz_sincos_m128(__m128 angle);
extern "C" C4Quaternion* quat_from_mat(C4Quaternion* out, const C33Matrix* m);
extern "C" float blz_acos(float x);
extern "C" float blz_sin(float x);

// 0x1415a2a40 (45B)
void C33Matrix::Scale2D(float sx, float sy) noexcept {
    a0 *= sx; a1 *= sx;
    b0 *= sy; b1 *= sy;
}

// 0x1415a2a70 (107B)
void C33Matrix::Scale(float sx, float sy, float sz) noexcept {
    a0 *= sx; a1 *= sx; a2 *= sx;
    b0 *= sy; b1 *= sy; b2 *= sy;
    c0 *= sz; c1 *= sz; c2 *= sz;
}

// 0x1415a3410 (93B)
void C4Quaternion::SetAxisAngle(float angle, const C3Vector& axis) noexcept {
    __m128 sc = blz_sincos_m128(_mm_set_ss(angle * 0.5f));
    w = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    x = _mm_cvtss_f32(sc) * axis.x;
    y = _mm_cvtss_f32(sc) * axis.y;
    z = _mm_cvtss_f32(sc) * axis.z;
}

// 0x1415a3470 (110B)
extern "C" C4Quaternion* quat_from_mat_t(C4Quaternion* out, const C33Matrix& m) noexcept {
    C33Matrix t = m.Transposed();
    return quat_from_mat(out, &t);
}

// 0x1415a3c20 (159B)
C4Quaternion C4Quaternion::Log() const noexcept {
    C4Quaternion r;
    float cw = w;
    if (std::fabsf(cw) < 1.0f) {
        float a = blz_acos(cw);
        float s = blz_sin(a);
        if (std::fabsf(s) >= 1e-6f) {
            float k = a / s;
            r.x = k * x;
            r.y = k * y;
            r.z = k * z;
            r.w = 0.0f;
            return r;
        }
    }
    r.x = x;
    r.y = y;
    r.z = z;
    r.w = 0.0f;
    return r;
}
