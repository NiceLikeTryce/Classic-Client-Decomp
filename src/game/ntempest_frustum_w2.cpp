#include <cstdint>

namespace NTempest {

struct C3Vector {
    float x, y, z;
};

struct CAaBox {
    C3Vector bmin, bmax;
};

struct C4Plane {
    float x, y, z, d;
};

struct CFrustum {
    C4Plane planes[6];

    // 0x14159DBD0 (470B) - 100% masked byte-exact with /O2 /Oi /Gy /GS- /fp:fast /std:c++17
    void PointOutcode(const C3Vector& p, uint8_t* out) const {
        *out = 0;
        for (uint32_t i = 0; i < 6; ++i) {
            const C4Plane& c = planes[i];
            if ((c.y * p.y + c.x * p.x) + (c.z * p.z + c.d) < -0.0001f)
                *out |= static_cast<uint8_t>(1u << i);
        }
    }

    // 0x14159DDB0 (277B) - 100% masked byte-exact with /O2 /Oi /Gy /GS- /fp:fast /std:c++17
    int TestAaBoxWithFlags(const CAaBox& box, uint32_t* out) const {
        const C3Vector* pts[2] = { &box.bmax, &box.bmin };
        *out = 0;
        uint32_t bit = 1;
        for (int i = 0; i < 6; ++i) {
            const C4Plane& p = planes[i];
            size_t sx = (*reinterpret_cast<const uint32_t*>(&p.x)) >> 31;
            size_t sy = (*reinterpret_cast<const uint32_t*>(&p.y)) >> 31;
            size_t sz = (*reinterpret_cast<const uint32_t*>(&p.z)) >> 31;
            float dmax = (p.x * pts[sx]->x + p.y * pts[sy]->y) + (p.z * pts[sz]->z + p.d);
            if (dmax < -0.0001f) return 0;
            float dmin = (p.x * pts[(sx - 1) & 1]->x + p.y * pts[(sy - 1) & 1]->y) + (p.z * pts[(sz - 1) & 1]->z + p.d);
            if (dmin > 0.0001f) *out |= bit;
            bit <<= 1;
        }
        return 3;
    }
};

} // namespace NTempest
