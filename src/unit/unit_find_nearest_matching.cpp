#include "wow/unit.h"

namespace {

struct NearestSearchCtx {
    uint32_t filterId;
    float originX;
    float originY;
    float originZ;
    uint8_t filterData[0x10];
    float bestDistSq;
    uint32_t pad24;
    uint64_t excludeGuidLo;
    uint64_t excludeGuidHi;
    uint64_t pad38;
    void* bestUnit;
};

struct NearestCandidate {
    uint8_t pad00[0x50];
    uint64_t guidLo;
    uint64_t guidHi;
};

} // namespace

// 0x141296460
extern "C" bool sub_141296460(void* unit);
// 0x141411470
extern "C" uint32_t sub_141411470(void* unit);
// 0x14138E560
extern "C" bool sub_14138E560(const void* unitField, const void* filterData);
// 0x141411A80
extern "C" const float* sub_141411A80(void* unit, void* outPos);

// 0x14138d200 (200B) - unit_find_nearest_matching
extern "C" bool sub_14138D200(void* rawUnit, void* rawCtx) {
    auto* unit = static_cast<NearestCandidate*>(rawUnit);
    auto* ctx = static_cast<NearestSearchCtx*>(rawCtx);
    if (!sub_141296460(unit)) {
        return false;
    }
    if (sub_141411470(unit) != ctx->filterId) {
        return false;
    }
    if (!sub_14138E560(&unit->guidHi + 1, ctx->filterData)) {
        return false;
    }
    float distSq = 0.0f;
    if ((ctx->excludeGuidHi >> 58) != 0 &&
        ctx->excludeGuidLo == unit->guidLo &&
        ctx->excludeGuidHi == unit->guidHi) {
        distSq = 0.0f;
    } else {
        float posBuf[4]{};
        const float* pos = sub_141411A80(unit, posBuf);
        float dx = pos[0] - ctx->originX;
        float dy = pos[1] - ctx->originY;
        float dz = pos[2] - ctx->originZ;
        distSq = dy * dy + dx * dx + dz * dz;
    }
    if (distSq >= ctx->bestDistSq) {
        return false;
    }
    ctx->bestDistSq = distSq;
    ctx->bestUnit = unit;
    return true;
}
