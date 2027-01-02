// 0x1415A49F0 (566B) - SoundIsEarTriangleValid2D  [real=0x1415A55F0]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern float g_triHalf_1425E8210; // 0x1425E8210
}

namespace {

struct SoundPt2 {
    float x;
    float y;
};

static float SignedTriArea2D(const SoundPt2& a, const SoundPt2& b, const SoundPt2& c) {
    return ((c.y - a.y) * (b.x - a.x) - (c.x - a.x) * (b.y - a.y)) * g_triHalf_1425E8210;
}

} // namespace

// 0x1415A49F0 (566B) - SoundIsEarTriangleValid2D
extern "C" bool SoundIsEarTriangleValid2D(
    const SoundPt2* verts,
    const uint16_t* indices,
    uint64_t indexCount,
    uint16_t iA,
    uint16_t iB,
    uint16_t iC) {
    const SoundPt2& a = verts[indices[iA]];
    const SoundPt2& b = verts[indices[iB]];
    const SoundPt2& c = verts[indices[iC]];

    if (SignedTriArea2D(a, b, c) <= 0.0f) {
        return false;
    }
    for (uint64_t i = 0; i < indexCount; ++i) {
        if (i == iA || i == iB || i == iC) {
            continue;
        }
        const SoundPt2& p = verts[indices[i]];
        float a0 = SignedTriArea2D(a, b, p);
        float a1 = SignedTriArea2D(b, c, p);
        float a2 = SignedTriArea2D(c, a, p);
        bool neg0 = a0 < 0.0f;
        bool pos1 = a1 >= 0.0f;
        bool pos2 = a2 >= 0.0f;
        bool neg1 = a1 < 0.0f;
        if ((neg0 != pos1) && (pos2 != neg1)) {
            return false;
        }
    }
    return true;
}
