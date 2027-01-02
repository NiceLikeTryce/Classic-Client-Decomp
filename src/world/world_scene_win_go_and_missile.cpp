#include "wow/world.h"
#include "wow/types.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

struct TactLogBuf {
    u64 handle;
    const char* domain;
    char* text;
    u64 capacity;
    u64 length;
    u32 severity;
    u32 pad2C;
    const char* file;
    char inlineBuf[0x200];
};

struct W97yStr {
    char* ptr;
    u64 len;
    u64 cap;
    char inlineBuf[0x10];
};

struct SceneWindowOut {
    u8 pad00[0x810];
    u32 windowId;
    u32 lastSeq;
    u8 pad818[0x58];
    u64 slot870;
    u8 pad878[0x10];
    void* shmObj;
};

struct GoPlacement {
    u8 pad00[0x10];
    u8* owner;
    u8 pad18[0x08];
    float pos[3];
    float facing;
    u8 active;
    u8 pad31[0x0F];
    void* modelObj;
};

struct GoOffsetSpec {
    float dx, dy, dz;
    u8 rotSpec[0x10];
};

struct Vec3f {
    float x, y, z;
};

struct Mat44f {
    float m[16];
};

struct MissileLaunchObj {
    u8 guid[16];
    u8 pad10[0x10];
    u8 targetGuid[16];
    u8 pad30[0x5C];
    float targetPos[3];
    u8 pad98[0x0C];
    float startPos[3];
};

struct PhysicsBodyList {
    void** items;
    u64 count;
    u64 cap;
};

static long g_sceneWindowSeq = 0;
static PhysicsBodyList g_physicsBodies{};

static constexpr const char* kSceneWinFile =
    "Build-Packages/bnl_scene/3.2.1/source/client/SceneWindowOutImpl.cpp";
static constexpr const char* kPhysicsFile =
    "Engine/Source/Physics/Physics.cpp";
static constexpr const char* kPhysicsVecTag =
    "Physics::bodies";
static constexpr const char* kMissileFile =
    "Classic/Source/Object/ObjectClient/Missile_C.cpp";
static constexpr const char* kVehicleFile =
    "Classic/Source/Object/ObjectClient/Vehicle_C.cpp";

inline void init_inline_str(W97yStr* out, const char* text) noexcept {
    const std::size_t n = (text && text[0] != '\0') ? std::strlen(text) : 0;
    if (n < sizeof(out->inlineBuf)) {
        out->ptr = out->inlineBuf;
        out->cap = 0x800000000000000FULL;
        if (n != 0) {
            std::memcpy(out->inlineBuf, text, n);
        }
        out->inlineBuf[n] = '\0';
        out->len = n;
    } else {
        out->ptr = out->inlineBuf;
        out->cap = 0x800000000000000FULL;
        std::memcpy(out->inlineBuf, text, sizeof(out->inlineBuf) - 1);
        out->inlineBuf[sizeof(out->inlineBuf) - 1] = '\0';
        out->len = sizeof(out->inlineBuf) - 1;
    }
}

} // namespace

