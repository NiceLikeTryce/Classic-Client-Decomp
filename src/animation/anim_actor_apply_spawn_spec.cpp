// WoW/Source/Object/ObjectClient/Actor.cpp
// Rebuilt 1-to-1 from 0x141416BA0 (4,651B)

#include "wow/animation.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct ActorGuid {
    u64 lo;
    u64 hi;
};

struct ActorVec3 {
    float x;
    float y;
    float z;
};

struct ActorMat44 {
    float m[16];
};

struct ActorParentInfo {
    u8 pad00[0x9C];
    ActorMat44 xform;            // +0x9C
};

struct ActorItemOverrideData {
    u32 itemId;                  // +0x00
    u8 variant;                  // +0x04
    u8 pad05[0x3B];
    u8 block40[0x84];            // +0x40
    u8 padC4[4];
    u8 blockC8[0x16];            // +0xC8
    u8 padDE[2];
    u32 itemType;                // +0xE0
    u32 animParam;               // +0xE4
};

struct ActorItemDbRec {
    u8 pad00[0x40];
    u32 dispVariant0;            // +0x40
    u32 dispVariant1;            // +0x44
};

struct ActorCreatureDbRec {
    i32 nameOff;                 // +0x00
    i32 altNameOff;              // +0x04
    u8 pad08[8];
    u8 metaBlock[8];             // +0x10
};

struct ActorOwnerObj {
    u8 pad00[0x200];
    void* dispSub;               // +0x200
};

struct ActorSceneObj {
    const void* const* vtbl;     // +0x00
    u8 pad08[0x18];
    void* effectMgr;             // +0x20
    u8 pad28[0x18];
    u8 fadeState[8];             // +0x40
    u32 state48;                 // +0x48
    u8 pad4C[0x134];
    void* notifySub;             // +0x180
    u8 pad188[0x30];
    void* sceneHandle;           // +0x1B8
};

struct ActorAnimPlayPayload {
    i32 slot;
    u32 alpha;
    u32 animParam;
    u8 pad0C[0x18];
};

struct ActorClientObj {
    const void* const* vtbl;     // +0x00
    ActorSceneObj* sceneObj;     // +0x08
    u8 pad10[0x40];
    ActorGuid guid;              // +0x50
    u8 overrideSlot[0x08];       // +0x60
    u64 guidHi68;                // +0x68
    u8 pad70[0x30];
    ActorVec3 pos;               // +0xA0
    u8 padAC[0x14];
    const char* name;            // +0xC0
    u32 flagsC8;                 // +0xC8
    u32 padCC;
    u64 dataC0;                  // +0xD0
    ActorGuid ownerGuid;         // +0xD8
    float scale;                 // +0xE8
    u32 padEC;
    void* rng;                   // +0xF0
    u8 padF8[0x18];
    u8 fadeState[8];             // +0x110
    u16 fadeFlags;               // +0x118 (shares base of dataD8 slot when written as u64 below)
    u8 pad11A[6];
    float alphaA;                // +0x120
    float alphaB;                // +0x124
    u8 pad128[0x10];
    const ActorParentInfo* parent; // +0x138
    u32 flags98;                 // +0x140
    u8 pad144[0x0C];
    u32 activeKitId;             // +0x150
    u32 pad154;
    void* activeKit;             // +0x158
    u32 activeSfxId;             // +0x160
    u8 pad164[0x0C];
    i32 unitVar;                 // +0x170
    u32 pad174;
    std::int64_t healthCur;      // +0x178
    std::int64_t healthSlot;     // +0x180
    u8 pad188[0x18];
    u8* copiedItem;              // +0x1A0
    u32 creatureId;              // +0x1A8
    u32 displayId;               // +0x1AC
    float unitScale;             // +0x1B0
    u32 dispSound;               // +0x1B4
    u32 modelId;                 // +0x1B8
    u8 pad1BC[0x10];
    u32 paramE0;                 // +0x1CC
    u32 pad1D0;
    u8 itemSlots[0x24];          // +0x1D4 (overlaps tex display ids and packed bytes)
};

struct ActorSpawnSpec {
    u8 pad00[0x28];
    ActorItemOverrideData* itemOverride; // +0x28
    u32 creatureId;         // +0x30
    u32 displayId;          // +0x34
    u32 spellVisualKitId;   // +0x38
    u32 overrideDisplayId;  // +0x3C
    u32 overrideVariation;  // +0x40
    u32 pad44;
    const char* animName;   // +0x48
    u32 soundKitId;         // +0x50
    u8 pad54[0x40];
    float scale;            // +0x94
    u32 flags98;            // +0x98
    float alpha;            // +0x9C
    void* rng;              // +0xA0
    const char* name;       // +0xA8
    u32 flagsB0;            // +0xB0
    u32 flagsB4;            // +0xB4
    u32 fadeMode;           // +0xB8
    u32 padBC;
    u64 dataC0;             // +0xC0
    ActorGuid ownerGuid;    // +0xC8
    u64 dataD8;             // +0xD8
    u32 paramE0;            // +0xE0
    u8 byteE4;              // +0xE4
    u8 padE5[3];
    u8 byteE8;              // +0xE8
};

