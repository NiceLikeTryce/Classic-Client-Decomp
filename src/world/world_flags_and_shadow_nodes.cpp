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

struct WldMat3x3 {
    float row0[4];
    float row1[4];
    float row2[4];
};

struct WldObjInit {
    void** vtable;
    u32 flags;
    u8 padC[0xa4];
    u64 zB0[4];
    u64 zD0;
    u32 zD8;
    u32 valDC;
    u8 zE0[0x10];
    u64 zF0;
    u32 valF8;
    u32 valFC;
    u32 z100;
    u32 val104;
    u32 val108;
    u32 val10C;
    u32 val110;
    float alphaScale;
    float radiusScale;
    u32 z11C;
    u64 z120;
    u8 b128;
    u8 b129;
    u8 pad12A[2];
    u64 z12C;
    u32 z134;
};

struct WldLodAnchor {
    WldVec3 pos;
    float scale;
    u8 pad10[8];
    float innerRadius;
    float fadeFactor;
};

struct WldPingPong {
    u32 counts[2];
    u8 buffers[2][0x800];
    u8 pad1008[0x10];
    u8 curIdx;
    u8 altIdx;
};

struct WldPingSrc {
    u8 pad0[0xac];
    float param;
};

struct WldTrackOut {
    u8 active;
    u8 pad1[3];
    u32 pad4;
    u32 pad8;
    float valA;
    float valB;
    u32 idx;
    u32 tag;
};

struct WldTrackPair {
    float a;
    float b;
    float pad8;
};

struct WldTileCell {
    u8 pad0[0x20];
    u32 fields[5];
};

struct WldTileItem {
    u8 pad0[0x4c];
    i32 x;
    i32 y;
};

struct WldTileMap {
    u8 pad0[0x5c];
    u32 flags;
    u8 pad60[0x338];
    i32 minY;
    i32 minX;
    i32 maxY;
    i32 maxX;
    u32 width;
    u32 height;
    u8 pad3B0[8];
    WldTileCell* cells;
};

struct WldChunkParent {
    u8 pad0[0x18];
    void* resA;
    void* resB;
    u8 pad28[0x30];
    u8* layers[5];
    u8 pad80[0x420];
    u32 baseX;
    u32 baseY;
};

struct WldChunkChild {
    u8 pad0[0x18];
    void* parent;
    void* resA;
    void* resB;
    u8 pad30[0x54];
    u32 worldX;
    u32 worldY;
    u8 pad8C[0x14];
    void* arg;
};

struct WldShadowFlagObj {
    u8 pad0[0x51a];
    u8 enabled;
};

struct WldLightHolder {
    u8 pad0[0x10];
    u8 slotA[0x28];
    u8 slotB[0x28];
};

struct WldPassOwner {
    u8 pad0[0x40];
    void* ctxA;
    u32* statePtr;
    u8 pad50[0x18];
    void* ctxB;
    u8 pad70[0xad0];
    void* auxA;
    void* auxB;
};

} // namespace

