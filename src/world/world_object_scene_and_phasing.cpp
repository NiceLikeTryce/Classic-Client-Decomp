#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct ObjGuid {
    u64 low;
    u64 high;
};

struct ObjVec3 {
    float x;
    float y;
    float z;
};

struct ObjSceneVtbl {
    void* pad0[8];
    void* (*getSceneNode)(void* self);              // +0x40
};

struct ObjMoverVtbl {
    void* pad0[1];
    void (*getOrigin)(void* self, ObjVec3* out);    // +0x08
};

struct ObjSceneHolder {
    void* pad0[4];
    void* sceneCtx;                                 // +0x20
    void* pad28;
    void* moverObj;                                 // +0x30
};

struct ObjBaseVtbl {
    void* pad0[51];
    void (*setVisible)(void* self, i32 visible);    // +0x198
    void* pad1[4];
    ObjVec3* (*getPosition)(void* self, ObjVec3* o);// +0x1C0
    void* pad2[11];
    void (*applyTransform)(void* self, const void* m);// +0x220
};

struct ObjDesc {
    u8 pad0[0x24];
    u32 flags24;
    u8 pad28[0x19];
    u8 typeByte41;
    u8 pad42[0x42];
    u8 flag84;
};

struct ObjDynamicData {
    ObjGuid casterGuid;
    u8 pad10[8];
    u32 spellId;
};

struct ObjBase {
    ObjBaseVtbl* vtbl;
    ObjSceneHolder* sceneHolder;
    ObjGuid* guidPtr;
    u8 pad18[8];
    u8 objType;
    u8 pad21[0x12B];
    u32 flags14C;
    u8 pad150[0x30];
    ObjDesc* desc;
    u8 pad188[0x12C];
    u32 dynState2B4;
    u8 pad2B8[4];
    u32 dynToken2BC;
    u8 pad2C0[0x16AC];
    u32 flags196C;
    u8 pad1970[0xCEA0];
    void* vehicleSub;
    u8 padE818[0x3484];
    u32 unitFlags11C9C;
    u8 pad11CA0[0x218];
    ObjGuid* unitTargetHolder;
};

struct PhasingActor {
    u8 pad0[0xC8];
    u32 flagsC8;
};

struct PhasingListNode {
    void* pad0;
    void* payload;
    PhasingListNode* next;
};

struct PhasingTreeNode {
    void* pad0;
    PhasingTreeNode* left;
    PhasingTreeNode* right;
    u8 pad18[0x10];
    void* buffer;
    void* pad30;
    i64 refCap;
};

struct PhasingList {
    void* head;
    PhasingListNode* first;
    PhasingListNode* last;
    u64 count;
};

struct GoChildLink {
    u8 pad0[0x38];
    ObjGuid* guid;
    u8 flags40;
};

struct GoTransformRoot {
    u8 pad0[8];
    u8* matrixBase;
    u8 pad10[8];
    void* sceneObj;
    u8 pad20[8];
    i32 nextOffset;
    u8 pad2C[0x0C];
    GoChildLink* firstLink;
};

} // namespace

struct W92Vec3;
namespace wow {
struct GuidLookupResult;
struct GuidStateMsg;
}

