// Clean Tier 2 animation reconstruction: TextEffect spawning, ObjectEffect transform, and Effect initialization.

#include "wow/animation.h"

#include <cstdint>
#include <xmmintrin.h>

using namespace wow;

struct AnimVec3f {
    float x;
    float y;
    float z;
};

struct AnimMat4x4 {
    float row0[4];
    float row1[4];
    float row2[4];
    float row3[4];
};

struct AnimTransformVtbl {
    u8 pad00[0x48];
    void (*getTransform)(void* self, AnimMat4x4* outMat);
};

struct AnimAttachmentVtbl {
    u8 pad00[0x18];
    void* (*getAttachmentNode)(void* self);
};

struct AnimUnitRef {
    const AnimAttachmentVtbl* vtable;
    u8 pad08[0x28];
    const AnimTransformVtbl** transformObj; // +0x30
};

struct TextEffectObj {
    u8 pad00[0x1A8];
    AnimMat4x4 worldMatrix;  // +0x1A8..+0x1E7
    u8 pad1E8[0x40];
    float offsetXY[2];       // +0x228
    u32 offsetZ;             // +0x230
    u8 pad234[0x19];
    u8 alphaByte;            // +0x24D
};
static_assert(offsetof(TextEffectObj, worldMatrix) == 0x1A8, "worldMatrix");
static_assert(offsetof(TextEffectObj, offsetXY) == 0x228, "offsetXY");
static_assert(offsetof(TextEffectObj, alphaByte) == 0x24D, "alphaByte");

struct TextEffectMapEntry {
    u32 id;
    u32 pad04;
    TextEffectObj* obj;
};

struct ObjEffectOwner {
    u8 pad00[0x18];
    u8 guidBytes[16];
};

struct EffectInitDesc {
    u32 effectId;
    u32 pad04;
    u32 visualId;
    u8 pad0C[0x14];
    u8 casterGuid[16];
    u8 targetGuid[16];
    u8 extraGuid[16];
    u32 flags50;
    u32 flags54;
    u8 pad58[0x10];
    u32 param68;
    u32 pad6C;
    u32 duration70;
    u8 pad74[0x1C];
    void* attachDesc90;
};

struct EffectClientObj {
    u8 pad00[0x08];
    u8 casterGuid[16];
    u8 targetGuid[16];
    u8 extraGuid[16];
    u32 effectId;
    u32 visualId;
    u8 pad40[0x24];
    u32 flags64;
    u32 flags68;
    u32 pad6C;
    u32 param70;
    u8 pad74[0x14];
    void* attachedObj;
    u32 visualKey;
    u8 pad94[0xCC];
    u32 startTime;
    u32 duration;
    u8 pad168[0x10];
    u32 activeDuration;
    u8 pad17C[0x3C];
    u8 activeFlag;
};
static_assert(offsetof(EffectClientObj, flags68) == 0x68, "flags68");
static_assert(offsetof(EffectClientObj, attachedObj) == 0x88, "attachedObj");
static_assert(offsetof(EffectClientObj, startTime) == 0x160, "startTime");
static_assert(offsetof(EffectClientObj, activeDuration) == 0x178, "activeDuration");
static_assert(offsetof(EffectClientObj, activeFlag) == 0x1B8, "activeFlag");

extern const char g_textEffectFileTag[];      // 0x1427D13F0
extern const char g_objEffectFileTag[];       // 0x1427CFC60
extern const char g_effectClientFileTag[];    // 0x1427C7530
extern const float g_alphaByteScale;          // 0x1425E8354
extern u32 g_textEffectNextId;                // 0x142F9DDA0
extern void* g_textEffectMap;                 // 0x142BAB0E8
extern const AnimMat4x4 g_animIdentityMat4;   // 0x1425E82E0
extern void* g_effectVisualDbTableA;          // 0x142CD4600
extern void* g_effectVisualDbTableB;          // 0x142D01050