extern "C" {

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void** w97y_shm_create_142289cb0(void** out, std::uint32_t id, W97yStr* name); // 0x14228A8B0
extern void w97y_shm_dtor_1422893a0(void* shm); // 0x142289FA0
struct W92Vec3;
extern void w92_camera_get_pos_14118ef40(void* mover, W92Vec3* out, void* extra); // 0x14118EF40
extern double w96e_obj_facing_14118ee50(void* mover); // 0x14118EE50
extern void* actor_kit_spawn_141a50430(void* mgr, u32 id, const Vec3f* pos, float yaw, i32 a, void* guid, i32 b, u64 c, u64 d, u64 e, i32 f); // 0x141A50430
extern void w97ak_mat_rot_141596170(void* m); // 0x141596D70
extern void w97ai_so_flag_141a4ff00(void* so, std::int32_t flag); // 0x141A50B00
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern u8 w57e_ComputeFallbackPose(Mat44f* outMat, const void* anchor, u8 slot, u8 flag); // 0x1410F3520
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0

extern void scene_win_fmt_shm_name_142271060(char* out, const char* fmt, u32 winId); // 0x142271060
extern void* scene_win_open_pipe_142279450(void** out, void* target, W97yStr* name, void* cb); // 0x142279450
extern float go_facing_offset_141353dd0(const void* rotSpec); // 0x141353DD0
extern u32 go_get_display_id_141351f90(const void* rotSpec); // 0x141351F90
extern void* go_spawn_fallback_model_141a4ff70(void* mgr, u32 z, const Mat44f* mat, u32 f, void* p0, void* guid, void* p1, u32 flags, const char* tag, u32 line); // 0x141A4FF70
extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern float mover_facing_adjust_14118f070(void* mover); // 0x14118F070
extern void* physics_body_ctor_1414a2c60(void* mem, i32 kind); // 0x1414A2C60
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern __m128 PhysSinCosSingle(__m128 angle); // 0x142345900
extern void* db2_vehicle_table_14071c5f0(); // 0x14071C5F0

// REAL_VA: 0x142275E20 (531B) - Build-Packages/bnl_scene/3.2.1/source/client/SceneWindowOutImpl.cpp
bool scene_win_init_shm_142275e20(SceneWindowOut* self) {
    const u32 seq = static_cast<u32>(_InterlockedExchangeAdd(&g_sceneWindowSeq, 1));
    self->lastSeq = seq;

    char nameBuf[0x200]{};
    scene_win_fmt_shm_name_142271060(nameBuf, "bnl_scene_%u", self->windowId);

    W97yStr nameStr{};
    init_inline_str(&nameStr, nameBuf);

    void* created = nullptr;
    void** slot = w97y_shm_create_142289cb0(&created, self->windowId, &nameStr);
    void* nextObj = *slot;
    *slot = nullptr;

    void* oldObj = self->shmObj;
    self->shmObj = nextObj;
    if (oldObj != nullptr) {
        w97y_shm_dtor_1422893a0(oldObj);
        blz_free_sized_14020a260(oldObj, 0xB8);
    }
    if (created != nullptr) {
        w97y_shm_dtor_1422893a0(created);
        blz_free_sized_14020a260(created, 0xB8);
    }

    if (self->shmObj == nullptr) {
        TactLogBuf log{};
        log.domain = "bnl_scene";
        log.text = log.inlineBuf;
        log.capacity = 0x200;
        log.severity = 4;
        log.file = kSceneWinFile;
        w57b_LogBegin(&log, kSceneWinFile, 0x293);
        w92b_log_u32_alt_1403de810(&log, self->lastSeq);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return false;
    }
    return true;
}

// REAL_VA: 0x142272F7A (507B) - Build-Packages/bnl_scene/3.2.1/source/client/SceneWindowOutImpl.cpp
bool scene_win_open_channel_142272f7a(SceneWindowOut* self, u32 channelId, u8* targetDesc) {
    char nameBuf[0x200]{};
    scene_win_fmt_shm_name_142271060(nameBuf, "bnl_scene_%u_%u", self->windowId);

    W97yStr nameStr{};
    init_inline_str(&nameStr, nameBuf);

    struct OpenCb {
        void* vtable;
        SceneWindowOut* owner;
        u32 channel;
    } cb{ nullptr, self, channelId };

    void* pipe = nullptr;
    scene_win_open_pipe_142279450(&pipe, targetDesc + 8, &nameStr, &cb);
    if (pipe == nullptr) {
        TactLogBuf log{};
        log.domain = "bnl_scene";
        log.text = log.inlineBuf;
        log.capacity = 0x200;
        log.severity = 4;
        log.file = kSceneWinFile;
        w57b_LogBegin(&log, kSceneWinFile, 0x13E);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return false;
    }
    return true;
}

// REAL_VA: 0x141357E73 (516B) - Classic/Source/Object/ObjectClient/GameObject_C.cpp
bool gameobject_spawn_attachment_141357e73(GoPlacement* self, const GoOffsetSpec* spec) {
    u8* mover = *reinterpret_cast<u8* const*>(self->owner + 8) + 0x190;
    Vec3f basePos{};
    w92_camera_get_pos_14118ef40(mover, reinterpret_cast<W92Vec3*>(&basePos), mover + 0x20);
    self->pos[0] = basePos.x + spec->dx;
    self->pos[1] = basePos.y + spec->dy;
    self->pos[2] = basePos.z + spec->dz;

    (void)mover_facing_adjust_14118f070(mover);
    const float baseFacing = static_cast<float>(w96e_obj_facing_14118ee50(mover));
    self->facing = baseFacing + go_facing_offset_141353dd0(spec->rotSpec);

    void* mgr = w93d_world_ctx_140213fe0();
    const u32 displayId = go_get_display_id_141351f90(spec->rotSpec);
    u8 guidCopy[16]{};
    const u8* ownerGuid = *reinterpret_cast<const u8* const*>(*reinterpret_cast<const u8* const*>(self->owner + 8) + 0x10);
    std::memcpy(guidCopy, ownerGuid, 16);

    if (displayId != 0) {
        const Vec3f spawnPos{ self->pos[0], self->pos[1], self->pos[2] };
        self->modelObj = actor_kit_spawn_141a50430(mgr, displayId, &spawnPos, self->facing, 0, guidCopy, 0, 0, 0, 0, 0);
        self->active = 1;
    } else {
        Mat44f xform{};
        xform.m[0] = 1.0f;
        xform.m[5] = 1.0f;
        xform.m[10] = 1.0f;
        xform.m[12] = self->pos[0];
        xform.m[13] = self->pos[1];
        xform.m[14] = self->pos[2];
        xform.m[15] = 1.0f;
        w97ak_mat_rot_141596170(&xform);
        self->modelObj = go_spawn_fallback_model_141a4ff70(mgr, 0, &xform, 0, nullptr, guidCopy, nullptr, 3, "GameObject_C", 0x1979);
        w97ai_so_flag_141a4ff00(self->modelObj, 1);
        self->active = 0;
    }
    return self->modelObj != nullptr;
}

// REAL_VA: 0x1414A3B25 (478B) - Engine/Source/Physics/Physics.cpp
void* physics_register_body_1414a3b25(i32 kind) {
    void* mem = w57a_AllocTagged(0xB0, 0x14, kPhysicsFile, fnv1a_32(kPhysicsFile), 0x3C6, 0);
    void* body = physics_body_ctor_1414a2c60(mem, kind);

    static constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr u64 kStaticFlag = 0x8000000000000000ULL;
    const u64 cap = g_physicsBodies.cap & kCapMask;
    if (g_physicsBodies.count == cap && cap + 1 > cap) {
        const u64 half = (g_physicsBodies.cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const u64 grow = (half + cap >= cap + 1) ? half : 1ULL;
        const u64 newCap = cap + grow;
        const u64 oldFlag = g_physicsBodies.cap & kStaticFlag;
        g_physicsBodies.cap = oldFlag | (newCap & kCapMask);

        auto** newBuf = static_cast<void**>(
            w57a_AllocTagged(newCap * sizeof(void*), 0x0B, kPhysicsVecTag, fnv1a_32(kPhysicsVecTag), -6, 0));
        if (newBuf && g_physicsBodies.items) {
            std::memcpy(newBuf, g_physicsBodies.items, static_cast<std::size_t>(g_physicsBodies.count) * sizeof(void*));
        }
        if (oldFlag == 0 && g_physicsBodies.items) {
            w57a_SMemFree(g_physicsBodies.items, kPhysicsVecTag, -6);
        }
        g_physicsBodies.items = newBuf;
        g_physicsBodies.cap = newCap & kCapMask;
    }

    if (g_physicsBodies.items) {
        g_physicsBodies.items[g_physicsBodies.count] = body;
    }
    ++g_physicsBodies.count;
    return body;
}

// REAL_VA: 0x14137A30C (448B) - Classic/Source/Object/ObjectClient/Missile_C.cpp
void missile_compute_direction_14137a30c(MissileLaunchObj* missile, Vec3f* outDir) {
    static constexpr float kMinLenSq = 0.000001f;
    u8* target = w90c_taxi_pick_141484700(missile->targetGuid, static_cast<i32>(aurora_fs_available_14020a9a0()), kMissileFile, 0xF9F);
    if (target != nullptr) {
        Mat44f pose{};
        pose.m[0] = 1.0f; pose.m[5] = 1.0f; pose.m[10] = 1.0f; pose.m[15] = 1.0f;
        w57e_ComputeFallbackPose(&pose, target, 0xFF, 0);
        const float dx = pose.m[12] - missile->startPos[0];
        const float dy = pose.m[13] - missile->startPos[1];
        const float dz = pose.m[14] - missile->startPos[2];
        const float lenSq = dx * dx + dy * dy + dz * dz;
        if (lenSq > kMinLenSq) {
            const float inv = 1.0f / std::sqrt(lenSq);
            outDir->x = dx * inv;
            outDir->y = dy * inv;
            outDir->z = dz * inv;
            return;
        }
    }

    const float dx = missile->targetPos[0] - missile->startPos[0];
    const float dy = missile->targetPos[1] - missile->startPos[1];
    const float dz = missile->targetPos[2] - missile->startPos[2];
    const float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq > kMinLenSq) {
        const float inv = 1.0f / std::sqrt(lenSq);
        outDir->x = dx * inv;
        outDir->y = dy * inv;
        outDir->z = dz * inv;
        return;
    }

    u8* caster = w90c_taxi_pick_141484700(missile->guid, static_cast<i32>(aurora_fs_available_14020a9a0()), kMissileFile, 0xFB6);
    if (caster != nullptr) {
        void* obj = *reinterpret_cast<void* const*>(caster + 0x30);
        using FacingFn = float (*)(void*);
        const float yaw = reinterpret_cast<FacingFn>((*reinterpret_cast<void***>(obj))[7])(obj);
        const __m128 scv = PhysSinCosSingle(_mm_set_ss(yaw));
        float sc[4]{};
        _mm_storeu_ps(sc, scv);
        outDir->x = sc[1];
        outDir->y = sc[0];
        outDir->z = 0.0f;
        return;
    }
    outDir->x = 0.0f;
    outDir->y = 0.0f;
    outDir->z = 1.0f;
}

// REAL_VA: 0x1413C2DB0 (513B) - Classic/Source/Object/ObjectClient/Vehicle_C.cpp
i32 vehicle_find_empty_seat_1413c2db0(u8* vehicle, i32* seatSkipCount, u8** outVehicle, u8* outSeatIdx) {
    struct VehicleObjView {
        u8 pad00[0x08];
        u32 vehicleRecId;
        u8 pad0C[0x2F4];
        i32 linkOffset;
        u8 pad304[0x0C];
        u8* passengerHead;
    };
    struct PassengerUnitView {
        u8 pad00[0x16D8];
        u8 seatIdx;
        u8 pad16D9[0xD137];
        u8* subVehicle;
    };
    struct VehicleRecView {
        u8 pad00[0x40];
        u16 seatIds[8];
    };
    char scratch[32]{};
    auto* vv = reinterpret_cast<VehicleObjView*>(vehicle);
    auto* rec = static_cast<const VehicleRecView*>(w90_spell_get_record_1408644b0(db2_vehicle_table_14071c5f0(), vv->vehicleRecId, 0, scratch));
    if (rec == nullptr) {
        return 0;
    }

    PassengerUnitView* subVehicles[8]{};
    u8* node = vv->passengerHead;
    const i32 linkOff = vv->linkOffset;
    while (node != nullptr && (reinterpret_cast<u64>(node) & 1ULL) == 0) {
        auto* passenger = reinterpret_cast<PassengerUnitView*>(w90_taxi_lookup_141484770(node + 0x38, 8, kVehicleFile, 0x3B3));
        if (passenger != nullptr && passenger->subVehicle != nullptr) {
            const u8 seatIdx = passenger->seatIdx;
            if (seatIdx < 8) {
                subVehicles[seatIdx] = passenger;
            }
        }
        node = *reinterpret_cast<u8* const*>(node + linkOff + 8);
    }

    for (i32 seat = 0; seat < 8; ++seat) {
        if (subVehicles[seat] != nullptr) {
            if (vehicle_find_empty_seat_1413c2db0(subVehicles[seat]->subVehicle, seatSkipCount, outVehicle, outSeatIdx) != 0) {
                return 1;
            }
            continue;
        }
        if (rec->seatIds[seat] == 0) {
            continue;
        }
        if (*seatSkipCount == 0) {
            *outVehicle = vehicle;
            *outSeatIdx = static_cast<u8>(seat);
            return 1;
        }
        --(*seatSkipCount);
    }
    return 0;
}

} // extern "C"
