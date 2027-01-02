// 0x1414971B0 (387B) - Unit_FindTrackKeyFrame  [real=0x141497DB0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern float g_unitKeyScale_1425EF2A8; // 0x1425EF2A8
extern float g_unitKeyMax_1426A0350; // 0x1426A0350
extern float g_unitKeyOne_1425E5308; // 0x1425E5308
}

namespace {

struct TrackHeader {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;

    const int16_t* Keys() const {
        uintptr_t addr = (static_cast<uintptr_t>(ptrHi) << 32) | ptrLo;
        return reinterpret_cast<const int16_t*>(addr);
    }
};

} // namespace

// 0x1414971B0 (387B) - Unit_FindTrackKeyFrame
extern "C" float Unit_FindTrackKeyFrame(const uint8_t* hdrPtr, float t, uint32_t* outIdx0, uint32_t* outIdx1) {
    const auto* hdr = reinterpret_cast<const TrackHeader*>(hdrPtr);
    const int16_t* keys = hdr->Keys();
    uint32_t count = hdr->count;

    if (count == 2u) {
        *outIdx0 = 0;
        *outIdx1 = 1;
        return t;
    }

    if (count == 3u) {
        float mid = static_cast<float>(keys[1]) * g_unitKeyScale_1425EF2A8;
        if (t < mid) {
            *outIdx0 = 0;
            *outIdx1 = 1;
            return t / mid;
        }
        *outIdx0 = 1;
        *outIdx1 = 2;
        return (t - mid) / (g_unitKeyOne_1425E5308 - mid);
    }

    float scale = g_unitKeyScale_1425EF2A8;
    uint32_t lo = 0;
    uint32_t last = count - 1u;
    uint32_t hi = last;
    uint32_t mid = 0;

    while (lo < hi) {
        mid = (lo + hi) >> 1;
        float kVal = static_cast<float>(keys[mid]) * scale;
        if (t < kVal) {
            hi = mid - 1u;
        } else {
            uint32_t next = mid + 1u;
            if (next < last && t >= static_cast<float>(keys[next]) * scale) {
                lo = next;
            } else {
                break;
            }
        }
    }

    uint32_t i0 = (lo < hi) ? mid : lo;
    uint32_t i1 = i0 + 1u;
    *outIdx0 = i0;
    *outIdx1 = i1;

    float k0 = static_cast<float>(keys[i0]);
    float span = static_cast<float>(static_cast<int16_t>(static_cast<uint16_t>(keys[i1]) - static_cast<uint16_t>(keys[i0])));
    return (g_unitKeyMax_1426A0350 / span) * (t - k0 * scale);
}
