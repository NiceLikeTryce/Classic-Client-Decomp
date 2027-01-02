#include "wow/world.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct TimerOwnerObj;
struct TactLogBuf;
struct PbPtrSetNode;

struct WorldGuid128 {
    std::uint64_t low;
    std::uint64_t high;
};

struct WorldVec3 {
    float x;
    float y;
    float z;
};

struct WorldMat4 {
    float m[16];
};

struct GameObjectEntity;
struct GoHandlerBase {
    void* vtbl;
    GameObjectEntity* owner;
    std::uint32_t flags;
    float range;
};

struct GoHandler48 : GoHandlerBase {
    std::uint32_t state;
    std::uint32_t pad1C;
    std::uint64_t slot20;
    std::uint64_t slot28;
    std::uint64_t slot30;
    std::uint64_t slot38;
    std::uint32_t type_id;
};

struct GoHandler30 : GoHandlerBase {
    std::uint32_t state;
    std::uint32_t pad1C;
    std::uint64_t slot20;
    std::uint8_t active;
};

struct GoHandler28A : GoHandlerBase {
    std::uint64_t slot18;
    std::uint32_t state;
};

struct GoHandler28B : GoHandlerBase {
    std::uint64_t slot18;
    std::uint8_t active;
};

struct GoHandler20 : GoHandlerBase {
    std::uint64_t slot18;
};

struct VehUnitObj {
    std::uint8_t pad0[0xE818];
    void* veh_data;
};

struct SceneObjEntity {
    std::uint8_t pad0[0x280];
    void* scene_comp;
};

struct FallbackInteractObj {
    std::uint8_t pad0[0x200];
    void* interact_comp;
};

struct PrimaryInteractObj {
    std::uint8_t pad0[0x20];
    std::uint8_t type_idx;
    std::uint8_t pad21[0x167];
    const std::uint8_t* info;
};

struct WorldFrameSceneRef {
    std::uint8_t pad0[0x348];
    void* scene;
};

struct FootprintSubPool {
    void* vtbl;
    std::uint32_t used_a;
    std::uint32_t pad0C;
    std::uint64_t ptr_a;
    std::uint32_t count_a;
    std::uint32_t pad1C;
    std::uint32_t cap_a;
    std::uint32_t pad24;
    std::uint32_t used_b;
    std::uint32_t pad2C;
    std::uint64_t ptr_b;
    std::uint32_t count_b;
    std::uint32_t pad3C;
    std::uint32_t cap_b;
    std::uint32_t pad44;
    std::uint32_t used_c;
    std::uint32_t pad4C;
    std::uint64_t ptr_c;
    std::uint32_t count_c;
    std::uint32_t pad5C;
    std::uint32_t cap_c;
    std::uint32_t pad64;
    std::uint32_t state;
};

struct ObjMgrClientObj {
    std::uint8_t pad0[0x1E8];
    std::uint32_t map_id;
    std::uint32_t pad1EC;
    void* global_ctx;
};

struct GameObjectEntity {
    std::uint8_t pad0[0x08];
    std::uint8_t* sub_obj;
    const void* guid;
    std::uint8_t pad18[0x458];
    void* handler;
    std::uint8_t pad478[0x68];
    std::uint8_t state_flags;
};

struct GameObjectSubObj {
    void** vtbl;
    std::uint8_t pad8[0x1B0];
    void* mode_component;
};

struct VehicleSeatSlot {
    WorldGuid128 passenger_guid;
    std::uint32_t seat_mode;
    std::uint32_t pad14;
    std::uint64_t pad18;
};

struct VehicleEntity {
    std::uint8_t pad0[0xB8];
    VehicleSeatSlot seats[16];
    std::uint8_t pad2B8[0x48];
    std::int32_t link_offset;
    std::uint8_t pad304[0x0C];
    std::uint64_t passenger_head_tagged;
};

struct VoidTransferBag {
    WorldGuid128 slots[9];
    std::uint8_t pad90[0x90];
    std::uint32_t* mode_ptr;
};

