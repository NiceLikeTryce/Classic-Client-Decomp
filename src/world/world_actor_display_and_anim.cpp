// World actor display binding, animation kit lifecycle, load-screen events, and blend weights.
#include "wow/world.h"
#include <cstdint>
#include <cstring>

using i16 = std::int16_t;
using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct ActorDispNode {
    void (**vtable)(void*, u64, u32);
    u8 pad08[0x1B0];
    void* scene;
    u8 pad1C0[0x40];
    struct {
        void (**vtable)();
    }* modelOwner;
};

struct ActorDispReq {
    u8 pad00[0x08];
    ActorDispNode* actor;
    u64 handle;
    u8 pad18[0x38];
    u8 guidBytes[16];
    u8 pad60[0x108];
    u8 extraA[0x38];
    u8 extraB[0x20];
};

struct ActorAnimOwner {
    u8 pad00[0x08];
    struct {
        u8 pad00[0x08];
        struct {
            u8 pad00[0x1B8];
            void* scene;
        }* view;
        u8 pad10[0x170];
        struct {
            u8 pad00[0x50];
            u32 kitId;
        }* config;
    }* entity;
    u8 pad10[0x28];
    void* activeKit;
};

struct ActorBlendEntry {
    u32 id;
    u32 duration;
    u32 elapsed;
    float current;
    float target;
    u32 pad14;
};

struct ActorBlendVec {
    ActorBlendEntry* data;
    u32 capacity;
    u32 count;
    ActorBlendEntry inlineEntries[8];
};

struct ActorKitHolder {
    u8 pad00[0x10];
    struct {
        void* (**vtable)();
    }* owner;
    u32 overrideFlag;
    u8 pad1C[0xFC];
    void* primaryKit;
    void* secondaryKit;
};

struct LoadScreenObj {
    u8 pad00[0x20];
    u32 stateA;
    u32 stateB;
    u8 pad28[0xE4];
    u32 phase;
    u32 pad110;
    u32 blocked;
    u8 pad118[0x44];
    u8 hidden;
};

struct LoadScreenCtx {
    u8 pad00[0x08];
    void* world;
};

} // namespace

extern void actor_disp_prep_14106a650(void* target, const void* req); // 0x14106A650
extern void actor_disp_extra_140395100(void* target, const void* extra); // 0x140395100
extern void* actor_model_ref_141a56330(void* a, void* b, u32 zero); // 0x141A56330
extern void actor_obj_set_model_14129e190(void* obj, void* model, u32 a, u32 b); // 0x14129E190
extern void actor_scene_bind_14131aa10(void* scene, void* model, i32 zero); // 0x14131AA10
extern void w90c_ref_drop_141a56a30(void*); // 0x141A57630
extern void actor_fx_apply_1413f2590(void* target, void* fx); // 0x1413F2590
extern void actor_disp_reset_a_1414165f0(); // 0x1414165F0
extern void actor_disp_reset_b_1412ea630(); // 0x1412EA630
extern void actor_effect_mark_141a538d0(void* eff); // 0x141A538D0
extern void w52b_DisplayClearWeapon(void* d, i32 slot); // 0x1413E1730
extern void GoSetModelFlags(void* model, u32 a, u32 b); // 0x14131B330
extern void w97x_anim_rel_141317c30(void* kit); // 0x141318830
extern bool actor_has_scene_141296ef0(void* entity); // 0x141296EF0
extern void* w97x_anim_play_141315f70(void* mgr, std::uint32_t id, std::uint32_t bone, const void* params); // 0x141316B70
extern std::uint32_t w97x_anim_done_141313c50(void* kit); // 0x141314850
extern void w97x_anim_on_done_14131a4e0(void* kit, void* cb, void* ctx); // 0x14131B0E0
extern u32 actor_blend_count_141357d70(ActorBlendVec* vec); // 0x141357D70
extern void actor_blend_grow_a_141355670(ActorBlendVec* vec); // 0x141355670
extern void actor_blend_grow_b_141362eb0(ActorBlendVec* vec, u32 delta, void* retAddr); // 0x141362EB0
extern std::int16_t actor_kit_ext_a_1413c6220(void* desc); // 0x1413C6220
extern std::int16_t actor_kit_ext_b_1413c6640(void* desc); // 0x1413C6640
extern u32 actor_kit_id_a1_1413c59e0(void* desc); // 0x1413C59E0
extern u32 actor_kit_id_a2_1413c5bf0(void* desc); // 0x1413C5BF0
extern u32 actor_kit_id_b1_1413c53b0(void* desc); // 0x1413C53B0
extern u32 actor_kit_id_b2_1413c55c0(void* desc); // 0x1413C55C0
extern void w56d_AnimSetSequence(u64 inst, i32 a, u64 seqId, std::int8_t b, i32 c, i32 d, i32 e); // 0x1413199B0
extern std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern void w96c_bgs_cb_err_1401ff820(); // 0x1401FF820
extern void load_screen_emit_1413e2200(void* world, LoadScreenObj* obj, u8 stage, u32 zero, const void* info, u8 a, u8 b); // 0x1413E2200

