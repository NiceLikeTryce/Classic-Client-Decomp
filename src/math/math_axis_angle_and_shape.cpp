#include "wow/math.h"

#include <cmath>
#include <cstdint>

namespace wow {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Quat4f {
    float x;
    float y;
    float z;
    float w;
};

struct SinCosPair {
    float sinVal;
    float cosVal;
};

struct ScaledBoundOwner {
    std::uint8_t pad00[0x1C0];
    std::uint32_t maxCapacity;
};

struct RunningSumEntry {
    std::uint32_t a;
    std::uint32_t b;
    std::uint32_t c;
    std::uint32_t d;
};

struct ShapeOwnerTables {
    std::uint8_t pad00[0x670];
    std::uint8_t* kind2Table;
    std::uint8_t pad678[0x10];
    std::uint8_t* kind3Table;
    std::uint8_t pad690[0x10];
    std::uint8_t* kind4Table;
};

struct ShapeDescriptor {
    std::uint8_t pad00[0x20];
    std::int8_t kind;
    std::uint8_t pad21[0x03];
    std::int32_t index;
};

} // namespace wow

extern "C" {
wow::SinCosPair Math_SinCos_142345900(float angle); // 0x142345900
float Bound_Sample_140A23070(const wow::ScaledBoundOwner* owner, std::uint32_t param); // 0x140A23070
void Shape_DispatchKind1_1423CE470(void* shape, void* arg1, void* arg2, void* arg3); // 0x1423CE470
void Shape_DispatchKind2_142408640(void* shape, void* arg1, void* arg2, void* arg3); // 0x142408640
void Shape_DispatchKind3_1423F5370(void* shape, void* arg1, void* arg2, void* arg3); // 0x1423F5370
void Shape_DispatchKind4_1423F2580(void* shape, void* arg1, void* arg2, void* arg3); // 0x1423F2580

extern std::uint32_t g_runningSumA_142CB8A20;              // 0x142CB8A20
extern std::uint32_t g_runningSumB_142CB8A24;              // 0x142CB8A24
extern wow::RunningSumEntry g_sumSrc_1426B91C0[4];         // 0x1426B91C0
extern wow::RunningSumEntry g_sumDst_142CB7E30[4];         // 0x142CB7E30
}

namespace wow {

// 0x1415A3350 (192B)
Quat4f* AxisAngleVecToQuat(const Vec3f* axisAngle, Quat4f* outQuat) noexcept {
    constexpr float kEpsilon = 4.76837158e-07f; // 0x35000000
    float x = axisAngle->x;
    float y = axisAngle->y;
    float z = axisAngle->z;
    const float len = std::sqrt(x * x + y * y + z * z);
    const SinCosPair sc = Math_SinCos_142345900(len);
    outQuat->w = sc.cosVal;
    if (std::fabs(sc.sinVal) >= kEpsilon) {
        const float scale = sc.sinVal / len;
        x *= scale;
        y *= scale;
        z *= scale;
    }
    outQuat->x = x;
    outQuat->y = y;
    outQuat->z = z;
    return outQuat;
}

// 0x140A22EF0 (144B)
float ComputeScaledBound(const ScaledBoundOwner* owner, std::uint32_t unusedArg, std::uint32_t sampleIdx) noexcept {
    (void)unusedArg;
    const float firstSample = Bound_Sample_140A23070(owner, sampleIdx);
    const std::uint32_t cap = owner->maxCapacity;
    const std::uint32_t firstInt = static_cast<std::uint32_t>(static_cast<std::int32_t>(firstSample));
    float result = 0.0f;
    if (firstInt >= cap) {
        result = static_cast<float>(cap);
    } else {
        const std::uint32_t halfGap = (cap - firstInt) >> 1;
        const std::uint32_t reduced = cap - halfGap;
        const float secondSample = Bound_Sample_140A23070(owner, sampleIdx);
        const std::uint32_t secondInt = static_cast<std::uint32_t>(static_cast<std::int32_t>(secondSample));
        result = (secondInt >= cap) ? static_cast<float>(reduced) : static_cast<float>(cap);
    }
    return result * 0.75f;
}

// 0x140196F10 (144B)
void AccumulateRunningTableSums() noexcept {
    for (int i = 0; i < 4; ++i) {
        g_sumDst_142CB7E30[i].a = g_runningSumA_142CB8A20;
        g_runningSumA_142CB8A20 += g_sumSrc_1426B91C0[i].a;
        g_sumDst_142CB7E30[i].b = g_runningSumA_142CB8A20;
        g_runningSumA_142CB8A20 += g_sumSrc_1426B91C0[i].b;
        g_sumDst_142CB7E30[i].c = g_runningSumA_142CB8A20;
        g_runningSumA_142CB8A20 += g_sumSrc_1426B91C0[i].c;
        g_sumDst_142CB7E30[i].d = g_runningSumB_142CB8A24;
        g_runningSumB_142CB8A24 += g_sumSrc_1426B91C0[i].d;
    }
}

// 0x1423CE400 (125B)
void DispatchShapePrimitive(const ShapeDescriptor* desc, const ShapeOwnerTables* tables, void* arg2, void* arg3, void* arg4) noexcept {
    const std::int32_t kind = desc->kind;
    if (kind == 0) {
        return;
    }
    const std::ptrdiff_t idx = desc->index;
    switch (kind) {
        case 1:
            Shape_DispatchKind1_1423CE470(tables->kind2Table + idx * 0x30, arg3, arg4, arg2);
            break;
        case 2:
            Shape_DispatchKind2_142408640(tables->kind2Table + idx * 0x50, arg3, arg4, arg2);
            break;
        case 3:
            Shape_DispatchKind3_1423F5370(tables->kind3Table + idx * 0x50, arg3, arg4, arg2);
            break;
        default:
            Shape_DispatchKind4_1423F2580(tables->kind4Table + idx * 0x30, arg3, arg4, arg2);
            break;
    }
}

} // namespace wow
