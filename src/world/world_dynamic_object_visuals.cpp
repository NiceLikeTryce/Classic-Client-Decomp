// Clean Tier 2 world reconstruction: DynamicObject visual scale and timer refresh.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct DynGuid128 {
    u64 low;
    u64 high;
};

struct DynSpellInfo {
    DynGuid128 casterGuid;
    u32 pad10;
    u32 startTime;
    u32 spellId;
    u32 pad1C;
    u32 duration;
};

struct DynStateHeader {
    u8 pad00[0x14];
    u32 flags14;
};

struct DynModelVtbl {
    u8 pad00[0x40];
    void* (*getActiveAnim)(void* self);
    u64 slot48;
    void (*setModelId)(void* self, const u32* modelId, float scale);
};

struct DynModelObj {
    const DynModelVtbl* vtable;
    u8 pad08[0x38];
    u8 animSub[8];
};

struct DynamicObjectClient {
    u8 pad00[0x08];
    DynModelObj* model;         // +0x08
    DynStateHeader* stateHdr;   // +0x10
    u8 pad18[0x168];
    DynSpellInfo* spellInfo;    // +0x180
    u8 pad188[0x128];
    u32 flags2B0;               // +0x2B0
    u32 savedStartTime;         // +0x2B4
    u8 pad2B8[0x08];
    void* effectSlots[8];       // +0x2C0..+0x2FF
};
static_assert(offsetof(DynamicObjectClient, stateHdr) == 0x10, "stateHdr");
static_assert(offsetof(DynamicObjectClient, spellInfo) == 0x180, "spellInfo");
static_assert(offsetof(DynamicObjectClient, flags2B0) == 0x2B0, "flags2B0");
static_assert(offsetof(DynamicObjectClient, effectSlots) == 0x2C0, "effectSlots");

extern const float g_dynDefaultScale;     // 0x1425E5458
extern const float g_dynRadiusFactor;     // 0x1426A09C4
extern const char g_dynObjectTag[];       // 0x1427C74B0

extern "C" void DynPrepareAnimModel(void* animSub, const u32* modelId);                           // 0x14129FA20
extern "C" float DynQueryModelRadius(DynModelObj* model, const u32* modelId);                     // 0x141292F70
extern "C" u8 DynQueryModelScaleByte(const void* animSub);                                        // 0x141295E10
extern "C" bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
static inline std::int8_t Adapt_DynGetActiveClientFlag() { return static_cast<std::int8_t>(aurora_fs_available_14020a9a0()); }
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
static inline void* Adapt_w90c_taxi_pick_141484700(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90c_taxi_pick_141484700(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
static inline DynModelObj* Adapt_DynFindCasterByGuid(const DynGuid128* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<DynModelObj*>(Adapt_w90c_taxi_pick_141484700(const_cast<DynGuid128*>(_a0), _a1, _a2, _a3)); }
extern "C" float w97ai_at_attach_141295300(void* obj_sub); // 0x141295F00
static inline float Adapt_DynQueryAnimScale(const void* _a0) { return w97ai_at_attach_141295300(const_cast<void*>(_a0)); }
extern "C" void DynSetEffectScale(void* effect, float scale);                                     // 0x1410E77B0
extern "C" void DynSetEffectRadius(void* effect, float radius);                                   // 0x1410E76B0
extern "C" i32 DynCheckCastActive(u32 spellId, u32 duration);                                     // 0x141103CD0
extern "C" void DynOnCastEnded(DynamicObjectClient* self);                                        // 0x14133A1F0

// 0x14133AE40 (411B)
void UpdateDynamicObjectVisuals(DynamicObjectClient* self, const u32* modelId) {
    u32 id = *modelId;
    DynModelObj* model = self->model;
    DynPrepareAnimModel(model->animSub, &id);

    float scale = g_dynDefaultScale;
    if (self->model == nullptr || self->model->vtable->getActiveAnim(self->model) == nullptr) {
        u32 tmpId = *modelId;
        model->vtable->setModelId(model, &tmpId, scale);
    }

    u32 queryId = *modelId;
    float baseRadius = DynQueryModelRadius(model, &queryId);
    float scaledRadius = static_cast<float>(DynQueryModelScaleByte(model->animSub)) * g_dynRadiusFactor * baseRadius;

    if (((self->stateHdr->flags14 >> 1) & 1u) != 0) {
        DynGuid128 casterGuid = self->spellInfo->casterGuid;
        DynModelObj* caster = Adapt_DynFindCasterByGuid(&casterGuid, Adapt_DynGetActiveClientFlag(), g_dynObjectTag, 0x21A);
        const void* scaleSrc = (caster != nullptr) ? caster->animSub : self->model->animSub;
        scale = Adapt_DynQueryAnimScale(scaleSrc);
    }

    for (u32 i = 0; i < 8; ++i) {
        void* eff = self->effectSlots[i];
        if (eff != nullptr) {
            DynSetEffectScale(eff, scale);
            DynSetEffectRadius(eff, scaledRadius);
        }
    }

    if ((self->flags2B0 & 1u) != 0 &&
        DynCheckCastActive(self->spellInfo->spellId, self->spellInfo->duration) == 0) {
        self->flags2B0 &= ~1u;
        self->savedStartTime = self->spellInfo->startTime;
        DynOnCastEnded(self);
    }
}
