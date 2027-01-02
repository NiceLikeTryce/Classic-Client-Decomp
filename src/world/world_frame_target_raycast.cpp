#include "wow/world.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace {

using i8 = std::int8_t;
using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct WfGuid {
    u64 low;
    u64 high;
};

struct WfVec3 {
    float x;
    float y;
    float z;
};

struct WfMat4 {
    float m[4][4];
};

struct WfObjVtbl {
    void* pad0[56];
    WfVec3* (*getPosition)(void* self, WfVec3* out);      // +0x1C0
    void* pad1[12];
    i32 (*isInteractive)(void* self);                     // +0x228
    i32 (*isSelectable)(void* self);                      // +0x230
    void* pad2[19];
    void* (*getTransform)(void* self, WfMat4* out);       // +0x2D0
    void* pad3[10];
    bool (*hasCustomTransform)(void* self);               // +0x328
};

struct WfObjVtblMini {
    void* pad0[66];
    WfGuid* (*getTransportGuid)(void* self);              // +0x210
};

struct WfSubVtbl {
    void* pad0[22];
    i32 (*matchesMode)(void* self, u32 mode);             // +0xB0
};

struct WfObjectFlags {
    u8 pad0[0x14];
    u8 flags14;
};

struct WfObjectDesc {
    u8 pad0[0x24];
    u32 flags24;
    u8 pad28[0x19];
    u8 typeByte41;
};

struct WfUnitData {
    u8 pad0[0x1DC];
    u32 flags1DC;
    u32 flags1E0;
};

struct WfObject {
    WfObjVtbl* vtbl;
    void* modelRef;
    WfObjectFlags* headerFlags;
    u8 pad18[8];
    u8 objType;
    u8 pad21[0x0F];
    void* subObj;
    u8 pad38[0x108];
    u32 state140;
    u8 pad144[0x3C];
    WfObjectDesc* desc;
    WfUnitData* unitData;
};

struct WfRayNode {
    WfRayNode* prev;
    WfRayNode* next;
    void* sceneObj;
    u8 pad18;
    i8 priority;
    u8 pad1D[3];
    WfGuid guid;
    u8 flag30;
    u8 flag31;
};

struct WfRayList {
    i32 generation;
    i32 pad04;
    WfRayNode* head;
    WfRayNode* tail;
};

struct WfCamera {
    u8 pad0[0x30];
    WfVec3 pos;
};

struct WfMover {
    u8 pad0[0x20];
    WfVec3 pos;
};

struct WfPlayer {
    u8 pad0[0x198];
    WfMover* mover;
};

struct WfFocusHolder {
    u8 pad0[0x98];
    WfGuid focusGuid;
};

struct WfSceneState {
    u8 pad0[0x430];
    WfGuid targetGuid;
    WfGuid playerFocusGuid;
};

struct WfGlobalsFlag {
    u8 pad0[0x5C];
    i32 copyTarget;
};

struct WorldFrameCtx {
    u8 pad0[0x300];
    WfRayList activeList;
    WfRayList pendingList;
    u8 pad330[0x18];
    void* worldScene;
    u8 pad350[0x18];
    WfGuid selfGuid;
    u8 pad378[0x3568];
    WfFocusHolder* focusHolder;
};

struct WfPickResult {
    WfGuid guid;
    WfVec3 pos;
    u8 pad1C[0x18];
    float dist;
    u8 pad38;
    u8 flags39;
};

static inline bool IsTaggedOrNull(const WfRayNode* n) {
    return n == nullptr || (reinterpret_cast<uintptr_t>(n) & 1u) != 0;
}

static inline void UnlinkRayNode(WfRayNode* node) {
    if (node->prev == nullptr) {
        return;
    }
    uintptr_t nextRaw = reinterpret_cast<uintptr_t>(node->next);
    WfRayNode** prevLink = nullptr;
    if ((nextRaw & 1u) == 0 && node->next != nullptr) {
        i32 delta = static_cast<i32>(reinterpret_cast<uintptr_t>(node)) -
                    static_cast<i32>(reinterpret_cast<uintptr_t>(node->prev->sceneObj));
        prevLink = reinterpret_cast<WfRayNode**>(nextRaw + static_cast<intptr_t>(delta));
    } else {
        prevLink = reinterpret_cast<WfRayNode**>(nextRaw & ~uintptr_t(1));
    }
    *prevLink = node->prev;
    node->prev->next = node->next;
    node->prev = nullptr;
    node->next = nullptr;
}

