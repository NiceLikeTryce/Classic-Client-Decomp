#include "wow/world.h"

#include <cstdint>
#include <limits>

namespace {
struct WorldBounds3 {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct WorldAttachEntry {
    std::uint8_t pad00[0xB4];
    WorldBounds3 bounds;
};

struct WorldModelDef {
    std::uint8_t pad00[0xA0];
    WorldBounds3 mainBounds;
    std::uint8_t padB8[0x68];
    std::uint16_t attachCount;
    std::uint8_t pad122[0x06];
    std::uint16_t hasMainBounds;
};

struct WorldModelHolder {
    std::uint8_t pad00[0x1D8];
    const WorldModelDef* def;
};

struct WorldObject {
    std::uint8_t pad00[0x10];
    void* parentLink;
    std::uint8_t pad18[0xA8];
    std::uint8_t transformLocal[0x40];
    std::uint8_t transformWorld[0x40];
    std::uint8_t pad140[0x290];
    const WorldModelHolder* modelHolder;
    std::uint8_t pad3D8[0x1C8];
    const WorldAttachEntry* const* attachments;
};

inline void UnionBounds(WorldBounds3& dst, const WorldBounds3& src) {
    if (src.minX < dst.minX) dst.minX = src.minX;
    if (src.minY < dst.minY) dst.minY = src.minY;
    if (src.minZ < dst.minZ) dst.minZ = src.minZ;
    if (src.maxX > dst.maxX) dst.maxX = src.maxX;
    if (src.maxY > dst.maxY) dst.maxY = src.maxY;
    if (src.maxZ > dst.maxZ) dst.maxZ = src.maxZ;
}
} // namespace

extern "C" {
// 0x1415A6950
const WorldBounds3* sub_1415A6950(WorldBounds3* outBounds, const WorldBounds3* localBounds, const void* transform);
} // extern "C"

// 0x14113BA20 (557B)
WorldBounds3* WorldObject_ComputeCombinedBounds_14113BA20(const WorldObject* obj, WorldBounds3* outBounds) {
    const float kInf = std::numeric_limits<float>::max();
    *outBounds = {kInf, kInf, kInf, -kInf, -kInf, -kInf};

    const WorldModelDef* def = obj->modelHolder->def;
    if (def->hasMainBounds != 0u) {
        const WorldBounds3& mainB = def->mainBounds;
        WorldBounds3 temp{};
        const WorldBounds3* addBounds = nullptr;
        if (mainB.minX > mainB.maxX && mainB.minY > mainB.maxY && mainB.minZ > mainB.maxZ) {
            temp = mainB;
            addBounds = &temp;
        } else {
            const void* xform = (obj->parentLink != nullptr) ? obj->transformLocal : obj->transformWorld;
            addBounds = sub_1415A6950(&temp, &mainB, xform);
        }
        UnionBounds(*outBounds, *addBounds);
    }

    const WorldModelDef* defLoop = obj->modelHolder->def;
    for (std::uint16_t i = 0; i < defLoop->attachCount; ++i) {
        UnionBounds(*outBounds, obj->attachments[i]->bounds);
        defLoop = obj->modelHolder->def;
    }
    return outBounds;
}
