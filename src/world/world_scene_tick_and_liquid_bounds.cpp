#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct WldVec3 {
    float x;
    float y;
    float z;
};

struct WldVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct WldGlobalBounds {
    u8 padStart[0x1C];
    float minX;
    float maxX;
    float minY;
    float maxY;
    float minZ;
    float maxZ;
};

struct WldCallbackNode {
    void (*fn)(void*, void*, void*);
    void* userData;
    u8 payload[0x18];
    WldCallbackNode* next;
};

struct WldSceneHost {
    u8 padStart[0x50];
    u8* skyObj;
    u8 pad58[0x08];
    u8* lightObj;
    u8 pad68[0x10];
    u8* envObj;
    u8 pad80[0x10];
    void* fogObj;
    u8 pad98[0x318];
    u8 flag3B0;
    u8 pad3B1[0x127];
    WldCallbackNode* cbListA;
    u8 pad4E0[0x40];
    WldCallbackNode* cbListB;
    u8 pad528[0xC4];
    u8 stateBlock[0x30];
    float lightParamA;
    u8 pad60C[0x04];
    float lightParamB;
    float lightParamC;
    u8 pad618[0x04];
    u8 boundParamA[0x40];
    u8 boundParamB[0x40];
    u8 pad69C[0x40];
    u8 prevStateBlock[0x30];
    u8 pad70C[0xD5C];
    WldVec4 envColor;
    u8 pad1478[0x2C];
    u32 frameCounter;
};

struct WldSceneParams {
    u8 padStart[0x34];
    u8 param34[0x0C];
    float timeScale;
    u8 pad44[0x2E];
    u8 envFlag;
};

struct WldEnvHolder {
    u8 padStart[0x650];
    WldVec4 envColor;
};

struct WldLightData {
    u8 padStart[0x164];
    u8 raw[0x40];
};

struct WldLiquidParent {
    u8 padStart[0x18];
    void* mapObj;
    u8 pad20[0x58];
    float originX;
    float originY;
};

struct WldLiquidMap {
    u8 padStart[0x550];
    void* maskMgr;
};

struct WldLiquidRect {
    u8 padStart[0x14];
    float maxX;
    float maxY;
    u8 pad1C[0x04];
    float minX;
    float minY;
    u8 pad28[0x28];
    void* key;
};

struct WldLiquidGrid {
    u8 padStart[0x2C];
    i32 minRow;
    i32 minCol;
    i32 maxRow;
    i32 maxCol;
    u8 pad3C[0x0C];
    u8* unpacked;
    u8 pad50[0x10];
    WldLiquidParent* parent;
};

struct WldPortalArea {
    u8 padStart[0x20];
    u32 areaId;
};

struct WldPortalOwner {
    u8 padStart[0x10];
    u32 flags;
    u8 pad14[0x34];
    u32 id;
    u8 pad4C[0x0C];
    void* mgr;
    u8 pad60[0x110];
    u32 groupId;
    u8 pad174[0x74];
    WldPortalArea* area;
};

struct WldPortalEntry {
    u8 padStart[0x08];
    u8 flags;
    u8 pad09[0x0F];
    void* owner;
    u8 pad20[0x28];
    u32 entryId;
};

struct WldPortalRef {
    u8 padStart[0x18];
    void* owner;
    u8 pad20[0x04];
    u16 subIdx;
    u8 pad26[0x06];
    u32 flags;
    u8 pad30[0x04];
    u32 directId;
};

struct WldPortalList {
    u8 padStart[0x20];
    i32 linkOffset;
    u8 pad24[0x0C];
    u64 head;
};

struct WldJsonTok {
    u32 kind;
    u32 pad4;
    u64 ptrOrVal;
    u16 tagA;
    u16 tagB;
    u16 tagC;
    u16 tagD;
};

struct WldJsonArr {
    u32 count;
    u32 cap;
    u64 taggedPtr;
};

struct WldJsonWriter {
    u8 padStart[0x508];
    u8 streamObj[0x20];
    void* allocCtx;
    WldJsonArr* arr;
};

struct WldCvarHolder {
    void* vtable;
};

