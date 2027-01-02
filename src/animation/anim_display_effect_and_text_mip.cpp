#include "wow/animation.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct W93cWowGuid {
    u64 lo;
    u64 hi;
};

struct DisplayVariantEntry {
    u32 id;
    u32 reqCond[2];
    i32 reqState;
    u32 pad10;
    float maxRange;
    u32 pad18;
};

struct DisplayVariantList {
    u32 count;
    u32 pad04;
    const DisplayVariantEntry* entries;
};

struct DisplayVariantReq {
    const DisplayVariantList* list;
    W93cWowGuid targetGuid;
};

struct ObjectDisplayCtx {
    u8 pad00[0x160];
    std::int8_t activeState;
    u8 pad161[0x07];
    u64 variantFlags;
};

struct EffectObjCtx {
    void* visual;
    W93cWowGuid sourceGuid;
    W93cWowGuid targetGuid;
    u8 pad28[0x1C];
    float fadeVal;
    u8 pad48[0x04];
    u32 activeFlag;
    u8 pad50[0x14];
    u32 flagsA;
    u32 flagsB;
    u32 flagsC;
    u8 pad70[0x18];
    void* extraPtr;
    u8 pad90[0xA0];
    u32 spellVisualId;
    u8 pad134[0x64];
    void* attachRef;
    u8 pad1A0[0x0C];
    float scale;
    u8 pad1B0[0x28];
    void* effectGroup;
};

struct ActorSceneCtx {
    u8 pad00[0x220];
    W93cWowGuid boundGuid;
};

struct MipLevelTable {
    u16* levels[16];
};

static constexpr const char kDisplayFile[] = "Classic/Source/Object/ObjectClient/ObjectDisplay.cpp";
static constexpr const char kEffectFile[] = "Classic/Source/Object/ObjectClient/Effect_C.cpp";
static constexpr const char kTextEffFile[] = "Classic/Source/Object/ObjectClient/TextEffectManager.cpp";
static constexpr const char kActorSceneFile[] = "Classic/Source/Object/ObjectClient/ActorScene.cpp";