static ActorBlendVec g_actorBlendVec{};
static u32 g_actorBlendTick = 0;
static void* g_loadScreenAnchor = nullptr;

// 0x14138BDE0 (990B) - Actor display bind and weapon clear helpers (real 0x14138C9E0)
void ActorBindDisplayA(ActorDispReq* req, u8 flag, void* modelArg, void* fxArg) {
    ActorDispNode* actor = req->actor;
    actor_disp_prep_14106a650(actor, req);
    actor_disp_extra_140395100(actor, req->extraA);
    u64 guidCopy[2];
    std::memcpy(guidCopy, req->guidBytes, sizeof(guidCopy));
    actor->vtable[1](actor, reinterpret_cast<u64>(guidCopy), flag);
    void* model = actor_model_ref_141a56330(modelArg, modelArg, 0);
    actor_obj_set_model_14129e190(actor, model, 0, 0);
    actor_scene_bind_14131aa10(actor->scene, model, 0);
    w90c_ref_drop_141a56a30(model);
    if (fxArg != nullptr) {
        void* fx = actor_model_ref_141a56330(fxArg, fxArg, 0);
        actor_fx_apply_1413f2590(actor, fx);
        w90c_ref_drop_141a56a30(fx);
    }
}

void ActorBindDisplayB(ActorDispReq* req, u8 flag, void* modelArg, void* fxArg) {
    ActorDispNode* actor = req->actor;
    actor_disp_prep_14106a650(actor, req);
    actor_disp_extra_140395100(actor, req->extraB);
    actor->vtable[1](actor, req->handle, flag);
    void* model = actor_model_ref_141a56330(modelArg, modelArg, 0);
    actor_obj_set_model_14129e190(actor, model, 0, 0);
    actor_scene_bind_14131aa10(actor->scene, model, 0);
    w90c_ref_drop_141a56a30(model);
    if (fxArg != nullptr) {
        void* fx = actor_model_ref_141a56330(fxArg, fxArg, 0);
        actor_fx_apply_1413f2590(actor, fx);
        w90c_ref_drop_141a56a30(fx);
    }
}

void ActorClearDisplayWeaponsA(ActorDispReq* req) {
    ActorDispNode* actor = req->actor;
    std::memcpy(reinterpret_cast<u8*>(actor) + 8, req->guidBytes, 16);
    actor_disp_reset_a_1414165f0();
    actor_effect_mark_141a538d0(nullptr);
    w52b_DisplayClearWeapon(actor, 0);
    w52b_DisplayClearWeapon(actor, 1);
    w52b_DisplayClearWeapon(actor, 2);
}

void ActorClearDisplayWeaponsB(ActorDispReq* req) {
    ActorDispNode* actor = req->actor;
    std::memcpy(reinterpret_cast<u8*>(actor) + 8, reinterpret_cast<const void*>(req->handle), 16);
    actor_disp_reset_b_1412ea630();
    actor_effect_mark_141a538d0(nullptr);
    w52b_DisplayClearWeapon(actor, 0);
    w52b_DisplayClearWeapon(actor, 1);
    w52b_DisplayClearWeapon(actor, 2);
}

// 0x141353E00 (653B) - Actor anim restart and blend weight update (real 0x141354A00)
void ActorRestartActiveAnimKit(ActorAnimOwner* owner) {
    if (owner->activeKit != nullptr) {
        GoSetModelFlags(owner->activeKit, 1, 0);
        if (owner->activeKit != nullptr) {
            w97x_anim_rel_141317c30(owner->activeKit);
            owner->activeKit = nullptr;
        }
    }
    u32 kitId = owner->entity->config->kitId;
    if (kitId == 0) {
        return;
    }
    void* scene = actor_has_scene_141296ef0(owner->entity) ? owner->entity->view->scene : nullptr;
    void* kit = w97x_anim_play_141315f70(scene, kitId, 0xFFFFFFFFu, nullptr);
    owner->activeKit = kit;
    if (kit == nullptr) {
        return;
    }
    if (w97x_anim_done_141313c50(kit) != 0) {
        w97x_anim_rel_141317c30(owner->activeKit);
        owner->activeKit = nullptr;
        return;
    }
    void* cb[2] = { owner, nullptr };
    w97x_anim_on_done_14131a4e0(owner->activeKit, nullptr, cb);
}

u32 ActorUpdateBlendWeight(u32 id, float targetWeight) {
    u32 n = actor_blend_count_141357d70(&g_actorBlendVec);
    ActorBlendEntry* arr = (g_actorBlendVec.capacity == 0xFFFFFFFFu) ? g_actorBlendVec.data : g_actorBlendVec.inlineEntries;
    i32 freeIdx = -1;
    i32 foundIdx = -1;
    for (u32 i = 0; i < n; ++i) {
        if (arr[i].id == 0 && freeIdx == 0) {
            freeIdx = static_cast<i32>(i);
        }
        if (arr[i].id == id) {
            foundIdx = static_cast<i32>(i);
            break;
        }
    }
    ActorBlendEntry* slot = nullptr;
    if (foundIdx >= 0) {
        slot = &arr[foundIdx];
    } else if (freeIdx >= 0) {
        slot = &arr[freeIdx];
        slot->current = 1.0f;
    } else {
        if (g_actorBlendVec.capacity != 0xFFFFFFFFu && g_actorBlendVec.capacity == 8) {
            actor_blend_grow_a_141355670(&g_actorBlendVec);
        }
        actor_blend_grow_b_141362eb0(&g_actorBlendVec, 1, nullptr);
        slot = &g_actorBlendVec.data[g_actorBlendVec.count++];
        slot->current = 1.0f;
    }
    if (foundIdx >= 0) {
        if (slot->duration != 0) {
            float t = static_cast<float>(slot->elapsed) / static_cast<float>(slot->duration);
            slot->current = (1.0f - t) * slot->target + t * slot->current;
        } else {
            slot->current = slot->target;
        }
    }
    slot->target = targetWeight;
    return g_actorBlendTick;
}

