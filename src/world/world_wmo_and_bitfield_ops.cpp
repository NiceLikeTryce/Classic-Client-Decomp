#include "wow/world.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

namespace {

struct WorldPortalRec {
    u8 pad0[0x18];
    void* owner;
    u8 pad20[0x4];
    u16 refId;
    u8 pad26[0x2];
    u32 flags28;
    u32 flags2C;
    u32 pad30;
    u32 val34;
};

struct WorldPortalGrp {
    u8 pad0[0x10];
    u32 flags10;
    u8 pad14[0x34];
    u32 id48;
    u8 pad4C[0xC];
    void* table58;
    u8 pad60[0x110];
    u32 key170;
};

struct WorldPortalItem {
    u8 pad0[0x8];
    u32 flags;
    u8 padC[0xC];
    WorldPortalGrp* grp;
    u8 pad20[0x28];
    u32 id;
};

struct WorldPortalNode {
    u8 pad0[0x8];
    WorldPortalItem* item;
};

struct WorldPortalMgr {
    u8 pad0[0x20];
    i32 linkOff;
    u8 pad24[0xC];
    u64 headPtr;
};

struct WorldWmoQueryItem {
    u8 pad0[0x130];
    float mat[16];
};

struct WorldWmoQueryOut {
    u32 pad0;
    u32 count;
    u8 pad8[0x8];
    WorldWmoQueryItem* items[2];
    u32 ids[4];
};

struct WorldWmoQueryCtx {
    u8 pad0[0x10];
    void* slots[2];
    u32 activeSlot;
    u8 pad24[0x400];
    float refX;
    float refY;
};

struct WorldDb2Col {
    u32 kind;
    u32 bitOffset;
    u32 bitWidth;
};

struct WorldDb2RawOffsets {
    u8 pad0[0x08];
    u32 byteOff;
    u8 pad0C[0x10];
    u32 floatAOff;
    u32 floatBOff;
};

struct WorldDb2Schema {
    u8 pad0[0x20];
    const WorldDb2RawOffsets* raw;
};

struct WorldDb2MapSlot {
    u64 count;
    const u8* data;
};

struct WorldDb2PalSlot {
    const void* entries;
};

struct WorldDb2Meta {
    u8 pad0[0x8];
    u8* base;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0xC];
    u32 count;
};

struct WorldDb2Ctx {
    u8 pad0[0x8];
    const WorldDb2Schema* schema;
    u8* fieldMeta;
    u8 pad18[0x10];
    u8* palBase;
    u8 pad30[0x28];
    u8* mapBase;
    u8 pad60[0xE0];
    WorldDb2Meta* meta;
};

struct WorldDb2MapFind {
    u64 pad0;
    const u8* it;
};

struct WorldGofvInst {
    void* model;
    u8 pad8[0x10];
    u32 flag;
    u32 pad1C;
};

struct WorldGofvRec {
    u8 pad0[0x0C];
    u8 guidBytes[16];
    u8 pos[0x0C];
    float scale;
    u8 rot[0x30];
    i32 fdid;
    u8 pad60[8];
};
static_assert(sizeof(WorldGofvRec) == 0x68, "WorldGofvRec size");

struct WorldChunkHdr {
    u32 id;
    u32 size;
};

struct WorldGofvParentInfo {
    u8 pad0[0x50];
    u64 mgr;
};

struct WorldGofvParent {
    u8 pad0[0x10];
    const WorldGofvParentInfo* info;
};

struct WorldGofvCtx {
    u8 pad0[0x18];
    WorldGofvParent* parent;
    u8 pad20[0x548];
    u8* chunkData;
    i32 chunkBytes;
    u32 instCount;
    u8 loaded;
    u8 pad579[0x7];
    WorldGofvRec* gofvData;
    WorldGofvInst* insts;
};

struct WorldLiqZInfo {
    u8 pad0[0x80];
    float zOffset;
};

struct WorldLiqCell {
    u32 pad0;
    u32 id4;
    u8 pad8[0x24];
    i32 baseX;
    i32 baseY;
    u8 pad34[0x4];
    i32 maxY;
    u16 flag3C;
    u16 pad3E;
    void* data40;
    u8 pad48[0x18];
    const WorldLiqZInfo* zBase;
};

