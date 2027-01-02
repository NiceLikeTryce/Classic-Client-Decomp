#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace {

struct WorldBoundsSub64 {
    std::uint8_t pad00[0x20];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    std::uint8_t pad38[0x08];
};
static_assert(sizeof(WorldBoundsSub64) == 0x40, "WorldBoundsSub64 size");

struct WorldFlagEntry4 {
    std::uint16_t flags;
    std::uint16_t level;
};

struct WorldSceneNode {
    std::uint8_t pad00[0x1C];
    std::uint16_t subCount1C;   // 0x1C
    std::uint16_t subPtrHi1E;   // 0x1E
    std::uint32_t subPtrLo20;   // 0x20
    std::uint8_t pad24[0x18];
    std::uint32_t dirty3C;      // 0x3C
    std::uint8_t pad40[0x10];
    std::uint16_t state50;      // 0x50
    std::uint8_t pad52[0x1E];
    std::uint16_t flagCount70;  // 0x70
    std::uint16_t flagPtrHi72;  // 0x72
    std::uint32_t flagPtrLo74;  // 0x74
    std::uint8_t pad78[0x28];
    float minX;                 // 0xA0
    float minY;                 // 0xA4
    float minZ;                 // 0xA8
    float maxX;                 // 0xAC
    float maxY;                 // 0xB0
    float maxZ;                 // 0xB4
    std::uint8_t padB8[0x68];
    std::uint16_t flag120;      // 0x120
    std::uint8_t pad122[0x06];
    std::uint16_t flag128;      // 0x128
};

struct WorldOwnerCtx {
    std::uint8_t pad00[0x430];
    const void* optPtr430; // 0x430
};

inline std::uint64_t CombineSplitPtr(std::uint16_t hi, std::uint32_t lo) {
    return (static_cast<std::uint64_t>(hi) << 32) | static_cast<std::uint64_t>(lo);
}

} // namespace

// 0x141129DE0 (325B)
void WorldScene_ResetInvertedBounds_141129DE0(const void* ownerPtr, void* nodePtr) {
    const auto* owner = reinterpret_cast<const WorldOwnerCtx*>(ownerPtr);
    auto* node = reinterpret_cast<WorldSceneNode*>(nodePtr);

    if (node->flag120 != 0 || node->flag128 != 0 || node->dirty3C != 0) {
        if (node->minX > node->maxX && node->minY > node->maxY && node->minZ > node->maxZ) {
            node->minX = 0.0f;
            node->minY = 0.0f;
            node->minZ = 0.0f;
            node->maxX = 0.0f;
            node->maxY = 0.0f;
            node->maxZ = 0.0f;

            for (std::uint32_t i = 0; i < node->subCount1C; ++i) {
                auto* subs = reinterpret_cast<WorldBoundsSub64*>(CombineSplitPtr(node->subPtrHi1E, node->subPtrLo20));
                subs[i].minX = 0.0f;
                subs[i].minY = 0.0f;
                subs[i].minZ = 0.0f;
                subs[i].maxX = 0.0f;
                subs[i].maxY = 0.0f;
                subs[i].maxZ = 0.0f;
            }
        }
    }

    for (std::uint32_t i = 0; i < node->flagCount70; ++i) {
        auto* entries = reinterpret_cast<WorldFlagEntry4*>(CombineSplitPtr(node->flagPtrHi72, node->flagPtrLo74));
        if (entries[i].level >= 5) {
            entries[i].flags |= 1u;
        }
    }

    if (owner->optPtr430 != nullptr) {
        node->state50 = 4u;
    }
}
