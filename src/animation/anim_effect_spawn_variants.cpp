// Classic/Source/Object/ObjectClient/Effect_C.cpp
// Rebuilt 1-to-1 from 0x14133F0A0 (265B), 0x14133FA40 (257B),
// 0x14133F820 (257B), 0x14133EE70 (242B)

#include "wow/animation.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct EffectSpawnPayload {
    u32 spellId;       // +0x00
    u32 visualId;      // +0x04
    u8 targetGuid[16]; // +0x08
    u8 casterGuid[16]; // +0x18
    u32 flags;         // +0x28
    u32 extraFlags;    // +0x2C
    u32 kitId;         // +0x30
    u32 pad34;
    u8 transform[16];  // +0x38
};

struct EffectTargetObj {
    u8 pad00[0x50];
    float scale;       // +0x50
};

struct EffectClientObj {
    u8 pad00[0x08];
    u8 targetGuid[16]; // +0x08
    u8 casterGuid[16]; // +0x18
    u8 altGuid[16];    // +0x28
    u32 spellId;       // +0x38
    u32 visualId;      // +0x3C
    u8 pad40[0x24];
    u32 flags64;       // +0x64
    u32 flags68;       // +0x68
    u32 flags6C;       // +0x6C
    u32 kitId;         // +0x70
    u8 pad74[0x14];
    float pitchRad;    // +0x88
    float yawRad;      // +0x8C
    u8 pad90[0x58];
    void* xformNode;   // +0xE8
    u8 padF0[0x74];
    u32 durationMs;    // +0x164
    u8 pad168[0x0C];
    u32 scaledParam;   // +0x174
    u8 pad178[0x40];
    u8 lockSub[8];     // +0x1B8
};

extern const char g_anim_eff_file[];          // 0x1427C7530
extern const char g_anim_eff_pool_tag[];      // 0x142C2A090
extern u8 g_anim_eff_pool[];                  // 0x142F921B8
extern const float g_eff_scale_min;           // 0x1425E82A4
extern const float g_eff_scale_max;           // 0x1425EA2C0
extern const float g_eff_rad_scale;           // 0x1425EC4BC
extern u8 g_eff_spell_db[];                   // 0x142CD4600

extern "C" bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern "C" u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern "C" void* w96e_pool_alloc_142363620(void* pool, std::int32_t zero, const char* tag, std::int32_t line, std::int32_t count); // 0x142363620
extern "C" void effect_model_init_1410e0f00(void* node); // 0x1410E0F00
extern "C" void effect_model_apply_visual_1410e3eb0(void* node, const void* xform); // 0x1410E3EB0
extern "C" std::uint8_t w97an_eff_prep_141345bc0(void* eff); // 0x1413467C0
extern "C" void effect_attach_to_target_141346aa0(EffectClientObj* eff, void* target); // 0x141346AA0
extern "C" void effect_lock_add_14024f0a0(void* sub, u8 flag); // 0x14024F0A0
extern "C" void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern "C" void w96e_pos_calc_141a4e5b0(std::int32_t* out, void* ctx); // 0x141A4E5B0
extern "C" void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern "C" void* w90_spell_get_record_1408644b0(void* db, u32 spellId, u64 zero, char* outRow); // 0x1408644B0
extern "C" std::int32_t w91c_spell_flags_140605bf0(void* row, std::int32_t zero); // 0x1406067F0

// 0x14133F0A0 (265B) — Initialize positioned effect with allocated transform node
bool EffectC_SpawnAtTransform(EffectClientObj* eff, const EffectSpawnPayload* payload) {
    u32 mask = static_cast<u32>(static_cast<std::int8_t>(aurora_fs_available_14020a9a0()));
    void* target = w90c_taxi_pick_141484700(payload->targetGuid, mask, g_anim_eff_file, 0x8C4);
    if (!target) {
        return false;
    }
    eff->durationMs = 0;
    eff->spellId = payload->spellId;
    eff->visualId = payload->visualId;
    std::memcpy(eff->targetGuid, payload->targetGuid, 16);
    std::memcpy(eff->casterGuid, payload->casterGuid, 16);
    std::memcpy(eff->altGuid, payload->targetGuid, 16);
    eff->flags64 = payload->flags | (1u << 24);
    eff->flags68 = payload->extraFlags;
    eff->kitId = payload->kitId;

    void* node = w96e_pool_alloc_142363620(g_anim_eff_pool, 0, g_anim_eff_pool_tag, -2, 1);
    effect_model_init_1410e0f00(node);
    eff->xformNode = node;
    if (!node) {
        return false;
    }
    effect_model_apply_visual_1410e3eb0(node, payload->transform);
    w97an_eff_prep_141345bc0(eff);
    effect_attach_to_target_141346aa0(eff, target);
    effect_lock_add_14024f0a0(eff->lockSub, 1);
    return true;
}