struct WorldRenderStats {
    u8 pad0[0x14AC];
    volatile LONG activeJobs;
    u8 pad14B0[0x14];
    u32 stage;
};

struct WorldRenderFlag {
    u8 bits;
    u8 pad1[0xD7];
    u64 waitA;
    u64 waitB;
};

struct WorldRenderSub {
    u8 pad0[0x80];
    u8 payload[0x68];
};

struct WorldRenderJobOwner {
    u8 pad0[0x40];
    WorldRenderStats* stats40;
    WorldRenderFlag* flag48;
    u8 pad50[0x10];
    WorldRenderSub* sub60;
    u8 pad68[0xAE8];
    void* gxCtx;
};

struct WorldJobPayload {
    void* vtable;
    void* handle;
    u8 data[0x68];
    WorldRenderJobOwner* owner;
};
static_assert(sizeof(WorldJobPayload) == 0x80, "WorldJobPayload size");

struct WorldTileArg {
    u8 pad0[0x60];
    u32 bucketIdx;
};

struct WorldJobFnSlot {
    u64 tagged;
};

struct WorldJobFnVtbl {
    void (*destroy)(void* self, u32 zero);
};

struct WorldTileEntry {
    u8 pad0[0x1];
    u8 f1;
    u8 f2;
    u8 f3;
    u8 pad4[0x4];
    void* ptr8;
    void* ptr10;
    void* ptr18;
    u8 pad20[0x20];
};

struct WorldTileGrid {
    u8 pad0[0x5C];
    u32 flags;
    u8 pad60[0x338];
    i32 minX;
    i32 minY;
    i32 maxX;
    i32 maxY;
    u32 width;
    u32 height;
    u8 pad3B0[0x8];
    WorldTileEntry* entries;
};

u64 w_read_bits(const u8* base, u32 bitOffset, u32 bitWidth) {
    const u64* wordPtr = reinterpret_cast<const u64*>(base + (bitOffset >> 3));
    u32 shift = 64u - bitWidth;
    u64 v = *wordPtr << (shift - (bitOffset & 7u));
    return v >> shift;
}

float w_decode_packed_float(const u8* row, WorldDb2Ctx* ctx, const WorldDb2Col* col, u32 palOff, u32 mapOff, u32 rawOff) {
    switch (col->kind) {
    case 1: {
        u32 bits = static_cast<u32>(w_read_bits(row, col->bitOffset, col->bitWidth));
        float out = 0.0f;
        *reinterpret_cast<u32*>(&out) = bits;
        return out;
    }
    case 2: {
        u32 id = static_cast<u32>(/* db2_get_bitfield_64 */ 0);
        (void)id;
        return *reinterpret_cast<const float*>(&col->bitOffset);
    }
    case 3: {
        u32 idx = static_cast<u32>(w_read_bits(row, col->bitOffset, col->bitWidth));
        const u8* pal = *reinterpret_cast<const u8* const*>(ctx->palBase + palOff);
        return *reinterpret_cast<const float*>(pal + static_cast<u64>(idx) * 4u);
    }
    case 5: {
        u32 signBit = 1u << (col->bitWidth - 1u);
        u32 v = static_cast<u32>(w_read_bits(row, col->bitOffset, col->bitWidth));
        i32 s = static_cast<i32>((v ^ signBit) - signBit);
        float out = 0.0f;
        *reinterpret_cast<i32*>(&out) = s;
        return out;
    }
    default:
        (void)mapOff;
        (void)rawOff;
        return 0.0f;
    }
}

void w_destroy_job_fn(WorldJobFnSlot* slot, void (*freeFn)(void*, const char*, i32)) {
    u64 v = slot->tagged;
    void* target = ((v & 1ULL) != 0) ? reinterpret_cast<void*>(v & ~1ULL) : slot;
    if (target != nullptr) {
        (*reinterpret_cast<WorldJobFnVtbl**>(target))->destroy(target, 0);
    }
    if ((v & 1ULL) != 0) {
        freeFn(reinterpret_cast<void*>(v & ~1ULL), nullptr, -6);
    }
}

} // namespace

