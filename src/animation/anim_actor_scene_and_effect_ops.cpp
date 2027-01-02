// Classic/Source/Object/ObjectClient/ActorScene.cpp, Effect_C.cpp, ASSAO.cpp, M2Shared.cpp
// Rebuilt 1-to-1 from 0x1413BC680 (410B), 0x1413BA490 (334B), 0x14133EB80 (303B),
// 0x14133EF70 (297B), 0x142536080 (306B), 0x1411262D0 (294B)

#include "wow/animation.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct AnimGuid {
    u64 lo;
    u64 hi;
};

struct AssaoEffect {
    const void* vtbl;      // +0x00
    u32 version;           // +0x08
    u8 flags0C;            // +0x0C
    u8 pad0D[3];
    u64 zeroFields[8];     // +0x10..0x4F
    u8 subA[0xC0];         // +0x50
    u8 subB[0x198];        // +0x110
    u8 ready;              // +0x2A8
};

struct ActorSceneLink {
    ActorSceneLink* next;
    ActorSceneLink* prev;
};

struct ActorSpawnFilterBuf {
    u8 head[0x28];
    void* heapPtr;         // +0x28
    u64 pad30;
    std::int64_t heapCap;  // +0x38
    u8 zeroA[0x20];        // +0x40
    u8 zeroB[0x64];        // +0x60
    u8 padC4[0x14];
    i32 slotId;            // +0xD8
    u32 padDC;
    u64 classMask;         // +0xE0
    u8 tail[0x18];
};

struct ActorSceneSpecBuf {
    u8 pad00[0xB4];
    u32 modeFlag;          // +0xB4
    u8 tail[0x38];
};

struct ActorSceneState {
    u8 pad00[0x1B8];
    u32 kitCount;          // +0x1B8
    u32 pad1BC;
    const u32* const* kitIds; // +0x1C0
    u8 pad1C8[0x18];
    i32 linkOffset;        // +0x1E0
    u32 pad1E4;
    ActorSceneLink head;   // +0x1E8
};

struct EffectOwnerObj {
    u8 pad00[0x30];
    u8* attachedObj;       // +0x30
};

struct EffectAttachedObj {
    u8 pad00[0x08];
    u32 flags08;           // +0x08
    u8 pad0C[0xCC];
    u8 flagsD8;            // +0xD8
};

struct EffectTargetHeader {
    const void* const* vtbl; // +0x00
    AnimGuid guid;           // +0x08
};

struct EffectClientObj {
    EffectOwnerObj* owner;   // +0x00
    AnimGuid targetGuid;     // +0x08
    AnimGuid casterGuid;     // +0x18
    AnimGuid altGuid;        // +0x28
    u32 spellId;             // +0x38
    u32 visualId;            // +0x3C
    u8 pad40[0x24];
    u32 flags64;             // +0x64
    u32 flags68;             // +0x68
    u32 pad6C;
    u32 kitId;               // +0x70
    u8 pad74[0x14];
    u8* fallbackObj;         // +0x88
    u32 displayId;           // +0x90
    u32 valB0;               // +0x94
    u8 pad98[5];
    u8 flagA8;               // +0x9D
    u8 pad9E[0xC6];
    u32 paramB;              // +0x164
    u8 pad168[0x50];
    u8 lockSub[8];           // +0x1B8
};

struct M2SharedObj {
    u8 pad00[0x10];
    u32 flags10;             // +0x10
    u8 pad14;
    u8 slotMask;             // +0x15
    u8 pad16[0x36];
    u8 nameSlot[0x174];      // +0x4C
    u64 link1C0;             // +0x1C0
    u8 pad1C8[0x10];
    void* baseData;          // +0x1D8
    u8 pad1E0[0x88];
    u8 parentSlots[0x240];   // +0x268 (stride 0x48)
};

extern const char g_anim_actor_file[];     // 0x1427D1C80
extern const char g_anim_play_kit_str[];   // 0x1427D1CF0
extern const char g_anim_eff_file[];       // 0x1427C7530
extern const char g_anim_eff_cb_tag[];     // 0x1427C7608
extern u8 g_anim_display_db[];             // 0x142CD47F0
extern const char g_anim_item_free_tag[];  // 0x142BED8E0
extern const char g_assao_file[];          // 0x142979260
extern const void* g_assao_vtbl[];         // 0x142979228
extern const void* g_assao_base_vtbl[];    // 0x1428046D0
extern const char g_m2_err_fmt[];          // 0x1427B8CE0
extern const char g_m2_empty_name[];       // 0x1427B8570
extern const char g_m2_err_attach[];       // 0x1427B8E88
extern const char g_m2_err_data[];         // 0x1427B8EA8

extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void w93b_char_ctx_init_1405f64f0(void* dst); // 0x1405F64F0
extern "C" void actor_item_prepare_1405fbbf0(void* ctx); // 0x1405FBBF0
extern "C" void actor_spawn_build_141415a10(void* spec, void* target, u32 flag, void* ctx); // 0x141415A10
extern "C" void* actor_scene_create_entry_1413bc530(void* scene, void* spec); // 0x1413BC530
extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern "C" void actor_scene_log_1414c90f0(i32 lvl, i32 mode, const char* msg, u32 id); // 0x1414C90F0
extern "C" void* actor_scene_get_mgr_14144b3a0(); // 0x14144B3A0
extern "C" void actor_scene_bind_entry_141479690(void* mgr, void* entry, void* scene, i32 zero); // 0x141479690
extern "C" void* w90c_ref_make_141295540(void*); // 0x141296140
extern "C" AnimGuid* eff_get_target_guid_1409ccc80(void* target, AnimGuid* out); // 0x1409CCC80
extern "C" bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern "C" void eff_detach_node_141297b00(void* target, void* eff); // 0x141297B00
extern "C" void effect_lock_add_14024f0a0(void* sub, u8 flag); // 0x14024F0A0
extern "C" u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern "C" void effect_attach_to_target_141346aa0(EffectClientObj* eff, void* target); // 0x141346AA0
extern "C" void eff_queue_load_141345610(void* db, u32 id, void* cbPair, void* ctx, i32 zero); // 0x141345610
extern "C" void assao_sub_a_ctor_142535040(void* sub); // 0x142535040
extern "C" void assao_sub_b_ctor_1425350f0(void* sub); // 0x1425350F0
extern "C" bool assao_init_1425371f0(void* sub, void* device); // 0x1425371F0
extern "C" void assao_sub_a_teardown_142535b90(void* sub); // 0x142535B90
extern "C" void assao_sub_b_teardown_142535de0(void* sub); // 0x142535DE0
extern "C" void assao_sub_b_dtor_1425353e0(void* sub); // 0x1425353E0
extern "C" void assao_sub_a_dtor_142535220(void* sub); // 0x142535220
extern "C" i32 M2InitAnimGroupData(void* parent, u32 flag, void* baseData, void* src); // 0x14112A620
extern "C" void w97am_err_hdr_141137120(const char* file, std::int32_t line); // 0x141137D20
extern "C" const char* M2GetModelPathStr(void* nameSlot); // 0x1401FFFB0
extern "C" void w97am_err_msg_141137070(const char* fmt, const char* name); // 0x141137C70
extern "C" i32 M2FinalizeAnimGroup(M2SharedObj* m2, u32 slot); // 0x141128B60
extern "C" void w97am_m2_post_1411255b0(void* m2); // 0x1411261B0

static inline u32 anim_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x1413BC680 (410B) — ActorScene spawn attached item/actor entry
void* ActorScene_SpawnAttachedEntry(void* scene, const void* specIn, const AnimGuid* targetGuid, u8 flag) {
    void* target = w90_taxi_lookup_141484770(targetGuid, 0x10u, g_anim_actor_file, 0x57C);
    if (!target) {
        return nullptr;
    }
    ActorSceneSpecBuf specCopy{};
    std::memcpy(&specCopy, specIn, sizeof(specCopy));

    ActorSpawnFilterBuf filterBuf{};
    w93b_char_ctx_init_1405f64f0(&filterBuf);
    filterBuf.classMask = 0x688u;
    std::memset(filterBuf.zeroA, 0, sizeof(filterBuf.zeroA));
    std::memset(filterBuf.zeroB, 0, sizeof(filterBuf.zeroB));
    filterBuf.slotId = -1;
    actor_item_prepare_1405fbbf0(&filterBuf);

    actor_spawn_build_141415a10(&specCopy, target, flag, &filterBuf);
    void* entry = actor_scene_create_entry_1413bc530(scene, &specCopy);
    if (filterBuf.heapCap >= 0) {
        w57a_SMemFree(filterBuf.heapPtr, g_anim_item_free_tag, -6);
    }
    return entry;
}

