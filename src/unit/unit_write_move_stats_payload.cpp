// 0x1413798E0 (605B) - UnitWriteMoveStatsPayload  [real=0x14137A4E0]
#include "wow/unit.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_140213FE0(); // 0x140213FE0
extern uint32_t* sub_141A4E5B0(uint32_t* outMs, void* clock); // 0x141A4E5B0
extern float* sub_14137D880(const void* unit, float* outPos); // 0x14137D880

extern double g_unitStatFlagYes_1425F65E8; // 0x1425F65E8
extern double g_unitStatFlagNo_1425E8BB0; // 0x1425E8BB0
extern float g_unitStatMsToSec_1425E5570; // 0x1425E5570
extern float g_unitStatMinDistSq_1425E78A0; // 0x1425E78A0
}

namespace {

struct UnitVec3 {
    float x;
    float y;
    float z;
};

struct MoveStatsUnit {
    uint8_t  pad00[0x84];
    float    speedB;
    float    speedA;
    UnitVec3 startPos;
    uint8_t  pad98[0x0C];
    UnitVec3 targetPos;
    uint8_t  padB0[0x34];
    uint8_t  flagsE4;
    uint8_t  padE5[0xAB];
    uint32_t startMs;
    uint8_t  pad194[0x24];
    float    metricE;
    float    metricC;
    float    metricD;
    uint8_t  pad1C4[0x14];
    int32_t  countA;
    int32_t  countB;
    uint8_t  pad1E0[0xB0];
    float    heading;
};
static_assert(offsetof(MoveStatsUnit, startPos) == 0x8C, "startPos");
static_assert(offsetof(MoveStatsUnit, targetPos) == 0xA4, "targetPos");
static_assert(offsetof(MoveStatsUnit, flagsE4) == 0xE4, "flagsE4");
static_assert(offsetof(MoveStatsUnit, startMs) == 0x190, "startMs");
static_assert(offsetof(MoveStatsUnit, heading) == 0x290, "heading");

struct StatsPacket {
    uint32_t pad00;
    uint32_t fieldCount;
    uint64_t pad08;
    double*  values;
};

static double Dist3D(const UnitVec3& a, const UnitVec3& b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    float d2 = dx * dx + dy * dy + dz * dz;
    return d2 > g_unitStatMinDistSq_1425E78A0 ? static_cast<double>(std::sqrt(d2)) : 0.0;
}

} // namespace

// 0x1413798E0 (605B) - UnitWriteMoveStatsPayload
extern "C" void UnitWriteMoveStatsPayload(const MoveStatsUnit* unit, StatsPacket* out) {
    void* clock = sub_140213FE0();
    out->fieldCount = 0x11u;
    out->values[0] = static_cast<double>(unit->speedA);
    out->values[1] = static_cast<double>(unit->speedB);
    out->values[2] = static_cast<double>(unit->metricC);
    out->values[3] = static_cast<double>(unit->metricD);
    out->values[4] = static_cast<double>(unit->metricE);
    out->values[5] = (unit->flagsE4 & 0x40u) ? g_unitStatFlagYes_1425F65E8 : g_unitStatFlagNo_1425E8BB0;

    uint32_t nowBuf[4]{};
    uint32_t nowMs = *sub_141A4E5B0(nowBuf, clock);
    out->values[6] = static_cast<double>(static_cast<float>(static_cast<int32_t>(nowMs - unit->startMs)) * g_unitStatMsToSec_1425E5570);
    out->values[7] = static_cast<double>(unit->countA);
    out->values[8] = static_cast<double>(unit->countB);
    out->values[9] = Dist3D(unit->targetPos, unit->startPos);

    UnitVec3 curPos{};
    sub_14137D880(unit, &curPos.x);
    out->values[10] = Dist3D(curPos, unit->startPos);
    out->values[11] = static_cast<double>(unit->heading);

    UnitVec3 curPos2{};
    sub_14137D880(unit, &curPos2.x);
    out->values[12] = Dist3D(curPos2, unit->targetPos);
}
