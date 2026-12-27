// NTempest CFrustum culling wave 1 (2 exact functions, 285 bytes)
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include <cstdint>

struct C3Vector { float x, y, z; };
struct CAaBox { C3Vector b; C3Vector t; };
struct C4Plane { float x, y, z, d; };
extern const float kFrustumEps;

struct CFrustum {
    C4Plane planes[6];
    int TestSphere(const C3Vector& center, float radius) const noexcept;
    int TestAaBox(const CAaBox& box) const noexcept;
};

// 0x14159d690 (145B)
int CFrustum::TestSphere(const C3Vector& center, float radius) const noexcept {
    C3Vector c = center;
    float neg_r = -radius;
    for (size_t i = 0; i != 6; ++i) {
        const C4Plane& p = planes[i];
        if ((c.y * p.y + c.x * p.x) + (c.z * p.z + p.d) < neg_r)
            return 0;
    }
    return 3;
}

// 0x14159d7f0 (140B)
int CFrustum::TestAaBox(const CAaBox& box) const noexcept {
    const C3Vector* corners[2] = { &box.t, &box.b };
    for (int64_t i = 0; i < 6; ++i) {
        const C4Plane& p = planes[i];
        float d = corners[*(const uint32_t*)&p.x >> 31]->x * p.x
                + corners[*(const uint32_t*)&p.y >> 31]->y * p.y
                + corners[*(const uint32_t*)&p.z >> 31]->z * p.z
                + p.d;
        if (d < kFrustumEps) return 0;
    }
    return 3;
}
