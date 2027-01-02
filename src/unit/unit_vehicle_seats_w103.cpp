// 0x1413C4810 (405B) - Vehicle_C_UpdateOpenSeatsFlag
// 0x1413C49B0 (753B) - Vehicle_C_UpdateSeatMatrix
// 0x1413C4CB0 (206B) - Vehicle_C_DetachPassenger
// Reconstructed from orig/wow_world_module.exe (Vehicle_C.cpp)

#include "wow/unit.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnGetObjByGuid = void* (*)(const void* guid, uint32_t typeMask, const char* file, int32_t line);
using FnGetDb2Meta = uint8_t* (*)();
using FnSetSeatMatrix = void (*)(void* vehicle, const void* mat);
using FnGetUnitVehicle = void* (*)(void* unit);
using FnBuildZRotMatrix = const float* (*)(float* outMat, float angle);
using FnSetMat3x3RotZ = void (*)(float* mat, float angle);
using FnBuildLocalMatrix = void (*)(void* unit, float* outMat);
using FnGetUnitYaw = float (*)(void* unit);
using FnUnitDetachSeat = void (*)(void* passenger);
using FnVehicleNotifySeat = void (*)(void* vehicle, const void* guid, uint32_t seatIdx, int32_t flag, uint32_t extra);

inline void MulMat4x4(float* out, const float* a, const float* b) {
    float r[16];
    for (int row = 0; row < 4; ++row) {
        const float* ar = a + row * 4;
        for (int col = 0; col < 4; ++col) {
            r[row * 4 + col] =
                ar[0] * b[0 * 4 + col] +
                ar[1] * b[1 * 4 + col] +
                ar[2] * b[2 * 4 + col] +
                ar[3] * b[3 * 4 + col];
        }
    }
    std::memcpy(out, r, sizeof(r));
}

} // namespace

void Vehicle_C_UpdateOpenSeatsFlag(uint8_t* vehicle) {
    vehicle[0x2F9] = 0;
    uint32_t status = 0;
    const uint8_t* rec = reinterpret_cast<FnDb2GetRecord>(0x1408644B0)(
        reinterpret_cast<void*>(0x142CCC860),
        reinterpret_cast<const UnitVehicleSeats_VehicleLayout*>(vehicle)->off_0x8_uint32_t,
        0,
        &status);
    if (!rec) {
        return;
    }

    uint8_t occupiedMask = 0;
    uint64_t nodeRaw = reinterpret_cast<const UnitVehicleSeats_VehicleLayout*>(vehicle)->off_0x310_uint64_t;
    if ((nodeRaw & 1) == 0 && nodeRaw != 0) {
        int32_t linkOff = reinterpret_cast<const UnitVehicleSeats_VehicleLayout*>(vehicle)->off_0x300_int32_t;
        const auto getObj = reinterpret_cast<FnGetObjByGuid>(0x141485370);
        const char* file =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp";
        uint64_t cur = nodeRaw;
        while ((cur & 1) == 0 && cur != 0) {
            uint64_t next = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(cur + linkOff + 8));
            void* obj = getObj(reinterpret_cast<const void*>(static_cast<uintptr_t>(cur + 0x38)), 8, file, 0x34D);
            if (obj) {
                uint8_t seatIdx = static_cast<uint8_t*>(obj)[0x16D8];
                occupiedMask |= static_cast<uint8_t>(1u << seatIdx);
            }
            cur = next;
        }
    }

    const auto getMeta = reinterpret_cast<FnGetDb2Meta>(0x14071C5F0);
    for (int i = 0; i < 8; ++i) {
        uint8_t* meta = getMeta();
        uint8_t* table = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitVehicleSeats_MetaLayout*>(meta)->off_0x140_void);
        uint16_t seatId = 0;
        if (table) {
            uint32_t span = reinterpret_cast<const UnitVehicleSeats_TableLayout*>(table)->off_0x40_uint32_t *
                            reinterpret_cast<const UnitVehicleSeats_TableLayout*>(table)->off_0x30_uint32_t;
            uintptr_t diff = reinterpret_cast<uintptr_t>(rec) - reinterpret_cast<const UnitVehicleSeats_TableLayout*>(table)->off_0x8_uintptr_t;
            if (diff < span) {
                uint8_t* info = *reinterpret_cast<uint8_t**>(getMeta() + 0x10);
                if (reinterpret_cast<const UnitVehicleSeats_InfoLayout*>(info)->off_0x188_uint32_t == 4) {
                    uint32_t bitOff = reinterpret_cast<const UnitVehicleSeats_InfoLayout*>(info)->off_0x18C_uint32_t;
                    uint32_t rshift = 64 - reinterpret_cast<const UnitVehicleSeats_InfoLayout*>(info)->off_0x190_uint32_t;
                    uint32_t lshift = rshift - (bitOff & 7);
                    uint64_t idx = (*reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3)) << lshift) >> rshift;
                    uint8_t* sec = *reinterpret_cast<uint8_t**>(getMeta() + 0x40);
                    const uint16_t* arr = reinterpret_cast<uint16_t*>(reinterpret_cast<const UnitVehicleSeats_SecLayout*>(sec)->off_0x80_void);
                    seatId = arr[(idx * 8 + static_cast<uint64_t>(i)) * 2];
                } else {
                    const uint8_t* fieldDesc = *reinterpret_cast<const uint8_t* const*>(0x1426F6F00);
                    int32_t foff = reinterpret_cast<const UnitVehicleSeats_FielddescLayout*>(fieldDesc)->off_0x40_int32_t;
                    seatId = *reinterpret_cast<const uint16_t*>(rec + foff + i * 2);
                }
            }
        }
        if (seatId != 0 && (occupiedMask & (1u << i)) == 0) {
            vehicle[0x2F9] |= static_cast<uint8_t>(1u << i);
        }
    }
}

