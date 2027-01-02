#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

// 0x141AB4050 (687B) - ui_raycast_terrain_and_doodads_141AB4050

extern "C" {
void* sub_141A4DC60(void* world, int32_t tileX, int32_t tileY);
uint8_t sub_141A91810(void* node, const float* rayStart, const float* rayEnd);
void* sub_141AB3F80(void* tile, int32_t tileX, int32_t tileY);
void* sub_141AB4010(void* adt, int32_t chunkX, int32_t chunkY);
uint32_t sub_141B1A040(void* chunk, const float* xy, float* outZ);
uint32_t sub_141B29BD0(void* node, const float* rayStart, const float* rayEnd, float* outT);
uint32_t sub_141B29EB0(void* chunk, const float* rayStart, const float* rayEnd, float* outT);
uint32_t sub_141B29F60(void* chunk, const float* rayStart, uint32_t cellX, uint32_t cellY,
                       uint32_t mode, float* outZ);
}

namespace {

constexpr uintptr_t kHitCounterVa = 0x143246C20u;
constexpr float kMapOrigin = 17066.666f;
constexpr float kMapSize = 34133.332f;
constexpr float kGridScale = 0.24f;

struct TerrainChunk {
    uint8_t pad00[0x44];
    float maxZ;
    uint8_t pad48[0x14];
    float midZ;
    uint8_t pad60[0x14];
    float liquidZ;
};
static_assert(offsetof(TerrainChunk, maxZ) == 0x44, "maxZ offset");
static_assert(offsetof(TerrainChunk, midZ) == 0x5C, "midZ offset");
static_assert(offsetof(TerrainChunk, liquidZ) == 0x74, "liquidZ offset");

struct DoodadLink {
    uint8_t pad00[0x10];
    uint32_t flags;
};

struct WorldRaycastHost {
    uint8_t pad00[0x24];
    uint8_t mapFlags;
    uint8_t pad25[0x1C3];
    int32_t linkOffset;
    uint8_t pad1EC[0x0C];
    uintptr_t doodadHeadTagged;
};
static_assert(offsetof(WorldRaycastHost, mapFlags) == 0x24, "mapFlags offset");
static_assert(offsetof(WorldRaycastHost, linkOffset) == 0x1E8, "linkOffset offset");
static_assert(offsetof(WorldRaycastHost, doodadHeadTagged) == 0x1F8, "doodadHeadTagged offset");

uint8_t* untag_node(uintptr_t tagged) {
    return ((tagged & 1u) != 0 || tagged == 0) ? nullptr : reinterpret_cast<uint8_t*>(tagged);
}

}  // namespace

uint8_t ui_raycast_terrain_and_doodads_141AB4050(WorldRaycastHost* world, const float* rayStart,
                                                 const float* rayEnd, float* outT) {
    ++(*reinterpret_cast<uint32_t*>(kHitCounterVa));

    float relX = kMapOrigin - rayStart[1];
    float relY = kMapOrigin - rayStart[0];
    if (relX < 0.0f || relX >= kMapSize || relY < 0.0f || relY >= kMapSize) {
        return 0;
    }

    int32_t gridX = static_cast<int32_t>(relX * kGridScale);
    int32_t gridY = static_cast<int32_t>(relY * kGridScale);
    int32_t tileX = (gridX >> 7) & 0x3F;
    int32_t tileY = (gridY >> 7) & 0x3F;

    if ((world->mapFlags & 0x20u) == 0) {
        void* tile = sub_141A4DC60(world, tileX, tileY);
        if (!tile) {
            return 0;
        }
        void* adt = sub_141AB3F80(tile, tileX, tileY);
        if (!adt) {
            return 0;
        }
        auto* chunk = static_cast<TerrainChunk*>(
            sub_141AB4010(adt, (gridX >> 3) & 0x0F, (gridY >> 3) & 0x0F));
        if (!chunk) {
            return 0;
        }

        float endZ = rayEnd[2];
        if (endZ <= chunk->maxZ) {
            float hitZ = 0.0f;
            bool hit = false;
            if (endZ <= chunk->midZ &&
                sub_141B29F60(chunk, rayStart, gridX & 7, gridY & 7, 1u, &hitZ)) {
                float t = (rayStart[2] - hitZ) / (rayStart[2] - endZ);
                if (t >= 0.0f && t <= 1.0f) {
                    *outT = t;
                    hit = true;
                }
            }
            if (!hit && chunk->liquidZ >= endZ) {
                float xy[2]{relX, relY};
                float liqZ = 0.0f;
                if (sub_141B1A040(chunk, xy, &liqZ)) {
                    float t = (rayStart[2] - liqZ) / (rayStart[2] - endZ);
                    if (t >= 0.0f && t <= 1.0f) {
                        *outT = t;
                        hit = true;
                    }
                }
            }
            if (!hit && sub_141B29EB0(chunk, rayStart, rayEnd, outT)) {
                return 1;
            }
            if (!hit) {
                return 0;
            }
        }
    }

    uint8_t* node = untag_node(world->doodadHeadTagged);
    while (node) {
        auto* link = reinterpret_cast<DoodadLink*>(node);
        uintptr_t nextTagged = *reinterpret_cast<const uintptr_t*>(node + world->linkOffset + 8);
        if ((link->flags & 0x8090u) == 0 && sub_141A91810(node, rayStart, rayEnd)) {
            if ((link->flags & 0x40u) == 0 || !sub_141B29BD0(node, rayStart, rayEnd, outT)) {
                return 0;
            }
        }
        node = untag_node(nextTagged);
    }
    return 1;
}