extern bool aurora_fs_available_14020a9a0();                                                                      // 0x14020B5A0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                 // 0x14020BD90
extern void w97ac_guid_str_1402af800(const void* g, char* buf, std::int32_t cap);                                 // 0x1402B0400
extern void w93a_lambda_ctor_14050f070(void* dst, const u32* src);                                                // 0x14050F070
extern u8 w93a_sv_match_1410f1410(const void* a, const void* b, void* c);                                         // 0x1410F1410
extern u8 w92d_missile_check_1410f2360(void* entry, void* unit, u32* out_id);                                     // 0x1410F2360
extern void* w93a_sv_build_14110cf20(void* out, void* a, void* b, const void* g, u32 c, u32 d, void* fn);         // 0x14110CF20
extern void* w92d_missile_resolve_14110ef70(u32 id, u32 tag, const void* ctx, u64 z);                             // 0x14110EF70
extern const u32* w93a_sv_token_14110f490(void* tmp, void* info);                                                 // 0x14110F490
extern void w92_camera_get_pos_14118ef40(void* mover, W92Vec3* out, void* extra);                                 // 0x14118EF40
extern std::uint8_t* w91b_active_player_141268af0();                                                              // 0x1412696F0
extern void* w90c_ref_make_141295540(void*);                                                                      // 0x141296140
extern std::uint8_t* w97k_active_player_1412c87a0();                                                              // 0x1412C93A0
extern void w97k_veh_notify_1412f76f0();                                                                          // 0x1412F82F0
extern void w97aj_area_refresh_141304340(void* mgr, void* actor, std::int32_t flag);                              // 0x141304F40
extern void* w97p_area_mgr_141304630();                                                                           // 0x141305230
extern std::uint8_t* w97x_find_actor_141304640(void* mgr, void* key);                                             // 0x141305240
struct ActorGuid;
extern void* actor_attach_effect_141337b60(void* mgr, u32 flags, ActorGuid* guid);                                // 0x141337B60
extern void w93a_dyn_reset_141339ad0(void* obj);                                                                  // 0x141339AD0
extern void w97aj_tree_clear_14138f710(void* root, void* node);                                                   // 0x141390310
extern u8 w91c_unit_kind_1413e9d90();                                                                             // 0x1413EA990
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line);  // 0x141485300
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void w97aj_guid_release_141484fa0(void* guid, const char* file, std::int32_t line);                        // 0x141485BA0
extern void actor_scene_log_1414c90f0(i32 lvl, i32 mode, const char* msg, u32 id);                                // 0x1414C90F0
extern void w97k_so_set_xform_141a50710(void* so, const void* m);                                                 // 0x141A51310
extern void actor_effect_mark_141a538d0(void* eff);                                                               // 0x141A538D0
extern std::uint8_t* w97k_wf_cur_141ba0ad0();                                                                     // 0x141BA16D0

extern bool ObjectIsCorpseLootable(ObjBase* obj);                                                                 // 0x1412D7640
extern bool ObjectIsUnitHostile(ObjBase* obj);                                                                    // 0x1412D45A0
extern bool ObjectShouldMarkEffect(ObjBase* obj);                                                                 // 0x1412EEB70
extern void ObjectGetPrimaryTargetGuid(ObjGuid* out);                                                             // 0x1413B5600
extern void GameObjUpdateVehicleLink(void* vehSub, const void* m);                                                // 0x1413C2100
extern void GameObjSyncAttachment(ObjBase* obj);                                                                  // 0x14140D240
extern i32 SceneObjCommitTransform(void* sceneObj);                                                               // 0x141A50A30

static u32 gObjSceneTypeFlags[64]{};
static PhasingList gPhasingList{};
static const char gObjTag[] = "Object_C.cpp";
static const char gPhaseTag[] = "SmoothPhasing.cpp";
static const char gDynObjTag[] = "DynamicObject_C.cpp";
static const char gGameObjTag[] = "GameObject_C.cpp";

// 0x1412A3D27 (441B) - Attach a world object to its scene node with type-derived interaction flags
void ObjectAttachSceneEffect(ObjBase* obj) {
    if (w90c_ref_make_141295540(obj) == nullptr) {
        return;
    }

    if (obj->sceneHolder != nullptr) {
        auto* vtbl = *reinterpret_cast<ObjSceneVtbl**>(obj->sceneHolder);
        if (vtbl->getSceneNode(obj->sceneHolder) != nullptr) {
            char guidStr[128]{};
            w97ac_guid_str_1402af800(obj->guidPtr, guidStr, sizeof(guidStr));
            actor_scene_log_1414c90f0(1, 2, guidStr, 0);
            return;
        }
    }

    u32 flags = 0;
    switch (obj->objType) {
    case 3:
    case 4:
        flags = (obj->desc != nullptr && ((obj->desc->flags24 >> 22) & 1u) == 0) ? 11u : 3u;
        break;
    case 5:
        flags = 0x0Au;
        break;
    case 6:
        flags = (obj->desc != nullptr) ? static_cast<u32>((obj->desc->flag84 & 1u) * 2u) : 0u;
        break;
    case 7:
    case 8:
    case 9:
        flags = 0x400u;
        if (ObjectIsCorpseLootable(obj)) {
            flags |= 8u;
        }
        if (ObjectIsUnitHostile(obj)) {
            flags |= 2u;
        }
        flags |= 0x2C0u;
        if (((obj->flags196C >> 11) & 1u) != 0) {
            flags |= 2u;
        }
        break;
    default:
        break;
    }

    auto* owner = reinterpret_cast<ObjBase*>(
        w90_taxi_lookup_141484770(obj->guidPtr, 0x40u, gObjTag, 0x1BB));
    if (owner != nullptr && owner->desc != nullptr &&
        (((owner->desc->flags24 >> 3) & 1u) != 0 || owner->desc->typeByte41 == 0x23)) {
        flags |= 0x100u;
    }

    void* eff = actor_attach_effect_141337b60(
        obj->sceneHolder->sceneCtx,
        flags,
        reinterpret_cast<ActorGuid*>(obj->guidPtr));
    if (((gObjSceneTypeFlags[obj->objType] >> 3) & 1u) != 0 && ObjectShouldMarkEffect(obj)) {
        actor_effect_mark_141a538d0(eff);
    }

    if (((obj->flags14C >> 18) & 1u) != 0 && ((obj->flags14C >> 17) & 1u) == 0) {
        obj->vtbl->setVisible(obj, 0);
    }
}

