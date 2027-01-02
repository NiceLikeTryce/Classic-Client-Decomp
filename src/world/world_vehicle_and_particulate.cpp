#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashVehTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

struct VehGuid {
    u64 low;
    u64 high;
};

struct VehVec3 {
    float x;
    float y;
    float z;
};

struct VehPassengerLink {
    u8 pad0[8];
    void* next;
    u8 pad10[0x28];
    VehGuid* guid;
};

struct VehUnit {
    u8 pad0[0x16D8];
    u8 seatIndex;
};

struct VehHostVtbl {
    void* pad0[56];
    VehVec3* (*getPosition)(void* self, VehVec3* out);      // +0x1C0
    void* pad1[9];
    VehGuid* (*getTransportGuid)(void* self);               // +0x210
    void* pad2[16];
    void* (*getSceneObj)(void* self);                       // +0x2F8
};

struct VehPassengerState {
    u8 pad0[0x10];
    VehHostVtbl** owner;
    u32 flags18;
    u32 pad1C;
    u32 attachMode;
    u32 pad24;
    VehGuid storedGuid;
    VehGuid targetGuid;
    u8 storedSeat;
    u8 targetSeat;
    u8 pad4A[0x2A];
    u32 seatDbId;
};

struct VehContainer {
    u8 pad0[0x2F9];
    u8 hasEmptySeatFlag;
    u8 pad2FA[6];
    i32 nextLinkOffset;
};

struct VehDbInfo {
    void* pad0;
    const u8* basePtr;
    void* pad10;
    u8 pad18[0x18];
    u32 stride;
    u8 pad34[0x0C];
    u32 count;
};

struct VehDbCtx {
    u8 pad0[0x10];
    struct {
        u8 pad0[0x188];
        u32 mode;
        u32 bitOff;
        u32 bitWidth;
    }* fieldInfo;
    u8 pad18[0x28];
    struct {
        u8 pad0[0x80];
        const u16* seatIds;
    }* tableMeta;
    u8 pad48[0xF8];
    VehDbInfo* recInfo;
};

struct ParticulateSub {
    u8 pad0[0x10B0];
    u8 bounds[0x18];
};

struct ParticulateOwner {
    u8 pad0[8];
    u8 flags08;
    u8 pad09[0x10AF];
    ParticulateSub** parentSub;
    void* volumeObj;
    u8 pad10C8[0x40];
    float extent[3];
};

struct ObjMgrPool {
    void* vtbl;
    u32 alignedSize;
    u32 pad0C;
    void* ptr10;
    void* ptr18;
    void* schema;
    i32 registerId;
    u32 pad2C;
    void* tail;
};

} // namespace

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);                              // 0x14020BCA0
extern void tact_mutex_lock_1404e0d10(void* mutex);                                                                           // 0x1404E1910
extern void* db2_vehicle_table_14071c5f0();                                                                                   // 0x14071C5F0
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);                                          // 0x1408644B0
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags);                          // 0x1411F7A50
struct W92bDb2PoolEntry;
extern void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry);                                                           // 0x1411F8980
extern void* w95n_conn_get_err_141244d20(void* obj);                                                                          // 0x141244D20
extern void* w97k_veh_seat_1413bdf00(void* host, std::uint32_t seat);                                                         // 0x1413BEB00
struct W97kVec3;
struct W97kQuat;
extern void w97k_veh_sample_1413c9b20(void* veh, void* host, void* so, void* rec, W97kVec3* pos, W97kQuat* rot);               // 0x1413CA720
extern void vehicle_update_data_1413cd660(void* vehicleData);                                                                 // 0x1413CD660
extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line);    // 0x141485370
extern u8 w96e_pos_obj_ok_141a574e0(void* obj);                                                                               // 0x141A574E0
extern void w97ak_pv_apply_141b39d50(void* sub, void* bnds);                                                                  // 0x141B3A950

extern void* ParticulateSubCtor(void* mem);                                                                                   // 0x141B39FA0
extern void ParticulateSubSetEnabled(void* sub, u8 enabled);                                                                  // 0x141B3B250
extern void ParticulateComputeBounds(void* outBounds, const void* minMax, const float* extent);                               // 0x1415A7550