extern "C" {

extern float g_wld_lod_eps;
extern float g_wld_lod_min_scale;
extern float g_wld_mode_val;
extern u32 g_wld_shadow_mask;
extern u8 g_wld_curve_tbl[];

void wld_obj_base_init(WldObjInit* obj);
void wld_pingpong_step(u8* dst, u32 count, u8* src, u32* dstCount, u8* outPair, float param, u32 one);
void wld_euler_pack(WldVec3* out, const WldVec3* in);
float wld_curve_eval(float pair[2], const void* tbl);
u8 wld_mode_allowed();
i64 wld_str_to_i64(const char* s, char** end, i32 base);
void wld_mode_enable(u8 one);
void wld_mode_apply(float val);
void wld_mode_err(u32 z0, u32 z1, const char* msg, u32 three);
void wld_tile_set_field(WldTileItem* item, u32 val, u32 slot);
WldChunkChild* wld_chunk_alloc();
void wld_chunk_attach(WldChunkChild* child, void* layerData, u8 isFirst);
void wld_chunk_finish(WldChunkChild* child);
i32 wld_shadow_ext_check();
void* wld_light_get(u8* slot);
float wld_light_get_a(void* light);
float wld_light_get_b(void* light);
WldVec3* wld_light_get_c(void* light, WldVec3* tmp, u8 one);
WldVec3* wld_light_get_d(void* light);
void wld_pass_setup_a(void* cmdList, void* auxB);
void wld_pass_setup_b(void* cmdList, u32 flag, u32 z, void* auxA);
void wld_pass_emit_a(void* cmdList, void* arg, void* ctxA, u32* state, u32 one);
void wld_pass_emit_b(void* cmdList, void* arg, void* ctxA, void* auxA, void* auxB, u32 one);
void* wld_pass_query(u32* state);
void wld_pass_emit_c(void* cmdList, void* arg, void* res, u32* state, void* ctxB);

// 0x141A84460 (real 0x141A85060, 227B)
WldObjInit* wld_obj_default_init(WldObjInit* obj) {
    wld_obj_base_init(obj);
    obj->vtable = nullptr;
    std::memset(obj->zB0, 0, sizeof(obj->zB0));
    obj->zD0 = 0;
    obj->zD8 = 0;
    obj->valDC = 0xffffffffu;
    std::memset(obj->zE0, 0, sizeof(obj->zE0));
    obj->zF0 = 0;
    obj->valF8 = 0xffffffffu;
    obj->valFC = 0xffff0000u;
    obj->z100 = 0;
    obj->val104 = 0xffu;
    obj->val108 = 0xffu;
    obj->val10C = 0xffu;
    obj->val110 = 0xffu;
    obj->alphaScale = 1.0f;
    obj->radiusScale = 1.0f;
    obj->z11C = 0;
    obj->z120 = 0;
    obj->b128 = 0;
    obj->b129 &= ~1u;
    obj->z12C = 0;
    obj->z134 = 0;
    obj->flags |= 0x40u;
    return obj;
}

// 0x141ADA500 (real 0x141ADB100, 227B)
u8 wld_lod_compute_level(const WldLodAnchor* anchor, void* target) {
    WldVec3 targetPos = { 0.0f, 0.0f, 0.0f };
    float scale = 0.0f;
    auto* vtbl = *reinterpret_cast<void (***)(void*, WldVec3*, float*)>(target);
    vtbl[0x3b](target, &targetPos, &scale);
    float dx = targetPos.x - anchor->pos.x;
    float dy = targetPos.y - anchor->pos.y;
    float dz = targetPos.z - anchor->pos.z;
    float d2 = dx * dx + dy * dy + dz * dz;
    float dist = (d2 > g_wld_lod_eps) ? std::sqrt(d2) : 0.0f;
    float excess = dist - anchor->innerRadius;
    if (excess <= 0.0f) {
        return 0;
    }
    if (scale <= g_wld_lod_min_scale) {
        scale = g_wld_lod_min_scale;
    }
    u32 level = static_cast<u32>(excess / (anchor->fadeFactor * anchor->scale * scale));
    return (level < 3u) ? static_cast<u8>(level) : 3u;
}

// 0x141B92400 (real 0x141B93000, 226B)
i32 wld_pingpong_run(WldPingPong* pp, const WldPingSrc* src, u8* pairs, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        u8 cur = pp->curIdx;
        u8 alt = pp->altIdx;
        wld_pingpong_step(
            pp->buffers[cur],
            pp->counts[cur],
            pp->buffers[alt],
            &pp->counts[alt],
            pairs + static_cast<u64>(i) * 16,
            src->param,
            1);
        cur = static_cast<u8>((pp->curIdx - 1) & 1);
        alt = static_cast<u8>((pp->altIdx - 1) & 1);
        pp->curIdx = cur;
        pp->altIdx = alt;
        if (pp->counts[cur] < 3) {
            return 0;
        }
    }
    return 1;
}