// 0x1413BA490 (334B) — ActorScene spawn and link sound/visual kit node
void* ActorScene_SpawnKitNode(ActorSceneState* scene, ActorSceneSpecBuf* spec, u8 flag) {
    spec->modeFlag = 1u;
    AnimGuid guid = *reinterpret_cast<AnimGuid*>(w92c_player_guid_141269370());
    if (!w90_taxi_lookup_141484770(&guid, 0x10u, g_anim_actor_file, 0x7F0)) {
        u32 id = scene->kitCount ? **scene->kitIds : 0u;
        actor_scene_log_1414c90f0(2, 2, g_anim_play_kit_str, id);
        return nullptr;
    }
    void* entry = ActorScene_SpawnAttachedEntry(scene, spec, &guid, flag);
    if (!entry) {
        return nullptr;
    }
    void* mgr = actor_scene_get_mgr_14144b3a0();
    actor_scene_bind_entry_141479690(mgr, entry, scene, 0);

    ActorSceneLink* link = mgr
        ? reinterpret_cast<ActorSceneLink*>(static_cast<u8*>(mgr) + scene->linkOffset)
        : &scene->head;
    if (link->next) {
        u64 rawPrev = reinterpret_cast<u64>(link->prev);
        ActorSceneLink* prevNode = ((rawPrev & 1u) || rawPrev == 0)
            ? reinterpret_cast<ActorSceneLink*>(rawPrev & ~1ULL)
            : reinterpret_cast<ActorSceneLink*>(rawPrev +
                static_cast<std::int64_t>(static_cast<i32>(reinterpret_cast<u64>(link)) -
                                          static_cast<i32>(reinterpret_cast<u64>(link->next->prev))));
        prevNode->next = link->next;
        link->next->prev = link->prev;
        link->next = nullptr;
        link->prev = nullptr;
    }
    ActorSceneLink* head = &scene->head;
    link->next = head->next;
    link->prev = head->next->prev;
    head->next->prev = static_cast<ActorSceneLink*>(mgr);
    head->next = link;
    return mgr;
}

// 0x14133EB80 (303B) — Bind Effect_C instance to target object and update intrusive links
void Effect_BindTarget(EffectClientObj* eff, EffectTargetHeader* target, const AnimGuid* offsetGuid) {
    EffectOwnerObj* owner = eff->owner;
    u32 flags = eff->flags68;
    u8* curObj = owner ? owner->attachedObj : (((flags >> 26) & 1u) ? eff->fallbackObj : nullptr);
    auto* curMeta = reinterpret_cast<EffectAttachedObj*>(curObj);

    void* model = nullptr;
    if ((flags & 0x10000u) || (curMeta && ((curMeta->flagsD8 & 0x10u) || (curMeta->flags08 & 0x04000000u)))) {
        using GetModelFn = void* (*)(void*);
        model = reinterpret_cast<GetModelFn const*>(target->vtbl)[3](target);
    } else {
        model = w90c_ref_make_141295540(target);
    }
    if (!model) {
        return;
    }

    eff->flags68 = flags | 0x200u;
    AnimGuid targetGuid = target->guid;
    eff->targetGuid = targetGuid;
    eff->casterGuid = targetGuid;
    eff->fallbackObj = nullptr;
    eff->altGuid = *offsetGuid;

    if (eff->owner && eff->owner->attachedObj) {
        AnimGuid oldGuid{};
        eff_get_target_guid_1409ccc80(eff->owner->attachedObj, &oldGuid);
        if (((oldGuid.hi >> 58) & 1u) && (oldGuid.lo != targetGuid.lo || oldGuid.hi != targetGuid.hi)) {
            u8* oldTarget = w90c_taxi_pick_141484700(
                &oldGuid, static_cast<std::int8_t>(aurora_fs_available_14020a9a0()), g_anim_eff_file, 0x1363);
            if (oldTarget) {
                eff_detach_node_141297b00(oldTarget, eff);
            }
        }
    }
    eff_detach_node_141297b00(target, eff);
    effect_lock_add_14024f0a0(eff->lockSub, 1);
}

