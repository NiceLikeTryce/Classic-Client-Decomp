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

struct WldVec4 {
    float x, y, z, w;
};

struct WldBox {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};

struct WldMat4 {
    float m[4][4];
};

struct WldEntityState {
    u8 pad0[0x18];
    u16 flags;
    u8 pad1A[0xea];
    u32 mode;
    u8 pad108[0x10];
    u32 counter;
};

struct WldEntTransform {
    u8 pad0[0x28];
    WldVec3 extra;
    WldVec3 fwd;
    WldVec3 right;
    WldVec3 up;
};

struct WldEntityOwnerRaw {
    u8 pad0[0x3b0];
    u8 altMode;
    u8 pad3B1[0x487];
    WldEntTransform xform;
};

struct WldEntityRef {
    u8 pad0[8];
    WldEntityOwnerRaw* owner;
};

struct WldTablePack {
    u8 pad0[8];
    u8 data[0x10a8];
};

struct WldSortKey {
    u64 id;
    u32 order;
};

struct WldCellCtx {
    u8 pad0[0x10];
    struct WldCellCfg* cfg;
    u8 pad18[0x28];
    struct WldCellTable* tbl;
    u8 pad48[0xf8];
    struct WldCellGrid* grid;
};

struct WldCellCfg {
    u8 pad0[0x1e8];
    u32 mode;
    u32 shift;
    u32 bitWidth;
};

struct WldCellTable {
    u8 pad0[0xa0];
    float* entries;
};

struct WldCellGrid {
    u8 pad0[8];
    u64 base;
    u8 pad10[0x20];
    u32 width;
    u8 pad34[0xc];
    u32 height;
};

struct WldBitsetMgr {
    u8 pad0[0x2d0];
    u8 table[8];
};

struct WldLayerSub {
    u8 pad0[0x28];
    void* notifyTarget;
};

struct WldLayerParent {
    u8 pad0[0x10];
    WldLayerSub* sub;
    u8 pad18[0x10];
    void* layers[8];
};

struct WldLayerObj {
    void** vtable;
    u32 pad8;
    u16 refCount;
};

struct WldFrustumNode {
    u8 pad0[0x30];
    void* parent;
    u8 pad38[0x20];
    u32 flags;
    float nx, ny, nz, dist;
    u8 pad6C[0xc];
    u8 planeData[0x20];
};

struct WldRegionEntry {
    u8 pad0[0x28];
    u32 hash;
    u8 pad2C[0x24];
    u8 boundsMin[0x10];
    u8 boundsMax[0x10];
    char name[0x104];
    u32 refCount;
};

struct WldRegionBucket {
    i32 linkOffset;
    u32 pad4;
    u64 pad8;
    u64 headTagged;
};

struct WldRegionPool {
    u8 pad0[8];
    u32 entrySize;
    u32 padC;
    volatile i64 allocCount;
    volatile i64 totalCount;
    u8 pad20[8];
    u32 poolId;
};

struct WldSlotMat {
    u8 pad0[8];
    float m[12];
};

struct WldSlotEntry {
    u32 id;
    u32 pad4;
    u64 a;
    u64 b;
    u32 c;
};

struct WldSlotPool {
    void* next;
    u64 pad8;
    WldSlotEntry entries[8];
    WldSlotMat mats[8];
    u8 pad348[8];
    u64 tailA;
    u64 tailB;
};

} // namespace