extern "C" bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern "C" void* w95b_alloc_raw_14020ac30(u64 sz); // 0x14020AC30
extern "C" TextEffectObj* TextEffectCtor(void* mem, void* mgr, const char* text, void* style, const void* guid); // 0x141396490
extern "C" void* w90c_ref_make_141295540(void*); // 0x141296140
extern "C" float w97an_so_alpha_141a55a40(void* modelSub);                                                                 // 0x141A56640
extern "C" void TextEffectMapInsert(void* map, void* outIter, const TextEffectMapEntry* entry);                    // 0x141396260
extern "C" u8 w96e_pos_obj_ok_141a574e0(void* node);                                                                     // 0x141A574E0
extern "C" std::uint8_t w97l_mdl_ready2_141a569b0(void*); // 0x141A575B0
extern "C" u8 w96e_pos_slot_ok_141a571d0(void* node, u32 boneIdx);                                                   // 0x141A571D0
extern "C" void AnimAttachNodeGetBoneMat(void* node, u32 boneIdx, AnimMat4x4* outMat);                             // 0x141A566D0
extern "C" void AnimAttachNodeGetRootMat(void* node, AnimMat4x4* outMat);                                          // 0x141A57120
extern "C" void* w93d_world_ctx_140213fe0();                                                                         // 0x140213FE0
extern "C" void w96e_pos_calc_141a4e5b0(std::int32_t*, void*); // 0x141A4E5B0
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);                           // 0x1408644B0
extern "C" std::int32_t w91c_spell_flags_140605bf0(void*, std::int32_t); // 0x1406067F0
extern "C" u32 db2_w5_cu32_14133ce60(const void* rec);                                                             // 0x14133CE60
extern "C" void EffectInitVisualKit(EffectClientObj* self, u32 kitId, u8 slot, u32 flags);                         // 0x141348C80
extern "C" void* EffectSpawnAttachedObject(EffectClientObj* self, void* desc, u32 flags);                          // 0x141346550
extern "C" void effect_attach_to_target_141346aa0(EffectClientObj* self, void* target);                                         // 0x141346AA0
extern "C" void effect_lock_add_14024f0a0(void* flagPtr, u8 active);                                                     // 0x14024F0A0

// 0x1413970F0 (387B)
u32 SpawnTextEffectOnUnit(void* mgr, const char* text, void* style, const void* unitGuid) {
    auto* unit = reinterpret_cast<AnimUnitRef*>(
        w90c_taxi_pick_141484700(unitGuid, aurora_fs_available_14020a9a0(), g_textEffectFileTag, 0x92));
    if (unit == nullptr) {
        return 0;
    }

    void* mem = w95b_alloc_raw_14020ac30(0x250);
    TextEffectObj* eff = (mem != nullptr) ? TextEffectCtor(mem, mgr, text, style, unitGuid) : nullptr;
    AnimMat4x4 mat{};
    (*unit->transformObj)->getTransform(unit->transformObj, &mat);
    eff->worldMatrix = mat;
    eff->offsetXY[0] = 0.0f;
    eff->offsetXY[1] = 0.0f;
    eff->offsetZ = 0;

    u8 alpha = 0xFFu;
    if (w90c_ref_make_141295540(unit) != nullptr) {
        float rawAlpha = w97an_so_alpha_141a55a40(w90c_ref_make_141295540(unit)) * g_alphaByteScale;
        i32 clamped = static_cast<i32>(rawAlpha);
        alpha = (static_cast<u32>(clamped) <= 0xFFu)
            ? static_cast<u8>(clamped)
            : static_cast<u8>(~(clamped >> 31));
    }
    eff->alphaByte = alpha;

    u32 newId = ++g_textEffectNextId;
    TextEffectMapEntry entry = {newId, 0, eff};
    u8 iterBuf[16];
    TextEffectMapInsert(&g_textEffectMap, iterBuf, &entry);
    return g_textEffectNextId;
}