static inline void PushRayNode(WfRayNode** headSlot, WfRayNode* node) {
    WfRayNode* first = *headSlot;
    node->prev = first;
    node->next = first->next;
    first->next = node;
    *headSlot = node;
}

} // namespace

struct W92Vec3;
struct W97kVec3;
namespace wow {
struct GuidLookupResult;
struct GuidStateMsg;
}

extern bool aurora_fs_available_14020a9a0();                                                                          // 0x14020B5A0
extern void w96c_bgs_cb_err_1401ff820();                                                                              // 0x1401FF820
extern const std::uint64_t* w96e_target_guid_1409c6250(const void* g);                                                // 0x1409C6250
extern void w92_camera_get_pos_14118ef40(void* mover, W92Vec3* out, void* extra);                                     // 0x14118EF40
extern std::uint64_t* w92c_player_guid_141269370();                                                                   // 0x141269370
extern std::uint8_t* w91b_active_player_141268af0();                                                                  // 0x1412696F0
extern void* w97p_area_mgr_141304630();                                                                               // 0x141305230
extern std::uint8_t* w97x_find_actor_141304640(void* mgr, void* key);                                                 // 0x141305240
extern i32 w98c_in_veh_1413bdf60(void* p);                                                                            // 0x1413BEB60
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line);  // 0x141485300
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern const void* w97l_mat_inv_1415946c0(const void* in, void* out);                                                 // 0x1415952C0
extern void w97ak_vec_store_14159a530(float* out, const __m128* in);                                                  // 0x14159B130
extern std::uint8_t* w97p_cam_cur_14194ac40();                                                                        // 0x14194B840
extern void w97t_frustum_init_1419e3a20(const void* cam_pos, void* out);                                              // 0x1419E4620
extern u8 w43b_WorldLineTrace(void* world, const float* start, const float* end, float* outHit, float* outFrac, u32 flags); // 0x141A4F6A0
extern void* w97k_child_first_140388220(void* obj);                                                                   // 0x140388E20
extern void* w97k_child_next_140388200(void* obj);                                                                    // 0x140388E00
extern void w97k_ray_reset_141a57730(void* scene);                                                                    // 0x141A58330
extern std::uint8_t* w97k_ray_cast_141a57770(void* scene, const W97kVec3* a, const W97kVec3* b, float* frac, std::int32_t mode); // 0x141A58370
extern void w97k_ray_add_141a57940(void* scene, void* obj, std::uint32_t flags, std::int32_t mode, std::uint8_t b30, std::uint8_t b31, void* node); // 0x141A58540
extern void w97k_ray_add_child_141ba2440(void* wf, void* child, std::int32_t mode, void* node, std::uint32_t flags, std::int32_t rec); // 0x141BA3040
extern void w97p_wf_cb_a_141ba37c0();                                                                                 // 0x141BA43C0

extern bool WorldFrameCanTargetObject(void* player, void* obj);                                                       // 0x1412385F8
extern i32 WorldFrameCheckObjectInteract(void* obj, u32 mode);                                                        // 0x1412B84A0
extern bool WorldFrameCheckObjectDistance(void* player, void* obj);                                                   // 0x1412B8C00
extern bool WorldFrameIsObjectLootable(void* obj);                                                                    // 0x1412D7500
extern bool WorldFrameIsObjectQuestTarget(void* obj);                                                                 // 0x1412D7520
extern bool WorldFrameModelCanInteract(void* modelRef);                                                               // 0x141297AB0
extern void WorldFrameAreaRemoveActor(void* mgr, void* actor);                                                        // 0x141308890
extern void WorldFrameRefreshHighlight();                                                                             // 0x1415D7BF0
extern WfGuid* WorldFrameGetMouseoverGuid(WfGuid* out);                                                               // 0x1416F4830
extern void WorldFrameClearRayList(WorldFrameCtx* wf, WfRayList* list);                                               // 0x141BA3C40

static u32 gWfObjTypeFlags[64]{};
static WfSceneState* gWfSceneState = nullptr;
static WfGlobalsFlag* gWfGlobalsFlag = nullptr;
static const char gWfTargetToken[] = "WorldFrame.cpp";
static const float kWfInteractOffsetZ = 1.5f;
static const float kWfMaxInteractDistSq = 10000.0f;

