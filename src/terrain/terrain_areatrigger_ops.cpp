// Terrain AreaTrigger state update, spline position setup, and flag check helpers.
#include "wow/terrain.h"

#include <cstdint>
#include <cstring>

struct W97kVec3;

extern "C" {
std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line);
void at_apply_spline_141327410(std::uint8_t* at, const void* splineData, std::uint32_t flag);
void at_apply_orbit_141325e90(std::uint8_t* at, const void* orbitData);
void w97k_go_set_pos_14118eb00(void* data, const W97kVec3* pos);
void scene_obj_clamp_warn_141599750();
void at_check_collide_1412a6a80(std::uint8_t* at, const void* arg1, std::uint32_t* outResult);
void at_refresh_path_141324a20(std::uint8_t* at);
void at_destroy_visual_141326040(std::uint8_t* at);
}

namespace {

extern "C" {
void* g_areaTriggerMoveVtbl = nullptr;
float g_twoPiLimit = 6.2831855f;
}

} // namespace

// 0x1413212F0 (158B) - Apply spline, orbit, or default follow state to an AreaTrigger
extern "C" void terrain_at_apply_movement_1413212f0(std::uint8_t* msg) {
    static const char* kSrc = "Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp";
    std::uint8_t* at = w90_taxi_lookup_141484770(msg + 0x20, 0x200, kSrc, 0x84D);
    if (at == nullptr) {
        return;
    }
    if (msg[0x188] != 0) {
        at_apply_spline_141327410(at, msg + 0x30, 0);
        return;
    }
    if (msg[0x1D8] != 0) {
        at_apply_orbit_141325e90(at, msg + 0x190);
        return;
    }
    struct AreaTriggerMover {
        void* vtbl;
        void* owner;
        void* transform;
        std::uint32_t kind;
    };
    struct AreaTriggerView {
        std::uint8_t pad00[0x190];
        float pos[3];
        std::uint8_t pad19C[0x04];
        std::uint64_t casterGuid[2];
        std::uint8_t pad1B0[0x10];
        float facing;
        std::uint8_t pad1C4[0x24];
        std::uint32_t seqId;
        std::uint32_t mode;
        std::uint8_t activeFlag;
        std::uint8_t pad1F1[0x03];
        std::uint32_t progress;
        std::uint8_t pad1F8[0x614];
        std::uint32_t moveState;
        std::uint8_t pad810[0x68];
        AreaTriggerMover* mover;
    };
    auto* atView = reinterpret_cast<AreaTriggerView*>(at);
    atView->moveState = 0;
    AreaTriggerMover* mover = atView->mover;
    if (mover != nullptr) {
        mover->vtbl = &g_areaTriggerMoveVtbl;
        mover->owner = at;
        mover->transform = atView->pos;
        mover->kind = 2;
    }
}

// 0x1413210E0 (125B) - Apply re-position and validated facing angle to an AreaTrigger
extern "C" void terrain_at_reposition_1413210e0(std::uint8_t* msg) {
    struct RepositionMsg {
        std::uint8_t pad00[0x20];
        std::uint8_t guid[0x10];
        float pos[3];
        float facing;
        std::uint8_t spline[1];
    };
    struct AreaTriggerPosView {
        std::uint8_t pad00[0x190];
        float pos[3];
        std::uint8_t pad19C[0x24];
        float facing;
    };
    static const char* kSrc = "Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp";
    auto* m = reinterpret_cast<RepositionMsg*>(msg);
    std::uint8_t* at = w90_taxi_lookup_141484770(m->guid, 0x200, kSrc, 0x85A);
    if (at == nullptr) {
        return;
    }
    auto* atView = reinterpret_cast<AreaTriggerPosView*>(at);
    at_apply_spline_141327410(at, m->spline, 0);
    w97k_go_set_pos_14118eb00(atView->pos, reinterpret_cast<const W97kVec3*>(m->pos));
    const float facing = m->facing;
    if (facing < 0.0f || facing > g_twoPiLimit) {
        scene_obj_clamp_warn_141599750();
    }
    atView->facing = facing;
}

