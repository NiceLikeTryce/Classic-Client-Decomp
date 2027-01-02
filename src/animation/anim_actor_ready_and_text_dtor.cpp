// Classic/Source/Object/ObjectClient/Actor.cpp, TextEffectManager.cpp
// Rebuilt 1-to-1 from 0x141413830 (207B) and 0x141396A80 (201B)

#include "wow/animation.h"
#include <cstdint>

namespace wow {

struct ActorRenderOwner {
    u8 pad00[0x208];
    void* visualObj;             // +0x208
};

struct ActorRenderEntry {
    u8 pad00[0x08];
    ActorRenderOwner* owner;     // +0x08
    u8 pad10[0x50];
    u64 ownerGuid[2];            // +0x60
};

struct TextEffectEntry {
    u8 pad00[0xC8];
    void* extraPtrA;             // +0xC8
    u64 padD0;
    std::int64_t extraCapA;      // +0xD8
    u8 padE0[0x10];
    void* extraPtrB;             // +0xF0
    u64 padF8;
    std::int64_t extraCapB;      // +0x100
    u8 pad108[0x28];
    void* slotBufs[0x0C];        // +0x130
    u8 pad190[0x08];
    void* texSlotA;              // +0x198
    void* texSlotB;              // +0x1A0
};

extern const char g_actor_owner_file[];      // 0x1427D2F40
extern const char g_text_eff_free_tag[];     // 0x1427D13F0
extern const char g_text_eff_extra_tag[];    // 0x142BE55A0

extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern "C" void* w90c_ref_make_141295540(void* owner); // 0x141296140
extern "C" u8 w96e_pos_obj_ok_141a574e0(void* sub); // 0x141A574E0
extern "C" std::uint8_t w97x_mdl_has_bounds_141a56850(void* sub); // 0x141A57450
extern "C" std::uint8_t w97x_actor_is_unit_141296460(void* actor); // 0x141297060
extern "C" std::uint8_t w92c_char_disp_commit_1405e7170(void* obj, std::int32_t z0, std::int32_t z1); // 0x1405E7170
extern "C" void w94d_ma_rel_tex_1414c6480(void* slot); // 0x1414C6480
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

// 0x141413830 (207B) — Validate whether an Actor and its owner GUID are ready to render
bool Actor_IsReadyToRender(ActorRenderEntry* actor) {
    u64 ownerGuid[2]{actor->ownerGuid[0], actor->ownerGuid[1]};
    bool ok = true;
    if ((ownerGuid[1] >> 58) != 0) {
        if (!w90_taxi_lookup_141484770(ownerGuid, 1u, g_actor_owner_file, 0x4EA)) {
            ok = false;
        }
    }
    void* sub = w90c_ref_make_141295540(actor->owner);
    if (sub && (!w96e_pos_obj_ok_141a574e0(sub) || !w97x_mdl_has_bounds_141a56850(sub))) {
        ok = false;
    }
    if (w97x_actor_is_unit_141296460(actor)) {
        void* vis = actor->owner->visualObj;
        if (vis && !w92c_char_disp_commit_1405e7170(vis, 0, 0)) {
            ok = false;
        }
    }
    return ok;
}

// 0x141396A80 (201B) — Non-deleting destructor body for TextEffect entry
void TextEffect_DestroyFields(TextEffectEntry* self) {
    if (self->texSlotA) {
        w94d_ma_rel_tex_1414c6480(&self->texSlotA);
    }
    if (self->texSlotB) {
        w94d_ma_rel_tex_1414c6480(&self->texSlotB);
    }
    for (i32 i = 0; i < 0x0C; ++i) {
        w57a_SMemFree(self->slotBufs[i], g_text_eff_free_tag, 0x278);
    }
    if (self->extraCapB >= 0) {
        w57a_SMemFree(self->extraPtrB, g_text_eff_extra_tag, -6);
    }
    if (self->extraCapA >= 0) {
        w57a_SMemFree(self->extraPtrA, g_text_eff_extra_tag, -6);
    }
}

} // namespace wow