// 0x141BA3400 (1862B) - Cast line-of-sight and frustum ray against candidate world objects for target check
bool WorldFrameCheckTargetLineOfSight(
    WorldFrameCtx* wf,
    const WfGuid* targetGuid,
    u32 checkFlags,
    bool ignoreSelf,
    float maxDist,
    WfGuid* outGuid) {
    void* scene = wf->worldScene;
    if (scene == nullptr) {
        return false;
    }

    auto* targetObj = reinterpret_cast<WfObject*>(
        w90_taxi_lookup_141484770(targetGuid, 1u, gWfTargetToken, 0x339));
    if (targetObj == nullptr) {
        return false;
    }

    auto* player = reinterpret_cast<WfPlayer*>(w91b_active_player_141268af0());
    if (player != nullptr && maxDist != 0.0f) {
        WfVec3 objPos{};
        targetObj->vtbl->getPosition(targetObj, &objPos);
        WfVec3 playerPos{};
        w92_camera_get_pos_14118ef40(player->mover, reinterpret_cast<W92Vec3*>(&playerPos), nullptr);
        const float dx = playerPos.x - objPos.x;
        const float dy = playerPos.y - objPos.y;
        const float dz = playerPos.z - objPos.z;
        if ((dx * dx + dy * dy + dz * dz) > (maxDist * maxDist)) {
            return false;
        }
    }

    auto* cam = reinterpret_cast<WfCamera*>(w97p_cam_cur_14194ac40());
    WfVec3 camPos = cam->pos;
    WfMat4 frustum{};
    w97t_frustum_init_1419e3a20(&camPos, &frustum);

    WfVec3 tgtPos{};
    targetObj->vtbl->getPosition(targetObj, &tgtPos);
    tgtPos.z += kWfInteractOffsetZ;

    const float dx = tgtPos.x - camPos.x;
    const float dy = tgtPos.y - camPos.y;
    const float dz = tgtPos.z - camPos.z;
    const __m128 rx = _mm_mul_ps(_mm_set1_ps(dx), _mm_loadu_ps(frustum.m[0]));
    const __m128 ry = _mm_mul_ps(_mm_set1_ps(dy), _mm_loadu_ps(frustum.m[1]));
    const __m128 rz = _mm_mul_ps(_mm_set1_ps(dz), _mm_loadu_ps(frustum.m[2]));
    const __m128 proj = _mm_add_ps(_mm_add_ps(rx, ry), _mm_add_ps(rz, _mm_loadu_ps(frustum.m[3])));
    float rayDir[4]{};
    w97ak_vec_store_14159a530(rayDir, &proj);

    if ((checkFlags & 3u) == 0) {
        u32 traceMask = (checkFlags & 1u) ? 0u : 0x100151u;
        if ((checkFlags & 2u) == 0) {
            traceMask |= 0x20000u;
        }
        float hitPos[3]{};
        float hitFrac = 1.0f;
        if (w43b_WorldLineTrace(
                scene,
                &camPos.x,
                &tgtPos.x,
                hitPos,
                &hitFrac,
                traceMask) != 0) {
            return false;
        }
    }

    WfRayList tempList{};
    tempList.head = reinterpret_cast<WfRayNode*>(&tempList.head);
    tempList.tail = reinterpret_cast<WfRayNode*>(reinterpret_cast<uintptr_t>(&tempList.head) | 1u);

    for (WfRayNode* node = wf->pendingList.head; !IsTaggedOrNull(node); ) {
        WfRayNode* next = node->next;
        const i32 mask = aurora_fs_available_14020a9a0() ? 1 : 0;
        auto* resolved = reinterpret_cast<WfObject*>(
            w90c_taxi_pick_141484700(&node->guid, static_cast<u32>(mask), gWfTargetToken, 0x35F));
        if (resolved != nullptr && resolved->subObj != nullptr) {
            auto* subVtbl = *reinterpret_cast<WfSubVtbl**>(resolved->subObj);
            if (subVtbl->matchesMode(resolved->subObj, checkFlags) != 0) {
                bool skipSelf = false;
                if (ignoreSelf) {
                    const u64* selfId = w92c_player_guid_141269370();
                    skipSelf = (selfId[0] == node->guid.low && selfId[1] == node->guid.high);
                }
                if (!skipSelf) {
                    UnlinkRayNode(node);
                    PushRayNode(&tempList.head, node);
                }
            }
        }
        node = next;
    }

    w97k_ray_reset_141a57730(scene);

    for (WfRayNode* node = tempList.head; !IsTaggedOrNull(node); node = node->next) {
        const bool isSelf = (wf->selfGuid.low == node->guid.low && wf->selfGuid.high == node->guid.high);
        const i32 prio = isSelf ? -1 : static_cast<i32>(node->priority);
        w97k_ray_add_141a57940(scene, node->sceneObj, 4u, prio, node->flag30, node->flag31, node);
    }

    for (WfRayNode* node = tempList.head; !IsTaggedOrNull(node); node = node->next) {
        const bool isSelf = (wf->selfGuid.low == node->guid.low && wf->selfGuid.high == node->guid.high);
        const i32 prio = isSelf ? -1 : static_cast<i32>(node->priority);
        for (void* child = w97k_child_first_140388220(node->sceneObj);
             child != nullptr;
             child = w97k_child_next_140388200(child)) {
            w97k_ray_add_child_141ba2440(wf, child, prio, node, 4u, 1);
        }
        w97k_ray_add_141a57940(scene, node->sceneObj, 4u, prio, node->flag30, node->flag31, node);
    }

    float bestFrac = 1.0f;
    float origin[3]{ 0.0f, 0.0f, 0.0f };
    auto* hitNode = reinterpret_cast<WfRayNode*>(
        w97k_ray_cast_141a57770(
            scene,
            reinterpret_cast<const W97kVec3*>(origin),
            reinterpret_cast<const W97kVec3*>(rayDir),
            &bestFrac,
            1));

    if (tempList.generation == wf->activeList.generation) {
        for (WfRayNode* node = tempList.head; !IsTaggedOrNull(node); ) {
            WfRayNode* next = node->next;
            UnlinkRayNode(node);
            PushRayNode(&wf->activeList.head, node);
            node = next;
        }
    } else {
        for (WfRayNode* node = tempList.head; !IsTaggedOrNull(node); ) {
            WfRayNode* next = node->next;
            UnlinkRayNode(node);
            PushRayNode(&wf->activeList.head, node);
            node = next;
        }
    }

    if (hitNode == nullptr) {
        return false;
    }
    return !(outGuid->low == hitNode->guid.low && outGuid->high == hitNode->guid.high);
}

