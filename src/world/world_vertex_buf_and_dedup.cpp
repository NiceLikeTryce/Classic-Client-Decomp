#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

namespace {

struct WorldDedupEntry {
    float x;
    float y;
    float z;
    float eps;
    i32 repIdx;
    u32 pad14;
    void* obj;
    u32 groupIdx;
    u32 vertIdx;
};

struct WorldDedupList {
    WorldDedupEntry* data;
    u32 count;
    u32 padC;
};

struct WorldVertRec {
    u32 pad0;
    u32 posX;
    u32 posY;
    u32 posZ;
    u32 normX;
    u32 normY;
    u32 normZ;
    u8 pad1C[0x20];
    u32 colorPacked;
};
static_assert(sizeof(WorldVertRec) == 0x40, "WorldVertRec size");

struct WorldVertGroup {
    u32 count;
    WorldVertRec verts[32];
};
static_assert(sizeof(WorldVertGroup) == 0x804, "WorldVertGroup size");

struct WorldGroupObj {
    u8 pad0[0x60];
    u32 groupCount;
    u32 pad64;
    WorldVertGroup* groups;
};

struct WorldPortalNode {
    u8 pad0[0x10];
    u32 flags;
};

struct WorldRayCtx {
    u8 pad0[0x24];
    u32 flags;
    u8 pad28[0x1C0];
    i32 linkOffset;
    u8 pad1EC[0xC];
    u64 headPtr;
};

struct WorldAreaCfg {
    u8 pad0[0x5C];
    u32 flags;
};

struct WorldBufInfo {
    u32 size;
    u16 pad4;
    u8 flag6;
    u8 flag7;
};

struct WorldBufHandle {
    u64 pad0;
    WorldBufInfo* info;
};

struct WorldMeshBufOwner {
    u8 pad0[0x18];
    WorldAreaCfg* cfg;
    u8 pad20[0xAF];
    u8 kind;
    u8 vf;
    u8 padD1[0x17];
    WorldBufHandle* indexBuf;
    WorldBufHandle* vertexBuf;
    u8 padF8[0x60];
    u32 vertexSize;
    u8 pad15C[0xC];
    u32 indexSize;
    u8 pad16C[0xC];
    u32 extraSize;
    u8 pad17C[0xE4];
    u32 mode2SizeA;
    u32 mode2SizeB;
};

struct WorldBufTrackerVtbl {
    void (*track)(void* self, WorldBufInfo* info, u32 zero, void* cb, void* arg);
};

struct WorldBufLogFmt {
    const char* fmt;
    u32 size;
    u32 pad4;
    WorldBufInfo* info;
};

struct WorldBufLogCtx {
    u8 pad0[0x10];
    WorldBufLogFmt entry;
};

struct WorldChunkCell {
    u8 pad0[0x44];
    float maxZ;
    u8 pad48[0x14];
    float midZ;
    u8 pad60[0x14];
    float liquidZ;
};

float w_abs(float v) {
    return (v < 0.0f) ? -v : v;
}

bool w_is_end_ptr(u64 p) {
    return (p & 1ULL) != 0 || p == 0;
}

} // namespace

extern "C" {
extern i32 g_world_tls_slot;
extern i32 g_world_dedup_guard;
extern WorldDedupList g_world_dedup_list;
extern u64 g_world_list_head;
extern i32 g_world_list_link_off;
extern u32 g_world_ray_counter;
extern void* g_world_buf_tracker;

void _Init_thread_header(i32* flag); // 0x1404FEC3C
void _Init_thread_footer(i32* flag); // 0x1404FEBDC
int atexit(void (*fn)()); // 0x1404FE934
void world_dedup_atexit_cb();
void world_dedup_reset_141b98660(WorldDedupList* list, u32 hint); // 0x141B98660
void world_dedup_sort_141b8f580(WorldDedupEntry* begin, WorldDedupEntry* end, u64 count, u8 flag); // 0x141B8F580
void* world_cell_map_get_141a4e860(WorldRayCtx* ctx, i32 tx, i32 ty); // 0x141A4E860
void* world_cell_tile_get_141ab4b80(void* map, i32 tx, i32 ty); // 0x141AB4B80
WorldChunkCell* world_cell_chunk_get_141ab4c10(void* tile, i32 cx, i32 cy); // 0x141AB4C10
i32 world_chunk_ray_z_141b2ab60(WorldChunkCell* cell, const float* p0, i32 sx, i32 sy, i32 one, float* outZ); // 0x141B2AB60
i32 world_chunk_liq_z_141b1ac40(WorldChunkCell* cell, const float* xy, float* outZ); // 0x141B1AC40
i32 world_chunk_hit_141b2aab0(WorldChunkCell* cell, const float* p0, const float* p1, float* outT); // 0x141B2AAB0
i32 world_portal_hit_a_141a92410(WorldPortalNode* node, const float* p0, const float* p1); // 0x141A92410
i32 world_portal_hit_b_141b2a7d0(WorldPortalNode* node, const float* p0, const float* p1, float* outT); // 0x141B2A7D0
u32 w98b_vf_stride_1403e6110(u8 vf); // 0x1403E6D10
WorldBufHandle* world_buf_create_141a78050(u32 slot, u32 fmt, u32 count, u32 align); // 0x141A78050
u8 w97v_has_d3d_1403e2db0(); // 0x1403E39B0
void world_log_ctx_init_14020fa60(WorldBufLogCtx* ctx, void* cb); // 0x14020FA60
void world_log_ctx_fini_14020fac0(WorldBufLogCtx* ctx); // 0x14020FAC0
void world_vb_cb_141b3e880();
void world_vb_track_cb_141b3e810();
void world_ib_track_cb_141b3e7f0();
}