static u8 gVehSeatTable[16]{};
static struct { u8 pad0[0x40]; i32 seatOffset; }* gVehFallbackMeta = nullptr;
static void* gObjMgrBaseVtbl = nullptr;
static void* gObjMgrPoolVtbl = nullptr;
static u32 gObjMgrPoolCounts[11]{};
static u32 gObjMgrPoolSizes[11]{};
static void* gObjMgrPoolSchemas[11]{};
static ObjMgrPool* gObjMgrPools[11]{};
static u8 gObjMgrPoolsInited = 0;
static const char kVehicleTag[] = "Vehicle_C.cpp";
static const char kVehPassTag[] = "VehiclePassenger_C.cpp";
static const char kParticulateTag[] = "ParticulateVolume.cpp";
static const char kObjMgrTag[] = "ObjectMgrClient.cpp";

// 0x1413C484C (336B) - Scan occupied vehicle seats and mark flag if any valid seat ID is unoccupied
void VehicleUpdateAvailableSeatFlag(VehContainer* veh, VehPassengerLink* firstLink, const u8* vehRec) {
    u8 occupiedMask = 0;
    for (VehPassengerLink* cur = firstLink;
         cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0; ) {
        auto* nextLink = *reinterpret_cast<VehPassengerLink**>(
            reinterpret_cast<u8*>(cur) + veh->nextLinkOffset + 8);
        auto* unit = reinterpret_cast<VehUnit*>(
            w90_taxi_lookup_141484770(cur->guid, 8u, kVehicleTag, 0x34D));
        if (unit != nullptr) {
            occupiedMask |= static_cast<u8>(1u << (unit->seatIndex & 7u));
        }
        cur = nextLink;
    }

    for (u32 seat = 0; seat < 8; ++seat) {
        u16 seatId = 0;
        auto* ctx = reinterpret_cast<VehDbCtx*>(db2_vehicle_table_14071c5f0());
        VehDbInfo* info = ctx->recInfo;
        const u64 rel = static_cast<u64>(vehRec - info->basePtr);
        const u64 span = static_cast<u64>(info->count) * static_cast<u64>(info->stride);
        if (info != nullptr && rel < span) {
            if (ctx->fieldInfo->mode != 4u) {
                continue;
            }
            const u32 bitOff = ctx->fieldInfo->bitOff;
            const u32 shift = (64u - ctx->fieldInfo->bitWidth) - (bitOff & 7u);
            u64 raw = *reinterpret_cast<const u64*>(vehRec + (bitOff >> 3));
            const u64 idx = (raw << shift) >> (64u - ctx->fieldInfo->bitWidth);
            seatId = ctx->tableMeta->seatIds[(idx * 8u + seat) * 2u];
        } else {
            seatId = *reinterpret_cast<const u16*>(vehRec + gVehFallbackMeta->seatOffset + seat * 2u);
        }
        if (seatId != 0 && (occupiedMask & (1u << seat)) == 0) {
            veh->hasEmptySeatFlag |= static_cast<u8>(1u << seat);
        }
    }
}

// 0x141B346F9 (333B) - Lazily allocate particulate volume sub-object and synchronize its world bounds
void ParticulateVolumeSyncBounds(ParticulateOwner* owner, float scale) {
    if (owner->volumeObj == nullptr) {
        const u32 hash = HashVehTag(kParticulateTag);
        void* mem = w57a_AllocTagged(0xF0, 0x27, kParticulateTag, hash, 0x3AB, 0);
        owner->volumeObj = ParticulateSubCtor(mem);
    }

    void* mutex = w95n_conn_get_err_141244d20(owner->volumeObj);
    tact_mutex_lock_1404e0d10(mutex);
    ParticulateSubSetEnabled(owner->volumeObj, owner->flags08 & 1u);

    if ((owner->flags08 & 1u) != 0) {
        if (owner->parentSub != nullptr) {
            ParticulateSub* parent = *owner->parentSub;
            w97ak_pv_apply_141b39d50(owner->volumeObj, parent->bounds);
        } else {
            float minMax[6]{ scale, scale, -1.0f, scale, scale, 1.0f };
            u8 bounds[0x18]{};
            ParticulateComputeBounds(bounds, minMax, owner->extent);
            w97ak_pv_apply_141b39d50(owner->volumeObj, bounds);
        }
    }
}

