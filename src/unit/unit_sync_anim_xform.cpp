#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern uint32_t sub_14135B070(void*, int32_t, uint32_t); // 0x14135B070
extern const float* sub_14135A360(void*, float*, uint32_t); // 0x14135A360
extern const float* sub_14135ACF0(void*, float*, uint32_t); // 0x14135ACF0
extern void sub_14118F700(void*, const float*); // 0x14118F700
extern void sub_14118E700(void*, const float*); // 0x14118E700
extern void sub_14118EC80(void*, float*); // 0x14118EC80
extern uint8_t g_data_1426A42C4[]; // 0x1426A42C4
}

namespace wow {

struct UnitAnimTrack {
    uint64_t pad00;
    uint8_t* owner;
    uint8_t  pad10[0x30];
    float    offsetX;
    float    offsetY;
    float    offsetZ;
    uint32_t pad4C;
    uint32_t time50;
    uint32_t pad54;
    int32_t  state58;
    uint8_t  pad5C[0x44];
    uint32_t startTimeA0;
    float    speedA4;
    uint32_t seqA8;
};
static_assert(offsetof(UnitAnimTrack, offsetX) == 0x40, "offsetX");
static_assert(offsetof(UnitAnimTrack, time50) == 0x50, "time50");
static_assert(offsetof(UnitAnimTrack, state58) == 0x58, "state58");
static_assert(offsetof(UnitAnimTrack, startTimeA0) == 0xA0, "startTimeA0");
static_assert(offsetof(UnitAnimTrack, speedA4) == 0xA4, "speedA4");
static_assert(offsetof(UnitAnimTrack, seqA8) == 0xA8, "seqA8");

// 0x14135E260 (415B) - Unit_SyncAnimTransform
void Unit_SyncAnimTransform(UnitAnimTrack* track) {
    uint8_t* owner = track->owner;
    const uint8_t* uData = *reinterpret_cast<const uint8_t* const*>(owner + 0x180);
    const uint8_t* hdr = *reinterpret_cast<const uint8_t* const*>(owner + 0x10);
    track->state58 = static_cast<int8_t>(uData[0x40]);

    uint16_t rawSpd = *reinterpret_cast<const uint16_t*>(hdr + 0x16);
    float spd = static_cast<float>(rawSpd) * *reinterpret_cast<const float*>(g_data_1426A42C4);
    if (((*reinterpret_cast<const uint32_t*>(hdr + 0x14)) >> 8) & 1) {
        spd = -spd;
    }
    track->speedA4 = spd;

    uint32_t now = static_cast<uint32_t>(w98b_now_ms_14097aa80()) +
                   *reinterpret_cast<const uint32_t*>(owner + 0x4D8);
    track->time50 = now;
    track->startTimeA0 = now;
    track->seqA8 = *reinterpret_cast<const uint32_t*>(uData + 0x3C);

    int32_t st = static_cast<int8_t>(uData[0x40]);
    uint32_t t = sub_14135B070(track, st, now);
    float posOut[4]{};
    const float* p = sub_14135A360(track, posOut, t);
    float quatOut[4]{};
    const float* q = sub_14135ACF0(track, quatOut, t);

    float finalPos[4] = {
        p[0] + track->offsetX,
        p[1] + track->offsetY,
        p[2] + track->offsetZ,
        0.0f,
    };
    sub_14118F700(owner + 0x190, finalPos);
    sub_14118E700(owner + 0x1C0, q);
    owner[0x1D0] |= 2;

    float mat[16]{};
    sub_14118EC80(owner + 0x190, mat);
    float* dst = reinterpret_cast<float*>(owner + 0x480);
    for (int i = 0; i < 16; ++i) {
        dst[i] = mat[i];
    }
}

} // namespace wow