// 0x14139015A (438B) - Drain smooth phasing GUID list, refresh area actors, and clear pending nodes
void SmoothPhasingFlushPending(ObjGuid* guids, u64 count, i64 cap) {
    for (u64 i = 0; i < count; ++i) {
        ObjGuid cur = guids[i];
        if (static_cast<u8>(cur.high >> 0x3A) == 0x14u) {
            void* mgr = w97p_area_mgr_141304630();
            auto* actor = reinterpret_cast<PhasingActor*>(w97x_find_actor_141304640(mgr, &cur));
            if (actor != nullptr) {
                actor->flagsC8 &= ~0x80u;
                w97aj_area_refresh_141304340(w97p_area_mgr_141304630(), actor, 0);
            }
        } else {
            w97aj_guid_release_141484fa0(&cur, gPhaseTag, 0x189);
        }
    }

    if (cap >= 0) {
        w57a_SMemFree(guids, gPhaseTag, -6);
    }

    PhasingListNode* node = gPhasingList.first;
    while (node != nullptr) {
        w97aj_tree_clear_14138f710(&gPhasingList, node->payload);
        PhasingListNode* next = node->next;
        w57a_SMemFree(node, gPhaseTag, -6);
        node = next;
    }

    gPhasingList.head = nullptr;
    gPhasingList.first = reinterpret_cast<PhasingListNode*>(&gPhasingList);
    gPhasingList.last = reinterpret_cast<PhasingListNode*>(&gPhasingList);
    gPhasingList.count = 0;
}

// 0x1412A5756 (394B) - Compare an object's world position against target/player anchor within maxRange
bool ObjectIsWithinAnchorRange(ObjBase* obj, float maxRange) {
    ObjGuid targetGuid{};
    ObjectGetPrimaryTargetGuid(&targetGuid);

    void* anchorScene = nullptr;
    if ((targetGuid.high >> 0x3A) != 0) {
        const i32 mask = aurora_fs_available_14020a9a0() ? 1 : 0;
        anchorScene = w90c_taxi_pick_141484700(&targetGuid, static_cast<u32>(mask), gObjTag, 0x544);
    }

    ObjVec3 anchorPos{};
    if (anchorScene != nullptr) {
        auto* holder = reinterpret_cast<ObjSceneHolder*>(anchorScene);
        auto* moverVtbl = *reinterpret_cast<ObjMoverVtbl**>(holder->moverObj);
        moverVtbl->getOrigin(holder->moverObj, &anchorPos);
    } else {
        auto* ref = reinterpret_cast<ObjBase*>(w97k_active_player_1412c87a0());
        if (ref == nullptr) {
            ref = reinterpret_cast<ObjBase*>(w91b_active_player_141268af0());
        }
        if (ref == nullptr) {
            return false;
        }
        if (((gObjSceneTypeFlags[ref->objType] >> 5) & 1u) != 0 && (ref->unitFlags11C9C & 1u) != 0) {
            ObjGuid sub = *ref->unitTargetHolder;
            if ((sub.high >> 0x3A) != 0) {
                auto* resolved = reinterpret_cast<ObjBase*>(
                    w90_taxi_lookup_141484770(&sub, 1u, gObjTag, 0x551));
                if (resolved != nullptr) {
                    ref = resolved;
                }
            }
        }
        if (ref->sceneHolder == nullptr) {
            return false;
        }
        auto* moverVtbl = *reinterpret_cast<ObjMoverVtbl**>(ref->sceneHolder->moverObj);
        moverVtbl->getOrigin(ref->sceneHolder->moverObj, &anchorPos);
    }

    ObjVec3 objPos{};
    obj->vtbl->getPosition(obj, &objPos);
    const float dx = objPos.x - anchorPos.x;
    const float dy = objPos.y - anchorPos.y;
    const float dz = objPos.z - anchorPos.z;
    return (dx * dx + dy * dy + dz * dz) <= (maxRange * maxRange);
}

