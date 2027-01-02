// Clean Tier 2 world reconstruction: WorldFrame post-render cleanup and PhysicsRagdoll creation.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct WfRenderTargetGuid {
    u64 low;
    u64 high;
};

struct WfRenderPassArgs {
    void* sceneObj;
    u64 reserved08;
    void* unitList;
};

struct WfPlayerData {
    u8 pad00[0x30];
    u32 flags30;
};

struct WfPlayerObj {
    u8 pad00[0xE9A0];
    WfPlayerData* data;
};

struct WfOverlayState {
    u8 pad00[0x5C];
    u32 activeCount;
};

struct WfFrameObj {
    u8 pad00[0x430];
    WfRenderTargetGuid prevGuid;
    u8 pad440[0x20];
};

struct RagdollSlot {
    i32 handle;
    u32 pad04;
    void* instance;
};

struct RagdollListNode {
    RagdollListNode* next;
    RagdollListNode* prev;
    void* instance;
};

struct RagdollListHead {
    RagdollListNode* next;
    RagdollListNode* prev;
    u64 count;
};

struct RagdollManager {
    u8 pad00[0x78];
    RagdollSlot* slots;
    u64 slotCount;
    u8 pad88[0x08];
    RagdollListHead activeList;
};
static_assert(offsetof(RagdollManager, slots) == 0x78, "slots");
static_assert(offsetof(RagdollManager, slotCount) == 0x80, "slotCount");
static_assert(offsetof(RagdollManager, activeList) == 0x90, "activeList");

extern i32 g_wfRenderMode;                    // 0x142BCC330
extern void* g_wfTextEffectMgr;               // 0x142F9DD78
extern WfOverlayState* g_wfOverlayState;      // 0x143171550
extern const char g_wfWorldFrameTag[];        // 0x142833F60
extern u8 g_wfRenderCallback[];               // 0x141BA6EF0
extern const char g_ragdollPoolName[];        // 0x1427D64E0
extern const char g_ragdollNodeTag[];         // 0x142C2C1F0

extern "C" void WfRenderPrePass(u32 mask, void* unitList);                                            // 0x141B9FAB0
extern "C" void WfRenderEffects(const WfRenderPassArgs* args);                                        // 0x1410E8400
extern "C" std::uint8_t* w97p_cam_cur_14194ac40(); // 0x14194B840
extern "C" void WfRenderTextEffects(void* mgr, const void* camPos, void* unitList);                   // 0x141397870
extern "C" void WfRenderSceneHook(void* sceneObj);                                                    // 0x1409B9550
extern "C" void UnitMissileTrajectoryRender(void* unitList);                                          // 0x141300820
extern "C" std::uint8_t* w91b_active_player_141268af0();                                              // 0x1412696F0
extern "C" u8 WfIsPlayerSpecial(const void* player);                                                  // 0x14124AA40
extern "C" void w97k_reg_ev_141480850(void*, void*); // 0x141481450
extern "C" void WfRenderDefaultOverlay(WfFrameObj* frame);                                            // 0x141BA70D0
extern "C" u8 WfIsTargetHighlightEnabled();                                                           // 0x1415DE7C0
extern "C" std::uint64_t* w92c_player_guid_141269370();                                               // 0x141269370
extern "C" bool aurora_fs_available_14020a9a0();                                               // 0x14020B5A0
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern "C" void WfClearTargetHighlight(void* playerObj);                                              // 0x14129CDA0
extern "C" void guard_check_icall_nop_1401fe520();                                                    // 0x1401FF120
extern "C" void* w97m_obj_alloc_14150be60(std::uint32_t size, const char* file, std::int32_t line, std::int32_t tag, std::int32_t flags); // 0x14150CA60
extern "C" void* cfg2_1414afdb0(void* mem);                                                           // 0x1414AFDB0
extern "C" void RagdollAttachModel(void* ragdoll, void* model, RagdollManager* mgr, u32 flags);       // 0x1414B07B0
extern "C" void RagdollAppendSlot(RagdollSlot** slots, const RagdollSlot* entry);                     // 0x1414A5A70
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);  // 0x14020BCA0

