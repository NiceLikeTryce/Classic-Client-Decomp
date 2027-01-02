#include "wow/sound.h"
#include <cmath>

namespace {

struct SoundRay {
    float originX;
    float originY;
    float originZ;
    float dirX;
    float dirY;
    float dirZ;
};

} // namespace

// 0x1415af670 (189B) - sound_make_ray
extern "C" void* sub_1415AF670(void* rawOut, const float* fromPt, const float* toPt, uint8_t normalize) {
    float dx = toPt[0] - fromPt[0];
    float dy = toPt[1] - fromPt[1];
    float dz = toPt[2] - fromPt[2];
    if (normalize != 0) {
        float len = std::sqrt(dy * dy + dx * dx + dz * dz);
        float invLen = 1.0f / len;
        dx *= invLen;
        dy *= invLen;
        dz *= invLen;
    }
    auto* out = static_cast<SoundRay*>(rawOut);
    out->originX = fromPt[0];
    out->originY = fromPt[1];
    out->originZ = fromPt[2];
    out->dirX = dx;
    out->dirY = dy;
    out->dirZ = dz;
    return out;
}