// 0x14133FA40 (257B) — Attach timed effect with fallback 1000ms duration
void EffectC_SpawnTimed(EffectClientObj* eff, u32 spellId, u32 visualId, const u8* casterGuid,
                        const u32* kitId, u32* durationMs, const u8* targetGuid,
                        u32 flags, u32 extraFlags) {
    if (*durationMs == 0 && (flags & 0x21040u) == 0) {
        std::int32_t tick = 0;
        void* ctx = w93d_world_ctx_140213fe0();
        w96e_pos_calc_141a4e5b0(&tick, ctx);
        *durationMs = static_cast<u32>(tick + 0x3E8);
    }
    u32 mask = static_cast<u32>(static_cast<std::int8_t>(w91c_unit_kind_1413e9d90()));
    void* target = w90c_taxi_pick_141484700(targetGuid, mask, g_anim_eff_file, 0xB84);
    if (!target) {
        return;
    }
    eff->spellId = spellId;
    eff->visualId = visualId;
    std::memcpy(eff->casterGuid, casterGuid, 16);
    eff->kitId = *kitId;
    eff->durationMs = *durationMs;
    std::memcpy(eff->targetGuid, targetGuid, 16);
    std::memcpy(eff->altGuid, targetGuid, 16);
    eff->flags64 |= flags;
    eff->flags68 |= extraFlags;
    eff->flags6C |= 2u;
    effect_attach_to_target_141346aa0(eff, target);
    effect_lock_add_14024f0a0(eff->lockSub, 1);
}

// 0x14133F820 (257B) — Attach scaled target effect and apply spell flag bit 24
void EffectC_SpawnScaled(EffectClientObj* eff, const u32* paramPtr, float scale, u32 spellId,
                         u32 visualId, const u8* targetGuid) {
    u32 mask = static_cast<u32>(static_cast<std::int8_t>(w91c_unit_kind_1413e9d90()));
    auto* target = reinterpret_cast<EffectTargetObj*>(
        w90c_taxi_pick_141484700(targetGuid, mask, g_anim_eff_file, 0x8EA));
    if (!target) {
        return;
    }
    guard_check_icall_nop_1401fe520();
    float clamped = scale > g_eff_scale_min ? scale : g_eff_scale_min;
    if (clamped >= g_eff_scale_max) {
        clamped = g_eff_scale_max;
    }
    target->scale = clamped;
    eff->scaledParam = *paramPtr;
    eff->spellId = spellId;
    eff->visualId = visualId;
    std::memcpy(eff->targetGuid, targetGuid, 16);

    char rowBuf[16]{};
    void* row = w90_spell_get_record_1408644b0(g_eff_spell_db, visualId, 0, rowBuf);
    if (row && (w91c_spell_flags_140605bf0(row, 0) & (1u << 24)) != 0) {
        eff->flags68 |= 0x10000u;
    }
    effect_attach_to_target_141346aa0(eff, target);
    effect_lock_add_14024f0a0(eff->lockSub, 1);
}

// 0x14133EE70 (242B) — Attach angled effect with scaled pitch and yaw values
void EffectC_SpawnAngled(EffectClientObj* eff, u32 spellId, u32 visualId, const u8* casterGuid,
                         const u32* kitId, const u32* durationMs, float pitch, float yaw,
                         const u8* targetGuid, u32 flags) {
    u32 mask = static_cast<u32>(static_cast<std::int8_t>(w91c_unit_kind_1413e9d90()));
    void* target = w90c_taxi_pick_141484700(targetGuid, mask, g_anim_eff_file, 0xB5B);
    if (!target) {
        return;
    }
    eff->spellId = spellId;
    eff->visualId = visualId;
    std::memcpy(eff->casterGuid, casterGuid, 16);
    eff->kitId = *kitId;
    eff->durationMs = *durationMs;
    std::memcpy(eff->targetGuid, targetGuid, 16);
    std::memcpy(eff->altGuid, targetGuid, 16);
    eff->flags64 |= (flags | (1u << 10));
    eff->pitchRad = pitch * g_eff_rad_scale;
    eff->yawRad = yaw * g_eff_rad_scale;
    effect_attach_to_target_141346aa0(eff, target);
    effect_lock_add_14024f0a0(eff->lockSub, 1);
}

} // namespace wow
