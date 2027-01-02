// 0x141376ee0 (572B) - unit_destroy_spell_cast_state  [real=0x141376ee0]
// Matches 0x141376ee0: destroys sub-objects, detaches intrusive cast links, releases fixed arrays, and clears counters on a spell cast object.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitSpellCastChild {
    uint8_t pad00[0x18];
    void* handle;
};
static_assert(offsetof(UnitSpellCastChild, handle) == 0x18, "handle offset");

struct UnitSpellCastState {
    uint8_t pad00[0x40];
    UnitSpellCastChild* childObj;
    void* sub48;
    uint8_t pad50[0x08];
    uint8_t queue58[0x10];
    uint32_t queueCount;
    uint8_t pad6C[0x6C];
    void* pooledD8;
    uint8_t padE0[0x1C];
    uint32_t activeHandle;
    uint8_t pad100[0x08];
    uint32_t count108;
    uint8_t pad10C[0x04];
    void* arrGuids;
    uint8_t pad118[0x10];
    uint32_t count128;
    uint8_t pad12C[0x04];
    void* arrTargetPoints;
    uint8_t pad138[0x10];
    uint32_t count148;
    uint8_t pad14C[0x04];
    void* arrMissA;
    uint8_t pad158[0x10];
    uint32_t count168;
    uint8_t pad16C[0x04];
    void* arrMissB;
    uint8_t pad178[0xB8];
    void* sub230;
    void* sub238;
    uint8_t pad240[0x08];
    void* pooled248;
    uint8_t pad250[0x10];
    void* sub260;
    void** prevLinkSlot;
    UnitSpellCastState* nextLink;
};
static_assert(offsetof(UnitSpellCastState, childObj) == 0x40, "childObj offset");
static_assert(offsetof(UnitSpellCastState, queueCount) == 0x68, "queueCount offset");
static_assert(offsetof(UnitSpellCastState, pooledD8) == 0xD8, "pooledD8 offset");
static_assert(offsetof(UnitSpellCastState, activeHandle) == 0xFC, "activeHandle offset");
static_assert(offsetof(UnitSpellCastState, arrGuids) == 0x110, "arrGuids offset");
static_assert(offsetof(UnitSpellCastState, arrTargetPoints) == 0x130, "arrTargetPoints offset");
static_assert(offsetof(UnitSpellCastState, arrMissA) == 0x150, "arrMissA offset");
static_assert(offsetof(UnitSpellCastState, arrMissB) == 0x170, "arrMissB offset");
static_assert(offsetof(UnitSpellCastState, sub230) == 0x230, "sub230 offset");
static_assert(offsetof(UnitSpellCastState, sub238) == 0x238, "sub238 offset");
static_assert(offsetof(UnitSpellCastState, pooled248) == 0x248, "pooled248 offset");
static_assert(offsetof(UnitSpellCastState, sub260) == 0x260, "sub260 offset");
static_assert(offsetof(UnitSpellCastState, prevLinkSlot) == 0x268, "prevLinkSlot offset");
static_assert(offsetof(UnitSpellCastState, nextLink) == 0x270, "nextLink offset");

struct UnitEmptyGuid {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

struct UnitTargetMover;
struct UnitTargetGuid128;

extern "C" void sub_14137A220(UnitSpellCastState* self);
extern "C" void sub_14131A730(void* obj, uint32_t arg1, uint32_t arg2);
extern "C" void sub_141317C30(void* obj);
extern "C" void sub_141310C70(void* obj);
extern "C" void sub_141A57470(void* handle, uint32_t arg1, const UnitEmptyGuid* guid);
extern "C" void sub_141A56F20(void* handle, uint32_t arg1, const UnitEmptyGuid* guid);
extern "C" void sub_141392E40(void* obj, uint32_t arg1, uint32_t arg2);
extern "C" void sub_141392B20(void* obj);
extern "C" UnitTargetMover* sub_141102100(const UnitTargetGuid128* guid);
extern "C" void sub_141100D40(void* item);
extern "C" void sub_1405D8920(void* obj);
extern "C" void sub_141A4FB80(void* obj);
extern "C" void sub_142362B20(void* pool, void* obj, uint32_t arg2, uint32_t arg3);
extern "C" void sub_14137A0E0(UnitSpellCastState* self);
extern "C" void sub_1415326A0(uint32_t handle, uint32_t arg1);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

extern "C" uint8_t g_unit_cast_pool_d8[];
extern "C" uint8_t g_unit_cast_pool_248[];

extern "C" void unit_destroy_spell_cast_state(UnitSpellCastState* self) {
    sub_14137A220(self);

    if (self->sub238 != nullptr) {
        sub_14131A730(self->sub238, 1u, 0u);
        sub_141317C30(self->sub238);
        self->sub238 = nullptr;
    }

    if (self->sub230 != nullptr) {
        sub_141310C70(self->sub230);
        self->sub230 = nullptr;
    }

    if (self->childObj != nullptr) {
        UnitEmptyGuid zero{};
        sub_141A57470(self->childObj->handle, 0u, &zero);
        sub_141A56F20(self->childObj->handle, 0u, &zero);
        sub_141392E40(self->childObj, 0u, 0u);
        sub_141392B20(self->childObj);
        self->childObj = nullptr;
    }

    if (self->queueCount != 0u) {
        void* item = sub_141102100(reinterpret_cast<const UnitTargetGuid128*>(self->queue58));
        if (item != nullptr) {
            sub_141100D40(item);
            --self->queueCount;
        }
    }

    if (self->sub48 != nullptr) {
        sub_1405D8920(self->sub48);
        self->sub48 = nullptr;
    }

    if (self->sub260 != nullptr) {
        sub_141A4FB80(self->sub260);
        self->sub260 = nullptr;
    }

    if (self->pooledD8 != nullptr) {
        sub_142362B20(g_unit_cast_pool_d8, self->pooledD8, 0u, 0u);
        self->pooledD8 = nullptr;
    }

    if (self->pooled248 != nullptr) {
        sub_142362B20(g_unit_cast_pool_248, self->pooled248, 0u, 0u);
        self->pooled248 = nullptr;
    }

    sub_14137A0E0(self);

    if (self->prevLinkSlot != nullptr) {
        *self->prevLinkSlot = self->nextLink;
        if (self->nextLink != nullptr) {
            self->nextLink->prevLinkSlot = self->prevLinkSlot;
        }
        self->nextLink = nullptr;
        self->prevLinkSlot = nullptr;
    }

    if (self->activeHandle != 0u) {
        sub_1415326A0(self->activeHandle, 0u);
        self->activeHandle = 0u;
    }

    self->count108 = 0u;
    self->count148 = 0u;
    self->count168 = 0u;
    self->count128 = 0u;

    if (self->arrMissB != nullptr) {
        sub_14020B190(self->arrMissB, reinterpret_cast<const char*>(".?AV?$TSFixedArray@W4MISS_REASON@@$07@@"), -2, 0);
    }
    if (self->arrMissA != nullptr) {
        sub_14020B190(self->arrMissA, reinterpret_cast<const char*>(".?AV?$TSFixedArray@W4MISS_REASON@@$07@@"), -2, 0);
    }
    if (self->arrTargetPoints != nullptr) {
        sub_14020B190(self->arrTargetPoints, reinterpret_cast<const char*>(".?AV?$TSFixedArray@USpellCastTargetPoint@@$07@@"), -2, 0);
    }
    if (self->arrGuids != nullptr) {
        sub_14020B190(self->arrGuids, reinterpret_cast<const char*>(".?AV?$TSFixedArray@VWOWGUID@@$07@@"), -2, 0);
    }
}
