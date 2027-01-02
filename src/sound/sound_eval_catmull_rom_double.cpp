// 0x141599200 (250B) - Sound_EvalCatmullRomDouble  [real=0x141599200]
#include "wow/sound.h"
#include <cstdint>

// 0x141599200 (250B) - Sound_EvalCatmullRomDouble
extern "C" double Sound_EvalCatmullRomDouble(double t, const double* samples, uint32_t count) {
    uint32_t maxSeg = count - 3;
    double clamped = (t < 0.0) ? 0.0 : ((t > 1.0) ? 1.0 : t);
    double scaled = static_cast<double>(maxSeg) * clamped;
    uint32_t seg = static_cast<uint32_t>(scaled);
    if (seg > maxSeg) {
        seg = maxSeg;
    }
    double u = scaled - static_cast<double>(seg);

    double p0 = samples[seg];
    double p1 = samples[seg + 1];
    double p2 = samples[seg + 2];
    double p3 = samples[seg + 3];

    double c3 = p1 * 1.5 - p0 * 0.5 - p2 * 1.5 + p3 * 0.5;
    double c2 = p0 - p1 * 2.5 + (p2 + p2) - p3 * 0.5;
    double c1 = p2 * 0.5 - p0 * 0.5;
    return ((c3 * u + c2) * u + c1) * u + p1;
}