struct ActorDb2IterVtbl {
    void* slots[5];
    u8* (*getRecord)(void* ctx, const void* iter); // +0x28
    void* slot30;
    void (*next)(void* ctx, void* iter);           // +0x38
};

struct ActorDb2IterCtx {
    ActorDb2IterVtbl* vtbl;
};

struct ActorDb2Iter {
    i32 id;
    u32 pad04;
    u8* data;
    u64 size;
    std::int64_t capAndFlag;
    u8 inlineBuf[0x2000];
};

struct ActorDb2Query {
    i32 curId;
    u32 key;
    u8* data;
    u64 size;
    std::int64_t capAndFlag;
    u8 inlineBuf[0x2000];
    ActorDb2IterCtx* ctx;
    u32 keyCopy;
};

struct ActorDisplayInfo {
    u32 displayId;   // +0x00
    u32 extra[3];    // +0x04
};

struct ActorDb2ColMeta {
    u32 compression;
    u32 bitOffset;
    u32 bitWidth;
};

struct ActorDb2Section {
    u64 pad00;
    u64 basePtr;
    u64 pad10[4];
    u32 recordSize;
    u32 pad34[3];
    u32 recordCount;
};

struct ActorDb2Storage {
    u64 pad00[2];
    u8* colMeta;
    u64 pad18[5];
    u8* arrayPallet;
    u64 pad48[31];
    ActorDb2Section* section;
};

struct ActorScalePair {
    u32 displayId;
    float scale;
};

extern u8 g_actor_rng_default[];               // 0x142FA6A78
extern u32 g_actor_default_creature;           // 0x142BABBC8
extern u8 g_db2_item_142cca1a0[];              // 0x142CCA1A0
extern u8 g_db2_creature_142cd4dc0[];          // 0x142CD4DC0
extern u8 g_db2_display_142cd47f0[];           // 0x142CD47F0
extern u8 g_db2_kit_142cdf080[];               // 0x142CDF080
extern ActorDb2IterCtx* g_db2_ctx_142cdcc48;   // 0x142CDCC48
extern u8* g_actor_fallback_1427037b0;         // 0x1427037B0
extern const char g_actor_empty_str[];         // 0x1425E2615
extern const char g_actor_gameworld_tag[];     // 0x1425E7A50
extern const char g_actor_alloc_tag[];         // 0x142C2B7E0
extern u8 g_actor_pool_142fa6b48[];            // 0x142FA6B48
extern const char g_actor_src_w[];             // 0x1427D2F40

