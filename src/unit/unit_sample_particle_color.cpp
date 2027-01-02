// 0x141498380 (362B) - Unit_SampleParticleColor  [real=0x141498380]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern float Unit_FindTrackKeyFrame(
    const uint8_t* hdrPtr,
    float t,
    uint32_t* outIdx0,
    uint32_t* outIdx1); // 0x1414971B0
}

struct UnitColorVec3 {
    float r;
    float g;
    float b;
};
static_assert(sizeof(UnitColorVec3) == 0x0C, "UnitColorVec3 size");

struct UnitColorTrackHdr {
    uint8_t pad00[0x08];
    uint16_t keyCount;  // 0x08
    uint16_t ptrHi;     // 0x0A
    uint32_t ptrLo;     // 0x0C
};
static_assert(sizeof(UnitColorTrackHdr) == 0x10, "UnitColorTrackHdr size");

struct UnitColorEmitter {
    uint8_t pad00[0x120];
    const UnitColorTrackHdr* colorTrack; // 0x120
    uint8_t pad128[0x28];
    UnitColorVec3 inlineColors[3];       // 0x150 (28 * 12 = 0x150)
    uint8_t pad174[0x6C];
    uint32_t flags;                      // 0x1E0
};
static_assert(offsetof(UnitColorEmitter, colorTrack) == 0x120, "colorTrack offset");
static_assert(offsetof(UnitColorEmitter, inlineColors) == 0x150, "inlineColors offset");
static_assert(offsetof(UnitColorEmitter, flags) == 0x1E0, "flags offset");

// 0x141498380 (362B) - Unit_SampleParticleColor
extern "C" uint8_t* Unit_SampleParticleColor(
    const UnitColorEmitter* emitter,
    uint8_t* outBgra,
    float t)
{
    const UnitColorTrackHdr* track = emitter->colorTrack;
    if (track->keyCount == 1) {
        uint64_t addr = (static_cast<uint64_t>(track->ptrHi) << 32) | track->ptrLo;
        const auto* c = reinterpret_cast<const UnitColorVec3*>(static_cast<uintptr_t>(addr));
        outBgra[3] = 0xFFu;
        outBgra[0] = static_cast<uint8_t>(static_cast<int32_t>(c->b));
        outBgra[1] = static_cast<uint8_t>(static_cast<int32_t>(c->g));
        outBgra[2] = static_cast<uint8_t>(static_cast<int32_t>(c->r));
        return outBgra;
    }

    uint32_t idx0 = 0;
    uint32_t idx1 = 0;
    float frac = Unit_FindTrackKeyFrame(reinterpret_cast<const uint8_t*>(track), t, &idx0, &idx1);

    const UnitColorVec3* colors;
    if ((emitter->flags & 0x10u) != 0) {
        colors = emitter->inlineColors;
    } else {
        uint64_t addr = (static_cast<uint64_t>(track->ptrHi) << 32) | track->ptrLo;
        colors = reinterpret_cast<const UnitColorVec3*>(static_cast<uintptr_t>(addr));
    }

    const UnitColorVec3& c0 = colors[idx0];
    const UnitColorVec3& c1 = colors[idx1];
    float r = c0.r + (c1.r - c0.r) * frac;
    float g = c0.g + (c1.g - c0.g) * frac;
    float b = c0.b + (c1.b - c0.b) * frac;

    outBgra[3] = 0xFFu;
    outBgra[0] = static_cast<uint8_t>(static_cast<int32_t>(b));
    outBgra[1] = static_cast<uint8_t>(static_cast<int32_t>(g));
    outBgra[2] = static_cast<uint8_t>(static_cast<int32_t>(r));
    return outBgra;
}
