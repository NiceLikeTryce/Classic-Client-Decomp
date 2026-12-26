// NTempest::C33Matrix 3D math wave 1 (17 exact functions, 4,909 bytes)
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include <cstdint>
#include <cmath>

static inline void swapf(float& a, float& b) noexcept {
    float t = a;
    a = b;
    b = t;
}

struct C3Vector {
    float x, y, z;
};

struct C4Quaternion {
    float x, y, z, w;
};

struct C33Matrix {
    float a0, a1, a2;
    float b0, b1, b2;
    float c0, c1, c2;

    void ScaleRows(const C3Vector& v) noexcept {
        a0 *= v.x; a1 *= v.x; a2 *= v.x;
        b0 *= v.y; b1 *= v.y; b2 *= v.y;
        c0 *= v.z; c1 *= v.z; c2 *= v.z;
    }

    void Transpose() noexcept {
        swapf(a1, b0);
        swapf(a2, c0);
        swapf(b2, c1);
    }

    C33Matrix Transposed() const noexcept {
        return C33Matrix{ a0, b0, c0, a1, b1, c1, a2, b2, c2 };
    }

    C33Matrix Adjugate() const noexcept;
    void InvScaleTranspose(const C3Vector& s) noexcept;
    C33Matrix Cofactor() const noexcept;
    float Determinant() const noexcept;
};

extern "C" C33Matrix* c33_mul_p(C33Matrix* out, const C33Matrix* a, const C33Matrix* b);
extern "C" C33Matrix* from_aa_p(C33Matrix* out, float angle, const C3Vector* axis, bool normalized);

static inline C33Matrix MakeX(float a) noexcept {
    return C33Matrix{ 1.0f, 0.0f, 0.0f, 0.0f, std::cosf(a), -std::sinf(a), 0.0f, std::sinf(a), std::cosf(a) };
}

static inline C33Matrix MakeY(float a) noexcept {
    return C33Matrix{ std::cosf(a), 0.0f, std::sinf(a), 0.0f, 1.0f, 0.0f, -std::sinf(a), 0.0f, std::cosf(a) };
}

static inline C33Matrix MakeZ(float a) noexcept {
    return C33Matrix{ std::cosf(a), -std::sinf(a), 0.0f, std::sinf(a), std::cosf(a), 0.0f, 0.0f, 0.0f, 1.0f };
}

// 0x1415a03e0 (411B)
extern "C" C33Matrix c33_mul(const C33Matrix& a, const C33Matrix& b) noexcept {
    C33Matrix r;
    r.a0 = a.a0 * b.a0 + a.a1 * b.b0 + a.a2 * b.c0;
    r.a1 = a.a0 * b.a1 + a.a1 * b.b1 + a.a2 * b.c1;
    r.a2 = a.a0 * b.a2 + a.a1 * b.b2 + a.a2 * b.c2;
    r.b0 = a.b0 * b.a0 + a.b1 * b.b0 + a.b2 * b.c0;
    r.b1 = a.b0 * b.a1 + a.b1 * b.b1 + a.b2 * b.c1;
    r.b2 = a.b0 * b.a2 + a.b1 * b.b2 + a.b2 * b.c2;
    r.c0 = a.c0 * b.a0 + a.c1 * b.b0 + a.c2 * b.c0;
    r.c1 = a.c0 * b.a1 + a.c1 * b.b1 + a.c2 * b.c1;
    r.c2 = a.c0 * b.a2 + a.c1 * b.b2 + a.c2 * b.c2;
    return r;
}

// 0x1415a0580 (339B): adjugate (transposed cofactor matrix)
C33Matrix C33Matrix::Adjugate() const noexcept {
    C33Matrix r;
    r.a0 = b1 * c2 - b2 * c1;
    r.a1 = a2 * c1 - a1 * c2;
    r.a2 = a1 * b2 - a2 * b1;
    r.b0 = c0 * b2 - b0 * c2;
    r.b1 = a0 * c2 - c0 * a2;
    r.b2 = b0 * a2 - a0 * b2;
    r.c0 = b0 * c1 - c0 * b1;
    r.c1 = c0 * a1 - a0 * c1;
    r.c2 = a0 * b1 - b0 * a1;
    return r;
}