struct WldCamView {
    void* vtable;
    void* owner;
    void* scene;
    u8* worldRef;
    void* parent;
    u8 pad28[0x248];
    u32 seedA;
    float seedB;
    u32 seedC;
    u8 flags27C;
    u8 pad27D[0x03];
    u64 val280;
    u64 val288;
    u64 val290;
    u64 val298;
    u64 val2A0;
    WldVec3 posA;
    WldVec3 posB;
    float dimW;
    float dimH;
    float frameTime;
    u8 pad2CC[0x158];
    float minBox[3];
    float maxBox[3];
    u8 mat43C[0x74];
    u8 mat4B0[0x40];
    u8 mat4F0[0x58];
    u8 sub548[0x10];
};

struct WldWorldRef {
    u8 padStart[0xD8];
    u64 valD8;
    u64 valE0;
    u8 padE8[0x1B4];
    u8 colorSrc[0x14];
    WldVec3 posB;
};

struct WldOwnerRef {
    u8 padStart[0x1027C];
    u32 seedC;
};

struct WldParentRef {
    u8 padStart[0x488];
    WldVec3 posA;
};

struct WldSkyAnimCfg {
    u8 padStart[0x08];
    u64 pairs[6][2];
    u8 vecs[8][12];
};

extern "C" {
    void wld_lock_scene(u32 flag);
    void wld_apply_bounds(void* sky, const WldVec3* minPt, const WldVec3* maxPt,
                          const u8* pA, const u8* pB, u8 flag);
    void wld_light_step_a(void* light, float pA, u8 flag, float pB, float pC);
    void wld_light_step_b(void* light);
    void wld_light_step_c(void* light);
    void wld_fog_tick(void* fog);
    void wld_light_step_d(void* light);
    void wld_light_step_e(void* light);
    void wld_sky_tick_a(void* sky);
    void wld_sky_tick_b(void* sky, i32 timeMs);
    void wld_sky_tick_c(void* sky);
    void wld_sky_init_cfg(WldSkyAnimCfg* cfg, const u8* raw);
    void wld_color_reset(WldVec4* color);
    void wld_sky_apply_cfg(void* sky, const WldSkyAnimCfg* cfg, u8 flag);
    void wld_env_set_flag(void* env, u8 flag);
    void* wld_sky_get_post(void* sky);
    void wld_post_tick(void* post);
    void wld_light_finalize(void* light);
    void wld_sky_post_tick(void* sky);
    u8* wld_hole_bits(void* maskMgr, void* key);
    u8 wld_portal_flags(void* mgr, u32 entryId);
    WldPortalRef* wld_portal_find(void* mgr, u32 zeroA, u32 entryId, u32 zeroB);
    u32 wld_portal_resolve_id(WldPortalRef* ref);
    void* wld_portal_obj_a(void* owner, u32 areaId, u32 groupId, u32 id);
    void* wld_portal_obj_b(void* owner, u32 areaId, u32 groupId, u32 id);
    u8 wld_portal_check(void* ptr);
    void* wld_json_realloc(void* allocCtx, void* oldPtr, u64 oldBytes, u64 newBytes);
    void wld_json_emit_val(void* stream, const char* key, void* val);
    void wld_json_finish(void* stream, void* out);
    void wld_unregister_cvar(u32 hash);
    void wld_free_sized(void* ptr, u32 size);
    void wld_cam_base_init(WldCamView* view);
    void wld_cam_sub_init(void* sub);
    void wld_cam_get_dims(const u8* src, i32* outDims);
    void wld_cam_get_pos(void* scene);
    void wld_cam_apply_pos(void* pos, u8* out);
    float wld_cam_get_fov(void* scene);
    void* wld_cam_get_xform(void* scene, void* scratch);
    void wld_cam_build_mat(void* xform, float fov, u8* out);
    void wld_cam_finish(WldCamView* view, u8* mat);

    extern WldGlobalBounds* g_wld_global_bounds;
    extern u8 g_wld_bounds_dirty;
    extern float g_wld_time_scale;
    extern const char* g_wld_json_key_a;
    extern const char* g_wld_json_key_b;
    extern const char* g_wld_json_key_c;
    extern void* g_wld_cvar_vtable;
    extern u32 g_wld_cam_seed_a;
    extern float g_wld_cam_seed_b;
    extern float g_wld_cam_max_f;
    extern float g_wld_cam_min_f;
    extern u32 g_wld_frame_ticks;
    extern float g_wld_tile_step;
}

static inline u64 wld_untag(u64 val) {
    return ((val & 1ULL) == 0 && val != 0) ? val : 0ULL;
}

