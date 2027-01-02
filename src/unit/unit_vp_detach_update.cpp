// 0x1413CDE70 (397B) - VehiclePassengerDetachUpdate
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_14131B330(void*, int32_t, int32_t); // 0x14131B330
extern void sub_1413BFB60(void* owner, const void* guid, uint32_t a, uint32_t b); // 0x1413BFB60
extern void sub_1413CC5C0(void* vp, uint32_t state, void* vehicle, uint8_t seat, int32_t nowMs, void* rec, void* guid, uint32_t zero); // 0x1413CC5C0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141860410(void* obj); // 0x141860410
extern bool sub_141A574E0(void* model); // 0x141A574E0
extern uint32_t g_objTypeMaskVp_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_dbVehicleSeat_142CCCA50[]; // 0x142CCCA50
extern char g_vpFile_1427D2120[]; // 0x1427D2120
}

namespace {

struct VpGuid {
    uint64_t lo;
    uint64_t hi;
};

struct VpOwnerVtbl {
    uint8_t pad00[0x210];
    VpGuid* (*GetVehicleGuid)(void* self);
    uint8_t pad218[0xE0];
    void* (*GetModel)(void* self);
};
static_assert(offsetof(VpOwnerVtbl, GetVehicleGuid) == 0x210, "VpOwnerVtbl::GetVehicleGuid");
static_assert(offsetof(VpOwnerVtbl, GetModel) == 0x2F8, "VpOwnerVtbl::GetModel");

struct VpOwner {
    VpOwnerVtbl* vtbl;
    uint8_t pad08[8];
    void* sub;
    uint8_t pad18[8];
    uint8_t typeId;
    uint8_t pad21[0x16B7];
    uint8_t seatIdx;
    uint8_t pad16D9[0xD13F];
    uint8_t* vpState;
};
static_assert(offsetof(VpOwner, seatIdx) == 0x16D8, "VpOwner::seatIdx");
static_assert(offsetof(VpOwner, vpState) == 0xE818, "VpOwner::vpState");

struct VpWrapper {
    uint8_t pad00[0x10];
    VpOwner* owner;
    uint8_t pad18[0x100];
    void* fxA;
    void* fxB;
};
static_assert(offsetof(VpWrapper, fxA) == 0x118, "VpWrapper::fxA");
static_assert(offsetof(VpWrapper, fxB) == 0x120, "VpWrapper::fxB");

} // namespace

// 0x1413CDE70 (397B) - VehiclePassengerDetachUpdate
extern "C" void VehiclePassengerDetachUpdate(VpWrapper* self) {
    VpOwner* owner = self->owner;
    if (!owner) {
        return;
    }
    void* model = owner->vtbl->GetModel(owner);
    if (!model || !sub_141A574E0(model)) {
        return;
    }
    if (self->fxA) {
        sub_14131B330(self->fxA, 1, 0);
    }
    if (self->fxB) {
        sub_14131B330(self->fxB, 1, 0);
    }
    VpGuid vguid = *owner->vtbl->GetVehicleGuid(owner);
    uint32_t typeHi = static_cast<uint32_t>(vguid.hi >> 58);
    if (typeHi != 9 && typeHi != 2) {
        if ((g_objTypeMaskVp_1427BDFC0[owner->typeId] >> 4) & 1u) {
            sub_141860410(owner->sub);
        }
        return;
    }
    uint8_t* vehicle = w98a_obj_lookup_141484770(&vguid, 8, g_vpFile_1427D2120, 0xCE);
    uint8_t seat = owner->seatIdx;
    sub_1413BFB60(owner, &vguid, 1, 0);
    uint8_t* vp = owner->vpState;
    if (!vp) {
        return;
    }
    int32_t nowMs = w98b_now_ms_14097aa80();
    uint32_t seatRecId = *reinterpret_cast<const uint32_t*>(vp + 0x74);
    uint8_t found = 0;
    void* seatRec = seatRecId ? w98b_db2_get_1408638b0(g_dbVehicleSeat_142CCCA50, seatRecId, 0, &found) : nullptr;
    sub_1413CC5C0(vp, 3, vehicle, seat, nowMs, seatRec, &vguid, 0);
}