struct SceneObjPacket {
    std::uint8_t pad0[0x20];
    WorldGuid128 target_guid;
    WorldVec3 target_pos;
};

struct MissileEntity {
    std::uint8_t pad0[0x10];
    WorldGuid128 owner_guid;
    std::uint8_t pad20[0x84];
    WorldVec3 fallback_pos;
    WorldVec3 local_offset;
};

struct GoStateMsg {
    std::uint8_t pad0[0x20];
    WorldGuid128 go_guid;
    std::int32_t state_idx;
    std::uint8_t enable;
};

struct ConvTreeNode {
    ConvTreeNode* parent;
    ConvTreeNode* left;
    ConvTreeNode* right;
    std::uint64_t color;
    std::int32_t key;
};

struct ConvOwner {
    std::uint8_t pad0[0x248];
    ConvTreeNode* root;
};

struct GameWorldEvent {
    std::uint8_t pad0[0x20];
    std::uint32_t map_id;
    std::uint32_t param_b;
    std::uint8_t verbose;
};

struct FootprintEntry {
    std::uint16_t flags;
    std::uint8_t active;
    std::uint8_t pad3[0x15];
    std::uint64_t data;
    std::uint8_t pad20[0x40];
};

struct FootprintManager {
    FootprintEntry entries[0x140];
    std::uint64_t capacity;
    std::uint8_t pad7808[0x50];
    void* pool_state;
};

struct BufHandleWrap {
    std::uint64_t pad0;
    void* vertex_buf;
    std::uint64_t pad10;
    std::uint64_t pad18;
    std::uint64_t pad20;
};

struct ShmemMappingOwner {
    std::uint8_t pad0[0x98];
    void* mapping;
};

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
struct GameObjectClient;
extern "C" void GameObjectCleanupPrevImpl(GameObjectClient* obj, bool flag); // 0x141292390
extern void GoClientSetSubModeC(void* subComponent, u32 mode); // 0x14131A710
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern void vehicle_update_data_1413cd660(void* vehicleData); // 0x1413CD660
extern std::int32_t vehicle_check_seat_a_1413cb3f0(void* veh_data, std::int32_t seat_arg); // 0x1413CB3F0
extern std::int32_t vehicle_check_seat_b_1413cb450(void* veh_data, std::int32_t seat_arg); // 0x1413CB450
extern std::int32_t vehicle_is_active_1413cb3a0(void* veh_data); // 0x1413CB3A0
extern std::int32_t vehicle_get_state_1413cb3e0(void* veh_data); // 0x1413CB3E0
extern void vehicle_apply_state_1413cd1c0(void* veh_data, std::int32_t state); // 0x1413CD1C0
extern bool void_transfer_validate_14132a7f0(void* item, std::uint32_t* out_err); // 0x14132A7F0
extern void scene_vec_set_1405bb330(void* dst, const void* vec); // 0x1405BB330
extern void scene_target_notify_1413b6d70(void* comp, const void* msg); // 0x1413B6D70
extern std::uint8_t w97an_disp_mat_141285fb0(void* g, void* out); // 0x141286BB0
extern void w97y_scene_set_target_141a51ae0(void* scene, void* so, void* pos, void* mat, std::int32_t line); // 0x141A526E0
extern void* Weather_CreateVertexBuffer_1403E2D70(std::uint32_t unused, std::uint8_t dynamic, std::uint32_t stride, std::uint32_t count, const char* tag); // 0x1403E2D70
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern const char* ShmemErrStr(i32 err); // 0x142294050
extern void ShmemMappingUnmap(void* mapping, u32 id, u32 a, u32 b); // 0x142295900
extern void* obj_mgr_ctor_14147e450(void* mem); // 0x14147E450
extern void obj_mgr_set_map_1415e81d0(std::uint32_t old_id, std::uint32_t new_id); // 0x1415E81D0
extern void obj_mgr_post_init_1415f4640(); // 0x1415F4640
extern void w94d_ma_log_140214090(const char* fmt, ...); // 0x140214090
extern void w97y_conv_log_1402134d0(void* conv, const char* fmt, std::int32_t idx, const char* name); // 0x1402140D0
extern PbPtrSetNode* pb_ptr_set_upper_1408a6db0(PbPtrSetNode* node, void* tag); // 0x1408A79B0
extern void conv_tree_erase_141262830(void* root_slot, void* out_iter, void* node); // 0x141262830
extern std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern void world_player_map_event_141255e9c(void* player, std::uint32_t map_id); // 0x141255E9C
extern void w95k_con_log_1406cfa20(u32 lvl, const char* fmt, ...); // 0x1406CFA20
extern void world_int_to_str_14160d160(char* out, std::size_t cap, std::uint32_t value); // 0x14160D160
extern void world_apply_map_params_141041c70(std::uint32_t map_id, std::uint32_t param_b); // 0x141041C70