static void wld_json_push_tok(WldJsonWriter* w, const WldJsonTok* tok) {
    WldJsonArr* arr = w->arr;
    u32 count = arr->count;
    u32 cap = arr->cap;
    if (count >= cap) {
        u32 nextCap = (cap == 0) ? 16u : (cap + ((cap + 1u) >> 1));
        if (cap == 0 || nextCap > cap) {
            u64 oldPtr = arr->taggedPtr & 0x0000FFFFFFFFFFFFULL;
            void* newBuf = wld_json_realloc(w->allocCtx, reinterpret_cast<void*>(oldPtr),
                                            static_cast<u64>(cap) * 32u,
                                            static_cast<u64>(nextCap) * 32u);
            arr->cap = nextCap;
            arr->taggedPtr = (arr->taggedPtr & 0xFFFF000000000000ULL) |
                             reinterpret_cast<u64>(newBuf);
        }
    }
    auto* slots = reinterpret_cast<WldJsonTok*>(arr->taggedPtr & 0x0000FFFFFFFFFFFFULL);
    slots[arr->count++] = *tok;
}

static u32 wld_resolve_portal_ref_id(WldPortalRef* ref) {
    if (((ref->flags >> 7) & 1u) != 0) {
        u16 sub = ((ref->flags & 0x80u) != 0) ? ref->subIdx : 0xFFFFu;
        return wld_portal_resolve_id(wld_portal_find(ref->owner, 0, sub, 0));
    }
    return ref->directId;
}

// 0x141A68C30 (real 0x141A69830, 785B)
void wld_scene_frame_update(WldSceneHost* host, const WldSceneParams* params) {
    wld_lock_scene(0);
    if (host->skyObj != nullptr) {
        WldGlobalBounds* gb = g_wld_global_bounds;
        u8 dirty = g_wld_bounds_dirty;
        g_wld_bounds_dirty = 0;
        WldVec3 minPt = { gb->minX, gb->minY, gb->minZ };
        WldVec3 maxPt = { gb->maxX, gb->maxY, gb->maxZ };
        g_wld_bounds_dirty = dirty;
        wld_apply_bounds(host->skyObj, &minPt, &maxPt, host->boundParamA, host->boundParamB, 1);
    }
    ++host->frameCounter;
    wld_light_step_a(host->lightObj, host->lightParamA, host->flag3B0, host->lightParamB, host->lightParamC);
    wld_light_step_b(host->lightObj);
    wld_light_step_c(host->lightObj);
    wld_fog_tick(host->fogObj);
    wld_light_step_d(host->lightObj);
    wld_light_step_e(host->lightObj);

    if (host->skyObj != nullptr) {
        wld_sky_tick_a(host->skyObj);
        wld_sky_tick_b(host->skyObj, static_cast<i32>(params->timeScale * g_wld_time_scale));
        wld_sky_tick_c(host->skyObj);

        WldSkyAnimCfg cfg{};
        for (int i = 0; i < 6; ++i) {
            cfg.pairs[i][0] = 0;
            cfg.pairs[i][1] = 0x3F800000ULL;
        }
        wld_sky_init_cfg(&cfg, reinterpret_cast<const WldLightData*>(host->lightObj)->raw);
        wld_color_reset(&host->envColor);
        wld_sky_apply_cfg(host->skyObj, &cfg, 1);
        wld_env_set_flag(host->envObj, params->envFlag);

        WldVec4 envCol{};
        std::memcpy(&envCol, host->skyObj + 0xD644, sizeof(envCol));
        host->envColor = envCol;
        reinterpret_cast<WldEnvHolder*>(host->envObj)->envColor = envCol;
        void* post = wld_sky_get_post(host->skyObj);
        if (post != nullptr) {
            wld_post_tick(post);
        }

        u64 cbCtx[3] = { 0, 0, reinterpret_cast<u64>(host) };
        for (WldCallbackNode* cur = host->cbListB;
             cur != nullptr && (reinterpret_cast<u64>(cur) & 1ULL) == 0;
             cur = cur->next) {
            cur->fn(cur->userData, cur->payload, cbCtx);
        }
    }
    u64 cbCtxA[3] = { 0, 0, reinterpret_cast<u64>(host) };
    for (WldCallbackNode* cur = host->cbListA;
         cur != nullptr && (reinterpret_cast<u64>(cur) & 1ULL) == 0;
         cur = cur->next) {
        cur->fn(cur->userData, cur->payload, cbCtxA);
    }
    wld_light_finalize(host->lightObj);
    if (host->skyObj != nullptr) {
        wld_sky_post_tick(host->skyObj);
    }
    std::memcpy(host->prevStateBlock, host->stateBlock, sizeof(host->prevStateBlock));
    wld_lock_scene(1);
}