// 0x141B982F8 (real 0x141B98EF8, 734B)
void world_dedup_group_normals(u32 hint, u8 sortFlag) {
    if (g_world_dedup_guard > 0) {
        _Init_thread_header(&g_world_dedup_guard);
        if (g_world_dedup_guard == -1) {
            atexit(world_dedup_atexit_cb);
            _Init_thread_footer(&g_world_dedup_guard);
        }
    }
    world_dedup_reset_141b98660(&g_world_dedup_list, hint);

    WorldDedupEntry* out = g_world_dedup_list.data;
    u64 curPtr = w_is_end_ptr(g_world_list_head) ? 0ULL : g_world_list_head;
    while (!w_is_end_ptr(curPtr)) {
        auto* obj = reinterpret_cast<WorldGroupObj*>(curPtr);
        u64 nextPtr = *reinterpret_cast<const u64*>(
            reinterpret_cast<const u8*>(obj) + g_world_list_link_off + 8);
        for (u32 g = 0; g < obj->groupCount; ++g) {
            const WorldVertGroup* grp = &obj->groups[g];
            for (u32 v = 0; v < grp->count; ++v) {
                const auto* src = reinterpret_cast<const float*>(&grp->verts[v].posX);
                out->x = src[0];
                out->y = src[1];
                out->z = src[2];
                out->eps = 0.01f;
                out->repIdx = -1;
                out->obj = obj;
                out->groupIdx = g;
                out->vertIdx = v;
                ++out;
            }
        }
        curPtr = nextPtr;
    }

    WorldDedupEntry* begin = g_world_dedup_list.data;
    WorldDedupEntry* end = begin + g_world_dedup_list.count;
    world_dedup_sort_141b8f580(begin, end, static_cast<u64>(end - begin), sortFlag);

    u32 count = g_world_dedup_list.count;
    WorldDedupEntry* arr = g_world_dedup_list.data;
    for (u32 i = 0; i < count; ) {
        u32 j = i + 1;
        while (j < count) {
            float eps = arr[i].eps;
            if (w_abs(arr[i].x - arr[j].x) >= eps) break;
            if (w_abs(arr[i].y - arr[j].y) >= eps) break;
            if (w_abs(arr[i].z - arr[j].z) >= eps) break;
            arr[j].repIdx = static_cast<i32>(i);
            ++j;
        }
        i = j;
    }

    for (u32 i = 0; i < count; ++i) {
        i32 rep = arr[i].repIdx;
        if (rep == -1) continue;
        auto* dstObj = static_cast<WorldGroupObj*>(arr[i].obj);
        auto* srcObj = static_cast<WorldGroupObj*>(arr[rep].obj);
        WorldVertRec* dstV = &dstObj->groups[arr[i].groupIdx].verts[arr[i].vertIdx];
        const WorldVertRec* srcV = &srcObj->groups[arr[rep].groupIdx].verts[arr[rep].vertIdx];
        dstV->posX = srcV->posX;
        dstV->posY = srcV->posY;
        dstV->posZ = srcV->posZ;
        dstV->normX = srcV->normX;
        dstV->normY = srcV->normY;
        dstV->normZ = srcV->normZ;
        dstV->colorPacked = srcV->colorPacked;
    }
}

