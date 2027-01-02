// 0x1411992A0 (269B) - Player_TranslateBoundsAndVertices  [real=0x1411992A0]
#include "wow/player.h"
#include <cstdint>

struct PlayerVec3f {
    float x;
    float y;
    float z;
};
static_assert(sizeof(PlayerVec3f) == 0x0C, "PlayerVec3f size");

struct PlayerBoundsVertexSet {
    PlayerVec3f origin;      // 0x00
    uint8_t pad0C[0x34];
    uint32_t vertexCount;    // 0x40
    uint32_t pad44;          // 0x44
    PlayerVec3f* vertices;   // 0x48
    uint8_t pad50[0x128];
    int32_t inlineCount;     // 0x178
    uint8_t pad17C[0x7C];
    PlayerVec3f accumOffset; // 0x1F8
    uint8_t pad204[0x0C];
    uint8_t hasVertices;     // 0x210
};
static_assert(offsetof(PlayerBoundsVertexSet, vertexCount) == 0x40, "vertexCount offset");
static_assert(offsetof(PlayerBoundsVertexSet, vertices) == 0x48, "vertices offset");
static_assert(offsetof(PlayerBoundsVertexSet, inlineCount) == 0x178, "inlineCount offset");
static_assert(offsetof(PlayerBoundsVertexSet, accumOffset) == 0x1F8, "accumOffset offset");
static_assert(offsetof(PlayerBoundsVertexSet, hasVertices) == 0x210, "hasVertices offset");

// 0x1411992A0 (269B) - Player_TranslateBoundsAndVertices
extern "C" void Player_TranslateBoundsAndVertices(
    PlayerBoundsVertexSet* set,
    const PlayerVec3f* delta)
{
    set->accumOffset.x += delta->x;
    set->accumOffset.y += delta->y;
    set->accumOffset.z += delta->z;

    if (set->hasVertices != 1) {
        return;
    }

    set->origin.x += delta->x;
    set->origin.y += delta->y;
    set->origin.z += delta->z;

    uint32_t count = (set->inlineCount == -1)
        ? set->vertexCount
        : static_cast<uint32_t>(set->inlineCount);

    for (uint32_t i = 0; i < count; ++i) {
        PlayerVec3f* arr = (set->inlineCount == -1)
            ? set->vertices
            : reinterpret_cast<PlayerVec3f*>(&set->vertexCount);
        arr[i].x += delta->x;
        arr[i].y += delta->y;
        arr[i].z += delta->z;
    }
}