// 0x1415a08e0 (215B): scale rows by 1/s, transpose, scale rows by 1/s
void C33Matrix::InvScaleTranspose(const C3Vector& s) noexcept {
    C3Vector inv{ 1.0f / s.x, 1.0f / s.y, 1.0f / s.z };
    ScaleRows(inv);
    Transpose();
    ScaleRows(inv);
}

// 0x1415a09c0 (233B)
extern "C" void c33_transpose_inv_scale(C33Matrix* m, float s) noexcept {
    swapf(m->a1, m->b0);
    swapf(m->a2, m->c0);
    swapf(m->b2, m->c1);
    if (std::fabsf(s - 1.0f) >= 0.0001f) {
        float inv = 1.0f / (s * s);
        m->a0 *= inv; m->a1 *= inv; m->a2 *= inv;
        m->b0 *= inv; m->b1 *= inv; m->b2 *= inv;
        m->c0 *= inv; m->c1 *= inv; m->c2 *= inv;
    }
}

// 0x1415a0ab0 (339B): cofactor matrix
C33Matrix C33Matrix::Cofactor() const noexcept {
    C33Matrix r;
    r.a0 = b1 * c2 - b2 * c1;
    r.a1 = c0 * b2 - b0 * c2;
    r.a2 = b0 * c1 - c0 * b1;
    r.b0 = a2 * c1 - a1 * c2;
    r.b1 = a0 * c2 - c0 * a2;
    r.b2 = c0 * a1 - a0 * c1;
    r.c0 = a1 * b2 - a2 * b1;
    r.c1 = b0 * a2 - a0 * b2;
    r.c2 = a0 * b1 - b0 * a1;
    return r;
}

// 0x1415a0c10 (160B): 3x3 determinant
float C33Matrix::Determinant() const noexcept {
    return a0 * b1 * c2 + a1 * b2 * c0 + a2 * b0 * c1
         - a2 * b1 * c0 - b0 * a1 * c2 - a0 * b2 * c1;
}

// 0x1415a0cb0 (396B)
extern "C" void c33_from_euler_xyz(C33Matrix* out, float a, float b, float c) noexcept {
    C33Matrix mX = MakeX(a);
    C33Matrix mY = MakeY(b);
    C33Matrix mZ = MakeZ(c);
    C33Matrix t;
    C33Matrix* pt = c33_mul_p(&t, &mY, &mZ);
    C33Matrix* pr = c33_mul_p(&mZ, &mX, pt);
    *out = pr->Transposed();
}

// 0x1415a0e40 (396B)
extern "C" void c33_from_euler_xzy(C33Matrix* out, float a, float b, float c) noexcept {
    C33Matrix mX = MakeX(a);
    C33Matrix mZ = MakeZ(b);
    C33Matrix mY = MakeY(c);
    C33Matrix t;
    C33Matrix* pt = c33_mul_p(&t, &mZ, &mY);
    C33Matrix* pr = c33_mul_p(&mZ, &mX, pt);
    *out = pr->Transposed();
}

// 0x1415a0fd0 (399B)
extern "C" void c33_from_euler_yxz(C33Matrix* out, float a, float b, float c) noexcept {
    C33Matrix mY = MakeY(a);
    C33Matrix mX = MakeX(b);
    C33Matrix mZ = MakeZ(c);
    C33Matrix t;
    C33Matrix* pt = c33_mul_p(&t, &mX, &mZ);
    C33Matrix* pr = c33_mul_p(&mX, &mY, pt);
    *out = pr->Transposed();
}