namespace {

constexpr const char* kGameObjectFile = "GameObject_C.cpp";
constexpr const char* kVehicleFile = "Vehicle_C.cpp";

void* g_go_vtbl_48 = nullptr;
void* g_go_vtbl_30 = nullptr;
void* g_go_vtbl_28a = nullptr;
void* g_go_vtbl_28b = nullptr;
void* g_go_vtbl_20 = nullptr;
void* g_go_vtbl_18 = nullptr;
void* g_footprint_vtbl = nullptr;
void* g_scene_msg_vtbl = nullptr;
std::uint32_t g_go_state_map[4]{};
std::uint32_t g_obj_type_flags[256]{};
void* g_obj_mgr_instance = nullptr;
void* g_obj_mgr_global_ctx = nullptr;
void* g_obj_mgr_cb = nullptr;

std::uint32_t fnv1a_world(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

GoHandlerBase* begin_go_handler_init(GameObjectEntity* go, std::uint8_t flag, std::size_t alloc_size, void* vtbl) {
    GameObjectCleanupPrevImpl(reinterpret_cast<GameObjectClient*>(go), flag != 0);
    auto* sub = reinterpret_cast<GameObjectSubObj*>(go->sub_obj);
    using SubNotifyFn = void (*)(void*, const void*, std::uint32_t);
    reinterpret_cast<SubNotifyFn>(sub->vtbl[1])(sub, go->guid, 0);
    if (flag == 3) {
        GoClientSetSubModeC(sub->mode_component, 2);
    }
    auto* base = static_cast<GoHandlerBase*>(
        w57a_AllocTagged(alloc_size, 3, kGameObjectFile, fnv1a_world(kGameObjectFile), 0x1BD1, 0));
    base->vtbl = vtbl;
    base->owner = go;
    base->flags = 0x101u;
    base->range = 5.0f;
    return base;
}

void clear_vehicle_seats(VehicleEntity* veh, std::uint32_t mode, std::int32_t seat_arg, std::int32_t line, bool use_b) {
    const std::uint32_t clamped = (mode < 0xBDu) ? mode : 0x1Au;
    for (std::uint32_t i = 0; i < 16u; ++i) {
        VehicleSeatSlot* slot = &veh->seats[i];
        if ((slot->passenger_guid.high >> 58) == 0 || slot->seat_mode != clamped) {
            continue;
        }
        auto* unit = reinterpret_cast<VehUnitObj*>(
            w90_taxi_lookup_141484770(&slot->passenger_guid, 8u, kVehicleFile, line));
        if (unit == nullptr || unit->veh_data == nullptr) {
            continue;
        }
        const std::int32_t match = use_b
            ? vehicle_check_seat_b_1413cb450(unit->veh_data, seat_arg)
            : vehicle_check_seat_a_1413cb3f0(unit->veh_data, seat_arg);
        if (match != 0) {
            vehicle_update_data_1413cd660(unit->veh_data);
            slot->passenger_guid.low = 0;
            slot->passenger_guid.high = 0;
        }
    }
}

} // namespace

// 0x14134C420 (206B) - GameObject_C.cpp: attach 0x48-byte behavior handler
void GameObjectInitHandler48(GameObjectEntity* go) {
    auto* h = static_cast<GoHandler48*>(begin_go_handler_init(go, 3, sizeof(GoHandler48), g_go_vtbl_48));
    h->state = 0;
    h->slot20 = 0;
    h->slot28 = 0;
    h->slot30 = 0;
    h->slot38 = 0;
    h->type_id = 0x9Du;
    go->handler = h;
}

// 0x14134BB40 (176B) - GameObject_C.cpp: attach 0x30-byte behavior handler
void GameObjectInitHandler30(GameObjectEntity* go) {
    auto* h = static_cast<GoHandler30*>(begin_go_handler_init(go, 1, sizeof(GoHandler30), g_go_vtbl_30));
    h->state = 0;
    h->slot20 = 0;
    h->active = 0;
    go->handler = h;
}

// 0x14134D180 (172B) - GameObject_C.cpp: attach 0x28-byte behavior handler variant A
void GameObjectInitHandler28A(GameObjectEntity* go) {
    auto* h = static_cast<GoHandler28A*>(begin_go_handler_init(go, 1, sizeof(GoHandler28A), g_go_vtbl_28a));
    h->slot18 = 0;
    h->state = 0;
    go->handler = h;
}

// 0x14134C9A0 (169B) - GameObject_C.cpp: attach 0x28-byte behavior handler variant B
void GameObjectInitHandler28B(GameObjectEntity* go) {
    auto* h = static_cast<GoHandler28B*>(begin_go_handler_init(go, 1, sizeof(GoHandler28B), g_go_vtbl_28b));
    h->slot18 = 0;
    h->active = 0;
    go->handler = h;
}

// 0x14134BE30 (165B) - GameObject_C.cpp: attach 0x20-byte behavior handler
void GameObjectInitHandler20(GameObjectEntity* go) {
    auto* h = static_cast<GoHandler20*>(begin_go_handler_init(go, 1, sizeof(GoHandler20), g_go_vtbl_20));
    h->slot18 = 0;
    go->handler = h;
}

// 0x14134B300 (160B) - GameObject_C.cpp: attach 0x18-byte behavior handler
void GameObjectInitHandler18(GameObjectEntity* go) {
    GoHandlerBase* h = begin_go_handler_init(go, 1, sizeof(GoHandlerBase), g_go_vtbl_18);
    h->range = 10.0f;
    go->handler = h;
}

// 0x1413C3400 (207B) - Vehicle_C.cpp: clear matching vehicle seat entries (variant A)
void VehicleClearSeatsA(VehicleEntity* veh, std::uint32_t mode, std::int32_t seat_arg) {
    clear_vehicle_seats(veh, mode, seat_arg, 0x270, false);
}

// 0x1413C34D0 (207B) - Vehicle_C.cpp: clear matching vehicle seat entries (variant B)
void VehicleClearSeatsB(VehicleEntity* veh, std::uint32_t mode, std::int32_t seat_arg) {
    clear_vehicle_seats(veh, mode, seat_arg, 0x285, true);
}

// 0x1413C3FB0 (177B) - Vehicle_C.cpp: refresh state for every passenger linked to vehicle
void VehicleRefreshPassengers(VehicleEntity* veh) {
    std::uint64_t cur_tagged = veh->passenger_head_tagged;
    if ((cur_tagged & 1u) != 0 || cur_tagged == 0) {
        return;
    }

    while ((cur_tagged & 1u) == 0 && cur_tagged != 0) {
        auto* node = reinterpret_cast<std::uint8_t*>(cur_tagged);
        std::uint64_t next_tagged = 0;
        std::memcpy(&next_tagged, node + veh->link_offset + 8, sizeof(next_tagged));
        auto* unit = reinterpret_cast<VehUnitObj*>(
            w90_taxi_lookup_141484770(node + 0x38, 8u, kVehicleFile, 0x31D));
        if (unit != nullptr && unit->veh_data != nullptr && vehicle_is_active_1413cb3a0(unit->veh_data) != 0) {
            vehicle_apply_state_1413cd1c0(unit->veh_data, vehicle_get_state_1413cb3e0(unit->veh_data));
        }
        cur_tagged = next_tagged;
    }
}

// 0x141436230 (215B) - VoidTransfer.cpp: insert validated item GUID into transfer bag
bool VoidTransferTryInsert(VoidTransferBag* bag, const WorldGuid128* guid, std::uint32_t* slot_out, std::uint8_t* full_out) {
    if (*bag->mode_ptr != 2u) {
        return false;
    }
    if (*slot_out >= 9u) {
        std::uint32_t idx = 0;
        for (; idx < 9u; ++idx) {
            if ((bag->slots[idx].high >> 58) == 0) {
                break;
            }
        }
        if (idx >= 9u) {
            *full_out = 1;
            return false;
        }
        *slot_out = idx;
    }

    std::uint8_t* item = w90_taxi_lookup_141484770(guid, 2u, "VoidTransfer.cpp", 0x3F);
    std::uint32_t err = 0;
    if (item == nullptr || !void_transfer_validate_14132a7f0(item, &err)) {
        return false;
    }

    for (std::uint32_t i = 0; i < 9u; ++i) {
        if (bag->slots[*slot_out].low == guid->low && bag->slots[*slot_out].high == guid->high) {
            return false;
        }
    }
    bag->slots[*slot_out] = *guid;
    return true;
}

// 0x14138BD60 (173B) - SceneObject_C.cpp: dispatch position update message to scene component
void SceneObjectDispatchPos(const SceneObjPacket* pkt) {
    auto* obj = reinterpret_cast<SceneObjEntity*>(
        w90_taxi_lookup_141484770(&pkt->target_guid, 0x400u, "SceneObject_C.cpp", 0x19));
    if (obj == nullptr || obj->scene_comp == nullptr) {
        return;
    }
    void* comp = obj->scene_comp;

    struct SceneMsgPayload {
        std::uint32_t kind;
        std::uint32_t pad4;
        std::uint64_t pad8;
        void* vtbl;
        std::uint32_t flag_a;
        std::uint8_t pad1C[0x0C];
        std::uint64_t pad28;
        std::uint32_t flag_b;
    } msg{};
    msg.vtbl = g_scene_msg_vtbl;
    scene_vec_set_1405bb330(&msg.vtbl, nullptr);
    msg.kind = 1;
    scene_vec_set_1405bb330(&msg.vtbl, &pkt->target_pos);
    scene_target_notify_1413b6d70(comp, &msg);
}

// 0x14137D570 (167B) - Missile_C.cpp: compute missile world position from owner or fallback
WorldVec3* MissileGetWorldPos(const MissileEntity* missile, WorldVec3* out) {
    std::uint8_t* owner = w90_taxi_lookup_141484770(&missile->owner_guid, 1u, "Missile_C.cpp", 0x859);
    if (owner != nullptr) {
        using GetPosFn = const WorldVec3* (*)(void*, WorldVec3*);
        void** vtbl = *reinterpret_cast<void***>(owner);
        WorldVec3 tmp{};
        const WorldVec3* base = reinterpret_cast<GetPosFn>(vtbl[0x1C0 / 8])(owner, &tmp);
        out->x = base->x + missile->local_offset.x;
        out->y = base->y + missile->local_offset.y;
        out->z = base->z + missile->local_offset.z;
        return out;
    }
    *out = missile->fallback_pos;
    return out;
}

// 0x1413577C0 (163B) - GameObject_C.cpp: forward state toggle message to game object handler
void GameObjectHandleStateMsg(const GoStateMsg* msg) {
    auto* go = reinterpret_cast<GameObjectEntity*>(
        w90_taxi_lookup_141484770(&msg->go_guid, 0x40u, kGameObjectFile, 0x168));
    if (go == nullptr || static_cast<std::uint32_t>(msg->state_idx) >= 4u) {
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(go->handler);
    if (msg->enable != 0) {
        if (msg->state_idx + 2 >= 6 || (go->state_flags & 4u) != 0) {
            return;
        }
        go->state_flags |= 4u;
        using EnableFn = void (*)(void*, std::uint32_t);
        reinterpret_cast<EnableFn>(vtbl[0xB0 / 8])(go->handler, g_go_state_map[msg->state_idx]);
        return;
    }
    using DisableFn = void (*)(void*, std::int32_t);
    reinterpret_cast<DisableFn>(vtbl[0xB8 / 8])(go->handler, msg->state_idx + 2);
}

// 0x141B9E130 (165B) - WorldFrame.cpp: check whether entity GUID is interactable
bool WorldFrameCanInteractGuid(const WorldGuid128* guid) {
    auto* obj = reinterpret_cast<PrimaryInteractObj*>(
        w90_taxi_lookup_141484770(guid, 1u, "WorldFrame.cpp", 0x63B));
    if (obj == nullptr) {
        const std::uint32_t mask = static_cast<std::uint32_t>(static_cast<std::int8_t>(w91c_unit_kind_1413e9d90()));
        auto* fallback = reinterpret_cast<FallbackInteractObj*>(
            w90c_taxi_pick_141484700(guid, mask, "WorldFrame.cpp", 0x63F));
        if (fallback == nullptr) {
            return false;
        }
        void* comp = fallback->interact_comp;
        void** vtbl = *reinterpret_cast<void***>(comp);
        using QueryFn = void* (*)(void*, std::uint32_t);
        return reinterpret_cast<QueryFn>(vtbl[4])(comp, 0) != nullptr;
    }

    const std::uint32_t flags = g_obj_type_flags[obj->type_idx];
    if ((flags & (1u << 3)) != 0) {
        return obj->info[0x1AC] == 9;
    }
    return (flags & (1u << 8)) != 0;
}

// 0x141BA7CB0 (186B) - WorldFrame.cpp: update world scene camera target transform
void WorldFrameSetSceneTarget(WorldFrameSceneRef* wf, void* scene_obj, WorldGuid128* target_guid) {
    WorldMat4 mat{};
    mat.m[0] = 1.0f;
    mat.m[5] = 1.0f;
    mat.m[10] = 1.0f;
    mat.m[15] = 1.0f;

    if ((target_guid->high >> 58) != 0) {
        w97an_disp_mat_141285fb0(target_guid, &mat);
    }
    WorldGuid128 copy = *target_guid;
    w97y_scene_set_target_141a51ae0(wf->scene, scene_obj, &copy, &mat, 0x1753);
}

// 0x141A78050 (188B) - BufManager.cpp: allocate vertex buffer wrapper
BufHandleWrap* BufManagerCreateVertexBuf(std::uint8_t dynamic, std::uint32_t stride, std::uint32_t count) {
    const char* kFile = "BufManager.cpp";
    auto* wrap = static_cast<BufHandleWrap*>(
        w57a_AllocTagged(sizeof(BufHandleWrap), 1, kFile, fnv1a_world(kFile), 0x104, 0));
    wrap->pad18 = 0;
    wrap->pad20 = 0;
    wrap->vertex_buf = Weather_CreateVertexBuffer_1403E2D70(dynamic, 1, stride, count, nullptr);
    return wrap;
}

// 0x141AF8130 (224B) - Footprint.cpp: initialize footprint pool manager and entries
void FootprintManagerInit(FootprintManager* mgr) {
    mgr->capacity = 0x40u;
    const char* kFile = "Footprint.cpp";
    auto* pool = static_cast<FootprintSubPool*>(
        w57a_AllocTagged(0x80, 0x27, kFile, fnv1a_world(kFile), 0x50, 0));
    pool->vtbl = g_footprint_vtbl;
    pool->used_a = 0;
    pool->ptr_a = 0;
    pool->count_a = 0;
    pool->cap_a = 0x100u;
    pool->used_b = 0;
    pool->ptr_b = 0;
    pool->count_b = 0;
    pool->cap_b = 0x100u;
    pool->used_c = 0;
    pool->ptr_c = 0;
    pool->count_c = 0;
    pool->cap_c = 0x100u;
    pool->state = 0;
    mgr->pool_state = pool;

    for (std::size_t i = 0; i < 0x140u; ++i) {
        mgr->entries[i].flags = 0;
        mgr->entries[i].active = 0;
        mgr->entries[i].data = 0;
    }
}

// 0x14228B470 (179B) - MessageShmem.cpp: unmap shared memory channel and log errors
bool MessageShmemUnmap(ShmemMappingOwner* owner) {
    ShmemMappingUnmap(owner->mapping, 0, 0, 0);
    std::int32_t err = 0;
    if (err != 0) {
        std::uint8_t log_buf[0x240]{};
        auto* log = reinterpret_cast<TactLogBuf*>(log_buf);
        w57b_LogBegin(log, "MessageShmem.cpp", 0x12D);
        tact_log_str_1403ddda0(log, ShmemErrStr(err));
        w57b_LogEnd(log);
        w57b_LogFlush(log);
        return false;
    }
    return true;
}

// 0x141485160 (179B) - ObjectMgrClient.cpp: construct and bind client object manager
void ObjectMgrClientInit(std::uint32_t map_id) {
    const char* kFile = "ObjectMgrClient.cpp";
    auto* mgr = static_cast<ObjMgrClientObj*>(
        w57a_AllocTagged(0x200, 0x2B, kFile, fnv1a_world(kFile), 0xA68, 0));
    obj_mgr_ctor_14147e450(mgr);
    g_obj_mgr_instance = mgr;
    mgr->global_ctx = g_obj_mgr_global_ctx;
    g_obj_mgr_cb = mgr;
    obj_mgr_set_map_1415e81d0(mgr->map_id, map_id);
    static_cast<ObjMgrClientObj*>(g_obj_mgr_instance)->map_id = map_id;
    obj_mgr_post_init_1415f4640();
    w94d_ma_log_140214090("ObjectMgrClientInit map=%u", map_id);
}

// 0x141260540 (205B) - Conversation_C.cpp: log conversation event and erase finished entry
void ConversationNotifyEvent(const std::int32_t* key_ptr, const WorldGuid128* guid, std::uint32_t /*unused*/, std::int32_t active) {
    auto* conv = reinterpret_cast<ConvOwner*>(
        w90_taxi_lookup_141484770(guid, 0x800u, "Conversation_C.cpp", 0x189));
    if (conv == nullptr) {
        return;
    }
    const std::int32_t key = *key_ptr;
    w97y_conv_log_1402134d0(conv, "Conversation event %d (%s)", key, active != 0 ? "start" : "end");
    if (active != 0) {
        return;
    }

    auto* end = reinterpret_cast<ConvTreeNode*>(&conv->root);
    ConvTreeNode* best = end;
    ConvTreeNode* cur = conv->root;
    while (cur != nullptr) {
        if (cur->key < key) {
            cur = cur->right;
        } else if (cur->key == key) {
            best = reinterpret_cast<ConvTreeNode*>(
                pb_ptr_set_upper_1408a6db0(reinterpret_cast<PbPtrSetNode*>(cur), nullptr));
            break;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    std::uint8_t out_iter[0x10]{};
    conv_tree_erase_141262830(&conv->root, out_iter, best);
}

// 0x14022C390 (203B) - WowClient_GameWorld.cpp: dispatch map change event to player and console
void GameWorldHandleMapEvent(const GameWorldEvent* ev) {
    const std::uint64_t* pguid = w92c_player_guid_141269370();
    WorldGuid128 guid{pguid[0], pguid[1]};
    if ((guid.high >> 58) != 0) {
        std::uint8_t* player = w90_taxi_lookup_141484770(&guid, 0x10u, "WowClient_GameWorld.cpp", 0x389);
        if (player != nullptr) {
            world_player_map_event_141255e9c(player, ev->map_id);
        }
    }
    if (ev->verbose != 0) {
        char buf[0x100]{};
        w95k_con_log_1406cfa20(0, "Map event:");
        world_int_to_str_14160d160(buf, sizeof(buf), ev->map_id);
        w95k_con_log_1406cfa20(0, "%s", buf);
        world_int_to_str_14160d160(buf, sizeof(buf), ev->param_b);
        w95k_con_log_1406cfa20(0, "%s", buf);
        world_apply_map_params_141041c70(ev->map_id, ev->param_b);
    }
}

} // namespace wow