static u32 fnv1a_32(const char* s) noexcept {
    u32 hash = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

static u8 g_objTypeFlags[256];
static void* g_effectLookupTable;
static ActorSceneCtx* g_activeActorScene;
static W93cWowGuid g_emptyGuid;
static float g_actorSceneBlendDefault = 1.0f;
static void* g_spellVisualKitDb2;

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u16 w45c_Db2GetU16_608dd0(const void* rec); // 0x140608DD0
extern u32 w93c_unit_flags_141245f68(const void* unit); // 0x141245F68
extern void w93c_guid_norm_1410adb20(W93cWowGuid* out, const W93cWowGuid* in); // 0x1402AAEC0
extern void w93d_sz_prm_init_140a0aff0(void* p); // 0x140A0AFF0
extern void w93d_sz_prm_dtor_1409c5b40(void* p); // 0x1409C5B40
extern void w93a_dyn_pick_14157b1e0(void* g, i32* prio); // 0x14157B1E0
extern i32 w93a_dyn_mode_14157b5a0(u64 a, u64 b); // 0x14157B5A0
extern u8 w93a_snd_is_loop_14152ae00(u32 id); // 0x14152AE00
extern std::uint8_t w97o_sound_live_14152a080(std::uint32_t handle); // 0x14152AC80
extern std::uint8_t w97ab_snd_blocked_14152a410(std::uint32_t a, std::uint64_t b); // 0x14152B010
extern void w93a_dyn_spawn_14152be90(u32 a, void* b, void* params, u32* h, i32 c, u8 d, u64 e); // 0x14152BE90
extern bool obj_check_cond_1412d9430(void* owner, void* target, u32 condId); // 0x1412D9430
extern u8 scene_obj_visible_141a56d30(void* so); // 0x141A56D30
extern void scene_obj_set_visible_141a580c0(void* so, u8 vis); // 0x141A580C0
extern void obj_display_clear_variant_141293100(ObjectDisplayCtx* disp); // 0x141293100
extern void scene_obj_set_fade_141a50bc0(void* so, float fade); // 0x141A50BC0
extern u32 obj_display_get_sound_id_14128ed50(void* disp); // 0x14128ED50
extern void effect_detach_child_14134a6d0(EffectObjCtx* eff); // 0x14134A6D0
extern void effect_set_scale_141393ac0(void* vis, float scale); // 0x141393AC0
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern void* effect_table_lookup_1406fff60(void* tbl, const W93cWowGuid* key, const void* objGuid, void* cb, u64 a, u64 b); // 0x1406FFF60
extern void effect_bind_target_141393800(void* vis, const void* guid, i32 dbFlags); // 0x141393800
extern void effect_attach_finalize_141a57fe0(void* so); // 0x141A57FE0
extern void effect_link_parent_141348bc0(EffectObjCtx* eff, void* attachRef); // 0x141348BC0
extern void w97w_fx_tick_141392c10(void* fx); // 0x141393810
extern void effect_vis_set_flag_141a57f40(void* obj, u8 val); // 0x141A57F40
extern void effect_vis_set_mode_141393980(void* vis, i32 mode); // 0x141393980
extern void w97w_fx_show_141392d10(void* fx, std::int32_t show); // 0x141393910
extern void effect_prepare_kit_141346100(EffectObjCtx* eff); // 0x141346100
extern void effect_spawn_kit_141345e10(EffectObjCtx* eff, void* grp, u32 kitId, void* cb, void* ctx, float scale, i32 slot); // 0x141345E10
extern std::uint8_t w97k_obj_hidden_141295be0(void* obj); // 0x1412967E0
extern float w97ai_at_attach_141295300(void* obj_sub); // 0x141295F00
extern void actor_scene_reset_14195f800(void* cam); // 0x14195F800
extern void w97y_cam_set_target_141961a10(void* cam, void* target, std::int32_t z); // 0x141962610
extern void actor_scene_set_yaw_1419621a0(void* cam, float yaw); // 0x1419621A0
extern void actor_scene_set_pitch_141962270(void* cam, float pitch); // 0x141962270
extern void actor_scene_set_dist_1419621b0(void* cam, float dist); // 0x1419621B0
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern void actor_scene_blend_to_141967630(void* cam, float dur, i32 nowMs, float factor, i32 flag); // 0x141967630
extern void actor_scene_clear_target_14195dc40(void* cam); // 0x14195DC40
extern void actor_scene_notify_unbind_1413b73f0(ActorSceneCtx* scene); // 0x1413B73F0

// 0x1412A131F (462B) - Classic/Source/Object/ObjectClient/ObjectDisplay.cpp
void obj_display_select_variant_1412a131f(
    ObjectDisplayCtx* disp,
    void* ownerObj,
    const DisplayVariantReq* req,
    void* sceneObj) {
    if (req->list->count > 0) {
        u8* target = w90_taxi_lookup_141484770(&req->targetGuid, 8u, kDisplayFile, 0x11DF);
        const bool isUnit = (g_objTypeFlags[static_cast<u8*>(ownerObj)[0x20]] & 8u) != 0u;
        const auto* end = req->list->entries + req->list->count;
        for (const DisplayVariantEntry* e = req->list->entries; e < end; ++e) {
            bool condOk = true;
            for (u32 i = 0; i < 2; ++i) {
                if (e->reqCond[i] != 0 && (!isUnit || !obj_check_cond_1412d9430(ownerObj, target, e->reqCond[i]))) {
                    condOk = false;
                    break;
                }
            }
            if (!condOk) continue;
            if (e->reqState != 0 && static_cast<i32>(disp->activeState) != e->reqState) continue;
            if (e->maxRange > 0.0f) {
                float pA[3]{}, pB[3]{};
                using PosFn = const float* (*)(void*, float*);
                const float* a = reinterpret_cast<PosFn>((*reinterpret_cast<void***>(target))[0x38])(target, pA);
                const float* b = reinterpret_cast<PosFn>((*reinterpret_cast<void***>(ownerObj))[0x38])(ownerObj, pB);
                const float dx = b[0] - a[0];
                const float dy = b[1] - a[1];
                const float dz = b[2] - a[2];
                if (dx * dx + dy * dy + dz * dz > e->maxRange * e->maxRange) continue;
            }
            return;
        }
    }

    const u8 vis = scene_obj_visible_141a56d30(sceneObj);
    scene_obj_set_visible_141a580c0(sceneObj, vis);
    disp->variantFlags = 0;
    obj_display_clear_variant_141293100(disp);
    using GetSoFn = void* (*)(ObjectDisplayCtx*);
    void* so = reinterpret_cast<GetSoFn>((*reinterpret_cast<void***>(disp))[8])(disp);
    if (so != nullptr) {
        scene_obj_set_fade_141a50bc0(so, 0.0f);
    }
}

// 0x141295B34 (391B) - Classic/Source/Object/ObjectClient/ObjectDisplay.cpp
void obj_display_play_sound_141295b34(void* disp, u64 targetKey, const W93cWowGuid* guid, const u32* handlePtr) {
    u8 params[0x80]{};
    w93d_sz_prm_init_140a0aff0(params);

    u8* obj = w90_taxi_lookup_141484770(guid, 1u, kDisplayFile, 0x1516);
    if (obj != nullptr) {
        const u8* desc = *reinterpret_cast<const u8* const*>(obj + 0x10);
        params[0x5F] = static_cast<u8>((*reinterpret_cast<const u32*>(desc + 0x14) >> 1) & 1u);
    }

    i32 prio = 7;
    w93a_dyn_pick_14157b1e0(const_cast<W93cWowGuid*>(guid), &prio);
    const u8 mode = static_cast<u8>(w93a_dyn_mode_14157b5a0(4, static_cast<u64>(prio > 7 ? 7 : prio)));
    params[0] = (mode == 0xFF) ? 0x16u : mode;

    const u32 soundId = obj_display_get_sound_id_14128ed50(disp);
    u32 flags = 0;
    if (w93a_snd_is_loop_14152ae00(soundId) != 0) {
        if (handlePtr == nullptr || w97o_sound_live_14152a080(*handlePtr) != 0 ||
            w97ab_snd_blocked_14152a410(soundId, targetKey) != 0) {
            w93d_sz_prm_dtor_1409c5b40(params);
            return;
        }
        flags = 1;
    }
    w93a_dyn_spawn_14152be90(soundId, reinterpret_cast<void*>(targetKey), params, &flags, 0, 0, 0);
    w93d_sz_prm_dtor_1409c5b40(params);
}

// 0x141343C04 (366B) - Classic/Source/Object/ObjectClient/Effect_C.cpp
void effect_sync_target_binding_141343c04(EffectObjCtx* eff, u32 flags) {
    void* targetFlags = ((flags & (1u << 26)) != 0) ? eff->extraPtr : nullptr;
    if (targetFlags != nullptr) {
        *reinterpret_cast<u32*>(static_cast<u8*>(targetFlags) + 4) |= 0x400u;
    } else if ((flags & (1u << 12)) != 0) {
        effect_detach_child_14134a6d0(eff);
    }

    if ((eff->flagsB & 0x40000u) != 0) {
        effect_set_scale_141393ac0(eff->visual, static_cast<float>(reinterpret_cast<u64>(eff->extraPtr)));
    }
    if (eff->visual == nullptr) return;
    void* so = *reinterpret_cast<void* const*>(static_cast<u8*>(eff->visual) + 0x18);
    if (w96e_pos_obj_ok_141a574e0(so) == 0) return;

    u8* target = w90_taxi_lookup_141484770(&eff->sourceGuid, 8u, kEffectFile, 0x9D8);
    if (target == nullptr) return;

    const u8* desc = *reinterpret_cast<const u8* const*>(target + 0x188);
    W93cWowGuid bindGuid{};
    std::memcpy(&bindGuid, desc + 0x33C, sizeof(bindGuid));
    if ((bindGuid.hi >> 58) != 0u) {
        const u64 typeId = bindGuid.hi >> 58;
        if (typeId != 0x1Cu && typeId != 0u) {
            W93cWowGuid norm{};
            w93c_guid_norm_1410adb20(&norm, &bindGuid);
            bindGuid = norm;
        }
        if (effect_table_lookup_1406fff60(&g_effectLookupTable, &bindGuid, target + 0x10, nullptr, 0, 0) == nullptr) {
            return;
        }
    }

    const i32 dbFlags = ((g_objTypeFlags[target[0x20]] & 0x10u) != 0u) ? static_cast<i32>(w93c_unit_flags_141245f68(target)) : -1;
    effect_bind_target_141393800(eff->visual, desc + 0x33C, dbFlags);
}

// 0x14134630E (356B) - Classic/Source/Object/ObjectClient/Effect_C.cpp
void effect_finalize_spawn_14134630e(EffectObjCtx* eff, void* so) {
    effect_attach_finalize_141a57fe0(so);
    effect_link_parent_141348bc0(eff, eff->attachRef);
    w97w_fx_tick_141392c10(eff->visual);

    if ((eff->flagsA & 8u) != 0) {
        void* visObj = *reinterpret_cast<void* const*>(static_cast<u8*>(eff->visual) + 0x18);
        effect_vis_set_flag_141a57f40(visObj, 1);
    }
    if ((eff->flagsC & 8u) != 0) {
        effect_vis_set_mode_141393980(eff->visual, 1);
    }
    if ((eff->flagsA & 0x200000u) != 0 && eff->visual != nullptr) {
        void* visObj = *reinterpret_cast<void* const*>(static_cast<u8*>(eff->visual) + 0x18);
        if (w96e_pos_obj_ok_141a574e0(visObj) != 0) {
            w97w_fx_show_141392d10(eff->visual, 1);
        }
    }

    char found = 0;
    u8* rec = static_cast<u8*>(w90_spell_get_record_1408644b0(g_spellVisualKitDb2, eff->spellVisualId, 0, &found));
    if (rec != nullptr) {
        const u16 kitId = w45c_Db2GetU16_608dd0(rec + 0x18);
        if (kitId != 0) {
            effect_prepare_kit_141346100(eff);
            effect_spawn_kit_141345e10(eff, eff->effectGroup, kitId, nullptr, eff, eff->scale, -1);
        }
    }

    u8* target = w90c_taxi_pick_141484700(&eff->targetGuid, static_cast<i32>(aurora_fs_available_14020a9a0()), kEffectFile, 0x538);
    if (target != nullptr && w97k_obj_hidden_141295be0(target) != 0) {
        const float attachScale = w97ai_at_attach_141295300(target + 0x40);
        effect_set_scale_141393ac0(eff->visual, attachScale);
    }
}

// 0x1413BB8EB (314B) - Classic/Source/Object/ObjectClient/ActorScene.cpp
void actor_scene_bind_camera_target_1413bb8eb(
    ActorSceneCtx* scene,
    void* cam,
    const W93cWowGuid* targetGuid,
    float pitch,
    float yaw,
    float dist) {
    u8* target = w90c_taxi_pick_141484700(targetGuid, static_cast<i32>(aurora_fs_available_14020a9a0()), kActorSceneFile, 0x8A2);
    if ((targetGuid->hi >> 58) != 0u) {
        if (scene->boundGuid.lo != targetGuid->lo || scene->boundGuid.hi != targetGuid->hi) {
            g_activeActorScene = scene;
            scene->boundGuid = *targetGuid;
            actor_scene_reset_14195f800(cam);
            w97y_cam_set_target_141961a10(cam, target, 0);
        }
        actor_scene_set_yaw_1419621a0(cam, *reinterpret_cast<const float*>(static_cast<u8*>(cam) + 0x23C));
        actor_scene_set_pitch_141962270(cam, pitch);
        actor_scene_set_dist_1419621b0(cam, dist);
        actor_scene_blend_to_141967630(cam, yaw, w91c_now_ms_14097aa80(), g_actorSceneBlendDefault, 1);
        return;
    }

    if ((scene->boundGuid.hi >> 58) != 0u) {
        u8* emptyObj = w90c_taxi_pick_141484700(&g_emptyGuid, static_cast<i32>(aurora_fs_available_14020a9a0()), kActorSceneFile, 0x8B7);
        w97y_cam_set_target_141961a10(cam, emptyObj, 0);
        actor_scene_clear_target_14195dc40(cam);
        actor_scene_notify_unbind_1413b73f0(scene);
        scene->boundGuid = W93cWowGuid{ 0, 0 };
    }
    g_activeActorScene = nullptr;
}

// 0x1413951DE (300B) - Classic/Source/Object/ObjectClient/TextEffectManager.cpp
void text_effect_downsample_mips_1413951de(MipLevelTable* table, i32 width, i32 height, i32 mipCount) {
    i32 prevW = width;
    i32 prevH = height;
    for (i32 level = 1; level < mipCount; ++level) {
        const i32 nextW = (prevW / 2 > 1) ? (prevW / 2) : 1;
        const i32 nextH = (prevH / 2 > 1) ? (prevH / 2) : 1;
        if (table->levels[level] == nullptr) {
            const u64 bytes = static_cast<u64>(nextW) * static_cast<u64>(nextH) * sizeof(u16);
            table->levels[level] = static_cast<u16*>(
                w57a_AllocTagged(bytes, 1u, kTextEffFile, fnv1a_32(kTextEffFile), 0x184, 0));
        }
        const u16* src = table->levels[level - 1];
        u16* dst = table->levels[level];
        for (i32 x = 0; x < nextW; ++x) {
            for (i32 y = 0; y < nextH; ++y) {
                dst[y * nextW + x] = src[(y * 2) * prevW + (x * 2)];
            }
        }
        prevW = nextW;
        prevH = nextH;
    }
}

} // namespace
