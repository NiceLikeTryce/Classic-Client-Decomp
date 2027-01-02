// 0x14113BA20 (557B) - Combat_ComputeWorldBounds  [real=0x14113BA20]
#include "wow/combat.h"
#include <cstdint>

struct CombatBounds3 {
    float min[3];
    float max[3];
};
static_assert(sizeof(CombatBounds3) == 0x18, "CombatBounds3 size");

struct CombatMat4 {
    float m[4][4];
};
static_assert(sizeof(CombatMat4) == 0x40, "CombatMat4 size");

extern "C" {
extern CombatBounds3* Sound_TransformAABB3x4(
    CombatBounds3* out,
    const CombatBounds3* src,
    const CombatMat4* xform); // 0x1415A6950
}

struct CombatChildAttach {
    uint8_t pad00[0xB4];
    CombatBounds3 worldBounds; // 0xB4
};
static_assert(offsetof(CombatChildAttach, worldBounds) == 0xB4, "worldBounds offset");

struct CombatModelDesc {
    uint8_t pad00[0xA0];
    CombatBounds3 localBounds; // 0xA0
    uint8_t padB8[0x68];
    uint16_t childCount;       // 0x120
    uint8_t pad122[0x06];
    uint16_t hasLocalBounds;   // 0x128
};
static_assert(offsetof(CombatModelDesc, localBounds) == 0xA0, "localBounds offset");
static_assert(offsetof(CombatModelDesc, childCount) == 0x120, "childCount offset");
static_assert(offsetof(CombatModelDesc, hasLocalBounds) == 0x128, "hasLocalBounds offset");

struct CombatModelAsset {
    uint8_t pad00[0x1D8];
    const CombatModelDesc* desc; // 0x1D8
};
static_assert(offsetof(CombatModelAsset, desc) == 0x1D8, "desc offset");

struct CombatModelInstance {
    uint8_t pad00[0x10];
    const void* parent;                     // 0x10
    uint8_t pad18[0xA8];
    CombatMat4 localMatrix;                 // 0xC0
    CombatMat4 worldMatrix;                 // 0x100
    uint8_t pad140[0x290];
    const CombatModelAsset* asset;          // 0x3D0
    uint8_t pad3D8[0x1C8];
    CombatChildAttach* const* children;     // 0x5A0
};
static_assert(offsetof(CombatModelInstance, localMatrix) == 0xC0, "localMatrix offset");
static_assert(offsetof(CombatModelInstance, worldMatrix) == 0x100, "worldMatrix offset");
static_assert(offsetof(CombatModelInstance, asset) == 0x3D0, "asset offset");
static_assert(offsetof(CombatModelInstance, children) == 0x5A0, "children offset");

namespace {

static void ExpandBounds(CombatBounds3* dst, const CombatBounds3* add) {
    for (int32_t i = 0; i < 3; ++i) {
        if (add->min[i] < dst->min[i]) dst->min[i] = add->min[i];
        if (add->max[i] > dst->max[i]) dst->max[i] = add->max[i];
    }
}

} // namespace

// 0x14113BA20 (557B) - Combat_ComputeWorldBounds
extern "C" CombatBounds3* Combat_ComputeWorldBounds(
    const CombatModelInstance* inst,
    CombatBounds3* out)
{
    const float kPosMax = 3.4028234663852886e+38f;
    const float kNegMax = -3.4028234663852886e+38f;

    out->min[0] = kPosMax;
    out->min[1] = kPosMax;
    out->min[2] = kPosMax;
    out->max[0] = kNegMax;
    out->max[1] = kNegMax;
    out->max[2] = kNegMax;

    const CombatModelDesc* desc = inst->asset->desc;
    if (desc->hasLocalBounds != 0) {
        const CombatBounds3* local = &desc->localBounds;
        CombatBounds3 tmp{};
        const CombatBounds3* boxPtr;
        if (local->min[0] > local->max[0] &&
            local->min[1] > local->max[1] &&
            local->min[2] > local->max[2]) {
            tmp = *local;
            boxPtr = &tmp;
        } else {
            const CombatMat4* xform = (inst->parent != nullptr)
                ? &inst->localMatrix
                : &inst->worldMatrix;
            boxPtr = Sound_TransformAABB3x4(&tmp, local, xform);
        }
        ExpandBounds(out, boxPtr);
    }

    uint16_t count = inst->asset->desc->childCount;
    for (uint16_t i = 0; i < count; ++i) {
        ExpandBounds(out, &inst->children[i]->worldBounds);
    }
    return out;
}
