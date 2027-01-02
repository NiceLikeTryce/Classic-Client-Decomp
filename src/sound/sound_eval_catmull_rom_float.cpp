// 0x141599100 (252B) - Sound_EvalCatmullRomFloat  [real=0x141599100]
#include "wow/sound.h"
#include <cstdint>

// 0x141599100 (252B) - Sound_EvalCatmullRomFloat
extern "C" float Sound_EvalCatmullRomFloat(float t, const float* samples, uint32_t count) {
    uint32_t maxSeg = count - 3;
    float clamped = (t < 0.0f) ? 0.0f : ((t > 1.0f) ? 1.0f : t);
    float scaled = static_cast<float>(maxSeg) * clamped;
    uint32_t seg = static_cast<uint32_t>(scaled);
    if (seg > maxSeg) {
        seg = maxSeg;
    }
    float u = scaled - static_cast<float>(seg);

    float p0 = samples[seg];
    float p1 = samples[seg + 1];
    float p2 = samples[seg + 2];
    float p3 = samples[seg + 3];

    float c3 = p1 * 1.5f - p0 * 0.5f - p2 * 1.5f + p3 * 0.5f;
    float c2 = p0 - p1 * 2.5f + (p2 + p2) - p3 * 0.5f;
    float c1 = p2 * 0.5f - p0 * 0.5f;
    return ((c3 * u + c2) * u + c1) * u + p1;
}
