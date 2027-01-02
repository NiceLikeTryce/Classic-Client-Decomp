#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldVec3 {
    float x, y, z;
};

struct WldMat4 {
    float m[4][4];
};

struct WldBox {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};

struct WldLink {
    u64 prevOrOwner;
    u64 nextTagged;
};

struct WldCellRef {
    u8 pad0[0x18];
    struct WldGroup* group;
    u8 pad20[0x28];
    u32 id;
    u8 pad4C[0x7c];
    void* cached;
};

struct WldGroup {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x44];
    struct WldMap* map;
    u8 pad60[0x110];
    u32 extId;
};

struct WldMap {
    u8 pad0[0x1e8];
    struct WldMapHeader* header;
};

struct WldMapHeader {
    u8 pad0[0x20];
    u32 version;
};

struct WldListNode {
    WldListNode* prev;
    void* owner;
};

struct WldTriIdx {
    u16 startVertex;
    u16 count;
};

struct WldGeomMesh {
    u8 pad0[0x220];
    WldVec3* vertices;
};

struct WldWaterTile {
    u8 pad0[0xbc];
    float basePos[2];
    float baseZ;
    u8 padC8[0x1c];
    u8 subData[0x24];
    float savedPos[2];
    float savedZ;
    float heightScale;
    u32 tileX;
    u32 tileY;
    u8 flags;
    u8 pad121[0x17];
    u16 hash138;
};

struct WldWaterHdrFlags {
    u8 pad0[0x3C];
    u16 flags;
};

struct WldWaterSrcA {
    u8 pad0[0x5C];
    u8 tileX;
    u8 tileY;
    u8 pad5E[0x18A];
    const WldWaterHdrFlags* hdr;
};

struct WldWaterSrcB {
    u8 pad0[0xD4];
    u8 heightByte;
};

struct WldCellNode {
    u8 pad0[8];
    WldCellRef* ref;
};

struct WldQuadNode {
    u8 pad0[0x18];
    u32 state;
};

struct WldQuadMgr {
    u8 pad0[0x218];
    i32 linkOffset;
    u8 pad21C[0xc];
    u64 listHead;
    u8 flushQueue[0x10];
};

struct WldSortKey {
    u64 hash;
    u8 pad8[0x20];
};

struct WldCullCtx {
    void* target;
    WldBox* bounds;
    void* userArg;
    u32 flags;
};

struct WldEntityObj {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x44];
    struct WldEntityOwner* owner;
    u8 pad60[0x5c];
    WldBox box;
    u8 padD4[0xdc];
    u8 extra[0x10];
};

struct WldEntityOwner {
    u8 pad0[0x358];
    u8 flags;
};

struct WldChildNode {
    void** vtable;
    u8 pad8[8];
    u32 flags;
    u8 pad14[0x28];
    u32 mask;
    u8 pad40[8];
    struct WldChildObj* obj;
    u8 pad50[0x100];
    WldLink unlinkNode;
};

struct WldChildObj {
    void** vtable;
};

struct WldBatchMgr {
    u8 pad0[0x4e8];
    i32 linkOffset;
    u8 pad4EC[0xc];
    u64 headTagged;
};

struct WldObjIter {
    WldListNode* cur;
    u8 pad8[0x18];
    i32 linkOffset;
    u8 pad24[0xc];
    u64 headTagged;
};

struct WldHashBucket {
    i32 linkOffset;
    u32 pad4;
    u64 pad8;
    u64 headTagged;
};

struct WldHashTable {
    u8 pad0[0x158];
    WldHashBucket* buckets;
    u8 pad160[0x10];
    u32 bucketCount;
};

struct WldGridEntry {
    u32 a;
    u32 b;
    u8 pad8[0x20];
    WldQuadNode* next;
};

struct WldDoodad {
    u8 pad0[0x30];
    u32 flags;
    u8 pad34[0x54];
    float bestDistSq;
};

struct WldDoodadRef {
    WldVec3 pos;
    u32 padC;
    WldDoodad* doodad;
};

struct WldDoodadBucket {
    u32 count;
    u32 skipCount;
    u8 pad8[0xf8];
    WldDoodadRef refs[1];
};