// 0x14133A218 (391B) - Resolve dynamic object spell visual state and validate effect match
bool DynamicObjectRefreshVisual(ObjBase* obj) {
    auto* dyn = reinterpret_cast<ObjDynamicData*>(obj->desc);
    const i32 mask = static_cast<i32>(w91c_unit_kind_1413e9d90());
    ObjGuid casterCopy = dyn->casterGuid;
    void* caster = w90c_taxi_pick_141484700(&casterCopy, static_cast<u32>(mask), gDynObjTag, 0x156);
    const u32 spellId = dyn->spellId;
    w93a_dyn_reset_141339ad0(obj);

    u32 stateOut = obj->dynState2B4;
    ObjGuid casterCopy2 = dyn->casterGuid;
    void* resolved = w92d_missile_resolve_14110ef70(spellId, stateOut, &casterCopy2, 0);

    u8 buildBuf[64]{};
    u8 tmpBuf[64]{};
    ObjGuid casterCopy3 = dyn->casterGuid;
    void* built = w93a_sv_build_14110cf20(buildBuf, obj->guidPtr, &casterCopy3, &casterCopy3, spellId, stateOut, nullptr);
    const u32* tok = w93a_sv_token_14110f490(tmpBuf, built);
    w93a_lambda_ctor_14050f070(&obj->dynToken2BC, tok);
    obj->dynState2B4 = stateOut;

    u32 outId = 0;
    u8 ok = w92d_missile_check_1410f2360(resolved, caster, &outId);
    ObjGuid empty{};
    ObjGuid casterCopy4 = dyn->casterGuid;
    return w93a_sv_match_1410f1410(&casterCopy4, &empty, reinterpret_cast<void*>(static_cast<uintptr_t>(ok))) != 0;
}

// 0x14135F7E8 (363B) - Propagate transform matrix across linked GameObject attachments
void GameObjectPropagateTransform(GoTransformRoot* root, i32* outSawFocus) {
    *outSawFocus = 0;
    const void* mat = root->matrixBase + 0x480;
    i32 dirty = 0;
    if (root->sceneObj != nullptr) {
        w97k_so_set_xform_141a50710(root->sceneObj, mat);
        dirty = SceneObjCommitTransform(root->sceneObj);
    }

    auto* uiMgr = reinterpret_cast<u8*>(w97k_wf_cur_141ba0ad0());
    const ObjGuid focusGuid = *reinterpret_cast<const ObjGuid*>(uiMgr + 0x98);
    auto* player = reinterpret_cast<ObjBase*>(w97k_active_player_1412c87a0());

    for (GoChildLink* link = root->firstLink;
         link != nullptr && (reinterpret_cast<uintptr_t>(link) & 1u) == 0; ) {
        auto* nextLink = *reinterpret_cast<GoChildLink**>(
            reinterpret_cast<u8*>(link) + root->nextOffset + 8);
        auto* child = reinterpret_cast<ObjBase*>(
            w90_taxi_lookup_141484770(link->guid, 1u, gGameObjTag, 0x86C));
        if ((link->flags40 & 1u) != 0) {
            if (child->vehicleSub != nullptr) {
                GameObjUpdateVehicleLink(child->vehicleSub, mat);
            }
            w97k_veh_notify_1412f76f0();
            GameObjSyncAttachment(child);
        }
        if (focusGuid.low == link->guid->low && focusGuid.high == link->guid->high) {
            *outSawFocus = 1;
        }
        const i32 show = (child != player && dirty != 0) ? 1 : 0;
        child->vtbl->setVisible(child, show);
        child->vtbl->applyTransform(child, mat);
        link = nextLink;
    }
}