// 0x141326DA0 (123B) - Evaluate AreaTrigger collision eligibility against caster target
extern "C" void terrain_at_check_target_141326da0(std::uint8_t* at, const void* query, std::uint32_t* outResult) {
    static const char* kSrc = "Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp";
    at_check_collide_1412a6a80(at, query, outResult);
    if (*outResult != 0) {
        *outResult = 1;
        return;
    }
    std::uint64_t casterGuid[2] = {};
    std::memcpy(casterGuid, at + 0x1A0, sizeof(casterGuid));
    if ((casterGuid[1] >> 58) != 0 &&
        w90_taxi_lookup_141484770(casterGuid, 1, kSrc, 0x2E6) == nullptr) {
        *outResult = 1;
        return;
    }
    *outResult = 0;
}

// 0x141326D20 (117B) - Check whether an AreaTrigger caster unit holds matching aura flags
extern "C" bool terrain_at_caster_has_aura_flag_141326d20(const std::uint8_t* at) {
    static const char* kSrc = "Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp";
    const std::uint8_t flags = at[0x89C];
    if ((flags & 4u) != 0 || (flags & 0x20u) == 0) {
        return false;
    }
    std::uint64_t casterGuid[2] = {};
    std::memcpy(casterGuid, at + 0x1A0, sizeof(casterGuid));
    const std::uint32_t tag = static_cast<std::uint32_t>(casterGuid[1] >> 58);
    if (tag == 0 || tag == 6) {
        return false;
    }
    std::uint8_t* caster = w90_taxi_lookup_141484770(casterGuid, 8, kSrc, 0x456);
    if (caster == nullptr) {
        return false;
    }
    const std::uint8_t* unitData = *reinterpret_cast<const std::uint8_t* const*>(caster + 0x198);
    return (*reinterpret_cast<const std::uint32_t*>(unitData + 0x58) & 0x6008FFu) != 0;
}

// 0x141321230 (107B) - Update AreaTrigger sequence progress state from server packet
extern "C" void terrain_at_update_sequence_141321230(std::uint8_t* msg) {
    static const char* kSrc = "Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp";
    struct SeqUpdateMsg {
        std::uint8_t pad00[0x20];
        std::uint8_t guid[0x10];
        std::uint32_t seqId;
        std::uint32_t mode;
        std::uint8_t activeFlag;
    };
    struct AreaTriggerSeqView {
        std::uint8_t pad00[0x1E8];
        std::uint32_t seqId;
        std::uint32_t mode;
        std::uint8_t activeFlag;
        std::uint8_t pad1F1[0x03];
        std::uint32_t progress;
    };
    auto* m = reinterpret_cast<const SeqUpdateMsg*>(msg);
    std::uint8_t* at = w90_taxi_lookup_141484770(m->guid, 0x200, kSrc, 0x871);
    if (at == nullptr) {
        return;
    }
    auto* sv = reinterpret_cast<AreaTriggerSeqView*>(at);
    sv->mode = m->mode;
    sv->seqId = (m->mode != 0) ? 0xFFFFFFFFu : m->seqId;
    sv->activeFlag = m->activeFlag;
    sv->progress = 0;
    at_refresh_path_141324a20(at);
}

// 0x141327610 (86B) - Tear down AreaTrigger visual if caster is gone or absent
extern "C" void terrain_at_try_cleanup_visual_141327610(std::uint8_t* at) {
    static const char* kSrc = "Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp";
    std::uint64_t casterGuid[2] = {};
    std::memcpy(casterGuid, at + 0x1A0, sizeof(casterGuid));
    if ((casterGuid[1] >> 58) == 0 ||
        w90_taxi_lookup_141484770(casterGuid, 1, kSrc, 0x655) != nullptr) {
        at_destroy_visual_141326040(at);
    }
}
