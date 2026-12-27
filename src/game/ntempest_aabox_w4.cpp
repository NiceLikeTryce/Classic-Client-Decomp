// NTempest CAaBox wave 4 (1 exact function, 750 bytes)
// Compiler: MSVC 14.28 (/nologo /c /O2 /Oi /Gy /GS- /fp:fast /std:c++17)

#include <cstdint>

struct C3Vector { float x, y, z; };
struct CAaBox { C3Vector b; C3Vector t; };

// 0x1415a6f80 (750B)
CAaBox* CAaBox_FromPoints(CAaBox* out, const C3Vector* pts, uint32_t count) noexcept {
    if (count == 0) {
        *out = CAaBox{ { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } };
        return out;
    }
    CAaBox box{ pts[0], pts[0] };
    for (uint32_t i = 1; i < count; ++i) {
        const C3Vector& v = pts[i];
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
