// NTempest CAaBox & CAaSphere wave 5 (2 exact functions, 952 bytes)
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include <cstdint>

struct C3Vector { float x, y, z; };
struct CAaBox { C3Vector b; C3Vector t; };
struct CAaSphere { C3Vector center; float radius; };

extern CAaBox* CAaBox_FromPoints(CAaBox* out, const C3Vector* pts, uint32_t count) noexcept;
extern CAaSphere* CAaSphere_FromCenter(CAaSphere* out, const C3Vector* pts, uint32_t count, const C3Vector& center) noexcept;

// 0x1415a7270 (736B)
CAaBox* CAaBox_FromPointsStride(CAaBox* out, const uint8_t* pts, uint32_t count, uint32_t stride) noexcept {
    if (count == 0) {
        *out = CAaBox{ { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } };
        return out;
    }
    const C3Vector* p = reinterpret_cast<const C3Vector*>(pts);
    CAaBox box{ *p, *p };
    for (uint32_t i = 1; i < count; ++i) {
        pts += stride;
        const C3Vector& v = *reinterpret_cast<const C3Vector*>(pts);
        if (v.x < box.b.x) box.b.x = v.x;
        if (v.y < box.b.y) box.b.y = v.y;
        if (v.z < box.b.z) box.b.z = v.z;
        if (v.x > box.t.x) box.t.x = v.x;
        if (v.y > box.t.y) box.t.y = v.y;
        if (v.z > box.t.z) box.t.z = v.z;
    }
    *out = box;
    return out;
}

// 0x1415a7800 (216B)
CAaSphere* CAaSphere_FromPoints(CAaSphere* out, const C3Vector* pts, uint32_t count) noexcept {
    CAaBox box;
    CAaBox_FromPoints(&box, pts, count);
    if (box.b.x < box.t.x && box.b.y < box.t.y && box.b.z < box.t.z) {
        C3Vector center;
        center.x = (box.t.x + box.b.x) * 0.5f;
        center.y = (box.t.y + box.b.y) * 0.5f;
        center.z = (box.t.z + box.b.z) * 0.5f;
        CAaSphere_FromCenter(out, pts, count, center);
        return out;
    }
    out->center = box.b;
    out->radius = 0.0f;
    return out;
}