extern "C" {
extern const i32 g_world_liq_tri_indices[18];
extern float g_world_liq_verts[64 * 3];
extern u32 g_world_job_flags;
extern void* g_world_gx_inst;
extern void* g_world_job_vtable;
extern u32 g_world_tile_divisor;

WorldPortalRec* world_portal_rec_get_141a8aee0(void* tbl, u32 a, u32 id, u32 z); // 0x141A8AEE0
u32 world_portal_rec_id_141a85ad0(WorldPortalRec* rec); // 0x141A85AD0
u8* world_portal_map_a_141b28df0(WorldPortalItem* item, u32 a, u32 b, u32 c); // 0x141B28DF0
u8* world_portal_map_b_141b28dc0(WorldPortalItem* item, u32 a, u32 b, u32 c); // 0x141B28DC0
u8 world_portal_entry_flags_1409add80(u8* p); // 0x1409ADD80
float world_wmo_dist_thresh_141a4ee50(); // 0x141A4EE50
void world_wmo_collect_141b5c010(void* slot, const float* p, WorldWmoQueryOut* out); // 0x141B5C010
void w97ak_vec_store_14159a530(float* out, const __m128* in); // 0x14159B130
u8 world_wmo_check_id_141adbde0(WorldWmoQueryCtx* ctx, u32 a, float b, const float* pos, WorldWmoQueryItem* item, u32 id); // 0x141ADBDE0
WorldDb2Ctx* world_db2_ctx_a_14089ee10(); // 0x14089EE10
WorldDb2Ctx* world_db2_ctx_b_1407b10e0(); // 0x1407B10E0
u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
void w97aq_db2_find_14022d8a0(void* map, WorldDb2MapFind* out, i32* key); // 0x14022E4A0
void* world_gofv_alloc_141b08a90(u32 bytes, u32 zero); // 0x141B08A90
void* w97ae_m2_load_14115a990(u64 mgr, i32 fdid, i32 flags, u8 async, i32 z); // 0x14115B590
void world_gofv_cb_14116cb50(void* model, void* cb); // 0x14116CB50
void world_gofv_cb_fn_14116cf00(); // 0x14116CF00
void world_gofv_xform_init_141594190(void* xform, const void* rot); // 0x141594190
void world_gofv_xform_pos_1415976a0(void* xform, const void* pos); // 0x1415976A0
void world_m2_setup_14116ce80(u8* m2, void* param); // 0x14116CE80
float world_liq_height_142514460(u32 a, void* b, u16 c, u32 idx); // 0x142514460
u8 world_tri_hit_a_1415ae320(void* ray, const float* verts, const u32* tri, float* outT, u64 z); // 0x1415AE320
u8 world_tri_hit_b_1415ac760(void* ray, const float* verts, const u32* tri, float* outT, u64 z, float eps); // 0x1415AC760
u8 world_job_ready_141aef9d0(void* flag48); // 0x141AEF9D0
u8 ren_get_api_mode_1403ec640(); // 0x1403EC640
void* world_job_alloc_slot_141ae0d10(WorldRenderJobOwner* owner, u32 kind); // 0x141AE0D10
void world_job_begin_1403e5ba0(u32 zero); // 0x1403E5BA0
void world_job_mark_1403e3a60(void* slot); // 0x1403E3A60
void world_gx_bind_1414bd2d0(void* gx, u32 id); // 0x1414BD2D0
void world_job_closure_init_141adc2c0(WorldJobFnSlot* dst, const void* src); // 0x141ADC2C0
void gx_dispatch_job_1414bbfd0(i32 q, WorldJobFnSlot* fn, i32 mode, void* gx); // 0x1414BCBD0
void world_job_fallback_1414d2b90(void* gx); // 0x1414D2B90
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
u32 w97aa_is_water_141ab83e0(void* pass); // 0x141AB8FE0
void world_tile_draw_141afc930(void* ctx, void* ptr, const void* arg, void* extra); // 0x141AFC930
}