struct W93cDb2TableRuntime;
struct Db2RangeQuery;
struct Db2RangeResult;
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" u32 actor_rng_next_140618460(void* rng); // 0x140618460
extern "C" void actor_pick_display_142380210(u32* out, u32 creatureId, float roll, u32 preferred); // 0x142380210
extern "C" void actor_pick_scale_142380240(ActorScalePair* out, u32 creatureId, u32 displayId, float roll); // 0x142380240
extern "C" bool actor_meta_flag_14140e650(const u8* p); // 0x14140E650
extern "C" u8 actor_var_min_14140e110(const u8* rec); // 0x14140E110
extern "C" u8 actor_var_max_14140e2d0(const u8* rec); // 0x14140E2D0
extern "C" u8 actor_var_extra_14140e490(const u8* rec); // 0x14140E490
extern "C" const void* w92c_char_disp_rec_14070a280(u32 id); // 0x14070A280
extern "C" u8 actor_disp_has_alt_name_14125f030(u8* disp); // 0x14125F030
extern "C" u32 actor_disp_flags_1412aec20(u8* disp); // 0x1412AEC20
extern "C" void w92c_char_disp_info_1405dceb0(void* out_info, u32 id, const void* rec, u64 zero); // 0x1405DCEB0
extern "C" const void* w92c_char_race_sex_rec_14070a510(u32 id); // 0x14070A510
extern "C" u32 w92c_char_model_id_14070a4f0(const void* rec); // 0x14070A4F0
extern "C" float actor_model_alpha_14140e860(u8* p); // 0x14140E860
extern "C" u32 w92c_char_disp_skin_id_1405ccd20(const void* rec); // 0x1405CCD20
extern "C" std::uint8_t w97x_actor_is_unit_141296460(void* actor); // 0x141297060
extern "C" void w97x_actor_rebuild_141417dd0(void* actor); // 0x1414189D0
extern "C" ActorDb2Storage* actor_tex_store_1407403f0(); // 0x1407403F0
extern "C" i32 w94h_cc_item_disp_14070dd80(u32 id, i32 z); // 0x14070DD80
extern "C" u8 actor_tex_b0_14070bfd0(u8* rec); // 0x14070BFD0
extern "C" u8 actor_tex_b1_14070b8a0(u8* rec); // 0x14070B8A0
extern "C" u8 actor_tex_b2_1412acac0(u8* rec); // 0x1412ACAC0
extern "C" u8 actor_tex_b3_1412ad450(u8* rec); // 0x1412AD450
extern "C" std::int8_t w94h_cc_ru8_14070adb0(const void* r); // 0x14070ADB0
extern "C" u8 actor_tex_b5_14070bde0(u8* rec); // 0x14070BDE0
extern "C" void* w96e_pool_alloc_142363620(void* pool, std::int32_t a, const char* file, std::int32_t line, std::int32_t flags); // 0x142363620
extern "C" void actor_item_ctor_14140da80(u8* item); // 0x14140DA80
extern "C" void w93b_char_opt_copy_1405c51a0(void* dst, const void* src); // 0x1405C51A0
extern "C" void actor_guid_update_1415dafb0(ActorGuid* guid, std::int64_t a, std::int64_t b); // 0x1415DAFB0
extern "C" void actor_guid_cb_a_141042460(ActorGuid* guid); // 0x141042460
extern "C" void actor_guid_cb_b_141042400(ActorGuid* guid); // 0x141042400
extern "C" void actor_obj_hide_1413e4770(void* obj); // 0x1413E4770
extern "C" void actor_obj_show_1413f6c70(void* obj, u8 flag); // 0x1413F6C70
extern "C" void actor_obj_notify_1409b4530(void* sub); // 0x1409B4530
extern "C" void actor_obj_detach_1413fce70(void* obj, i32 flag); // 0x1413FCE70
extern "C" bool actor_has_flag_140248df0(const u8* p); // 0x140248DF0
extern "C" u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern "C" float actor_owner_scale_1413e81f0(void* owner, i32 flag); // 0x1413E81F0
extern "C" void* actor_create_model_by_tex_141391f50(u32 fileId, u32 a, u32 b, u32 c); // 0x141391F50
extern "C" void actor_obj_set_dirty_1413f1c00(void* obj, i32 flag); // 0x1413F1C00
extern "C" void actor_obj_set_display_1412976c0(void* obj, u32 dispId, i32 zero); // 0x1412976C0
extern "C" void actor_obj_set_shadow_14129e0d0(void* obj, u32 flag); // 0x14129E0D0
extern "C" void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern "C" void* w92c_char_model_acquire_141a562d0(void* mgr, u32 fileId, u64 a, u8 async, i32 flag); // 0x141A562D0
extern "C" void* actor_load_model_name_141a562e0(void* mgr, const char* name, i32 zero, u8 async, i32 flag); // 0x141A562E0
extern "C" void actor_anim_fade_set_141295460(void* state, u8 val); // 0x141295460
extern "C" void w97ak_disp_time_1412943f0(void* disp, std::uint32_t a, std::uint32_t ms); // 0x141294FF0
extern "C" u32 actor_disp_a_141264750(u8* disp); // 0x141264750
extern "C" u32 actor_disp_b_141264940(u8* disp); // 0x141264940
extern "C" void actor_obj_reset_1413e7c10(void* obj, i32 zero); // 0x1413E7C10
extern "C" void actor_obj_set_model_14129e190(void* obj, void* model, u32 a, u32 b); // 0x14129E190
extern "C" void w90c_ref_drop_141a56a30(void*); // 0x141A57630
extern "C" void actor_scene_bind_14131aa10(void* scene, void* model, i32 zero); // 0x14131AA10
extern "C" void* actor_attach_effect_141337b60(void* mgr, u32 flags, ActorGuid* guid); // 0x141337B60
extern "C" void actor_effect_mark_141a538d0(void* eff); // 0x141A538D0
extern "C" void GoClientSetSubModeC(void* subComponent, u32 mode); // 0x14131A710
extern "C" void actor_scene_reg_cb_14131a910(void* scene, void* fn, void* ctx); // 0x14131A910
extern "C" void actor_cb_on_load_14140f010(); // 0x14140F010
extern "C" void actor_cb_on_destroy_141413cd0(); // 0x141413CD0
extern "C" void actor_cb_on_guid_14140ef40(); // 0x14140EF40
extern "C" void w97x_mdl_set_cb_141a57260(void* model, void (*cb)(), void* ctx); // 0x141A57E60
extern "C" void actor_model_set_cb_b_141a57b20(void* model, void* fn, ActorGuid* guid); // 0x141A57B20
extern "C" void actor_post_model_14141c850(void* actor); // 0x14141C850
extern "C" void actor_obj_post_141297800(void* obj); // 0x141297800
extern "C" void actor_scene_set_vis_14131b200(void* scene, u32 vis); // 0x14131B200
extern "C" void actor_refresh_a_14141b750(void* actor); // 0x14141B750
extern "C" void* actor_guid_resolve_1409b3130(ActorGuid* guid); // 0x1409B3130
extern "C" void actor_obj_set_target_14129e410(void* obj, void* target); // 0x14129E410
extern "C" void actor_refresh_b_14141d570(void* actor); // 0x14141D570
extern "C" void w93a_dyn_stop_1415332a0(std::uint32_t sfxId, std::int32_t zero); // 0x1415332A0
extern "C" void w91b_map_obj_release_141a4fb80(void*); // 0x141A50780
extern "C" std::uint32_t w97ab_disp_snd_id_14128bc50(const void* rec); // 0x14128C850
extern "C" void* w97x_actor_world_mat_141411d60(const void* actor, void* out); // 0x141412960
extern "C" float actor_get_yaw_14140f410(void* actor); // 0x14140F410
extern "C" void* actor_kit_spawn_141a50430(void* mgr, u32 id, const ActorVec3* pos, float yaw,
                                           i32 a, ActorGuid* guid, i32 b, u64 c, u64 d, u64 e, i32 f); // 0x141A50430