// 0x1415a1160 (399B)
extern "C" void c33_from_euler_yzx(C33Matrix* out, float a, float b, float c) noexcept {
    C33Matrix mY = MakeY(a);
    C33Matrix mZ = MakeZ(b);
    C33Matrix mX = MakeX(c);
    C33Matrix t;
    C33Matrix* pt = c33_mul_p(&t, &mZ, &mX);
    C33Matrix* pr = c33_mul_p(&mZ, &mY, pt);
    *out = pr->Transposed();
}

// 0x1415a12f0 (396B)
extern "C" void c33_from_euler_zxy(C33Matrix* out, float a, float b, float c) noexcept {
    C33Matrix mZ = MakeZ(a);
    C33Matrix mX = MakeX(b);
    C33Matrix mY = MakeY(c);
    C33Matrix t;
    C33Matrix* pt = c33_mul_p(&t, &mX, &mY);
    C33Matrix* pr = c33_mul_p(&mX, &mZ, pt);
    *out = pr->Transposed();
}

// 0x1415a1480 (396B)
extern "C" void c33_from_euler_zyx(C33Matrix* out, float a, float b, float c) noexcept {
    C33Matrix mZ = MakeZ(a);
    C33Matrix mY = MakeY(b);
    C33Matrix mX = MakeX(c);
    C33Matrix t;
    C33Matrix* pt = c33_mul_p(&t, &mY, &mX);
    C33Matrix* pr = c33_mul_p(&mX, &mZ, pt);
    *out = pr->Transposed();
}

// 0x1415a2310 (369B)
extern "C" void c33_rotate_quat(C33Matrix* m, const C4Quaternion& q) noexcept {
    alignas(4) C33Matrix r;
    alignas(4) C33Matrix t;
    float x2 = q.x + q.x, y2 = q.y + q.y, z2 = q.z + q.z;
    float wx = q.w * x2, wy = q.w * y2, wz = q.w * z2;
    float xx = q.x * x2, xy = q.x * y2, xz = q.x * z2;
    float yy = q.y * y2, yz = q.y * z2, zz = q.z * z2;
    r = C33Matrix{
        1.0f - (yy + zz), xy + wz,          xz - wy,
        xy - wz,          1.0f - (xx + zz), yz + wx,
        xz + wy,          yz - wx,          1.0f - (xx + yy),
    };
    *m = *c33_mul_p(&t, &r, m);
}

// 0x1415a2490 (124B)
extern "C" void c33_rotate_z(C33Matrix* m, float a) noexcept {
    alignas(4) C33Matrix r;
    alignas(4) C33Matrix t;
    float s = std::sinf(a), c = std::cosf(a);
    r = C33Matrix{ c, s, 0.0f, -s, c, 0.0f, 0.0f, 0.0f, 1.0f };
    *m = *c33_mul_p(&t, &r, m);
}

// 0x1415a2510 (61B)
extern "C" void c33_rotate_axis_angle(C33Matrix* m, float angle, const C3Vector* axis, bool norm) noexcept {
    alignas(4) C33Matrix r;
    alignas(4) C33Matrix t;
    *m = *c33_mul_p(&t, from_aa_p(&r, angle, axis, norm), m);
}

// 0x1415a2550 (124B)
extern "C" void c33_rotate_x(C33Matrix* m, float a) noexcept {
    alignas(4) C33Matrix r;
    alignas(4) C33Matrix t;
    float s = std::sinf(a), c = std::cosf(a);
    r = C33Matrix{ 1.0f, 0.0f, 0.0f, 0.0f, c, s, 0.0f, -s, c };
    *m = *c33_mul_p(&t, &r, m);
}

// 0x1415a25d0 (152B)
extern "C" void c33_rotate_y(C33Matrix* m, float a) noexcept {
    alignas(4) C33Matrix r;
    alignas(4) C33Matrix t;
    float s = std::sinf(a), c = std::cosf(a);
    r = C33Matrix{ c, 0.0f, -s, 0.0f, 1.0f, 0.0f, s, 0.0f, c };
    *m = *c33_mul_p(&t, &r, m);
}