// 0x1413CB2D0 (634B) - Actor kit holder attach and sequence start (real 0x1413CBED0)
void ActorAttachKitHolder(ActorKitHolder* holder, u8* desc, u32 altMode) {
    if (holder->primaryKit != nullptr) {
        GoSetModelFlags(holder->primaryKit, 1, 0);
    }
    if (holder->secondaryKit != nullptr) {
        GoSetModelFlags(holder->secondaryKit, 1, 0);
    }
    if (desc == nullptr) {
        return;
    }
    u8* ext = desc + 0x18;
    void* mgr = holder->owner->vtable[0x300 / 8]();
    u32 kitA = 0;
    u32 kitB = 0;
    if (altMode != 0) {
        i16 extId = actor_kit_ext_a_1413c6220(ext);
        if (extId > 0) {
            holder->secondaryKit = w97x_anim_play_141315f70(mgr, static_cast<u32>(extId), 0xFFFFFFFFu, nullptr);
            if (holder->secondaryKit != nullptr) {
                void* cb[2] = { &holder->secondaryKit, nullptr };
                w97x_anim_on_done_14131a4e0(holder->secondaryKit, nullptr, cb);
            }
            return;
        }
        u32 id1 = actor_kit_id_a1_1413c59e0(ext);
        kitA = (id1 < 0x688u) ? id1 : actor_kit_id_a2_1413c5bf0(ext);
        u32 id2 = actor_kit_id_a2_1413c5bf0(ext);
        kitB = (id2 < 0x688u) ? id2 : actor_kit_id_a1_1413c59e0(ext);
    } else {
        i16 extId = actor_kit_ext_b_1413c6640(ext);
        if (extId > 0) {
            holder->secondaryKit = w97x_anim_play_141315f70(mgr, static_cast<u32>(extId), 0xFFFFFFFFu, nullptr);
            if (holder->secondaryKit != nullptr) {
                void* cb[2] = { &holder->secondaryKit, nullptr };
                w97x_anim_on_done_14131a4e0(holder->secondaryKit, nullptr, cb);
            }
            return;
        }
        u32 id1 = actor_kit_id_b1_1413c53b0(ext);
        kitA = (id1 < 0x688u) ? id1 : actor_kit_id_b2_1413c55c0(ext);
        u32 id2 = actor_kit_id_b2_1413c55c0(ext);
        kitB = (id2 < 0x688u) ? id2 : actor_kit_id_b1_1413c53b0(ext);
    }
    if (kitA >= 0x688u || kitB >= 0x688u) {
        return;
    }
    u8 params[0x24]{};
    params[0x11] = (altMode != 0 && holder->overrideFlag == 0) ? 0 : 3;
    void* primary = w97x_anim_play_141315f70(mgr, 0xDDu, kitA, params);
    holder->primaryKit = primary;
    if (primary != nullptr) {
        w56d_AnimSetSequence(reinterpret_cast<u64>(primary), 1, kitB, -1, 0, 0, 0);
        void* cb[2] = { &holder->primaryKit, nullptr };
        w97x_anim_on_done_14131a4e0(holder->primaryKit, nullptr, cb);
    }
}

// 0x14139EF50 (588B) - Dispatch load screen stage event (real 0x14139FB50)
void WorldDispatchLoadScreenStage(LoadScreenCtx* ctx, LoadScreenObj* obj, const void* info) {
    (void)w92c_player_guid_141269370();
    if ((obj->blocked != 0 && obj->phase != 1) || obj->hidden != 0) {
        return;
    }
    u8 localInfo[0xA0]{};
    localInfo[0x90] = 0xFFu;
    if (g_loadScreenAnchor != nullptr && info == nullptr) {
        w96c_bgs_cb_err_1401ff820();
        info = localInfo;
    }
    if (info == nullptr) {
        return;
    }
    u8 stage = 0;
    switch (obj->phase) {
    case 8: stage = 9; break;
    case 3: stage = 4; break;
    case 6: stage = 6; break;
    case 2: stage = 3; break;
    case 5: stage = 5; break;
    case 7: stage = 7; break;
    default:
        stage = (obj->stateB == 0 && obj->stateA == 0) ? 0 : 1;
        break;
    }
    load_screen_emit_1413e2200(ctx->world, obj, stage, 0, info, 0, 0);
}