// 0x142284930 (real 0x142285530, 561B)
void* wld_json_emit_indexed_field(WldJsonWriter* writer, void* out, i32 index, void* val) {
    WldJsonTok tokA{};
    tokA.kind = 4;
    tokA.ptrOrVal = reinterpret_cast<u64>(g_wld_json_key_a);
    tokA.tagC = 0x405;
    tokA.tagD = 0x1F6;
    wld_json_push_tok(writer, &tokA);

    WldJsonTok tokB{};
    tokB.kind = 10;
    tokB.ptrOrVal = static_cast<u64>(static_cast<i64>(index));
    tokB.tagC = 0x405;
    tokB.tagD = (index >= 0) ? 0x1F6u : 0x0B6u;
    wld_json_push_tok(writer, &tokB);

    wld_json_emit_val(writer->streamObj, g_wld_json_key_c, val);
    wld_json_finish(writer->streamObj, out);
    return out;
}

// 0x141B52920 (real 0x141B53520, 552B)
void wld_compute_liquid_bounds(const WldLiquidGrid* grid, WldLiquidRect* outRect) {
    i32 minX = 9;
    i32 minY = 9;
    i32 maxX = -1;
    i32 maxY = -1;
    if (grid->unpacked != nullptr) {
        const u8* p = grid->unpacked;
        for (i32 y = 0; y < 8; ++y) {
            for (i32 x = 0; x < 8; ++x, ++p) {
                if ((*p & 0x0Fu) != 0x0Fu) {
                    if (x < minX) minX = x;
                    if (y < minY) minY = y;
                    if (x > maxX) maxX = x;
                    if (y > maxY) maxY = y;
                }
            }
        }
    } else {
        auto* map = static_cast<WldLiquidMap*>(grid->parent->mapObj);
        const u8* bits = wld_hole_bits(map->maskMgr, outRect->key);
        i32 stride = grid->maxRow - grid->minRow;
        for (i32 y = grid->minCol; y < grid->maxCol; ++y) {
            for (i32 x = grid->minRow; x < grid->maxRow; ++x) {
                i32 bitIdx = (y - grid->minCol) * stride + (x - grid->minRow);
                if ((bits[bitIdx >> 3] & static_cast<u8>(1u << (bitIdx & 7))) != 0) {
                    if (x < minX) minX = x;
                    if (y < minY) minY = y;
                    if (x > maxX) maxX = x;
                    if (y > maxY) maxY = y;
                }
            }
        }
    }
    float step = g_wld_tile_step;
    outRect->minX = grid->parent->originX - static_cast<float>(minY + 1) * step;
    outRect->minY = grid->parent->originY - static_cast<float>(minX + 1) * step;
    outRect->maxX = grid->parent->originX - static_cast<float>(maxY + 1) * step;
    outRect->maxY = grid->parent->originY - static_cast<float>(maxX + 1) * step;
}

// 0x141A860B0 (real 0x141A86CB0, 497B)
bool wld_find_active_portal(WldPortalList* list, u32* outArea, u32* outOwner, u32* outEntry) {
    u64 cur = wld_untag(list->head);
    while (cur != 0) {
        auto* raw = reinterpret_cast<u8*>(cur);
        u64 next = wld_untag(*reinterpret_cast<u64*>(raw + list->linkOffset + 8));
        auto* entry = reinterpret_cast<WldPortalEntry*>(raw);
        if ((entry->flags & 4u) != 0) {
            break;
        }
        auto* owner = static_cast<WldPortalOwner*>(entry->owner);
        u8 pflags = wld_portal_flags(owner->mgr, entry->entryId);
        if ((owner->flags & 0x200u) == 0 || (pflags & 8u) == 0) {
            WldPortalRef* ref = wld_portal_find(owner->mgr, 0, entry->entryId, 0);
            if (ref == nullptr) {
                *outArea = owner->area->areaId;
                *outOwner = owner->id;
                *outEntry = entry->entryId;
                return true;
            }
            u32 idA = wld_resolve_portal_ref_id(ref);
            void* objA = wld_portal_obj_a(owner, owner->area->areaId, owner->groupId, idA);
            u32 idB = wld_resolve_portal_ref_id(ref);
            void* objB = wld_portal_obj_b(owner, owner->area->areaId, owner->groupId, idB);
            bool hitA = (objA != nullptr && (wld_portal_check(static_cast<u8*>(objA) + 4) & 0x40u) != 0);
            bool hitB = (objB != nullptr && (wld_portal_check(static_cast<u8*>(objB) + 4) & 0x40u) != 0);
            if (!hitA && !hitB) {
                *outArea = owner->area->areaId;
                *outOwner = owner->id;
                *outEntry = entry->entryId;
                return true;
            }
        }
        cur = next;
    }
    return false;
}

