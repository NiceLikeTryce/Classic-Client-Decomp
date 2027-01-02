#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Vec3f {
    float x;
    float y;
    float z;
};

struct TargetUnitVtable {
    u8 pad0[0x18];
    void* (*getAuraState)(void* self); // +0x18
};

struct TargetUnitObj {
    TargetUnitVtable* vtable; // +0x00
};

struct UnitFlagsBlock {
    u8 pad0[0x08];
    u32 flags; // +0x08
};

struct UnitSubData {
    u8 pad0[0x18];
    void* auraContainer; // +0x18
};

struct WorldUnitObj {
    u8 pad0[0x28];
    u64 targetGuidHi; // +0x28
    u8 pad30[0x10];
    UnitSubData* subData; // +0x40
    u8 pad48[0x08];
    u32 spellId; // +0x50
    u32 castFlags; // +0x54
    u8 animHandle[0x14]; // +0x58
    u32 defaultDisplayId; // +0x6c
    u8 pad70[0x1c];
    Vec3f curPos; // +0x8c
    Vec3f prevPos; // +0x98
    u8 padA4[0x3c];
    u32 stateFlags; // +0xe0
    u8 padE4[0x18];
    u32 activeTimer; // +0xfc
    u8 pad100[0x08];
    u32 maxStages; // +0x108
    u8 pad10c[0x3c];
    u32 stepCount; // +0x148
    u32 pad14c;
    const u8* stepFlags; // +0x150
    u8 pad158[0x40];
    u32 curStage; // +0x198
    u8 pad19c[0x14];
    u8 motionState[0x18]; // +0x1b0
    float motionScale; // +0x1c8
    u8 pad1cc[0x8c];
    UnitFlagsBlock* extraFlags; // +0x258
};

extern "C" {
void world_unit_reset_motion(void* motionState, float scale); // 0x141380cf0
const Vec3f* world_unit_sample_pos(WorldUnitObj* unit, Vec3f* tmp); // 0x14137cc80
void world_unit_update_bounds(WorldUnitObj* unit); // 0x141382940
void world_unit_stop_timer(u32 timerId, i32 flag); // 0x1415326a0
i32 world_get_context_mode(); // 0x1413e9d90
void* world_resolve_unit_obj(WorldUnitObj* unit, i32 mode, const char* file, i32 line); // 0x141484700
u32 world_spell_get_visual_id(u32 spellId, u32 castFlags, WorldUnitObj* unit, i32 zero); // 0x14110e370
void* world_query_display_override(u32 visualId, void* obj, u32* outDisplayId); // 0x1410f1760
bool world_aura_has_flag(void* auraContainer, u32 flag); // 0x141a56740
void world_unit_finish_stage(WorldUnitObj* unit); // 0x1413800e0
void world_unit_apply_visual(WorldUnitObj* unit, TargetUnitObj* target, u32 spellId,
                             u32 displayId); // 0x14137e570
i32 world_unit_try_chain(WorldUnitObj* unit); // 0x1413801e0
void world_unit_clear_visual(WorldUnitObj* unit); // 0x141377e50
bool world_is_persistent_display(void* db2Table, u32 displayId); // 0x140869b00
void world_unit_attach_display(WorldUnitObj* unit, u32 spellId, u32 displayId); // 0x14137d280
void world_unit_detach_target(WorldUnitObj* unit, TargetUnitObj* target, void* ctx); // 0x14137f890
void* world_anim_handle_resolve(void* animHandle); // 0x141102100
void world_anim_handle_stop(void* animObj); // 0x1410fef40
i32 world_unit_try_reattach(WorldUnitObj* unit, TargetUnitObj* target, u32 timeoutMs); // 0x141377a10
extern const char g_unitResetFile[]; // 0x1427cef70
extern u8 g_displayFlagsTable[]; // 0x142cd3fd0
}

} // namespace

// 0x1413802E0 (629B)
extern "C" void world_unit_state_reset(WorldUnitObj* unit, TargetUnitObj* target, void* ctx) {
    world_unit_reset_motion(unit->motionState, 1.0f);
    unit->prevPos = unit->curPos;
    unit->motionScale = 1.0f;

    Vec3f tmp{};
    unit->curPos = *world_unit_sample_pos(unit, &tmp);
    world_unit_update_bounds(unit);

    if (unit->activeTimer != 0) {
        world_unit_stop_timer(unit->activeTimer, 0);
        unit->activeTimer = 0;
    }
    unit->stateFlags &= ~0x00010000u;

    u32 displayId = unit->defaultDisplayId;
    const i32 mode = static_cast<i32>(static_cast<std::int8_t>(world_get_context_mode()));
    void* obj = world_resolve_unit_obj(unit, mode, g_unitResetFile, 0x828);
    const u32 visualId = world_spell_get_visual_id(unit->spellId, unit->castFlags, unit, 0);
    u32 overrideId = 0;
    if (world_query_display_override(visualId, obj, &overrideId) != nullptr) {
        displayId = overrideId;
    }

    if (unit->subData != nullptr && world_aura_has_flag(unit->subData->auraContainer, 0xbfu)) {
        if (unit->maxStages == 0 || unit->curStage == unit->maxStages - 1u) {
            world_unit_finish_stage(unit);
        }
    }

    if (target == nullptr) {
        if ((unit->targetGuidHi >> 58) != 0) {
            if ((unit->stateFlags & 0x20000000u) == 0) {
                world_unit_apply_visual(unit, nullptr, unit->spellId, displayId);
                if (world_unit_try_chain(unit) != 0) {
                    return;
                }
            }
            world_unit_clear_visual(unit);
            return;
        }
        if (world_is_persistent_display(g_displayFlagsTable, displayId)) {
            world_unit_attach_display(unit, unit->spellId, displayId);
            return;
        }
    } else {
        const u32 flags = unit->stateFlags;
        if ((flags & 0x600u) == 0x200u) {
            if (unit->curStage < unit->stepCount && unit->stepFlags[unit->curStage] == 0) {
                if ((flags & 0x20000000u) != 0) {
                    world_unit_clear_visual(unit);
                    return;
                }
                world_unit_apply_visual(unit, target, unit->spellId, displayId);
                if (unit->extraFlags != nullptr &&
                    (unit->extraFlags->flags & 0x700u) != 0 &&
                    (unit->stateFlags & 0x4u) != 0 &&
                    target->vtable->getAuraState(target) != nullptr &&
                    world_unit_try_reattach(unit, target, 5000) != 0) {
                    return;
                }
                if (world_unit_try_chain(unit) == 0) {
                    world_unit_clear_visual(unit);
                }
                return;
            }
        } else if ((flags & 1u) != 0) {
            if ((flags & 0x20000000u) != 0) {
                world_unit_clear_visual(unit);
                return;
            }
            world_unit_apply_visual(unit, target, unit->spellId, displayId);
            if (unit->extraFlags != nullptr &&
                (unit->extraFlags->flags & 0x700u) != 0 &&
                (unit->stateFlags & 0x4u) != 0 &&
                target->vtable->getAuraState(target) != nullptr &&
                world_unit_try_reattach(unit, target, 5000) != 0) {
                return;
            }
            if (world_unit_try_chain(unit) == 0) {
                world_unit_clear_visual(unit);
            }
            return;
        }
    }

    world_unit_detach_target(unit, target, ctx);
    void* anim = world_anim_handle_resolve(unit->animHandle);
    if (anim != nullptr) {
        world_anim_handle_stop(anim);
    }
}

} // namespace world
} // namespace wow
