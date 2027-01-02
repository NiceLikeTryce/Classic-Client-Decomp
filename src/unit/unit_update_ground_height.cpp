#include "wow/unit.h"

#include <algorithm>

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct GroundQueryPoint {
    Vec3 position;
    float radius;
    uint8_t pad10[0x0C];
    int16_t heightScale; // 0x1C
};

struct GroundHeightConfig {
    uint8_t pad00[0x14];
    float factorA; // 0x14
    uint8_t pad18[0x08];
    float biasB;   // 0x20
    uint8_t pad24[0x28];
    float scaleC;  // 0x4C
};

using SampleGroundFn = bool (*)(GroundQueryPoint*, float*, void*);

struct GroundHeightWorld {
    uint8_t pad00[0x28];
    void* context;             // 0x28
    uint8_t pad30[0xD660];
    SampleGroundFn sampleFn;   // 0xD690
};

struct GroundHeightOwner {
    uint8_t pad00[0x18];
    GroundHeightConfig* config; // 0x18
    uint8_t pad20[0xC0];
    GroundHeightWorld* world;   // 0xE0
    uint8_t padE8[0x48];
    void* filter;               // 0x130
    uint8_t pad138[0xA8];
    uint32_t flags;             // 0x1E0
};

} // namespace

// 0x1414984F0
extern "C" void sub_1414984F0(GroundHeightOwner* owner, float* outRange, void* filter, float ratio);

// 0x1414990d0 (221B) - unit_update_ground_height
extern "C" void sub_1414990D0(GroundHeightOwner* owner, GroundQueryPoint* point) {
    GroundHeightWorld* world = owner->world;
    if (world->sampleFn == nullptr) {
        return;
    }

    float baseHeight = 0.0f;
    if (!world->sampleFn(point, &baseHeight, world->context)) {
        return;
    }

    if ((owner->flags & 0x4000u) != 0) {
        point->position.z = baseHeight + 0.05f;
        return;
    }

    GroundHeightConfig* cfg = owner->config;
    float scaled = (static_cast<float>(point->heightScale) * 3.05185094e-5f * cfg->factorA + cfg->biasB) * cfg->scaleC;
    float denom = std::max(scaled, 0.001f);
    float range[2] = {};
    sub_1414984F0(owner, range, owner->filter, point->radius / denom);
    point->position.z = std::max(range[1], range[0]) + baseHeight;
}