static inline u32 HashRagdollTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x141BA7340 (375B)
void WorldFrameRenderObjectsAndClearTarget(WfFrameObj* frame, void*, const WfRenderPassArgs* args) {
    if (g_wfRenderMode < 2) {
        WfRenderPrePass(0x30000u, args->unitList);
    }
    WfRenderEffects(args);
    u8* camState = w97p_cam_cur_14194ac40();
    WfRenderTextEffects(g_wfTextEffectMgr, camState + 0x30, args->unitList);
    WfRenderSceneHook(args->sceneObj);
    UnitMissileTrajectoryRender(args->unitList);

    auto* player = reinterpret_cast<WfPlayerObj*>(w91b_active_player_141268af0());
    if (player != nullptr && WfIsPlayerSpecial(player) != 0 &&
        (player->data->flags30 & 0x80080000u) != 0) {
        if (g_wfOverlayState != nullptr && g_wfOverlayState->activeCount != 0) {
            w97k_reg_ev_141480850(g_wfRenderCallback, 0);
        }
    } else {
        WfRenderDefaultOverlay(frame);
    }

    if (WfIsTargetHighlightEnabled() != 0) {
        auto* pGuid = reinterpret_cast<const WfRenderTargetGuid*>(w92c_player_guid_141269370());
        if (pGuid->low != frame->prevGuid.low || pGuid->high != frame->prevGuid.high) {
            void* target = w90c_taxi_pick_141484700(
                pGuid, aurora_fs_available_14020a9a0(), g_wfWorldFrameTag, 0x13DF);
            if (target != nullptr) {
                WfClearTargetHighlight(target);
            }
        }
    }

    frame->prevGuid = {0, 0};
    auto* extra = reinterpret_cast<u64*>(reinterpret_cast<u8*>(frame) + 0x440);
    extra[0] = 0;
    extra[1] = 0;
    extra[2] = 0;
    extra[3] = 0;
    guard_check_icall_nop_1401fe520();
}

// 0x1414A5540 (374B)
i32* PhysicsRagdollCreateInstance(RagdollManager* mgr, i32* outHandle, void* model, u32 flags) {
    *outHandle = -1;
    void* mem = w97m_obj_alloc_14150be60(0x60, g_ragdollPoolName, 0x34, 0x14, 0);
    void* ragdoll = cfg2_1414afdb0(mem);
    if (ragdoll == nullptr) {
        return outHandle;
    }

    RagdollAttachModel(ragdoll, model, mgr, flags);

    bool reused = false;
    for (u64 i = 0; i < mgr->slotCount; ++i) {
        if (mgr->slots[i].handle == -1 && mgr->slots[i].instance == nullptr) {
            mgr->slots[i].handle = static_cast<i32>(i);
            mgr->slots[i].instance = ragdoll;
            *outHandle = static_cast<i32>(i);
            reused = true;
            break;
        }
    }
    if (!reused) {
        i32 newIdx = static_cast<i32>(mgr->slotCount);
        *outHandle = newIdx;
        RagdollSlot slot = {newIdx, 0, ragdoll};
        RagdollAppendSlot(&mgr->slots, &slot);
    }

    auto* node = static_cast<RagdollListNode*>(
        w57a_AllocTagged(0x18, 0x0B, g_ragdollNodeTag, HashRagdollTag(g_ragdollNodeTag), -6, 0));
    if (node != nullptr) {
        node->instance = ragdoll;
    }
    RagdollListNode* oldFirst = mgr->activeList.next;
    node->next = oldFirst;
    node->prev = reinterpret_cast<RagdollListNode*>(&mgr->activeList);
    mgr->activeList.next = node;
    oldFirst->prev = node;
    ++mgr->activeList.count;
    return outHandle;
}
