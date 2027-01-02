// Clean Tier 2 world reconstruction: GameObject visual model slot reset and state sync.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct GoVisStateHdr {
    u8 pad00[0x14];
    u32 flags14;
};

struct GoVisDynBlock {
    u8 pad00[0x4C];
    u32 displayId4C;
    u32 extraState50;
};

struct GoVisObjData {
    u8 pad00[0x10];
    GoVisStateHdr* stateHdr;   // +0x10
    u8 pad18[0x168];
    GoVisDynBlock* dynBlock;   // +0x180
    u8 pad188[0x358];
    u8 visFlags4E0;            // +0x4E0
    u8 pad4E1[0x03];
    u32 visOverrideId4E4;      // +0x4E4
};
static_assert(offsetof(GoVisObjData, dynBlock) == 0x180, "dynBlock");
static_assert(offsetof(GoVisObjData, visFlags4E0) == 0x4E0, "visFlags4E0");
static_assert(offsetof(GoVisObjData, visOverrideId4E4) == 0x4E4, "visOverrideId4E4");

struct GoVisVtbl {
    u8 pad00[0xC0];
    void (*applyAnimId)(void* self, u32 animId, u8 force);
    void (*onExtraState)(void* self);
    u8 padD0[0xF0];
    void (*refreshVisual)(void* self);
};

struct GoVisualController {
    const GoVisVtbl* vtable;   // +0x00
    GoVisObjData* obj;         // +0x08
    u8 pad10[0x10];
    void* modelSlot0;          // +0x20
    void* modelSlot1;          // +0x28
    void* modelSlot2;          // +0x30
};
static_assert(offsetof(GoVisualController, modelSlot0) == 0x20, "modelSlot0");
static_assert(offsetof(GoVisualController, modelSlot1) == 0x28, "modelSlot1");
static_assert(offsetof(GoVisualController, modelSlot2) == 0x30, "modelSlot2");

extern const char g_goVisTag[];  // 0x1427CB340

extern "C" void w97x_anim_on_done_14131a4e0(void* kit, void* cb, void* ctx); // 0x14131B0E0
static inline void Adapt_GoDetatchModelSlot(void* _a0, u32 _a1, u8* _a2) { w97x_anim_on_done_14131a4e0(_a0, reinterpret_cast<void*>(static_cast<std::uintptr_t>(_a1)), reinterpret_cast<void*>(_a2)); }
extern "C" void GoSetModelFlags(void* model, u32 a, u32 b);                                // 0x14131B330
extern "C" void w97x_anim_rel_141317c30(void* kit); // 0x141318830
static inline void Adapt_GoDestroyModel(void* _a0) { w97x_anim_rel_141317c30(_a0); }
extern "C" void GoRebuildVisualSlots(GoVisualController* self, u32 hasValidFlags);         // 0x141368B20
extern "C" void GoRegisterActiveObj(GoVisStateHdr* hdr);                                   // 0x1414852A0
extern "C" void w97aj_guid_release_141484fa0(void* guid, const char* file, std::int32_t line); // 0x141485BA0
static inline void Adapt_GoUnregisterActiveObj(GoVisStateHdr* _a0, const char* _a1, u32 _a2) { w97aj_guid_release_141484fa0(reinterpret_cast<void*>(_a0), _a1, static_cast<std::int32_t>(_a2)); }

static inline void ClearModelSlot(void*& slot) {
    if (slot == nullptr) {
        return;
    }
    u8 zeroBuf[16]{};
    Adapt_GoDetatchModelSlot(slot, 0, zeroBuf);
    GoSetModelFlags(slot, 1, 0);
    if (slot != nullptr) {
        Adapt_GoDestroyModel(slot);
        slot = nullptr;
    }
}

// 0x141362FC0 (483B)
void GameObjectResetVisuals(GoVisualController* self) {
    ClearModelSlot(self->modelSlot0);
    ClearModelSlot(self->modelSlot1);
    ClearModelSlot(self->modelSlot2);

    u32 hasValidFlags = ((self->obj->stateHdr->flags14 & 0xFFFF0000u) != 0xFFFF0000u) ? 1u : 0u;
    GoRebuildVisualSlots(self, hasValidFlags);

    GoVisObjData* obj = self->obj;
    bool allMissing = (self->modelSlot0 == nullptr) ||
                      (self->modelSlot1 == nullptr && self->modelSlot2 == nullptr);
    if (allMissing && obj->visOverrideId4E4 == 0 && obj->dynBlock->displayId4C == 0x688u) {
        if ((obj->visFlags4E0 & 2u) == 0) {
            obj->visFlags4E0 |= 2u;
            GoRegisterActiveObj(obj->stateHdr);
        }
    } else if ((obj->visFlags4E0 & 2u) != 0) {
        obj->visFlags4E0 &= static_cast<u8>(~2u);
        Adapt_GoUnregisterActiveObj(obj->stateHdr, g_goVisTag, 0x216Du);
    }

    self->vtable->refreshVisual(self);
    obj = self->obj;
    u32 animId = obj->visOverrideId4E4;
    if (animId != 0 || obj->dynBlock->displayId4C != 0x688u) {
        if (animId == 0) {
            animId = 0x13EEu;
        }
        self->vtable->applyAnimId(self, animId, 1);
        obj = self->obj;
    }

    if (obj->dynBlock->extraState50 != 0) {
        self->vtable->onExtraState(self);
    }
}
