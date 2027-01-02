// Clean Tier 2 world reconstruction: VehiclePassenger detachment and pool release.

#include "wow/world.h"

#include <cstdint>
#include <intrin.h>

using namespace wow;

struct VehGuid128 {
    u64 low;
    u64 high;
};

struct VehPoolHeader {
    u8 pad00[0x08];
    u32 elemSize;           // +0x08
    u32 pad0C;
    volatile std::int64_t usedCount; // +0x10
    u8 pad18[0x10];
    i32 poolHandle;         // +0x28
};

struct VehUnitObj {
    u8 pad00[0xE810];
    void* vehicleMgr;
};

struct VehPassengerNode {
    VehPassengerNode* prev; // +0x00
    VehPassengerNode* next; // +0x08
    u8 pad10[0x08];
    u32 flags18;            // +0x18
    u8 pad1C[0x0C];
    VehGuid128 vehicleGuid; // +0x28
    VehGuid128 altGuid;     // +0x38
    u8 seatIndex;           // +0x48
    u8 pad49[0x5F];
    u64 seatStateA;         // +0xA8
    u64 seatStateB;         // +0xB0
    u8 padB8[0x60];
    void* modelA;           // +0x118
    void* modelB;           // +0x120
};
static_assert(offsetof(VehPassengerNode, flags18) == 0x18, "flags18");
static_assert(offsetof(VehPassengerNode, vehicleGuid) == 0x28, "vehicleGuid");
static_assert(offsetof(VehPassengerNode, altGuid) == 0x38, "altGuid");
static_assert(offsetof(VehPassengerNode, seatIndex) == 0x48, "seatIndex");
static_assert(offsetof(VehPassengerNode, seatStateA) == 0xA8, "seatStateA");
static_assert(offsetof(VehPassengerNode, modelA) == 0x118, "modelA");
static_assert(offsetof(VehPassengerNode, modelB) == 0x120, "modelB");

extern const char g_vehPassengerTag[];           // 0x1427D2120
extern VehPassengerNode* g_vehListHead;          // 0x142FA6918
extern VehPassengerNode* g_vehListTail;          // 0x142FA6920
extern VehPoolHeader* g_vehPassengerPool;        // 0x142FA68F8

extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline VehUnitObj* Adapt_VehFindUnit(const VehGuid128* _a0, u32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<VehUnitObj*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern "C" void VehClearSeat(void* vehicleMgr, u32 seatIdx);                                          // 0x1413C3800
extern "C" void* VehResolveSeatOwner(VehPassengerNode* node);                                         // 0x1413CB110
extern "C" void VehiclePassengerDetachSeat(VehPassengerNode* node, void* owner);                      // 0x1413CD570
extern "C" void VehRefreshSeats(void* vehicleMgr);                                                    // 0x1413C4810
extern "C" void w97x_anim_on_done_14131a4e0(void* kit, void* cb, void* ctx); // 0x14131B0E0
static inline void Adapt_VehDetachModel(void* _a0, u32 _a1, u8* _a2) { w97x_anim_on_done_14131a4e0(_a0, reinterpret_cast<void*>(static_cast<std::uintptr_t>(_a1)), reinterpret_cast<void*>(_a2)); }
extern "C" void w97x_anim_rel_141317c30(void* kit); // 0x141318830
static inline void Adapt_VehDestroyModel(void* _a0) { w97x_anim_rel_141317c30(_a0); }
extern "C" void pool_free_slot_1411f7040(std::uint32_t pool_id, std::uint32_t idx); // 0x1411F7C40
static inline void Adapt_VehPoolFreeSlot(i32 _a0, u32 _a1) { pool_free_slot_1411f7040(static_cast<std::uint32_t>(_a0), static_cast<std::uint32_t>(_a1)); }

static inline void ClearVehModel(void*& slot) {
    if (slot == nullptr) {
        return;
    }
    u8 zeroBuf[16]{};
    Adapt_VehDetachModel(slot, 0, zeroBuf);
    Adapt_VehDestroyModel(slot);
    slot = nullptr;
}

// 0x1413CDA60 (454B)
void DetachAndFreeVehiclePassenger(VehPassengerNode* self) {
    if ((self->flags18 & 0x8800u) != 0) {
        self->flags18 &= ~0x8800u;
        if (self->seatIndex < 8u) {
            VehUnitObj* veh = Adapt_VehFindUnit(&self->vehicleGuid, 8, g_vehPassengerTag, 0x87C);
            if (veh != nullptr && veh->vehicleMgr != nullptr) {
                VehClearSeat(veh->vehicleMgr, self->seatIndex);
            }
        }
    }

    if (self->seatStateA != 0 || self->seatStateB != 0) {
        void* owner = VehResolveSeatOwner(self);
        if (owner != nullptr) {
            VehiclePassengerDetachSeat(self, owner);
        }
    }

    VehUnitObj* refreshUnit = nullptr;
    if (((self->altGuid.high >> 0x3A) & 0xFFu) != 0) {
        refreshUnit = Adapt_VehFindUnit(&self->altGuid, 8, g_vehPassengerTag, 0x4F7);
    }
    if (refreshUnit == nullptr) {
        refreshUnit = Adapt_VehFindUnit(&self->vehicleGuid, 8, g_vehPassengerTag, 0x4FB);
    }
    if (refreshUnit != nullptr && refreshUnit->vehicleMgr != nullptr) {
        VehRefreshSeats(refreshUnit->vehicleMgr);
    }

    if (self == g_vehListHead) {
        g_vehListHead = self->next;
        if (g_vehListHead != nullptr) {
            g_vehListHead->prev = nullptr;
        }
    } else if (self == g_vehListTail) {
        g_vehListTail = self->prev;
        if (g_vehListTail != nullptr) {
            g_vehListTail->next = nullptr;
        }
    } else {
        self->prev->next = self->next;
        self->next->prev = self->prev;
    }

    ClearVehModel(self->modelA);
    ClearVehModel(self->modelB);

    VehPoolHeader* pool = g_vehPassengerPool;
    _InterlockedExchangeAdd64(&pool->usedCount, -1);
    u32 slotIndex = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(self) + pool->elemSize - 4);
    Adapt_VehPoolFreeSlot(pool->poolHandle, slotIndex);
}