extern "C" void actor_kit_start_141a507a0(void* kit, i32 zero); // 0x141A507A0
extern "C" void actor_kit_enable_141a50cd0(void* kit, i32 one); // 0x141A50CD0
extern "C" void actor_obj_set_opt_a_14129e780(void* obj, u8 val); // 0x14129E780
extern "C" void actor_obj_set_opt_b_14129e730(void* obj, u8 val); // 0x14129E730
extern "C" void* w97x_anim_play_141315f70(void* mgr, std::uint32_t id, std::uint32_t bone, const void* params); // 0x141316B70
extern "C" void actor_scene_clear_anim_1413118a0(void* scene, u32 id); // 0x1413118A0
extern "C" void w97ak_vec_store_14159a530(float* out, const __m128* in); // 0x14159B130
extern "C" bool actor_try_load_override_14138f860(void* actor, u32 dispId, const ActorVec3* pos,
                                                  void* outPair, void* slot, u8 flag); // 0x14138F860
extern "C" void* w90c_ref_make_141295540(void*); // 0x141296140
extern "C" std::int64_t w90c_ref_hold_141a55750(void*); // 0x141A56350
extern "C" void actor_scene_set_loaded_1413190c0(void* scene, u8 flag); // 0x1413190C0

static u32 actor_read_tex_arr(const u8* rec, u32 idx) {
    ActorDb2Storage* store = actor_tex_store_1407403f0();
    ActorDb2Section* sec = store->section;
    if (!sec || (reinterpret_cast<u64>(rec) - sec->basePtr) >=
                static_cast<u64>(sec->recordCount * sec->recordSize)) {
        i32 off = *reinterpret_cast<const i32*>(g_actor_fallback_1427037b0 + 0x28);
        return *reinterpret_cast<const u32*>(rec + off + idx * 4);
    }
    const auto* col = reinterpret_cast<const ActorDb2ColMeta*>(store->colMeta + 0xF8);
    if (col->compression != 4u) return 0;
    u32 right = 64u - col->bitWidth;
    u32 left = right - (col->bitOffset & 7u);
    u64 word = *reinterpret_cast<const u64*>(rec + 0x10 + (col->bitOffset >> 3));
    u32 palIdx = static_cast<u32>((word << left) >> right);
    const u32* table = *reinterpret_cast<const u32* const*>(store->arrayPallet + 0x50);
    return table[palIdx * 3u + idx];
}

static inline float actor_rng_unit(void* rng) {
    u32 bits = (actor_rng_next_140618460(rng) & 0x7FFFFFu) | 0x3F800000u;
    float f = 1.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f - 1.0f;
}