// 0x141B2EC00 (real 0x141B2F800, 224B)
WldVec3* wld_vec_transform_mode(WldVec3* out, const WldVec3* v, const WldMat3x3* mA, const WldMat3x3* mB, u32 mode) {
    if (mode == 0) {
        WldVec3 tmp;
        tmp.x = v->x * mB->row0[0] + v->y * mB->row1[0] + v->z * mB->row2[0];
        tmp.y = v->x * mB->row0[1] + v->y * mB->row1[1] + v->z * mB->row2[1];
        tmp.z = v->x * mB->row0[2] + v->y * mB->row1[2] + v->z * mB->row2[2];
        wld_euler_pack(out, &tmp);
        return out;
    }
    if (mode == 1) {
        *out = *v;
        return out;
    }
    if (mode == 2) {
        WldVec3 tmp;
        tmp.x = v->x * mA->row0[0] + v->y * mA->row1[0] + v->z * mA->row2[0];
        tmp.y = v->x * mA->row0[1] + v->y * mA->row1[1] + v->z * mA->row2[1];
        tmp.z = v->x * mA->row0[2] + v->y * mA->row1[2] + v->z * mA->row2[2];
        WldVec3 dummy;
        wld_euler_pack(&dummy, &tmp);
    }
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    return out;
}

// 0x141B30930 (real 0x141B31530, 224B)
void wld_track_eval_pair(WldTrackOut* out, const WldTrackPair* arr, u32 tag, u32 idx) {
    float range[2] = { 0.0f, 1.0f };
    float t0 = wld_curve_eval(range, g_wld_curve_tbl);
    out->valA = (arr[idx].a - arr[idx].b) * t0 + arr[idx].b;
    float t1 = wld_curve_eval(range, g_wld_curve_tbl);
    out->valB = (arr[idx + 1].a - arr[idx + 1].b) * t1 + arr[idx + 1].b;
    out->idx = idx;
    out->pad4 = 0;
    out->active = 1;
    out->tag = tag;
}

// 0x141AA3360 (real 0x141AA3F60, 221B)
u8 wld_set_quality_mode(void* a, void* b, const char* arg, void* checkPtr) {
    (void)a;
    (void)b;
    u32 want = (checkPtr != nullptr) ? 1u : 0u;
    if (want != wld_mode_allowed()) {
        return 1;
    }
    i32 base = 10;
    if (arg != nullptr && arg[0] == '0' && ((arg[1] - 'X') & 0xdf) == 0) {
        base = 16;
    }
    u32 mode = static_cast<u32>(wld_str_to_i64(arg, nullptr, base));
    if (mode > 3) {
        wld_mode_err(0, 0, "invalid mode", 3);
        return 0;
    }
    static constexpr float kValues[4] = { 0.0f, 0.25f, 0.5f, 1.0f };
    g_wld_mode_val = kValues[mode];
    wld_mode_enable(1);
    wld_mode_apply(g_wld_mode_val);
    return 1;
}

// 0x141B48EE0 (real 0x141B49AE0, 221B)
void wld_tile_apply_cell(const WldTileMap* map, WldTileItem* item) {
    const WldTileCell* cell = nullptr;
    if (map->width != 0 && map->height != 0 &&
        item->x >= map->minX && item->x <= map->maxX &&
        item->y >= map->minY && item->y <= map->maxY) {
        i64 idx = static_cast<i64>(item->y - map->minY) * map->width + (item->x - map->minX);
        cell = &map->cells[idx];
    }
    const u32* fields = (cell != nullptr) ? cell->fields : nullptr;
    wld_tile_set_field(item, fields[0], 0);
    wld_tile_set_field(item, fields[1], 1);
    wld_tile_set_field(item, fields[3], 3);
    if ((map->flags & 0x100u) != 0) {
        wld_tile_set_field(item, fields[4], 4);
    }
}