// 0x141A466E0 (real 0x141A472E0, 467B)
WldCvarHolder* wld_unregister_world_cvars(WldCvarHolder* holder, u8 flags) {
    static const u32 kHashes[] = {
        0xF014F55Cu, 0x26E5AE6Eu, 0x636B9417u, 0xC2A2D4D3u, 0x2E781640u, 0xC6364D65u,
        0x04557434u, 0x0AB2B766u, 0xF6F9D307u, 0x138A2DDAu, 0x62B9E0A1u, 0xC4D6F890u,
        0x09806394u, 0xAB7CFE3Bu, 0x97491FA1u, 0x4E7F6F14u, 0xAB1FDEBEu, 0xA0A0600Du,
        0x291704C8u, 0x6B0917CDu, 0x079F57B4u, 0x1F285A54u, 0x0B6BC991u, 0xD283ED44u,
        0xA4BD3001u, 0xF7C4DEE5u, 0x2B2D69CDu, 0xD71C9474u, 0xA1990B71u, 0x0AFC8E5Cu,
        0xCE7D20D8u, 0x5395520Bu, 0x10623267u, 0xE7298FEFu, 0xB56D199Au, 0x883D2D6Fu,
        0xCBEA97D7u, 0x1D25746Cu, 0x2F501937u, 0x80E16E23u, 0xE34A3B2Bu
    };
    holder->vtable = g_wld_cvar_vtable;
    for (u32 h : kHashes) {
        wld_unregister_cvar(h);
    }
    if ((flags & 1u) != 0) {
        wld_free_sized(holder, 8);
    }
    return holder;
}

// 0x141B823B0 (real 0x141B82FB0, 450B)
void wld_cam_view_init(WldCamView* view) {
    wld_cam_base_init(view);
    wld_cam_sub_init(view->sub548);
    auto* wr = reinterpret_cast<WldWorldRef*>(view->worldRef);
    view->val280 = wr->valD8;
    view->val288 = wr->valE0;
    view->seedA = g_wld_cam_seed_a;
    view->seedB = g_wld_cam_seed_b;
    view->minBox[0] = g_wld_cam_max_f;
    view->minBox[1] = g_wld_cam_max_f;
    view->minBox[2] = 3.402823466e+38f;
    view->maxBox[0] = g_wld_cam_min_f;
    view->maxBox[1] = g_wld_cam_min_f;
    view->maxBox[2] = -3.402823466e+38f;
    view->seedC = static_cast<WldOwnerRef*>(view->owner)->seedC;
    view->posA = static_cast<WldParentRef*>(view->parent)->posA;
    view->posB = wr->posB;
    i32 dims[2]{};
    wld_cam_get_dims(wr->colorSrc, dims);
    view->dimW = static_cast<float>(dims[0]);
    view->dimH = static_cast<float>(dims[1]);
    view->flags27C &= 0xF0u;
    view->val290 = 0;
    view->val298 = 0;
    view->val2A0 = 0;
    view->frameTime = static_cast<float>(g_wld_frame_ticks);
    wld_cam_get_pos(view->scene);
    wld_cam_apply_pos(view->scene, view->mat4B0);
    float fov = wld_cam_get_fov(view->scene);
    u8 scratch[0x10]{};
    void* xf = wld_cam_get_xform(view->scene, scratch);
    wld_cam_build_mat(xf, fov, view->mat4F0);
    wld_cam_finish(view, view->mat43C);
}

} // namespace

} // namespace wow