struct WldDoodadList {
    u8 flags;
    u8 pad1[0x27];
    i32 linkOffset;
    u8 pad2C[0xc];
    u64 headTagged;
};

struct WldShadowSlot {
    u8 pad0[0x48];
    void* obj;
    u8 pad50[0x18];
    void* state;
};

struct WldShadowCmd {
    void* state;
    u32 type;
    float bias;
    float mat[4][4];
    u8 enableFlag;
};

struct WldTileEntry {
    u8 pad0[0x18];
    struct WldTileLeaf* leaf;
};

struct WldTileGrid {
    u8 pad0[0x24];
    u8 flags;
    u8 pad25[3];
    void* slots[16];
    u8 padA8[0x48];
    i32 minY;
    i32 minX;
    i32 maxY;
    i32 maxX;
    u32 width;
    u32 height;
    u8 pad108[8];
    u8* presentTable;
};

struct WldTileLeaf {
    u8 pad0[0x78];
    void* values[4];
};

struct WldTileBucket {
    u8 pad0[0x598];
    WldTileLeaf* leaves[32];
};

struct WldLinkRaw {
    WldLinkRaw* next;
    u64 prevTagged;
};

} // namespace

extern "C" {

extern u8 g_wld_empty_str[];
extern WldListNode* g_wld_grid_head;
extern u8 g_wld_cull_mode;
extern u32 g_wld_frame_stamp;
extern void* g_wld_obj_table;
extern u64 g_wld_obj_mask;
extern void* g_wld_query_ctx;
extern WldHashTable* g_wld_global_mgr;
extern void* g_wld_render_state;

void* wld_cell_find(WldMap* map, u32 z0, u32 id, u32 z1);
u32 wld_cell_get_tag();
i32* wld_cell_lookup_rel(WldCellRef* ref, u32 version, u32 extId, u32 tag);
void wld_mat_to_euler(WldVec3* out, const WldVec3* in);
void wld_water_hash_update(u8* sub);
u16 wld_water_hash_final(u8* sub);
void wld_quad_tick(WldQuadMgr* mgr);
void wld_quad_remove(WldQuadMgr* mgr);
u8 wld_quad_visible(WldQuadMgr* mgr, WldQuadNode* node);
void wld_quad_activate(WldQuadMgr* mgr, WldQuadNode* node);
void wld_quad_flush(void* queue, u32 z);
WldSortKey* wld_sort_partition(WldSortKey* a, WldSortKey* b, WldSortKey* c, u8 flag);
WldSortKey* wld_sort_partition_b(WldSortKey* a, WldSortKey* b, WldSortKey* c, u8 flag);
i32 wld_entity_cull_special(WldEntityObj* obj, WldCullCtx* ctx);
u8 wld_entity_cull_box(void* target, u8* extra, void* userArg);
u8 wld_child_is_done(WldChildObj* obj);
void wld_doodad_reset(WldDoodadList* list);
u8 wld_flags_check();
void wld_shadow_alt(WldShadowSlot* slot);
void wld_shadow_emit(WldShadowSlot* slot, void* cmdList, void* arg, u8 flag);
WldTileBucket* wld_tile_get_bucket(void* slot, i32 x, i32 y, u32 z, u32 extra);
void wld_cull_reset(void* node);
u8 wld_obj_query(void* ctx, u32 id, void* args, u32 z, u32 z2);
i32 wld_str_len(const char* s);
void wld_mem_copy(void* dst, const void* src, u64 n);
u8 wld_cull_init_flag(void* ctx);

static inline bool wld_ptr_valid(u64 p) {
    return (p & 1ull) == 0 && p != 0;
}

static inline void wld_unlink_raw(WldLinkRaw* link) {
    if (link->next == nullptr) {
        return;
    }
    u64 prev = link->prevTagged;
    WldLinkRaw** slot = nullptr;
    if (wld_ptr_valid(prev)) {
        i32 off = static_cast<i32>(reinterpret_cast<u64>(link) - static_cast<u32>(link->next->prevTagged));
        slot = reinterpret_cast<WldLinkRaw**>(prev + static_cast<i64>(off));
    } else {
        slot = reinterpret_cast<WldLinkRaw**>(prev & ~1ull);
    }
    *slot = link->next;
    link->next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

// 0x141A86740 (real 0x141A87340, 281B)
i32 wld_find_cell_ext_ptr(WldObjIter* iter, void** outPtr) {
    u64 curTagged = iter->headTagged;
    u8* cur = wld_ptr_valid(curTagged) ? reinterpret_cast<u8*>(curTagged) : nullptr;
    while (wld_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* ref = reinterpret_cast<WldCellNode*>(cur)->ref;
        u8* next = *reinterpret_cast<u8**>(cur + iter->linkOffset + 8);
        if ((reinterpret_cast<u8*>(ref)[8] & 0x20u) != 0) {
            WldGroup* grp = ref->group;
            if ((grp->flags & 0x200u) == 0) {
                if (wld_cell_find(grp->map, 0, ref->id, 0) != nullptr) {
                    if (ref->cached != nullptr) {
                        *outPtr = ref->cached;
                        return 1;
                    }
                    u32 tag = wld_cell_get_tag();
                    i32* rel = wld_cell_lookup_rel(ref, grp->map->header->version, grp->extId, tag);
                    if (rel != nullptr && *rel != 0) {
                        void* resolved = reinterpret_cast<u8*>(rel) + *rel;
                        ref->cached = resolved;
                        *outPtr = resolved;
                        return 1;
                    }
                    ref->cached = g_wld_empty_str;
                    *outPtr = g_wld_empty_str;
                    return 1;
                }
            }
        }
        cur = next;
    }
    return 0;
}

// 0x141A88BD0 (real 0x141A897D0, 272B)
void wld_mesh_tri_centroid(WldGeomMesh* mesh, const WldTriIdx* tri, const WldMat4* mat, WldVec3* out) {
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    const WldVec3* verts = mesh->vertices + tri->startVertex;
    for (u32 i = 0; i < tri->count; ++i) {
        out->x += verts[i].x;
        out->y += verts[i].y;
        out->z += verts[i].z;
    }
    float inv = 1.0f / static_cast<float>(tri->count);
    float cx = out->x * inv;
    float cy = out->y * inv;
    float cz = out->z * inv;
    out->x = cx;
    out->y = cy;
    out->z = cz;
    WldVec3 world;
    world.x = cx * mat->m[0][0] + cy * mat->m[1][0] + cz * mat->m[2][0] + mat->m[3][0];
    world.y = cx * mat->m[0][1] + cy * mat->m[1][1] + cz * mat->m[2][1] + mat->m[3][1];
    world.z = cx * mat->m[0][2] + cy * mat->m[1][2] + cz * mat->m[2][2] + mat->m[3][2];
    wld_mat_to_euler(out, &world);
}

// 0x141B4CFB0 (real 0x141B4DBB0, 271B)
void wld_water_tile_sync(WldWaterTile* tile, const u8* srcA, const u8* srcB) {
    const auto* a = reinterpret_cast<const WldWaterSrcA*>(srcA);
    const auto* b = reinterpret_cast<const WldWaterSrcB*>(srcB);
    tile->savedPos[0] = tile->basePos[0];
    tile->savedPos[1] = tile->basePos[1];
    tile->savedZ = tile->baseZ;
    tile->heightScale = static_cast<float>(b->heightByte) * (1.0f / 255.0f);
    tile->tileX = a->tileX;
    tile->tileY = a->tileY;
    u16 hFlags = (a->hdr != nullptr) ? a->hdr->flags : 0;
    tile->flags = static_cast<u8>((tile->flags & ~0x7u) |
        ((hFlags & 0x20u) ? 1u : 0u) |
        ((hFlags & 0x100u) ? 2u : 0u) |
        ((hFlags & 0x200u) ? 4u : 0u));
    wld_water_hash_update(tile->subData);
    tile->hash138 = wld_water_hash_final(tile->subData);
}

// 0x141AFDB80 (real 0x141AFE780, 263B)
void wld_quad_mgr_tick(WldQuadMgr* mgr) {
    wld_quad_tick(mgr);
    u8* cur = wld_ptr_valid(mgr->listHead) ? reinterpret_cast<u8*>(mgr->listHead) : nullptr;
    while (wld_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* node = reinterpret_cast<WldQuadNode*>(cur);
        u8* next = *reinterpret_cast<u8**>(cur + mgr->linkOffset + 8);
        if (node->state == 3) {
            wld_quad_remove(mgr);
        }
        cur = next;
    }
    cur = wld_ptr_valid(mgr->listHead) ? reinterpret_cast<u8*>(mgr->listHead) : nullptr;
    while (wld_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* node = reinterpret_cast<WldQuadNode*>(cur);
        u8* next = *reinterpret_cast<u8**>(cur + mgr->linkOffset + 8);
        if (node->state == 1) {
            if (wld_quad_visible(mgr, node) != 0) {
                wld_quad_activate(mgr, node);
                node->state = 2;
            }
        } else if (node->state == 2) {
            if (wld_quad_visible(mgr, node) == 0) {
                node->state = 1;
            }
        }
        cur = next;
    }
    wld_quad_flush(mgr->flushQueue, 0);
}

// 0x141AE7250 (real 0x141AE7E50, 258B)
void wld_shadow_slot_draw(WldShadowSlot* slot, void* cmdList, void* arg, u8 keepBound) {
    auto* stateWords = static_cast<const u32*>(slot->state);
    u32 mode = stateWords[0x120];
    if (mode == 3) {
        wld_shadow_alt(slot);
        return;
    }
    if (mode != 1 && mode != 2) {
        return;
    }
    auto* vtbl = *reinterpret_cast<void (***)(void*, ...)>(cmdList);
    if (keepBound == 0) {
        vtbl[7](cmdList);
    }
    WldShadowCmd cmd;
    std::memset(&cmd, 0, sizeof(cmd));
    cmd.state = slot->obj;
    cmd.type = 0x33;
    cmd.bias = 1.0f;
    cmd.mat[0][0] = 1.0f;
    cmd.mat[1][1] = 1.0f;
    cmd.mat[2][2] = 1.0f;
    cmd.enableFlag = static_cast<u8>(((stateWords[0] >> 12) ^ 1u) & 1u);
    vtbl[19](cmdList, &cmd);
    wld_shadow_emit(slot, cmdList, arg, keepBound);
    if (keepBound == 0) {
        vtbl[7](cmdList);
    }
}

// 0x141AFD940 (real 0x141AFE540, 257B)
void* wld_tile_grid_lookup(WldTileGrid* grid, i32 x, i32 y, u32 subX, u32 subY, u32 extra) {
    void* slot = nullptr;
    if ((grid->flags & 0x20u) != 0) {
        slot = grid->slots[0];
    } else {
        if (grid->width == 0 || grid->height == 0) {
            return nullptr;
        }
        if (x < grid->minX || x > grid->maxX || y < grid->minY || y > grid->maxY) {
            return nullptr;
        }
        i64 idx = static_cast<i64>(y - grid->minY) * grid->width + (x - grid->minX);
        const u8* cell = grid->presentTable + idx * 2;
        if ((cell[0] & 1u) == 0) {
            return nullptr;
        }
        slot = grid->slots[cell[1]];
    }
    if (slot == nullptr) {
        return nullptr;
    }
    WldTileBucket* bucket = wld_tile_get_bucket(slot, x, y, 0, extra);
    if (bucket == nullptr) {
        return nullptr;
    }
    u32 leafIdx = ((subY & 0xeu) << 2) | ((subX & 0xfu) >> 1);
    WldTileLeaf* leaf = bucket->leaves[leafIdx];
    if (leaf == nullptr) {
        return nullptr;
    }
    u32 valIdx = ((subY & 1u) << 1) | (subX & 1u);
    return leaf->values[valIdx];
}

// 0x141B901B0 (real 0x141B90DB0, 257B)
WldSortKey* wld_sort_median4_a(WldSortKey* first, WldSortKey* last, u8 flag) {
    i64 count = last - first;
    WldSortKey* end = last - 1;
    WldSortKey* mid = first + (count / 2);
    i64 step = count / 8;
    WldSortKey* a = wld_sort_partition(first, first + step, first + step * 2, flag);
    WldSortKey* b = wld_sort_partition(mid - step, mid, mid + step, flag);
    WldSortKey* c = wld_sort_partition(end - step * 2, end - step, end, flag);
    return wld_sort_partition(a, b, c, flag);
}

// 0x141B902C0 (real 0x141B90EC0, 257B)
WldSortKey* wld_sort_median4_b(WldSortKey* first, WldSortKey* last, u8 flag) {
    i64 count = last - first;
    WldSortKey* end = last - 1;
    WldSortKey* mid = first + (count / 2);
    i64 step = count / 8;
    WldSortKey* a = wld_sort_partition_b(first, first + step, first + step * 2, flag);
    WldSortKey* b = wld_sort_partition_b(mid - step, mid, mid + step, flag);
    WldSortKey* c = wld_sort_partition_b(end - step * 2, end - step, end, flag);
    return wld_sort_partition_b(a, b, c, flag);
}

// 0x141B38320 (real 0x141B38F20, 254B)
u8 wld_entity_cull_aabb(void* unused, WldEntityObj* obj, WldCullCtx* ctx) {
    (void)unused;
    const WldBox* q = ctx->bounds;
    const WldBox* b = &obj->box;
    if (q->maxX < b->minX || q->maxY < b->minY || q->maxZ < b->minZ ||
        q->minX > b->maxX || q->minY > b->maxY || q->minZ > b->maxZ) {
        return 1;
    }
    if ((obj->flags & 0x40u) != 0) {
        return (wld_entity_cull_special(obj, ctx) != 0) ? 1u : 0u;
    }
    if (((ctx->flags >> 27) & 1u) != 0 && obj->owner != nullptr) {
        obj->owner->flags |= 0x20u;
    }
    return (wld_entity_cull_box(ctx->target, obj->extra, ctx->userArg) != 0) ? 1u : 0u;
}

// 0x141AFFAB0 (real 0x141B006B0, 253B)
void wld_batch_mgr_sweep_done(WldBatchMgr* mgr) {
    u8* cur = wld_ptr_valid(mgr->headTagged) ? reinterpret_cast<u8*>(mgr->headTagged) : nullptr;
    while (wld_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* node = reinterpret_cast<WldChildNode*>(cur);
        u8* next = *reinterpret_cast<u8**>(cur + mgr->linkOffset + 8);
        node->mask &= ~0x02000000u;
        auto* objVtbl = *reinterpret_cast<u8 (***)(WldChildObj*)>(node->obj);
        if (objVtbl[0x2f](node->obj) != 0) {
            node->flags |= 0x180000u;
            wld_unlink_raw(reinterpret_cast<WldLinkRaw*>(&node->unlinkNode));
        } else if (wld_child_is_done(node->obj) != 0) {
            node->flags |= 0x80000u;
        }
        cur = next;
    }
}

// 0x141AD2120 (real 0x141AD2D20, 247B)
void wld_doodad_update_dist(const WldVec3* pos, WldDoodadList* list) {
    if ((list->flags & 1u) != 0) {
        return;
    }
    if ((wld_flags_check() & 0x20u) == 0) {
        wld_doodad_reset(list);
        return;
    }
    u8* cur = wld_ptr_valid(list->headTagged) ? reinterpret_cast<u8*>(list->headTagged) : nullptr;
    while (wld_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* bucket = reinterpret_cast<WldDoodadBucket*>(cur);
        u8* next = *reinterpret_cast<u8**>(cur + list->linkOffset + 8);
        if (bucket->skipCount < bucket->count) {
            for (u32 i = 0; i < bucket->count; ++i) {
                WldDoodadRef* ref = &bucket->refs[i];
                if ((ref->doodad->flags & 2u) != 0) {
                    continue;
                }
                float dx = pos->x - ref->pos.x;
                float dy = pos->y - ref->pos.y;
                float dz = pos->z - ref->pos.z;
                float d2 = dx * dx + dy * dy + dz * dz;
                if (d2 < ref->doodad->bestDistSq) {
                    ref->doodad->bestDistSq = d2;
                }
            }
        }
        cur = next;
    }
}

} // extern "C"