// 0x141386950 (382B)
AnimVec3f* ObjectEffectTransformPoint(
    ObjEffectOwner* owner,
    AnimVec3f* outPos,
    u32 boneIdx,
    const AnimVec3f* localPos) {
    auto* unit = reinterpret_cast<AnimUnitRef*>(
        w90c_taxi_pick_141484700(owner->guidBytes, aurora_fs_available_14020a9a0(), g_objEffectFileTag, 0x261));
    if (unit == nullptr) {
        outPos->x = 0.0f;
        outPos->y = 0.0f;
        return outPos;
    }

    AnimMat4x4 mat = g_animIdentityMat4;
    void* node = unit->vtable->getAttachmentNode(unit);
    if (node != nullptr && w96e_pos_obj_ok_141a574e0(node) != 0 && w97l_mdl_ready2_141a569b0(node) != 0) {
        if (w96e_pos_slot_ok_141a571d0(node, boneIdx) != 0) {
            AnimAttachNodeGetBoneMat(node, boneIdx, &mat);
        } else {
            AnimAttachNodeGetRootMat(node, &mat);
        }
    } else {
        (*unit->transformObj)->getTransform(unit->transformObj, &mat);
    }

    __m128 res = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_set1_ps(localPos->y), _mm_loadu_ps(mat.row1)),
            _mm_mul_ps(_mm_set1_ps(localPos->x), _mm_loadu_ps(mat.row0))),
        _mm_add_ps(
            _mm_mul_ps(_mm_set1_ps(localPos->z), _mm_loadu_ps(mat.row2)),
            _mm_loadu_ps(mat.row3)));
    _mm_store_ss(&outPos->x, res);
    _mm_store_ss(&outPos->y, _mm_shuffle_ps(res, res, 0x55));
    _mm_store_ss(&outPos->z, _mm_shuffle_ps(res, res, 0xAA));
    return outPos;
}

// 0x141348420 (379B)
void InitClientEffectFromDesc(EffectClientObj* self, u32 visualKey, const EffectInitDesc* desc) {
    void* target = w90c_taxi_pick_141484700(desc->casterGuid, aurora_fs_available_14020a9a0(), g_effectClientFileTag, 0xC27);
    if (target == nullptr) {
        return;
    }

    self->duration = desc->duration70;
    self->effectId = desc->effectId;
    self->visualId = desc->visualId;
    for (u32 i = 0; i < 16; ++i) {
        self->casterGuid[i] = desc->casterGuid[i];
        self->targetGuid[i] = desc->targetGuid[i];
        self->extraGuid[i] = desc->extraGuid[i];
    }
    self->param70 = desc->param68;
    self->flags64 = desc->flags50;
    self->flags68 = desc->flags54 | (1u << 26);

    u32 nowMs = 0;
    w96e_pos_calc_141a4e5b0(reinterpret_cast<std::int32_t*>(&nowMs), w93d_world_ctx_140213fe0());
    self->startTime = nowMs;
    if (self->duration != 0) {
        self->activeDuration = self->duration;
    }

    char found = 0;
    const void* recA = w90_spell_get_record_1408644b0(&g_effectVisualDbTableA, desc->visualId, 0, &found);
    if (recA != nullptr && (w91c_spell_flags_140605bf0(const_cast<void*>(recA), 0) & (1u << 24)) != 0) {
        self->flags68 |= 0x10000u;
    }

    self->attachedObj = nullptr;
    self->visualKey = visualKey;
    const void* recB = w90_spell_get_record_1408644b0(&g_effectVisualDbTableB, visualKey, 0, &found);
    if (recB != nullptr && db2_w5_cu32_14133ce60(recB) != 0) {
        EffectInitVisualKit(self, db2_w5_cu32_14133ce60(recB), 0xFFu, 0);
        self->attachedObj = EffectSpawnAttachedObject(self, desc->attachDesc90, 0);
    }

    effect_attach_to_target_141346aa0(self, target);
    effect_lock_add_14024f0a0(&self->activeFlag, 1);
}