// 0x141AB4050 (real 0x141AB4C50, 687B)
i32 world_ray_test_terrain_and_portals(WorldRayCtx* ctx, const float* p0, const float* p1, float* outT) {
    ++g_world_ray_counter;
    constexpr float kWorldHalf = 17066.666f;
    constexpr float kWorldSpan = 34133.332f;
    constexpr float kInvCell = 0.24f;

    float wy = kWorldHalf - p0[1];
    float wx = kWorldHalf - p0[0];
    if (wy < 0.0f || wy >= kWorldSpan || wx < 0.0f || wx >= kWorldSpan) {
        return 0;
    }
    i32 gy = static_cast<i32>(wy * kInvCell);
    i32 gx = static_cast<i32>(wx * kInvCell);
    i32 ty = (gy >> 7) & 0x3F;
    i32 tx = (gx >> 7) & 0x3F;

    if ((ctx->flags & 0x20u) == 0) {
        void* map = world_cell_map_get_141a4e860(ctx, ty, tx);
        if (map == nullptr) return 0;
        void* tile = world_cell_tile_get_141ab4b80(map, ty, tx);
        if (tile == nullptr) return 0;
        WorldChunkCell* cell = world_cell_chunk_get_141ab4c10(tile, (gy >> 3) & 0xF, (gx >> 3) & 0xF);
        if (cell == nullptr) return 0;

        if (p1[2] <= cell->maxZ) {
            if (p1[2] <= cell->midZ) {
                float hitZ = 0.0f;
                if (world_chunk_ray_z_141b2ab60(cell, p0, gy & 7, gx & 7, 1, &hitZ) != 0) {
                    float t = (p0[2] - hitZ) / (p0[2] - p1[2]);
                    if (t >= 0.0f && t <= 1.0f) {
                        *outT = t;
                    }
                }
            }
            if (cell->liquidZ >= p1[2]) {
                float xy[2] = { wy, wx };
                float hitZ = 0.0f;
                if (world_chunk_liq_z_141b1ac40(cell, xy, &hitZ) != 0) {
                    float t = (p0[2] - hitZ) / (p0[2] - p1[2]);
                    if (t >= 0.0f && t <= 1.0f) {
                        *outT = t;
                    }
                }
            }
        }
        if (world_chunk_hit_141b2aab0(cell, p0, p1, outT) == 0) {
            return 0;
        }
    }

    u64 curPtr = w_is_end_ptr(ctx->headPtr) ? 0ULL : ctx->headPtr;
    while (!w_is_end_ptr(curPtr)) {
        auto* node = reinterpret_cast<WorldPortalNode*>(curPtr);
        u64 nextPtr = *reinterpret_cast<const u64*>(
            reinterpret_cast<const u8*>(node) + ctx->linkOffset + 8);
        if ((node->flags & 0x8090u) == 0) {
            if (world_portal_hit_a_141a92410(node, p0, p1) != 0) {
                if ((node->flags & 0x40u) == 0) {
                    return 0;
                }
                if (world_portal_hit_b_141b2a7d0(node, p0, p1, outT) == 0) {
                    return 0;
                }
            }
        }
        curPtr = nextPtr;
    }
    return 1;
}

// 0x141B3F010 (real 0x141B3FC10, 615B)
void world_alloc_mesh_buffers(WorldMeshBufOwner* owner) {
    u32 align = 1u;
    u32 vertCount = 0;
    u32 totalBytes = 0;
    if (owner->kind == 2) {
        align = 0x80u;
        vertCount = ((owner->cfg->flags & 0x100u) | 0x884u) >> 2;
        totalBytes = owner->mode2SizeA + owner->mode2SizeB;
    } else {
        totalBytes = owner->indexSize + owner->extraSize;
        vertCount = owner->vertexSize;
    }
    if (vertCount == 0 || totalBytes == 0) {
        return;
    }

    u32 stride = w98b_vf_stride_1403e6110(owner->vf);
    u32 vbBytes = (owner->kind == 0) ? 0x8101u
                : (owner->kind == 1) ? owner->vertexSize
                : (((owner->cfg->flags & 0x100u) | 0x884u) >> 2);
    owner->vertexBuf = world_buf_create_141a78050(0, stride, vbBytes, align);

    u32 ibBytes = (owner->kind == 0) ? 0x30000u
                : (owner->kind == 1) ? owner->indexSize
                : ((owner->cfg->flags & 0x100u) != 0 ? 0xD80u : 0xC00u);
    owner->indexBuf = world_buf_create_141a78050(1, 2, ibBytes, align);

    WorldBufInfo* vbInfo = owner->vertexBuf->info;
    if (w97v_has_d3d_1403e2db0() != 0 && (vbInfo->flag6 == 0 || vbInfo->flag7 == 0)) {
        auto* trackerVt = *reinterpret_cast<WorldBufTrackerVtbl**>(g_world_buf_tracker);
        void* userArg = owner;
        if (owner->kind == 1) {
            WorldBufLogCtx logCtx = {};
            u32 sz = (vbInfo != nullptr) ? vbInfo->size : 0u;
            world_log_ctx_init_14020fa60(&logCtx, reinterpret_cast<void*>(&world_vb_cb_141b3e880));
            logCtx.entry.fmt = "Vertex Buffer: %p, Size: 0x%X";
            logCtx.entry.size = sz;
            logCtx.entry.info = vbInfo;
            trackerVt->track(g_world_buf_tracker, vbInfo, 0, reinterpret_cast<void*>(&world_vb_track_cb_141b3e810), &userArg);
            world_log_ctx_fini_14020fac0(&logCtx);
        } else {
            trackerVt->track(g_world_buf_tracker, vbInfo, 0, reinterpret_cast<void*>(&world_vb_cb_141b3e880), &userArg);
        }
    }

    WorldBufInfo* ibInfo = owner->indexBuf->info;
    if (w97v_has_d3d_1403e2db0() != 0 && (ibInfo->flag6 == 0 || ibInfo->flag7 == 0)) {
        auto* trackerVt = *reinterpret_cast<WorldBufTrackerVtbl**>(g_world_buf_tracker);
        void* userArg = owner;
        trackerVt->track(g_world_buf_tracker, ibInfo, 0, reinterpret_cast<void*>(&world_ib_track_cb_141b3e7f0), &userArg);
    }
}