// 0x141BA1900 (572B) - Classify cursor/interact priority code (0..4) for a target object GUID
i32 WorldFrameClassifyObjectCursor(const WfGuid* guid, u32 mode) {
    auto* obj = reinterpret_cast<WfObject*>(
        w90_taxi_lookup_141484770(guid, 1u, gWfTargetToken, 0x2F3));
    void* player = w91b_active_player_141268af0();
    if (player == nullptr || obj == nullptr) {
        return 4;
    }

    const bool selectable = (obj->vtbl->isSelectable(obj) != 0);
    bool hostile = false;
    bool interactable = false;
    void* checkDistObj = nullptr;

    if (((gWfObjTypeFlags[obj->objType] >> 3) & 1u) != 0) {
        if (WorldFrameCheckObjectInteract(obj, mode) != 0 &&
            WorldFrameCanTargetObject(player, obj)) {
            return 1;
        }
        w96c_bgs_cb_err_1401ff820();
        if (obj->unitData != nullptr &&
            ((obj->unitData->flags1DC & 0x34FFFFF3u) != 0 ||
             (obj->unitData->flags1E0 & 0x8873u) != 0 ||
             WorldFrameIsObjectLootable(obj) ||
             (WorldFrameIsObjectQuestTarget(obj) && obj->state140 != 0))) {
            interactable = true;
        }
        checkDistObj = obj;
    }

    WfVec3 objPos{};
    obj->vtbl->getPosition(obj, &objPos);
    WfVec3 playerPos{};
    w92_camera_get_pos_14118ef40(
        reinterpret_cast<WfPlayer*>(player)->mover,
        reinterpret_cast<W92Vec3*>(&playerPos),
        nullptr);
    const float dx = playerPos.x - objPos.x;
    const float dy = playerPos.y - objPos.y;
    const float dz = playerPos.z - objPos.z;
    if ((dx * dx + dy * dy + dz * dz) > kWfMaxInteractDistSq) {
        return 4;
    }

    if (((gWfObjTypeFlags[obj->objType] >> 6) & 1u) != 0) {
        if (!hostile && obj->headerFlags != nullptr && (obj->headerFlags->flags14 & 0x24u) != 0) {
            hostile = true;
        }
        if (!interactable && !hostile && obj->desc != nullptr &&
            (obj->desc->typeByte41 == 0x13 || ((obj->desc->flags24 >> 25) & 1u) != 0)) {
            interactable = true;
        }
    }

    if (hostile && !selectable) {
        return 0;
    }
    if (!interactable) {
        const bool canUse = (obj->vtbl->isInteractive(obj) != 0 && obj->state140 > 1u);
        if (!canUse && !WorldFrameModelCanInteract(obj->modelRef)) {
            return 4;
        }
    }
    if (checkDistObj != nullptr && !WorldFrameCheckObjectDistance(player, checkDistObj)) {
        return 4;
    }
    return selectable ? 3 : 2;
}