void Vehicle_C_UpdateSeatMatrix(uint8_t* vehicle) {
    uint8_t* owner = *reinterpret_cast<uint8_t**>(vehicle);
    uint8_t* parentUnit = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitVehicleSeats_OwnerLayout*>(owner)->off_0xE818_void);

    using FnGetTransportGuid = const uint64_t* (*)(void*);
    auto getTransportGuid = *reinterpret_cast<FnGetTransportGuid*>(*reinterpret_cast<uintptr_t*>(owner) + 0x210);
    const uint64_t* transportGuid = getTransportGuid(owner);
    float facing = 0.0f;

    if ((transportGuid[1] >> 0x3A) != 0) {
        const char* file =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp";
        void* transport = reinterpret_cast<FnGetObjByGuid>(0x141485370)(
            getTransportGuid(owner), 1, file, 0xB6);
        if (transport) {
            using FnGetMat = void (*)(void*, float*);
            auto getMat = *reinterpret_cast<FnGetMat*>(*reinterpret_cast<uintptr_t*>(transport) + 0x2D0);
            float mat[16];
            getMat(transport, mat);
            reinterpret_cast<FnSetSeatMatrix>(0x1413C2100)(vehicle, mat);
        }

        const float* parentMat = nullptr;
        if (parentUnit) {
            uint8_t* pv = static_cast<uint8_t*>(reinterpret_cast<FnGetUnitVehicle>(0x1413CB020)(parentUnit));
            if (pv) {
                facing = reinterpret_cast<const UnitVehicleSeats_PvLayout*>(pv)->off_0x94_float;
                parentMat = reinterpret_cast<const float*>(pv + 0x54);
            }
        }

        float* outMat = reinterpret_cast<float*>(vehicle + 0x54);
        if (parentMat) {
            float tmp[16];
            const float* rot = reinterpret_cast<FnBuildZRotMatrix>(0x141597080)(
                tmp, reinterpret_cast<const UnitVehicleSeats_OwnerLayout*>(owner)->off_0x1AA4_float);
            std::memcpy(outMat, rot, sizeof(tmp));

            using FnGetPos = const float* (*)(void*, float*);
            auto getPos = *reinterpret_cast<FnGetPos*>(*reinterpret_cast<uintptr_t*>(owner) + 0x1C8);
            float pos[3];
            const float* p = getPos(owner, pos);
            outMat[12] = p[0];
            outMat[13] = p[1];
            outMat[14] = p[2];

            MulMat4x4(outMat, outMat, parentMat);
            reinterpret_cast<UnitVehicleSeats_VehicleLayout*>(vehicle)->off_0x94_float =
                facing + reinterpret_cast<const UnitVehicleSeats_OwnerLayout*>(owner)->off_0x1AA4_float;
            return;
        }
    }

    float* localMat = reinterpret_cast<float*>(vehicle + 0x10);
    std::memset(localMat, 0, 64);
    localMat[0] = 1.0f;
    localMat[5] = 1.0f;
    localMat[10] = 1.0f;
    localMat[15] = 1.0f;

    using FnGetPos = const float* (*)(void*, float*);
    using FnGetOrient = float (*)(void*);
    auto vtbl = *reinterpret_cast<uintptr_t**>(owner);
    float pos[3];
    const float* p = reinterpret_cast<FnGetPos>(vtbl[0x1C8 / 8])(owner, pos);
    localMat[12] = p[0];
    localMat[13] = p[1];
    localMat[14] = p[2];

    float orient = reinterpret_cast<FnGetOrient>(vtbl[0x1D8 / 8])(owner);
    reinterpret_cast<FnSetMat3x3RotZ>(0x141596D70)(localMat, orient);
    reinterpret_cast<FnBuildLocalMatrix>(0x1412B7320)(owner, reinterpret_cast<float*>(vehicle + 0x54));
    reinterpret_cast<UnitVehicleSeats_VehicleLayout*>(vehicle)->off_0x94_float = reinterpret_cast<FnGetUnitYaw>(0x1414000F0)(owner);
}

void Vehicle_C_DetachPassenger(void* passenger, uint8_t** vehicleHolder) {
    uint8_t* vehicle = *vehicleHolder;
    uint32_t seatCap = reinterpret_cast<const UnitVehicleSeats_VehicleLayout*>(vehicle)->off_0x2F0_uint32_t;
    uint32_t count = (seatCap == 0xFFFFFFFFu)
                         ? reinterpret_cast<const UnitVehicleSeats_VehicleLayout*>(vehicle)->off_0x2D0_uint32_t
                         : seatCap;
    if (count == 0) {
        return;
    }

    void** slots = (seatCap == 0xFFFFFFFFu)
                       ? reinterpret_cast<void**>(reinterpret_cast<UnitVehicleSeats_VehicleLayout*>(vehicle)->off_0x2D8_void)
                       : reinterpret_cast<void**>(vehicle + 0x2D0);
    for (uint32_t i = 0; i < count; ++i) {
        if (slots[i] == passenger) {
            reinterpret_cast<FnUnitDetachSeat>(0x141318830)(passenger);
            slots[i] = nullptr;
            void* owner = *reinterpret_cast<void**>(vehicle);
            using FnGetGuid = const void* (*)(void*);
            auto getGuid = *reinterpret_cast<FnGetGuid*>(*reinterpret_cast<uintptr_t*>(owner) + 0x2F8);
            reinterpret_cast<FnVehicleNotifySeat>(0x1413C1F20)(vehicle, getGuid(owner), i, -1, 1);
            return;
        }
    }
}

} // namespace wow