// 0x141A85D50 (real 0x141A86950, 559B)
u8 world_find_portal_link_pair(WorldPortalMgr* mgr, u8** outA, u8** outB, u32* outIdA, u32* outIdB, u32 includeFlag) {
    u64 curPtr = ((mgr->headPtr & 1ULL) != 0 || mgr->headPtr == 0) ? 0ULL : mgr->headPtr;
    while ((curPtr & 1ULL) == 0 && curPtr != 0) {
        auto* node = reinterpret_cast<WorldPortalNode*>(curPtr);
        WorldPortalItem* item = node->item;
        u64 nextPtr = *reinterpret_cast<const u64*>(curPtr + mgr->linkOff + 8);
        if ((item->flags & 4u) != 0) {
            return 0;
        }
        WorldPortalGrp* grp = item->grp;
        WorldPortalRec* rec = world_portal_rec_get_141a8aee0(grp->table58, 0, item->id, 0);
        if (rec != nullptr && ((rec->flags28 & 8u) == 0 || includeFlag != 0 || (grp->flags10 & 0x200u) == 0)) {
            *outIdB = grp->id48;
            auto resolveRecId = [&](WorldPortalRec* r) -> u32 {
                if (((r->flags2C >> 7) & 1u) != 0) {
                    u32 rid = ((r->flags2C & 0x80u) != 0) ? r->refId : 0xFFFFu;
                    return world_portal_rec_id_141a85ad0(world_portal_rec_get_141a8aee0(r->owner, 0, rid, 0));
                }
                return r->val34;
            };
            *outIdA = resolveRecId(rec);
            u32 mapOff = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(grp->table58) + 0x1E8 + 0x20);
            (void)mapOff;
            u32 id1 = resolveRecId(rec);
            u32 id2 = resolveRecId(rec);
            *outA = world_portal_map_a_141b28df0(item, mapOff, grp->key170, id1);
            *outB = world_portal_map_b_141b28dc0(item, mapOff, grp->key170, id2);
            if (*outA == nullptr || *outB == nullptr) {
                return 0;
            }
            if ((world_portal_entry_flags_1409add80(*outA + 4) & 0x40u) == 0 &&
                (world_portal_entry_flags_1409add80(*outB + 4) & 0x40u) == 0) {
                return 1;
            }
        }
        curPtr = nextPtr;
    }
    return 0;
}

