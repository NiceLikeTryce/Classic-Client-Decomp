#include "wow/world.h"

#include <cmath>
#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct Mat4 {
    Vec4 row[4];
};

struct ViewDepthInfo {
    u8 pad00[0x7c];
    float nearClip; // +0x7c
};

struct WorldProjector {
    u8 pad00[0x458];
    const ViewDepthInfo* depthInfo; // +0x458
};

extern "C" {
void* world_pack_screen_coords(Vec4* clipPos, Vec4* screenPos); // 0x14159a530
i32 world_visibility_query_layer(WorldProjector* proj, void* packed,
                                 i32 layer); // 0x1414b65a0
extern const float g_unitOne; // 0x1425e4858
extern const float g_halfScale; // 0x1425e7698
extern const float g_wEpsilon; // 0x14276f058
extern const Vec4 g_invalidScreenPos; // 0x1425e7720
}

} // namespace

// 0x1414B29B0 (429B)
extern "C" i32 world_project_and_test_occlusion(WorldProjector* proj, const Vec3* worldPos,
                                                const Mat4* viewProj, u8 flags,
                                                i32 minLayer) {
    Vec4 clip{
        worldPos->x * viewProj->row[0].x + worldPos->y * viewProj->row[1].x +
            worldPos->z * viewProj->row[2].x + viewProj->row[3].x,
        worldPos->x * viewProj->row[0].y + worldPos->y * viewProj->row[1].y +
            worldPos->z * viewProj->row[2].y + viewProj->row[3].y,
        worldPos->x * viewProj->row[0].z + worldPos->y * viewProj->row[1].z +
            worldPos->z * viewProj->row[2].z + viewProj->row[3].z,
        worldPos->x * viewProj->row[0].w + worldPos->y * viewProj->row[1].w +
            worldPos->z * viewProj->row[2].w + viewProj->row[3].w,
    };

    Vec4 screen{};
    if (std::fabs(clip.w) <= g_wEpsilon) {
        screen = g_invalidScreenPos;
    } else {
        const float invW = g_unitOne / clip.w;
        screen.x = (clip.x * invW + g_unitOne) * g_halfScale;
        screen.y = g_halfScale - (clip.y * invW) * g_halfScale;
        screen.z = clip.z * invW;
        screen.w = invW;
    }

    if (screen.z <= proj->depthInfo->nearClip ||
        screen.x < 0.0f || screen.y < 0.0f ||
        screen.x >= g_unitOne || screen.y >= g_unitOne ||
        screen.z < 0.0f || screen.z > g_unitOne) {
        return 1;
    }

    if ((flags & 2u) != 0) {
        for (i32 layer = 2; layer >= minLayer; --layer) {
            void* packed = world_pack_screen_coords(&clip, &screen);
            if (world_visibility_query_layer(proj, packed, layer) == 0) {
                return 0;
            }
        }
        return 1;
    }

    void* packed = world_pack_screen_coords(&clip, &screen);
    return world_visibility_query_layer(proj, packed, minLayer);
}

} // namespace world
} // namespace wow