// 0x141B3CBD0 (real 0x141B3D7D0, 217B)
WldChunkChild* wld_chunk_create_child(WldChunkParent* parent, u32 cx, u32 cy, void* arg) {
    u32 x = cx & 0xfu;
    u32 y = cy & 0xfu;
    WldChunkChild* child = wld_chunk_alloc();
    child->resA = parent->resA;
    child->resB = parent->resB;
    child->parent = parent;
    child->arg = arg;
    child->worldX = parent->baseX + x;
    child->worldY = parent->baseY + y;
    u32 flatIdx = (y << 4) | x;
    for (u32 i = 0; i < 5; ++i) {
        if (i == 4 || parent->layers[i] == nullptr) {
            continue;
        }
        void* layerData = *reinterpret_cast<void* const*>(parent->layers[i] + static_cast<u64>(flatIdx) * 8 + 0x68);
        if (layerData != nullptr) {
            wld_chunk_attach(child, layerData, (i == 0) ? 1u : 0u);
        }
    }
    wld_chunk_finish(child);
    return child;
}

// 0x141AE02A0 (real 0x141AE0EA0, 215B)
u8 wld_shadow_feature_enabled(const WldShadowFlagObj* obj, u32 index) {
    if (obj->enabled == 0) {
        return 0;
    }
    u32 m = g_wld_shadow_mask;
    u8 flags[20] = {};
    flags[0] = static_cast<u8>((m >> 11) & 1u);
    flags[1] = static_cast<u8>((m >> 12) & 1u);
    u8 b13 = static_cast<u8>((m >> 13) & 1u);
    flags[2] = flags[3] = flags[4] = flags[5] = b13;
    flags[6] = static_cast<u8>((m >> 14) & 1u);
    flags[7] = static_cast<u8>((m >> 15) & 1u);
    u8 b16 = static_cast<u8>((m >> 16) & 1u);
    for (u32 i = 8; i < 16; ++i) {
        flags[i] = b16;
    }
    flags[16] = static_cast<u8>((m >> 17) & 1u);
    flags[17] = (((m >> 11) & 1u) != 0 && wld_shadow_ext_check() != 0) ? 1u : 0u;
    flags[18] = static_cast<u8>((g_wld_shadow_mask >> 18) & 1u);
    flags[19] = static_cast<u8>((g_wld_shadow_mask >> 19) & 1u);
    return flags[index];
}

// 0x141A98690 (real 0x141A99290, 213B)
void wld_light_sample(WldLightHolder* holder, float* outA, float* outB, WldVec3* outC, WldVec3* outD) {
    void* light = wld_light_get(holder->slotA);
    void* alt = wld_light_get(holder->slotB);
    if (alt != nullptr) {
        light = alt;
    }
    if (light != nullptr) {
        *outA = wld_light_get_a(light);
        *outB = wld_light_get_b(light);
        WldVec3 tmp;
        *outC = *wld_light_get_c(light, &tmp, 1);
        *outD = *wld_light_get_d(light);
    } else {
        *outA = 0.0f;
        *outB = 0.0f;
        outC->x = 0.0f;
        outC->y = 0.0f;
        outC->z = 0.0f;
        *outD = *outC;
    }
}

// 0x141AE8CB0 (real 0x141AE98B0, 209B)
void wld_pass_dispatch(WldPassOwner* owner, void* cmdList, void* arg) {
    u32 flag = 1;
    if ((*owner->statePtr & 0x800u) != 0) {
        wld_pass_setup_a(cmdList, owner->auxB);
        flag = 0;
    }
    wld_pass_setup_b(cmdList, flag, 0, owner->auxA);
    wld_pass_emit_a(cmdList, arg, owner->ctxA, owner->statePtr, 1);
    wld_pass_emit_b(cmdList, arg, owner->ctxA, owner->auxA, owner->auxB, 1);
    void* res = wld_pass_query(owner->statePtr);
    wld_pass_emit_c(cmdList, arg, res, owner->statePtr, owner->ctxB);
}

} // extern "C"