extern "C" {

extern WldRegionBucket* g_wld_region_buckets;
extern u32 g_wld_region_mask;
extern u8 g_wld_region_map[];
extern WldRegionPool* g_wld_slot_pool;
extern u8 g_wld_cell_fallback[];

void wld_ent_set_basis(WldEntityState* dst, const WldVec3* fwd, const WldVec3* right, const WldVec3* up);
const WldVec3* wld_ent_get_pos(u8* owner, WldVec3* tmp);
void wld_ent_apply_pos(WldEntityState* dst, const WldVec3* pos, const WldVec3* extra);
float wld_radius_for(WldVec3* a, void* b);
void wld_table_submit(WldTablePack* pack, u8* buf);
u32 wld_sort_tiebreak(const WldSortKey* k);
WldCellCtx* wld_get_cell_ctx();
u64* wld_bitset_get(u8* table, u32* outId);
void* wld_bitset_resolve(WldBitsetMgr* mgr, u32 id);
void wld_bitset_notify(void* target, u16 bit, u32 val);
void* wld_alloc_dbg(u32 size, u32 flags, const char* file, u32 line);
void* wld_layer_ctor(void* mem);
u8 wld_layer_init(WldLayerObj* layer, void* a, WldLayerParent* parent, u32 b);
void wld_layer_notify(void* target, u32 b, u32 slotIdx);
i32 wld_frustum_plane_test(u8* planeData, const WldBox* box, u32 flags);
i32 wld_frustum_parent_test(void* parent, const WldBox* box, u32 mode, u32 z);
u32 wld_hash_str(const char* name, u32 z0, u32 z1);
WldRegionEntry* wld_region_insert(u8* map, u32 hash, u32 z0, u32 z1);
void* wld_pool_alloc(u32 poolId, u32* outIdx, u32 z);

// 0x141B01660 (real 0x141B02260, 243B)
void wld_entity_sync_transform(void* unused, WldEntityState* dst, const WldEntityRef* ref) {
    (void)unused;
    WldEntTransform* xform = &ref->owner->xform;
    wld_ent_set_basis(dst, &xform->fwd, &xform->right, &xform->up);
    WldVec3 extra = xform->extra;
    WldVec3 tmp;
    const WldVec3* pos = wld_ent_get_pos(reinterpret_cast<u8*>(xform), &tmp);
    wld_ent_apply_pos(dst, pos, &extra);
    dst->counter = 0;
    dst->mode = (ref->owner->altMode != 0) ? 4u : 1u;
    dst->flags = static_cast<u16>((dst->flags & ~0x48u) | 0x20u);
}

// 0x141B2FF50 (real 0x141B30B50, 241B)
WldBox* wld_compute_expanded_box(void* ctx, WldBox* out, const WldVec3* origin, const WldVec3* dir) {
    float r = wld_radius_for(const_cast<WldVec3*>(origin), ctx);
    float scale = 0.5f;
    float cx = origin->x + dir->x * r * scale;
    float cy = origin->y + dir->y * r * scale;
    float cz = origin->z + dir->z * r * scale;
    float ext = std::sqrt(r * r * 3.0f) * scale;
    out->minX = cx - ext;
    out->minY = cy - ext;
    out->minZ = cz - ext;
    out->maxX = cx + ext;
    out->maxY = cy + ext;
    out->maxZ = cz + ext;
    return out;
}

// 0x141B33CA0 (real 0x141B348A0, 241B)
void wld_table_patch_and_submit(WldTablePack* pack, const void* entry, u32 idx) {
    u8 buf[0x10b0];
    std::memcpy(buf, pack->data, sizeof(pack->data));
    std::memcpy(buf + 0x30 + static_cast<u64>(idx) * 0x34c, entry, 0x34c);
    wld_table_submit(pack, buf);
}

static inline bool wld_key_less(const WldSortKey* a, const WldSortKey* b) {
    if (a->order != b->order) {
        return a->order < b->order;
    }
    return wld_sort_tiebreak(a) < wld_sort_tiebreak(b);
}

// 0x141B1BD50 (real 0x141B1C950, 240B)
const WldSortKey* wld_sort_median3(const WldSortKey* a, const WldSortKey* b, const WldSortKey* c) {
    if (wld_key_less(a, b)) {
        if (wld_key_less(b, c)) {
            return b;
        }
        return wld_key_less(a, c) ? c : a;
    }
    if (wld_key_less(a, c)) {
        return a;
    }
    return wld_key_less(b, c) ? c : b;
}

// 0x141AAB2A0 (real 0x141AABEA0, 238B)
float wld_cell_sample_packed(const u8* cellPtr, u32 channel) {
    const u8* base = cellPtr - 0x1c;
    WldCellCtx* ctx = wld_get_cell_ctx();
    WldCellGrid* grid = ctx->grid;
    if (grid != nullptr && (reinterpret_cast<u64>(base) - grid->base) < static_cast<u64>(grid->width * grid->height)) {
        WldCellCfg* cfg = wld_get_cell_ctx()->cfg;
        if (cfg->mode != 4) {
            return 0.0f;
        }
        u32 bitPos = cfg->shift;
        u32 invWidth = 64u - cfg->bitWidth;
        u32 lshift = invWidth - (bitPos & 7u);
        u64 raw = *reinterpret_cast<const u64*>(cellPtr + (bitPos >> 3));
        u64 idx = (raw << lshift) >> invWidth;
        WldCellTable* tbl = wld_get_cell_ctx()->tbl;
        return tbl->entries[idx * 4 + channel];
    }
    i32 relOff = *reinterpret_cast<const i32*>(g_wld_cell_fallback + 0x50);
    return reinterpret_cast<const float*>(base + relOff)[channel];
}

// 0x141ABEC00 (real 0x141ABF800, 237B)
void wld_bitset_apply_list(WldBitsetMgr* mgr, u32 unused, const u16* indices, u32 count, u32 setFlag) {
    (void)unused;
    u32 id = 0;
    u64* words = wld_bitset_get(mgr->table, &id);
    if (setFlag != 0) {
        for (u32 i = 0; i < count; ++i) {
            u32 idx = indices[i];
            words[idx >> 6] |= (1ull << (idx & 63u));
        }
    } else {
        for (u32 i = 0; i < count; ++i) {
            u32 idx = indices[i];
            words[idx >> 6] &= ~(1ull << (idx & 63u));
        }
    }
    void* target = wld_bitset_resolve(mgr, id);
    if (target != nullptr) {
        for (u32 i = 0; i < count; ++i) {
            wld_bitset_notify(target, indices[i], setFlag);
        }
    }
}

// 0x141AAD5E0 (real 0x141AAE1E0, 235B)
u8 wld_layer_create_and_bind(WldLayerParent* parent, void* src, u32 arg, u32 slotIdx) {
    void* mem = wld_alloc_dbg(0x7f8, 0x27, "wld_layer", 0x315);
    auto* layer = static_cast<WldLayerObj*>(wld_layer_ctor(mem));
    if (wld_layer_init(layer, src, parent, arg) == 0) {
        if (layer != nullptr) {
            auto* vtbl = *reinterpret_cast<void (***)(WldLayerObj*, u32)>(layer);
            vtbl[0](layer, 1);
        }
        return 0;
    }
    layer->refCount++;
    parent->layers[slotIdx] = layer;
    void* sub = parent->sub->notifyTarget;
    if (sub != nullptr) {
        wld_layer_notify(sub, arg, slotIdx);
    }
    return 1;
}

// 0x141B2E830 (real 0x141B2F430, 235B)
WldVec4* wld_mat4_mul_vec4(WldVec4* out, const WldMat4* m, const WldVec4* v) {
    out->x = v->x * m->m[0][0] + v->y * m->m[0][1] + v->z * m->m[0][2] + v->w * m->m[0][3];
    out->y = v->x * m->m[1][0] + v->y * m->m[1][1] + v->z * m->m[1][2] + v->w * m->m[1][3];
    out->z = v->x * m->m[2][0] + v->y * m->m[2][1] + v->z * m->m[2][2] + v->w * m->m[2][3];
    out->w = v->x * m->m[3][0] + v->y * m->m[3][1] + v->z * m->m[3][2] + v->w * m->m[3][3];
    return out;
}

// 0x141B6FB90 (real 0x141B70790, 235B)
u8 wld_frustum_node_reject(WldFrustumNode* node, const WldBox* box, u8 testPlane, u8 testParent, u32 mode) {
    if (testPlane != 0) {
        if ((node->flags & 2u) != 0) {
            float px = (node->nx >= 0.0f) ? box->maxX : box->minX;
            float py = (node->ny >= 0.0f) ? box->maxY : box->minY;
            float pz = (node->nz >= 0.0f) ? box->maxZ : box->minZ;
            if (px * node->nx + py * node->ny + pz * node->nz + node->dist < 0.0f) {
                return 1;
            }
        }
        if (wld_frustum_plane_test(node->planeData, box, mode) == 0) {
            return 1;
        }
    }
    if (testParent != 0) {
        u32 pMode = (mode != 0) ? 6u : 2u;
        if (wld_frustum_parent_test(node->parent, box, pMode, 0) == 0) {
            return 1;
        }
    }
    return 0;
}

// 0x141AA7650 (real 0x141AA8250, 234B)
void wld_region_register(const char* name, const u8 vecA[16], const u8 vecB[16]) {
    u32 hash = wld_hash_str(name, 0, 0);
    WldRegionEntry* entry = nullptr;
    if (g_wld_region_mask != 0xffffffffu) {
        u32 bidx = hash % g_wld_region_mask;
        WldRegionBucket* b = &g_wld_region_buckets[bidx];
        u64 curTagged = b->headTagged;
        u8* cur = ((curTagged & 1ull) == 0 && curTagged != 0) ? reinterpret_cast<u8*>(curTagged) : nullptr;
        while ((reinterpret_cast<u64>(cur) & 1ull) == 0 && cur != nullptr) {
            auto* cand = reinterpret_cast<WldRegionEntry*>(cur);
            if (cand->hash == hash) {
                entry = cand;
                break;
            }
            cur = *reinterpret_cast<u8**>(cur + b->linkOffset + 8);
        }
    }
    if (entry == nullptr) {
        entry = wld_region_insert(g_wld_region_map, hash, 0, 0);
        entry->hash = hash;
        std::strncpy(entry->name, name, sizeof(entry->name) - 1);
        entry->name[sizeof(entry->name) - 1] = '\0';
        std::memcpy(entry->boundsMin, vecA, 16);
        std::memcpy(entry->boundsMax, vecB, 16);
    }
    entry->refCount++;
}

// 0x141B06C70 (real 0x141B07870, 234B)
WldSlotPool* wld_slot_pool_alloc() {
    u32 idx = 0;
    WldRegionPool* pool = g_wld_slot_pool;
    auto* mem = static_cast<u8*>(wld_pool_alloc(pool->poolId, &idx, 0));
    if (mem != nullptr) {
        *reinterpret_cast<u32*>(mem + pool->entrySize - 4) = idx;
        _InterlockedIncrement64(&pool->allocCount);
        _InterlockedIncrement64(&pool->totalCount);
    }
    auto* slot = reinterpret_cast<WldSlotPool*>(mem);
    for (u32 i = 0; i < 8; ++i) {
        std::memset(&slot->entries[i], 0, sizeof(slot->entries[i]));
        std::memset(slot->mats[i].m, 0, sizeof(slot->mats[i].m));
        slot->mats[i].m[0] = 1.0f;
        slot->mats[i].m[4] = 1.0f;
        slot->mats[i].m[8] = 1.0f;
        slot->mats[i].m[11] = 1.0f;
    }
    slot->tailA = 0;
    slot->tailB = 0;
    slot->next = nullptr;
    return slot;
}

} // extern "C"