// 0x141416BA0 (4,651B) — Initialize Actor appearance, display info, model, and spell visual kit
void Actor_ApplySpawnSpec(ActorClientObj* actor, const ActorSpawnSpec* spec) {
    void* rng = spec->rng ? spec->rng : g_actor_rng_default;
    const char* name = spec->name;
    const char* animName = spec->animName;
    u32 soundKitId = spec->soundKitId;
    (void)soundKitId;
    u32 creatureId = (spec->spellVisualKitId == 0) ? spec->creatureId : g_actor_default_creature;
    u32 displayId = (spec->spellVisualKitId == 0) ? spec->displayId : 0u;
    u32 overrideDisp = (spec->spellVisualKitId == 0) ? spec->overrideDisplayId : 0u;
    u32 overrideVar = (spec->spellVisualKitId == 0) ? spec->overrideVariation : 0u;
    u32 flag40 = spec->flagsB0 & 0x40u;
    float alpha = spec->alpha;
    i32 unitVar = 0x5A;
    ActorCreatureDbRec* creatureRec = nullptr;
    u8* displayRec = nullptr;
    u8* modelRec = nullptr;
    ActorItemOverrideData* itemRec = nullptr;
    u32 modelId = 0;
    u32 modelFileId = 0;
    u32 dispSound = 0;
    u32 visFlag = 0;
    bool usedCreatureName = false;

    if (spec->itemOverride) {
        animName = nullptr;
        creatureId = 0;
        itemRec = spec->itemOverride;
        if (displayId == 0) {
            char found = 0;
            auto* itemDb = static_cast<ActorItemDbRec*>(
                w90_spell_get_record_1408644b0(g_db2_item_142cca1a0, itemRec->itemId, 0, &found));
            if (itemDb) {
                std::int8_t variant = static_cast<std::int8_t>(itemRec->variant);
                if (variant == 0) {
                    displayId = itemDb->dispVariant0;
                } else if (variant == 1) {
                    displayId = itemDb->dispVariant1;
                }
            }
        }
    }

    if (overrideDisp != 0) {
        creatureId = 0;
        displayId = 0;
    } else if (creatureId != 0 || displayId != 0) {
        char found = 0;
        creatureRec = static_cast<ActorCreatureDbRec*>(
            w90_spell_get_record_1408644b0(g_db2_creature_142cd4dc0, creatureId, 0, &found));
        if (creatureRec) {
            if (!name || name[0] == '\0') {
                name = (creatureRec->nameOff != 0)
                    ? reinterpret_cast<const char*>(creatureRec) + creatureRec->nameOff
                    : g_actor_empty_str;
                usedCreatureName = true;
            }
            if (displayId == 0 || (spec->flagsB4 & 8u) == 0) {
                u32 chosen = 0;
                actor_pick_display_142380210(&chosen, creatureId, actor_rng_unit(rng), displayId);
                displayId = chosen;
            }
            visFlag = actor_meta_flag_14140e650(creatureRec->metaBlock) ? 1u : 0u;

            ActorDb2Query q{};
            q.curId = -1;
            q.key = creatureId;
            q.data = q.inlineBuf;
            q.capAndFlag = static_cast<std::int64_t>(0x8000000000000400ULL);
            q.ctx = g_db2_ctx_142cdcc48;
            q.keyCopy = creatureId;
            ActorDb2Iter it{};
            db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q),
                                     reinterpret_cast<Db2RangeResult*>(&it));
            if (it.id != -1) {
                u8* varRec = q.ctx->vtbl->getRecord(q.ctx, &it);
                (void)actor_var_min_14140e110(varRec);
                (void)actor_var_max_14140e2d0(varRec);
                (void)actor_var_extra_14140e490(varRec);
            }
            if (it.capAndFlag >= 0) w57a_SMemFree(it.data, g_actor_gameworld_tag, 0xFF);
            if (q.capAndFlag >= 0) w57a_SMemFree(q.data, g_actor_gameworld_tag, 0xFF);
        }

        displayRec = const_cast<u8*>(static_cast<const u8*>(w92c_char_disp_rec_14070a280(displayId)));
        if (displayRec) {
            if (usedCreatureName && actor_disp_has_alt_name_14125f030(displayRec) == 1 && creatureRec->altNameOff != 0) {
                const char* alt = reinterpret_cast<const char*>(creatureRec) + creatureRec->altNameOff;
                if (alt[0] != '\0') name = alt;
            }
            flag40 = (~actor_disp_flags_1412aec20(displayRec)) & 1u;
            ActorDisplayInfo dInfo{};
            w92c_char_disp_info_1405dceb0(&dInfo.displayId, displayId, displayRec, reinterpret_cast<u64>(itemRec));
            modelId = dInfo.displayId;
            modelRec = const_cast<u8*>(static_cast<const u8*>(w92c_char_race_sex_rec_14070a510(modelId)));
            if (modelRec) {
                modelFileId = w92c_char_model_id_14070a4f0(modelRec);
                alpha = actor_model_alpha_14140e860(modelRec + 0x18);
                dispSound = w92c_char_disp_skin_id_1405ccd20(displayRec);
            }
        }
    }

    ActorClientObj* unit = w97x_actor_is_unit_141296460(actor) ? actor : nullptr;
    ActorSceneObj* obj = actor->sceneObj;
    ActorSceneObj* unitObj = unit ? obj : nullptr;
    bool loadedOverride = false;

    if (unit) {
        if (unitVar <= 0) unitVar = 1;
        else if (unitVar > 0x64) unitVar = 0x64;
        ActorScalePair sp{0, 1.0f};
        actor_pick_scale_142380240(&sp, creatureId, displayId, actor_rng_unit(rng));
        unit->unitScale = sp.scale;
        unit->unitVar = unitVar;
        unit->creatureId = creatureRec ? creatureId : 0u;
        unit->displayId = displayRec ? displayId : 0u;
        unit->dispSound = dispSound;
        unit->modelId = modelRec ? modelId : 0u;
        unit->paramE0 = spec->paramE0;

        auto oldVal = unit->healthCur;
        unit->healthSlot = 1;
        auto curSlot = (oldVal > 1) ? unit->healthSlot : oldVal;
        unit->healthCur = curSlot;

        ActorGuid g = unit->guid;
        if ((g.hi >> 58) & 1u) {
            actor_guid_update_1415dafb0(&g, curSlot, 1);
            actor_guid_cb_a_141042460(&g);
            actor_guid_cb_b_141042400(&g);
        }

        auto newVal = unit->healthCur;
        auto cmpSlot = unit->healthSlot;
        unit->healthCur = 1;
        auto finalVal = (cmpSlot < 1) ? unit->healthSlot : unit->healthCur;
        unit->healthCur = finalVal;
        if ((finalVal <= 0) != (newVal <= 0)) {
            u8* d = const_cast<u8*>(static_cast<const u8*>(w92c_char_disp_rec_14070a280(unit->displayId)));
            if (d && (actor_disp_flags_1412aec20(d) & 2u) == 0) {
                if (finalVal <= 0) {
                    actor_obj_hide_1413e4770(obj);
                    actor_obj_notify_1409b4530(obj->notifySub);
                    actor_obj_detach_1413fce70(obj, 1);
                } else {
                    actor_obj_show_1413f6c70(obj, 0);
                    actor_obj_notify_1409b4530(obj->notifySub);
                }
            } else {
                actor_obj_notify_1409b4530(obj->notifySub);
                if (finalVal <= 0) actor_obj_detach_1413fce70(obj, 1);
            }
        }

        if (spec->itemOverride) {
            std::memcpy(unit->itemSlots, spec->itemOverride->block40, sizeof(unit->itemSlots));
            if (modelRec && (actor_has_flag_140248df0(modelRec + 0x18) & 4u || (spec->flagsB4 & 4u))) {
                auto* copyItem = static_cast<ActorItemOverrideData*>(w96e_pool_alloc_142363620(
                    g_actor_pool_142fa6b48, 0, g_actor_alloc_tag, -2, 1));
                actor_item_ctor_14140da80(reinterpret_cast<u8*>(copyItem));
                unit->copiedItem = reinterpret_cast<u8*>(copyItem);
                w93b_char_opt_copy_1405c51a0(copyItem, spec->itemOverride);
                std::memcpy(copyItem->block40, spec->itemOverride->block40, sizeof(copyItem->block40));
                std::memcpy(copyItem->blockC8, spec->itemOverride->blockC8, sizeof(copyItem->blockC8));
                copyItem->itemType = spec->itemOverride->itemType;
                copyItem->animParam = spec->itemOverride->animParam;
            }
        } else if (creatureRec) {
            auto* texIds = reinterpret_cast<u32*>(unit->itemSlots);
            auto* packedSlots = &unit->itemSlots[0x0C];
            for (u32 i = 0; i < 3; ++i) {
                u32 texId = actor_read_tex_arr(reinterpret_cast<const u8*>(creatureRec), i);
                char found = 0;
                auto* texRec = static_cast<u8*>(w90_spell_get_record_1408644b0(
                    g_db2_display_142cd47f0, texId, 0, &found));
                if (texRec) {
                    texIds[i] = w94h_cc_item_disp_14070dd80(texId, 0);
                    u8 packed[8]{};
                    packed[0] = actor_tex_b0_14070bfd0(texRec);
                    packed[1] = actor_tex_b1_14070b8a0(texRec);
                    packed[2] = actor_tex_b2_1412acac0(texRec);
                    packed[3] = actor_tex_b3_1412ad450(texRec);
                    packed[4] = w94h_cc_ru8_14070adb0(texRec);
                    packed[5] = actor_tex_b5_14070bde0(texRec);
                    std::memcpy(&packedSlots[i * 8], packed, 8);
                }
            }
        }
    }

    actor->scale = spec->scale;
    actor->flags98 = spec->flags98;
    actor->rng = rng;
    actor->name = name;
    actor->alphaB = alpha;
    actor->alphaA = alpha;
    actor->flagsC8 = flag40 ? (actor->flagsC8 | 0x40u) : (actor->flagsC8 & ~0x40u);
    actor->dataC0 = spec->dataC0;
    actor->ownerGuid = spec->ownerGuid;
    std::memcpy(&actor->fadeFlags, &spec->dataD8, sizeof(spec->dataD8));
    if (spec->flagsB0 & 4u) {
        w97x_actor_rebuild_141417dd0(actor);
    }

    void* loadedModel = nullptr;
    char foundDisp = 0;
    auto* ovDisp = static_cast<u8*>(w90_spell_get_record_1408644b0(
        g_db2_display_142cd47f0, overrideDisp, 0, &foundDisp));
    if (ovDisp) {
        u32 a = 0, b = 0, c = 0;
        auto* owner = reinterpret_cast<ActorOwnerObj*>(w90c_taxi_pick_141484700(
            &spec->ownerGuid, static_cast<std::int8_t>(w91c_unit_kind_1413e9d90()), g_actor_src_w, 0x32B));
        if (owner) {
            void* sub = owner->dispSub;
            using GetFn = void (*)(void*, u32*, u32*, u32*);
            auto* vtbl = *reinterpret_cast<GetFn* const*>(sub);
            vtbl[0xA0 / 8](sub, &a, &b, &c);
            actor->scale *= actor_owner_scale_1413e81f0(owner, static_cast<std::int8_t>(w94h_cc_ru8_14070adb0(ovDisp)));
        }
        u32 texFile = w94h_cc_item_disp_14070dd80(overrideDisp, static_cast<i32>(overrideVar));
        loadedModel = actor_create_model_by_tex_141391f50(texFile, b, c, a);
    }

    if (unitObj) {
        if (spec->itemOverride) {
            actor_obj_set_dirty_1413f1c00(unitObj, 1);
        } else if (!loadedModel && displayRec && (actor->flagsC8 & 0x80u)) {
            ActorVec3 pos{};
            if (actor->parent) {
                float px = actor->pos.x;
                float py = actor->pos.y;
                float pz = actor->pos.z;
                float tmp[4]{};
                for (i32 k = 0; k < 4; ++k) {
                    tmp[k] = px * actor->parent->xform.m[k] + py * actor->parent->xform.m[4 + k] +
                             pz * actor->parent->xform.m[8 + k] + actor->parent->xform.m[12 + k];
                }
                w97ak_vec_store_14159a530(&pos.x, reinterpret_cast<const __m128*>(tmp));
            } else {
                pos = actor->pos;
            }
            u64 pair[2]{};
            if (actor_try_load_override_14138f860(unit, displayId, &pos, pair, actor->overrideSlot, 1)) {
                void* m = w90c_ref_make_141295540(unitObj);
                w90c_ref_hold_141a55750(m);
                actor_scene_set_loaded_1413190c0(unitObj->sceneHandle, 1);
                loadedOverride = true;
            }
        }
        if (!loadedModel || spec->itemOverride) {
            actor_obj_set_display_1412976c0(unitObj, displayId, 0);
        }
    }

    actor_obj_set_shadow_14129e0d0(obj, ((~spec->flagsB4) >> 1) & 1u);
    void* modelMgr = w93d_world_ctx_140213fe0();
    if (!loadedModel) {
        if (modelFileId != 0) {
            loadedModel = w92c_char_model_acquire_141a562d0(modelMgr, modelFileId, 0, 1, 0);
        } else if (animName && animName[0] != '\0') {
            loadedModel = actor_load_model_name_141a562e0(modelMgr, animName, 0, 1, 0);
        }
        if (!loadedModel) {
            loadedModel = w92c_char_model_acquire_141a562d0(modelMgr, 0x2889Eu, 0, 1, 0);
            if (!loadedModel) return;
        }
        actor_anim_fade_set_141295460(obj->fadeState, 0xFF);
        if (spec->fadeMode == 1) {
            actor_anim_fade_set_141295460(actor->fadeState, 0);
            actor->fadeFlags = static_cast<u16>((actor->fadeFlags & ~8u) | 8u);
        } else if (spec->fadeMode == 2) {
            w97ak_disp_time_1412943f0(actor->fadeState, 0x3F800000u, 1000u);
        } else {
            actor_anim_fade_set_141295460(actor->fadeState, 0xFF);
            actor->fadeFlags &= static_cast<u16>(~8u);
        }
        u16 cleared = static_cast<u16>(actor->fadeFlags & ~1u);
        actor->fadeFlags = (actor->fadeFlags & 0x0Eu) ? static_cast<u16>(cleared | 1u) : cleared;
    } else {
        w97ak_disp_time_1412943f0(obj->fadeState, 0x3F800000u, 1000u);
    }

    u32 dA = displayRec ? actor_disp_a_141264750(displayRec) : 0u;
    u32 dB = displayRec ? actor_disp_b_141264940(displayRec) : 0u;
    if (w97x_actor_is_unit_141296460(actor)) {
        actor_obj_reset_1413e7c10(actor->sceneObj, 0);
    }
    ActorSceneObj* curObj = actor->sceneObj;
    actor_obj_set_model_14129e190(curObj, loadedModel, dA, dB);
    w90c_ref_drop_141a56a30(loadedModel);
    actor_scene_bind_14131aa10(curObj->sceneHandle, loadedModel, 0);

    u32 effFlags = w97x_actor_is_unit_141296460(actor) ? (((~actor->flagsC8 >> 5) & 2u) | 0xC0u) : 0x0Bu;
    ActorSceneObj* objRef = actor->sceneObj;
    using NotifyFn = void (*)(void*);
    reinterpret_cast<NotifyFn const*>(objRef->vtbl)[0x48 / 8](objRef);
    ActorGuid actorGuid = actor->guid;
    void* eff = actor_attach_effect_141337b60(objRef->effectMgr, effFlags, &actorGuid);
    if (actor->flagsC8 & 0x80u) {
        actor_effect_mark_141a538d0(eff);
    }
    if (w97x_actor_is_unit_141296460(actor)) {
        void* scene = actor->sceneObj->sceneHandle;
        GoClientSetSubModeC(scene, 1);
        void* cbPair[2]{actor, nullptr};
        actor_scene_reg_cb_14131a910(scene, reinterpret_cast<void*>(actor_cb_on_load_14140f010), cbPair);
    }
    w97x_mdl_set_cb_141a57260(loadedModel, actor_cb_on_destroy_141413cd0, actor);
    ActorGuid cbGuid = actor->guid;
    actor_model_set_cb_b_141a57b20(loadedModel, reinterpret_cast<void*>(actor_cb_on_guid_14140ef40), &cbGuid);
    actor_post_model_14141c850(actor);
    actor_obj_post_141297800(actor->sceneObj);
    reinterpret_cast<NotifyFn const*>(actor->vtbl)[0x160 / 8](actor);
    if (!loadedOverride) {
        obj->state48 = 0;
    }
    if (unitObj) {
        actor_scene_set_vis_14131b200(unitObj->sceneHandle, visFlag);
        actor_refresh_a_14141b750(unit);
        ActorGuid g = actor->guid;
        actor_obj_set_target_14129e410(unitObj, actor_guid_resolve_1409b3130(&g));
        actor_refresh_b_14141d570(unit);
    }

    u32 kitId = spec->spellVisualKitId;
    if (kitId != actor->activeKitId) {
        w93a_dyn_stop_1415332a0(actor->activeSfxId, 0);
        actor->flagsC8 &= ~0x1800u;
        actor->activeKitId = 0;
        actor->activeSfxId = 0;
        if (actor->activeKit) {
            w91b_map_obj_release_141a4fb80(actor->activeKit);
            actor->activeKit = nullptr;
        }
        if (kitId != 0) {
            char kf = 0;
            auto* kitRec = static_cast<u8*>(w90_spell_get_record_1408644b0(
                g_db2_kit_142cdf080, kitId, 0, &kf));
            if (kitRec) {
                u32 soundId = w97ab_disp_snd_id_14128bc50(kitRec + 0x1C);
                if (soundId != 0) {
                    ActorVec3 pos{};
                    if (actor->parent || ((actor->guidHi68 >> 58) & 1u)) {
                        w97x_actor_world_mat_141411d60(actor, &pos);
                    } else {
                        pos = actor->pos;
                    }
                    float yaw = actor_get_yaw_14140f410(actor);
                    ActorGuid kg = actor->guid;
                    void* kit = actor_kit_spawn_141a50430(
                        w93d_world_ctx_140213fe0(), soundId, &pos, yaw, 0, &kg, 0, 0, 0, 0, 0);
                    actor->activeKit = kit;
                    if (kit) {
                        actor->activeKitId = kitId;
                        actor_kit_start_141a507a0(kit, 0);
                        actor_kit_enable_141a50cd0(actor->activeKit, 1);
                    }
                }
            }
        }
    }

    actor_obj_set_opt_a_14129e780(obj, spec->byteE4);
    actor_obj_set_opt_b_14129e730(obj, spec->byteE8);
    if (spec->itemOverride && (spec->flagsB0 & 0x2000u) && spec->itemOverride->itemType != 0x688u) {
        u8 alt = static_cast<u8>((spec->flagsB0 >> 14) & 1u);
        u32 animId = 0x3CD5u + (alt ^ 1u);
        ActorAnimPlayPayload payload{};
        payload.slot = -1;
        payload.alpha = 0xFFu;
        payload.animParam = spec->itemOverride->animParam;
        w97x_anim_play_141315f70(obj->sceneHandle, animId, alt, &payload);
        if (alt) {
            actor_scene_clear_anim_1413118a0(obj->sceneHandle, spec->itemOverride->animParam);
        }
    }
}

} // namespace wow