// 0x141ADAFD0 (real 0x141ADBBD0, 523B)
u8 world_query_wmo_nearby(WorldWmoQueryCtx* ctx, const float* pos) {
    void* slot = ctx->slots[ctx->activeSlot];
    if (slot == nullptr) return 0;
    float thresh = world_wmo_dist_thresh_141a4ee50();
    float dx = pos[0] - ctx->refX;
    float dy = pos[1] - ctx->refY;
    if (dx * dx + dy * dy <= thresh) {
        return 0;
    }
    float qpos[3] = { pos[0], pos[1], pos[2] + 1.0f };
    WorldWmoQueryOut out = {};
    for (u32 i = 0; i < 4; ++i) out.ids[i] = 0xFFFFu;
    world_wmo_collect_141b5c010(slot, qpos, &out);
    if (out.count == 0) {
        return 1;
    }
    for (u32 i = 0; i < 2; ++i) {
        WorldWmoQueryItem* item = out.items[i];
        if (item == nullptr) continue;
        __m128 vx = _mm_set1_ps(pos[0]);
        __m128 vy = _mm_set1_ps(pos[1]);
        __m128 vz = _mm_set1_ps(pos[2]);
        __m128 m0 = _mm_loadu_ps(item->mat + 0);
        __m128 m1 = _mm_loadu_ps(item->mat + 4);
        __m128 m2 = _mm_loadu_ps(item->mat + 8);
        __m128 m3 = _mm_loadu_ps(item->mat + 12);
        __m128 res = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(vy, m1), _mm_mul_ps(vx, m0)),
            _mm_add_ps(_mm_mul_ps(vz, m2), m3));
        float localPos[4] = {};
        w97ak_vec_store_14159a530(localPos, &res);
        for (u32 j = 0; j < 2; ++j) {
            u32 id = out.ids[i * 2 + j];
            if (id != 0xFFFFu && world_wmo_check_id_141adbde0(ctx, 0xFFFFu, 0.0f, localPos, item, id) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

// 0x141A94B90 (real 0x141A95790, 510B)
float world_db2_read_packed_float_a(const u8* row) {
    WorldDb2Ctx* ctx = world_db2_ctx_a_14089ee10();
    WorldDb2Meta* meta = ctx->meta;
    if (meta != nullptr && static_cast<u64>(row - meta->base) < static_cast<u64>(meta->count * meta->stride)) {
        const auto* col = reinterpret_cast<const WorldDb2Col*>(world_db2_ctx_a_14089ee10()->fieldMeta + 0xB0);
        if (col->kind == 2) {
            i32 key = static_cast<i32>(db2_get_bitfield_64(world_db2_ctx_a_14089ee10(), row));
            const auto* slot = reinterpret_cast<const WorldDb2MapSlot*>(world_db2_ctx_a_14089ee10()->mapBase + 0x118);
            WorldDb2MapFind res = {};
            w97aq_db2_find_14022d8a0(const_cast<WorldDb2MapSlot*>(slot), &res, &key);
            const u8* endIt = slot->data + (slot->count << 3);
            return (res.it == endIt) ? *reinterpret_cast<const float*>(&col->bitOffset) : *reinterpret_cast<const float*>(res.it + 4);
        }
        return w_decode_packed_float(row, world_db2_ctx_a_14089ee10(), col, 0xA8, 0x118, 0x1C);
    }
    return *reinterpret_cast<const float*>(row + world_db2_ctx_a_14089ee10()->schema->raw->floatAOff);
}

// 0x141A94D90 (real 0x141A95990, 510B)
float world_db2_read_packed_float_b(const u8* row) {
    WorldDb2Ctx* ctx = world_db2_ctx_a_14089ee10();
    WorldDb2Meta* meta = ctx->meta;
    if (meta != nullptr && static_cast<u64>(row - meta->base) < static_cast<u64>(meta->count * meta->stride)) {
        const auto* col = reinterpret_cast<const WorldDb2Col*>(world_db2_ctx_a_14089ee10()->fieldMeta + 0xC8);
        if (col->kind == 2) {
            i32 key = static_cast<i32>(db2_get_bitfield_64(world_db2_ctx_a_14089ee10(), row));
            const auto* slot = reinterpret_cast<const WorldDb2MapSlot*>(world_db2_ctx_a_14089ee10()->mapBase + 0x140);
            WorldDb2MapFind res = {};
            w97aq_db2_find_14022d8a0(const_cast<WorldDb2MapSlot*>(slot), &res, &key);
            const u8* endIt = slot->data + (slot->count << 3);
            return (res.it == endIt) ? *reinterpret_cast<const float*>(&col->bitOffset) : *reinterpret_cast<const float*>(res.it + 4);
        }
        return w_decode_packed_float(row, world_db2_ctx_a_14089ee10(), col, 0xC0, 0x140, 0x20);
    }
    return *reinterpret_cast<const float*>(row + world_db2_ctx_a_14089ee10()->schema->raw->floatBOff);
}

// 0x141B46490 (real 0x141B47090, 507B)
void world_parse_gofv_chunks(WorldGofvCtx* ctx) {
    i32 rem = ctx->chunkBytes;
    const u8* cur = ctx->chunkData;
    while (rem > 0) {
        const auto* hdr = reinterpret_cast<const WorldChunkHdr*>(cur);
        cur += 8;
        rem -= 8;
        if (hdr->id == 0x4D564552u) {
            if (*reinterpret_cast<const u32*>(cur) < 1u) {
                ctx->gofvData = nullptr;
                ctx->instCount = 0;
                ctx->loaded = 1;
                return;
            }
        } else if (hdr->id == 0x56464F47u) {
            ctx->gofvData = reinterpret_cast<WorldGofvRec*>(const_cast<u8*>(cur));
            u32 count = hdr->size / sizeof(WorldGofvRec);
            ctx->instCount = count;
            u64 mgr = ctx->parent->info->mgr;
            ctx->insts = static_cast<WorldGofvInst*>(world_gofv_alloc_141b08a90(count << 5, 0));
            for (u32 i = 0; i < ctx->instCount; ++i) {
                WorldGofvRec* rec = &ctx->gofvData[i];
                rec->scale = 1.0f;
                ctx->insts[i].flag = 0;
                i32 fdid = rec->fdid;
                if (fdid == 0) {
                    fdid = 0x2889E;
                    for (u32 z = 0; z < 16; ++z) rec->guidBytes[z] = 0;
                }
                void* model = w97ae_m2_load_14115a990(mgr, fdid, 0, 1, 0);
                ctx->insts[i].model = model;
                if (model != nullptr) {
                    world_gofv_cb_14116cb50(model, reinterpret_cast<void*>(&world_gofv_cb_fn_14116cf00));
                    u8 xform[0x40] = {};
                    world_gofv_xform_init_141594190(xform, rec->rot);
                    world_gofv_xform_pos_1415976a0(xform, rec->pos);
                    world_m2_setup_14116ce80(static_cast<u8*>(model), xform);
                }
            }
        }
        cur += hdr->size;
        rem -= static_cast<i32>(hdr->size);
    }
    ctx->loaded = 1;
}

// 0x141B52B50 (real 0x141B53750, 503B)
u8 world_ray_hit_liquid_cell(WorldLiqCell* cell, u32 lx, u32 ly, void* ray, float* outDist, u8 modeFlag) {
    u32 span = static_cast<u32>(cell->maxY - cell->baseY + 1);
    u32 vIdx = (ly - static_cast<u32>(cell->baseY)) * span - static_cast<u32>(cell->baseY) + lx;
    u32 baseCell = (ly << 4) + lx + ly;
    float zOff = cell->zBase->zOffset;

    g_world_liq_verts[baseCell * 3 + 2] = world_liq_height_142514460(cell->id4, cell->data40, cell->flag3C, vIdx) - zOff;
    g_world_liq_verts[(baseCell + 1) * 3 + 2] = world_liq_height_142514460(cell->id4, cell->data40, cell->flag3C, vIdx + 1) - zOff;
    g_world_liq_verts[(baseCell + 0x11) * 3 + 2] = world_liq_height_142514460(cell->id4, cell->data40, cell->flag3C, vIdx + span) - zOff;
    g_world_liq_verts[(baseCell + 0x12) * 3 + 2] = world_liq_height_142514460(cell->id4, cell->data40, cell->flag3C, vIdx + span + 1) - zOff;

    u8 hit = 0;
    for (u32 t = 0; t < 2; ++t) {
        u32 tri[3] = {
            baseCell + static_cast<u32>(g_world_liq_tri_indices[t * 3 + 0]),
            baseCell + static_cast<u32>(g_world_liq_tri_indices[t * 3 + 1]),
            baseCell + static_cast<u32>(g_world_liq_tri_indices[t * 3 + 2]),
        };
        float dist = 0.0f;
        u8 ok = (modeFlag != 0)
            ? world_tri_hit_a_1415ae320(ray, g_world_liq_verts, tri, &dist, 0)
            : world_tri_hit_b_1415ac760(ray, g_world_liq_verts, tri, &dist, 0, 0.01f);
        if (ok != 0) {
            hit = 1;
            if (dist < *outDist && dist >= 0.0f) {
                *outDist = dist;
            }
        }
    }
    return hit;
}

// 0x141B998F0 (real 0x141B9A4F0, 503B)
u8 world_db2_read_packed_u8(const u8* row) {
    WorldDb2Ctx* ctx = world_db2_ctx_b_1407b10e0();
    WorldDb2Meta* meta = ctx->meta;
    const u8* adjRow = row - 0x14;
    if (meta != nullptr && static_cast<u64>(adjRow - meta->base) < static_cast<u64>(meta->count * meta->stride)) {
        const auto* col = reinterpret_cast<const WorldDb2Col*>(world_db2_ctx_b_1407b10e0()->fieldMeta + 0x38);
        switch (col->kind) {
        case 1:
            return static_cast<u8>(w_read_bits(row, col->bitOffset, col->bitWidth));
        case 2: {
            i32 key = static_cast<i32>(db2_get_bitfield_64(world_db2_ctx_b_1407b10e0(), adjRow));
            const auto* slot = reinterpret_cast<const WorldDb2MapSlot*>(world_db2_ctx_b_1407b10e0()->mapBase + 0x50);
            WorldDb2MapFind res = {};
            w97aq_db2_find_14022d8a0(const_cast<WorldDb2MapSlot*>(slot), &res, &key);
            const u8* endIt = slot->data + (slot->count << 3);
            return (res.it == endIt) ? static_cast<u8>(col->bitOffset) : res.it[4];
        }
        case 3: {
            u32 idx = static_cast<u32>(w_read_bits(row, col->bitOffset, col->bitWidth));
            const auto* palSlot = reinterpret_cast<const WorldDb2PalSlot*>(world_db2_ctx_b_1407b10e0()->palBase + 0x30);
            return static_cast<u8>(static_cast<const u32*>(palSlot->entries)[idx]);
        }
        case 5: {
            u32 signBit = 1u << (col->bitWidth - 1u);
            u32 v = static_cast<u32>(w_read_bits(row, col->bitOffset, col->bitWidth));
            return static_cast<u8>((v ^ signBit) - signBit);
        }
        default:
            return 0;
        }
    }
    return adjRow[world_db2_ctx_b_1407b10e0()->schema->raw->byteOff];
}

// 0x141AE9D60 (real 0x141AEA960, 492B)
void world_dispatch_render_job(WorldRenderJobOwner* owner, u8 canSubmit) {
    WorldRenderFlag* flag48 = owner->flag48;
    if (flag48 == nullptr || (flag48->bits & 2u) != 0) {
        return;
    }
    if (owner->stats40->stage != 6u) {
        return;
    }
    if ((flag48->waitA != 0 || flag48->waitB != 0) &&
        world_job_ready_141aef9d0(flag48) == 0) {
        return;
    }
    if (canSubmit != 0 && ren_get_api_mode_1403ec640() != 0 && (g_world_job_flags & 0x100u) != 0) {
        void* slot = world_job_alloc_slot_141ae0d10(owner, 0x12);
        if (slot != nullptr) {
            InterlockedIncrement(&owner->stats40->activeJobs);
            world_job_begin_1403e5ba0(0);
            world_job_mark_1403e3a60(slot);
            world_gx_bind_1414bd2d0(owner->gxCtx, 1);

            using GetHandleFn = void* (*)(void*);
            void* handle = (*reinterpret_cast<GetHandleFn**>(g_world_gx_inst))[0x1D8 / 8](g_world_gx_inst);
            WorldJobPayload payload = {};
            payload.vtable = &g_world_job_vtable;
            payload.handle = handle;
            const u8* srcSub = (*reinterpret_cast<const u16*>(owner->sub60->payload + 0x14) != 0) ? owner->sub60->payload : nullptr;
            for (u32 i = 0; i < 0x68; ++i) {
                payload.data[i] = srcSub[i];
            }
            payload.owner = owner;
            WorldJobFnSlot fn = {};
            world_job_closure_init_141adc2c0(&fn, &payload);
            gx_dispatch_job_1414bbfd0(1, &fn, 2, owner->gxCtx);
            w_destroy_job_fn(&fn, w57a_SMemFree);
            return;
        }
    }
    world_job_fallback_1414d2b90(g_world_gx_inst);
}

// 0x141AFBB50 (real 0x141AFC750, 478B)
void world_tile_grid_lookup_call(void* ctx, void* pass, WorldTileGrid* grid, i32 tx, i32 ty, const void* arg, void* extra) {
    u32 idx = static_cast<const WorldTileArg*>(arg)->bucketIdx;
    u32 waterSlot = (w97aa_is_water_141ab83e0(pass) != 0) ? 1u : 2u;
    if (grid->width == 0 || grid->height == 0 ||
        tx < grid->minY || tx > grid->maxY ||
        ty < grid->minX || ty > grid->maxX) {
        return;
    }
    i32 row = ty - grid->minX;
    i32 col = tx - grid->minY;
    WorldTileEntry* e = &grid->entries[static_cast<u64>(row) * grid->width + static_cast<u64>(col)];
    if (e == nullptr) return;

    void* target = nullptr;
    if ((grid->flags & 0x100u) != 0) {
        if ((e->f2 & 2u) == 0 || e->ptr10 == nullptr) return;
        if (static_cast<u32>(tx) % g_world_tile_divisor != idx) return;
        const u8* eBytes = reinterpret_cast<const u8*>(e);
        if ((eBytes[waterSlot + 1] & 2u) == 0) return;
        target = (waterSlot == 1u) ? e->ptr10 : e->ptr18;
    } else {
        if ((e->f1 & 2u) == 0 || e->ptr8 == nullptr) return;
        if (static_cast<u32>(tx) % g_world_tile_divisor != idx) return;
        if ((e->f3 & 2u) == 0) return;
        target = e->ptr18;
    }
    if (target != nullptr) {
        world_tile_draw_141afc930(ctx, target, arg, extra);
    }
}