// 0x141484FC6 (332B) - Initialize the 11 client object manager memory pools
void ObjectMgrInitPools() {
    for (u32 i = 0; i < 11; ++i) {
        const u32 hash = HashVehTag(kObjMgrTag);
        auto* pool = reinterpret_cast<ObjMgrPool*>(
            w57a_AllocTagged(0x38, 0x2B, kObjMgrTag, hash, 0xA96, 0));
        pool->vtbl = &gObjMgrBaseVtbl;
        pool->alignedSize = 0;
        pool->ptr10 = nullptr;
        pool->ptr18 = nullptr;
        pool->schema = nullptr;
        w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(pool));

        const u32 aligned = (gObjMgrPoolSizes[i] + 7u) & ~3u;
        pool->vtbl = &gObjMgrPoolVtbl;
        pool->alignedSize = aligned;
        pool->schema = gObjMgrPoolSchemas[i];
        pool->registerId = -1;
        pool->tail = nullptr;
        pool->registerId = w92b_pool_create_1411f7a50(static_cast<i32>(gObjMgrPoolCounts[i]), 0x2B, kObjMgrTag, 0, 0);
        gObjMgrPools[i] = pool;
    }
    gObjMgrPoolsInited = 1;
}

// 0x1413C9423 (316B) - Update passenger attachment GUID/seat metadata and resolve seat slot pointer
void VehiclePassengerSyncAttachment(VehPassengerState* state, void* ctx, i32 notify) {
    (void)ctx;
    VehGuid transport = *(*state->owner)->getTransportGuid(state->owner);
    auto* unit = reinterpret_cast<VehUnit*>(state->owner);
    const u8 unitSeat = unit->seatIndex;
    vehicle_update_data_1413cd660(state);

    if (state->attachMode == 0) {
        state->storedGuid = {};
        state->storedSeat = 0xFF;
    } else if (state->attachMode >= 2 && state->attachMode <= 5 && (state->targetGuid.high >> 0x3A) != 0) {
        state->storedGuid = state->targetGuid;
        state->storedSeat = state->targetSeat;
    }

    const u64 typeId = transport.high >> 0x3A;
    const bool isVeh = (typeId == 9 || typeId == 2);
    state->targetGuid = isVeh ? transport : VehGuid{};
    state->targetSeat = isVeh ? unitSeat : 0xFF;
    state->flags18 &= ~1u;

    const VehGuid* lookupGuid = isVeh ? &transport : &state->storedGuid;
    void* host = w90_taxi_lookup_141484770(lookupGuid, 8u, kVehPassTag, 0x199);
    const u8 seatIdx = isVeh ? unitSeat : state->storedSeat;
    void* seatObj = (host != nullptr) ? w97k_veh_seat_1413bdf00(host, seatIdx) : nullptr;
    if (notify != 0 && seatObj != nullptr) {
        // Notified caller consumes resolved seat object.
    }
}

// 0x1413C97E0 (265B) - Sample world position for a vehicle passenger via seat transform or owner fallback
VehVec3* VehiclePassengerGetPosition(VehPassengerState* state, VehVec3* outPos) {
    void* seatRec = nullptr;
    if (state->seatDbId != 0) {
        char recBuf[64]{};
        seatRec = w90_spell_get_record_1408644b0(gVehSeatTable, state->seatDbId, 0, recBuf);
    }

    if (state->attachMode != 0 && (state->targetGuid.high >> 0x3A) != 0) {
        auto* host = reinterpret_cast<VehHostVtbl**>(
            w90_taxi_lookup_141484770(&state->targetGuid, 8u, kVehPassTag, 0x687));
        if (host != nullptr) {
            void* sceneObj = (*host)->getSceneObj(host);
            if (sceneObj != nullptr && w96e_pos_obj_ok_141a574e0(sceneObj) != 0 && seatRec != nullptr) {
                VehVec3 sampled{};
                w97k_veh_sample_1413c9b20(
                    state,
                    host,
                    sceneObj,
                    seatRec,
                    reinterpret_cast<W97kVec3*>(&sampled),
                    nullptr);
                *outPos = sampled;
                return outPos;
            }
        }
    }

    (*state->owner)->getPosition(state->owner, outPos);
    return outPos;
}