// 0x141BA2E8C (435B) - Populate picked world coordinate result, transforming from transport space when needed
i32 WorldFrameFinalizePickResult(
    WfPickResult* out,
    bool hasHit,
    bool hitTerrain,
    const WfGuid* guid,
    const WfVec3* pos,
    float dist,
    i32 keepFlags) {
    if (!hasHit) {
        return 0;
    }
    if (hitTerrain) {
        out->pos = *pos;
        out->dist = dist;
        out->guid = {};
        return 2;
    }
    if ((guid->high >> 0x3A) == 0) {
        out->pos = *pos;
        out->guid = {};
        out->dist = dist;
        if (keepFlags == 0) {
            out->flags39 = 1;
        }
        return 1;
    }

    out->pos = *pos;
    auto* obj = reinterpret_cast<WfObject*>(
        w90_taxi_lookup_141484770(guid, 1u, gWfTargetToken, 0x475));
    if (obj == nullptr) {
        out->guid = {};
        out->dist = dist;
        return 3;
    }

    out->guid = *guid;
    if (obj->vtbl->hasCustomTransform(obj)) {
        WfMat4 xform{};
        WfMat4 inv{};
        obj->vtbl->getTransform(obj, &xform);
        const auto* invMat = reinterpret_cast<const WfMat4*>(w97l_mat_inv_1415946c0(&xform, &inv));
        const float px = out->pos.x;
        const float py = out->pos.y;
        const float pz = out->pos.z;
        out->pos.x = px * invMat->m[0][0] + py * invMat->m[1][0] + pz * invMat->m[2][0] + invMat->m[3][0];
        out->pos.y = px * invMat->m[0][1] + py * invMat->m[1][1] + pz * invMat->m[2][1] + invMat->m[3][1];
        out->pos.z = px * invMat->m[0][2] + py * invMat->m[1][2] + pz * invMat->m[2][2] + invMat->m[3][2];
    }
    out->dist = dist;
    return 3;
}

// 0x141BA4220 (408B) - Reset cached ray lists, update target/mouseover state, and notify focus vehicle owner
void WorldFrameResetAndSyncFocus(WorldFrameCtx* wf) {
    WorldFrameClearRayList(wf, &wf->activeList);
    WorldFrameClearRayList(wf, &wf->pendingList);
    WorldFrameRefreshHighlight();

    WfSceneState* sceneState = gWfSceneState;
    const std::uint64_t* tgt = w96e_target_guid_1409c6250(gWfTargetToken);
    if (gWfGlobalsFlag != nullptr && gWfGlobalsFlag->copyTarget != 0) {
        std::memcpy(&sceneState->targetGuid, tgt, sizeof(WfGuid));
    }

    const u64* playerId = w92c_player_guid_141269370();
    WfGuid mo{};
    WorldFrameGetMouseoverGuid(&mo);
    if (playerId[0] != mo.low || playerId[1] != mo.high) {
        if ((mo.high >> 0x3A) < 0x35) {
            sceneState->playerFocusGuid = mo;
        }
    }

    WfFocusHolder* holder = wf->focusHolder;
    auto* focusObj = reinterpret_cast<WfObject*>(
        w90_taxi_lookup_141484770(&holder->focusGuid, 1u, gWfTargetToken, 0xDD3));
    void* areaMgr = w97p_area_mgr_141304630();
    void* actor = (areaMgr != nullptr) ? w97x_find_actor_141304640(areaMgr, &holder->focusGuid) : nullptr;

    if (focusObj == nullptr) {
        if (actor != nullptr) {
            WorldFrameAreaRemoveActor(areaMgr, actor);
        }
        return;
    }

    if (((gWfObjTypeFlags[focusObj->objType] >> 3) & 1u) != 0) {
        while (w98c_in_veh_1413bdf60(focusObj) != 0) {
            auto* mini = reinterpret_cast<WfObjVtblMini*>(focusObj->vtbl);
            WfGuid* transport = mini->getTransportGuid(focusObj);
            auto* nextObj = reinterpret_cast<WfObject*>(
                w90_taxi_lookup_141484770(transport, 8u, gWfTargetToken, 0xDDE));
            if (nextObj == nullptr) {
                break;
            }
            focusObj = nextObj;
        }
    }
    w97p_wf_cb_a_141ba37c0();
}
