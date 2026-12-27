// NTempest 3D math wave 3 (2 exact functions, 281 bytes)
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include <cstdint>
#include <cmath>

struct C2Vector { float x, y; };

struct C33Matrix {
    float a0, a1, a2;
    float b0, b1, b2;
    float c0, c1, c2;

    void Translate2D(const C2Vector& v) noexcept;
    bool ToEuler(float* ry, float* rx, float* rz) const noexcept;
};

// 0x1415a3000 (66B)
void C33Matrix::Translate2D(const C2Vector& v) noexcept {
    c0 += v.x * a0 + b0 * v.y;
    c1 += a1 * v.x + b1 * v.y;
}

// 0x1415a2d60 (215B)
bool C33Matrix::ToEuler(float* ry, float* rx, float* rz) const noexcept {
    if (a1 < 1.0f) {
        if (a1 > -1.0f) {
            *ry = std::atan2f(-a2, a0);
            *rx = std::asinf(a1);
            *rz = std::atan2f(-c1, b1);
            return true;
        }
        *ry = -std::atan2f(b2, c2);
        *rx = -1.5707963705062866f;
        *rz = 0.0f;
        return false;
    }
    *ry = std::atan2f(b2, c2);
    *rx = 1.5707963705062866f;
    *rz = 0.0f;
    return false;
}
