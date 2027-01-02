// Classic/Source/Object/ObjectClient/Effect_C.cpp
// Rebuilt 1-to-1 from 0x141342460 (344B)

#include "wow/animation.h"
#include <cstdint>

namespace wow {

struct EffectGuidBlock {
    u64 lo;
    u64 hi;
};

struct EffectSpawnDesc {
    u32 entryId;            // +0x00
    u32 subId;              // +0x04
    EffectGuidBlock target; // +0x08
    EffectGuidBlock source; // +0x18
    u32 flags;              // +0x28
    u32 paramA;             // +0x2C
    u32 paramB;             // +0x30
    u32 pad34;
    u8 visualData[1];       // +0x38
};

struct EffectClientObj {
    u8 pad00[0x08];
    EffectGuidBlock target;      // +0x08
    EffectGuidBlock source;      // +0x18
    EffectGuidBlock cachedGuid;  // +0x28
    u32 entryId;                 // +0x38
    u32 subId;                   // +0x3C
    u8 pad40[0x24];
    u32 flags;                   // +0x64
    u32 paramA;                  // +0x68
    u32 pad6C;
    u32 paramB;                  // +0x70
    u8 pad74[0x74];
    void* sceneModel;            // +0xE8
    u8 padF0[0x74];
    u32 stateReset;              // +0x164
    u8 pad168[0x50];
    u8 refLock[8];               // +0x1B8
};

extern u8 g_effect_pool_142f92168; // 0x142F92168
extern u8 g_effect_model_pool_142f921b8; // 0x142F921B8
extern u8 g_effect_model_vtable_142c2a090; // 0x142C2A090

extern "C" EffectClientObj* effect_pool_alloc_141344b20(void* pool, i32 mode); // 0x141344B20
extern "C" bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void*, std::uint32_t, const char*, std::int32_t); // 0x141485300
extern "C" void* w96e_pool_alloc_142363620(void*, std::int32_t, const char*, std::int32_t, std::int32_t); // 0x142363620
extern "C" void effect_model_init_1410e0f00(void* model); // 0x1410E0F00
extern "C" void effect_model_apply_visual_1410e3eb0(void* model, const void* visualData); // 0x1410E3EB0
extern "C" std::uint8_t w97an_eff_prep_141345bc0(void*); // 0x1413467C0
extern "C" void effect_attach_to_target_141346aa0(EffectClientObj* obj, void* target); // 0x141346AA0
extern "C" void effect_lock_add_14024f0a0(void* lockPtr, u8 delta); // 0x14024F0A0
extern "C" i32 effect_lock_release_14024f090(void* lockPtr, u8 a, u8 b, i32 c); // 0x14024F090
extern "C" void effect_destroy_14133beb0(EffectClientObj* obj); // 0x14133BEB0
extern "C" void w96e_pool_free_142363720(void*, void*, u64, u64); // 0x142363720

// 0x141342460 (344B) — Effect_C spawn and attach
bool effect_spawn_attached_141342460(const EffectSpawnDesc* desc) {
    EffectClientObj* obj = effect_pool_alloc_141344b20(&g_effect_pool_142f92168, 0);
    i32 realmFlag = static_cast<i32>(static_cast<std::int8_t>(aurora_fs_available_14020a9a0()));
    void* target = w90c_taxi_pick_141484700(
        &desc->target, realmFlag, "Classic/Source/Object/ObjectClient/Effect_C.cpp", 0x8C4);

    bool ok = false;
    if (target != nullptr) {
        obj->stateReset = 0;
        obj->entryId = desc->entryId;
        obj->subId = desc->subId;
        obj->target = desc->target;
        obj->source = desc->source;
        obj->cachedGuid = desc->target;
        obj->flags = desc->flags | 0x01000000u;
        obj->paramA = desc->paramA;
        obj->paramB = desc->paramB;

        void* model = w96e_pool_alloc_142363620(
            &g_effect_model_pool_142f921b8, 0, reinterpret_cast<const char*>(&g_effect_model_vtable_142c2a090), -2, 1);
        effect_model_init_1410e0f00(model);
        obj->sceneModel = model;

        if (model != nullptr) {
            effect_model_apply_visual_1410e3eb0(model, desc->visualData);
            w97an_eff_prep_141345bc0(obj);
            effect_attach_to_target_141346aa0(obj, target);
            effect_lock_add_14024f0a0(obj->refLock, 1);
            ok = true;
        }
    }

    if (effect_lock_release_14024f090(obj->refLock, 1, 1, 0) == 0) {
        effect_destroy_14133beb0(obj);
        w96e_pool_free_142363720(&g_effect_pool_142f92168, obj, 0, 0);
    }
    return ok;
}

} // namespace wow