// 0x14133EF70 (297B) — Setup Effect_C spell visual parameters and queue display load
void Effect_SetupSpellVisual(EffectClientObj* eff, u32 spellId, u32 visualId, const AnimGuid* srcGuid,
                             const u32* paramA, const u32* paramB, u32 displayId, u8 flagA8,
                             u32 valB0, const AnimGuid* ownerGuid, u32 extraFlags) {
    u8* owner = w90c_taxi_pick_141484700(
        ownerGuid, static_cast<std::int8_t>(w91c_unit_kind_1413e9d90()), g_anim_eff_file, 0xA24);
    if (!owner) {
        return;
    }
    eff->spellId = spellId;
    eff->visualId = visualId;
    eff->casterGuid = *srcGuid;
    eff->kitId = *paramA;
    eff->paramB = *paramB;
    eff->targetGuid = *ownerGuid;
    eff->altGuid = *ownerGuid;
    eff->flags64 |= (extraFlags | 0x40000u);
    eff->valB0 = valB0;
    eff->flagA8 = flagA8;
    eff->displayId = displayId;

    effect_attach_to_target_141346aa0(eff, owner);
    effect_lock_add_14024f0a0(eff->lockSub, 1);

    void* cbPair[2]{const_cast<char*>(g_anim_eff_cb_tag), eff};
    eff_queue_load_141345610(g_anim_display_db, displayId, cbPair, eff, 0);
}

// 0x142536080 (306B) — Allocate and initialize ASSAO shader effect instance
AssaoEffect* AssaoEffect_Create(void* device) {
    auto* eff = static_cast<AssaoEffect*>(
        w57a_AllocTagged(sizeof(AssaoEffect), 1u, g_assao_file, anim_fnv1a(g_assao_file), 0x13E, 0));
    eff->vtbl = g_assao_vtbl;
    eff->version = 0x020C0D11u;
    eff->flags0C = 0x1Cu;
    std::memset(eff->zeroFields, 0, sizeof(eff->zeroFields));
    assao_sub_a_ctor_142535040(eff->subA);
    assao_sub_b_ctor_1425350f0(eff->subB);
    eff->ready = 0;

    if (assao_init_1425371f0(eff->subA, device)) {
        return eff;
    }

    eff->vtbl = g_assao_vtbl;
    assao_sub_a_teardown_142535b90(eff->subA);
    assao_sub_b_teardown_142535de0(eff->subB);
    assao_sub_b_dtor_1425353e0(eff->subB);
    assao_sub_a_dtor_142535220(eff->subA);
    eff->vtbl = g_assao_base_vtbl;
    blz_free_sized_14020a260(eff, sizeof(AssaoEffect));
    return nullptr;
}

// 0x1411262D0 (294B) — Attach parent M2 animation data slot and validate
i32 M2Shared_AttachParentAnim(M2SharedObj* m2, u32 slot, void* parentData, i32 flag) {
    *reinterpret_cast<void**>(&m2->parentSlots[static_cast<u64>(slot) * 0x48]) = parentData;
    if (M2InitAnimGroupData(parentData, flag, m2->baseData, parentData) == 0) {
        w97am_err_hdr_141137120(g_m2_err_fmt, 0x7AA);
        const char* name = (m2->flags10 & 1u) ? M2GetModelPathStr(m2->nameSlot) : g_m2_empty_name;
        w97am_err_msg_141137070(g_m2_err_attach, name);
        m2->flags10 |= 0x40u;
        return 0;
    }
    if (M2FinalizeAnimGroup(m2, slot) == 0) {
        w97am_err_hdr_141137120(g_m2_err_fmt, 0x7B1);
        const char* name = (m2->flags10 & 1u) ? M2GetModelPathStr(m2->nameSlot) : g_m2_empty_name;
        w97am_err_msg_141137070(g_m2_err_data, name);
        m2->flags10 |= 0x40u;
        return 0;
    }
    m2->slotMask |= static_cast<u8>(1u << (slot & 7u));
    if (((m2->link1C0 & 1u) || m2->link1C0 == 0) && (m2->flags10 & 1u)) {
        w97am_m2_post_1411255b0(m2);
    }
    return 1;
}

} // namespace wow
