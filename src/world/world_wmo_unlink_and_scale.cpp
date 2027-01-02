#include "wow/world.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct WorldVec3 {
    float x;
    float y;
    float z;
};

struct WorldScaledChildList {
    u8 pad00[0x50];
    void** items;
    u64 count;
};

struct WorldTransformHost {
    u8 pad00[0x11F4];
    WorldVec3 forward;   // +0x11F4
    WorldVec3 position;  // +0x1200
    float pitch;         // +0x120C
    float yaw;           // +0x1210
    u32 pad1214;
    u8 state1218[0x10];  // +0x1218
    u8 handleA[0x28];    // +0x1228
    u8 handleB[0x28];    // +0x1250
};

struct WorldIntrusiveLink {
    WorldIntrusiveLink* next;
    void* prevOrOwner;
};

struct WorldBucketNode {
    u8 pad00[0x38];
    void* payload;           // +0x38
    u8 pad40[0x10];
    WorldIntrusiveLink linkA;// +0x50
    WorldIntrusiveLink linkB;// +0x60
};

struct WorldBucketArray {
    u32 count;
    u32 pad04;
    WorldBucketNode* nodes;
};

extern const char g_world_payload_tag_142be5af8[];
extern const char g_world_nodes_tag_142c3ee88[];

extern "C" void world_apply_scaled_vec_141b36610(void* child, const WorldVec3* v); // 0x141B36610
extern "C" double w97p_time_dt_14097ab10(); // 0x14097B710
extern "C" void world_update_state_141aa16a0(void* state, float t, const void* ctx); // 0x141AA16A0
extern "C" void* world_resolve_handle_14239fbf0(void* h); // 0x14239FBF0
extern "C" float world_handle_pitch_14239f270(void* obj); // 0x14239F270
extern "C" float world_handle_yaw_14239f220(void* obj); // 0x14239F220
extern "C" const WorldVec3* world_handle_pos_14239f1e0(void* obj, WorldVec3* out, u8 flag); // 0x14239F1E0
extern "C" const WorldVec3* world_handle_fwd_141a72da0(void* obj); // 0x141A72DA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

static void UnlinkIntrusive(WorldIntrusiveLink* link) {
    auto* next = link->next;
    if (!next) {
        return;
    }
    auto prevRaw = reinterpret_cast<uintptr_t>(link->prevOrOwner);
    WorldIntrusiveLink** slot = nullptr;
    if ((prevRaw & 1u) == 0 && prevRaw != 0) {
        const i32 offset = static_cast<i32>(reinterpret_cast<uintptr_t>(link)) -
                           static_cast<i32>(reinterpret_cast<uintptr_t>(next->prevOrOwner));
        slot = reinterpret_cast<WorldIntrusiveLink**>(prevRaw + offset);
    } else {
        slot = reinterpret_cast<WorldIntrusiveLink**>(prevRaw & ~static_cast<uintptr_t>(1u));
    }
    *slot = next;
    link->next->prevOrOwner = link->prevOrOwner;
    link->next = nullptr;
    link->prevOrOwner = nullptr;
}

// 0x141AA0BC0 (526B) - WorldScaleChildVectors
void WorldScaleChildVectors(const WorldScaledChildList* list, const WorldVec3* base, float scale) {
    const WorldVec3 scaled = { base->x * scale, base->y * scale, base->z * scale };
    for (u64 i = 0; i < list->count; ++i) {
        world_apply_scaled_vec_141b36610(list->items[i], &scaled);
    }
}

// 0x141AA25B2 (827B) - WorldSyncTransformFromHandles
void WorldSyncTransformFromHandles(WorldTransformHost* host, const void* ctx) {
    const float t = static_cast<float>(w97p_time_dt_14097ab10());
    world_update_state_141aa16a0(host->state1218, t, ctx);

    void* objA = world_resolve_handle_14239fbf0(host->handleA);
    void* objB = world_resolve_handle_14239fbf0(host->handleB);
    void* chosen = objB ? objB : objA;

    if (chosen) {
        host->pitch = world_handle_pitch_14239f270(chosen);
        host->yaw = world_handle_yaw_14239f220(chosen);
        WorldVec3 tmpPos = {};
        const WorldVec3* p = world_handle_pos_14239f1e0(chosen, &tmpPos, 1u);
        host->position = *p;
        const WorldVec3* f = world_handle_fwd_141a72da0(chosen);
        host->forward = *f;
    } else {
        host->pitch = 0.0f;
        host->yaw = 0.0f;
        host->position = { 0.0f, 0.0f, 0.0f };
        host->forward = { 0.0f, 0.0f, 0.0f };
    }
}

// 0x141AF89B0 (522B) - WorldFreeBucketNodes
void WorldFreeBucketNodes(WorldBucketArray* arr) {
    for (u32 i = 0; i < arr->count; ++i) {
        WorldBucketNode* node = &arr->nodes[i];
        UnlinkIntrusive(&node->linkB);
        UnlinkIntrusive(&node->linkA);
        if (node->payload) {
            w57a_SMemFree(node->payload, g_world_payload_tag_142be5af8, -2);
        }
    }
    if (arr->nodes) {
        w57a_SMemFree(arr->nodes, g_world_nodes_tag_142c3ee88, -2);
    }
}

} // namespace wow
