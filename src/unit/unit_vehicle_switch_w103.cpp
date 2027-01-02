// 0x1413BFD10 (113B) - UnitVehicle_ExitAllOrSend
// 0x1413BFD90 (165B) - UnitVehicle_ExitNextSeat
// 0x1413BFE40 (165B) - UnitVehicle_ExitPrevSeat
// 0x1413BFEF0 (373B) - UnitVehicle_TrySwapToSeat
// 0x1413C0070 (350B) - UnitVehicle_CanSwitchSeat
// Reconstructed from orig/wow_world_module.exe (UnitVehicle_C.cpp)

#include "wow/unit.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnGetLocalPlayer = uint8_t* (*)();
using FnUnitInVehicle = bool (*)(uint8_t* unit);
using FnExitAllImmediate = void (*)(uint8_t* unit);
using FnPacketInit = void (*)(void* pkt);
using FnPacketSend = void (*)(void* pkt);
using FnVehicleLeave = void (*)(void* vehicle);
using FnGetServerTimeMs = uint32_t (*)();
using FnMoveSeat = void (*)(void* movCtx, uint32_t timeMs, const uint64_t* targetGuid, uint8_t delta);
using FnFindSeatById = int32_t (*)(void* vehicle, uint32_t seatId, uint8_t** outVehicle, uint8_t* outSeatIdx);
using FnGetSeatRecord = uint8_t* (*)(void* vehicle, uint8_t seatIdx);
using FnGetSeatOccupant = void* (*)(void* vehicle, uint8_t seatIdx);
using FnGetSeatFlags = uint32_t (*)(const void* seatFlagsPtr);
using FnCheckUnitFlags = int32_t (*)(const void* flags, uint32_t mask);
using FnGetPlayerUnit = uint8_t* (*)();
using FnGetObjByGuid = uint8_t* (*)(const uint64_t* guid, uint32_t typeMask, const char* file, int32_t line);
using FnVehicleFindSlot = void* (*)(void* vehicle, int32_t flag, void* seatRec, void* unit);
using FnSeatCheckA = int32_t (*)(void* seatRec);
using FnSeatCheckB = int32_t (*)(void* seatRec, void* unit);
using FnSlotCheck = int32_t (*)(void* slot);

inline bool IsSameLocalVehicleTarget(const uint8_t* unit, const uint8_t* player) {
    if (!reinterpret_cast<FnUnitInVehicle>(0x1412D6770)(const_cast<uint8_t*>(unit)) || !player) {
        return false;
    }
    const auto* g = *reinterpret_cast<const uint64_t* const*>(unit + 0x10);
    return g[0] == *reinterpret_cast<const uint64_t*>(player + 0x15F0) &&
           g[1] == *reinterpret_cast<const uint64_t*>(player + 0x15F8);
}

inline uint8_t GetGuidType(const uint64_t* guid) {
    return static_cast<uint8_t>(guid[1] >> 0x3A);
}

} // namespace

void UnitVehicle_ExitAllOrSend(uint8_t* unit) {
    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (IsSameLocalVehicleTarget(unit, player)) {
        reinterpret_cast<FnExitAllImmediate>(0x1416F58D0)(unit);
        return;
    }
    uint8_t pkt[0x30] = {};
    reinterpret_cast<FnPacketInit>(0x140A84390)(pkt);
    reinterpret_cast<FnPacketSend>(0x1402BD910)(pkt);
}

void UnitVehicle_ExitNextSeat(uint8_t* unit) {
    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (IsSameLocalVehicleTarget(unit, player)) {
        void* veh = *reinterpret_cast<void**>(player + 0xE818);
        if (veh) {
            reinterpret_cast<FnVehicleLeave>(0x1413CB670)(veh);
        }
        uint64_t zero[2] = {};
        uint32_t now = reinterpret_cast<FnGetServerTimeMs>(0x1411CEFD0)();
        reinterpret_cast<FnMoveSeat>(0x1411A4EE0)(unit + 0x15E0, now, zero, 1);
        return;
    }
    uint8_t pkt[0x30] = {};
    reinterpret_cast<FnPacketInit>(0x140A843B0)(pkt);
    reinterpret_cast<FnPacketSend>(0x1402BD910)(pkt);
}

void UnitVehicle_ExitPrevSeat(uint8_t* unit) {
    uint8_t* player = reinterpret_cast<FnGetLocalPlayer>(0x1412696F0)();
    if (IsSameLocalVehicleTarget(unit, player)) {
        void* veh = *reinterpret_cast<void**>(player + 0xE818);
        if (veh) {
            reinterpret_cast<FnVehicleLeave>(0x1413CB670)(veh);
        }
        uint64_t zero[2] = {};
        uint32_t now = reinterpret_cast<FnGetServerTimeMs>(0x1411CEFD0)();
        reinterpret_cast<FnMoveSeat>(0x1411A4EE0)(unit + 0x15E0, now, zero, 0xFF);
        return;
    }
    uint8_t pkt[0x30] = {};
    reinterpret_cast<FnPacketInit>(0x140A843D0)(pkt);
    reinterpret_cast<FnPacketSend>(0x1402BD910)(pkt);
}

int32_t UnitVehicle_TrySwapToSeat(uint8_t* unit, uint8_t* targetUnit, uint32_t seatId) {
    void* veh = *reinterpret_cast<void**>(targetUnit + 0xE810);
    if (!veh) {
        return 0;
    }

    uint8_t* outVeh = nullptr;
    uint8_t outSeatIdx = 0;
    if (!reinterpret_cast<FnFindSeatById>(0x1413C2D90)(veh, seatId, &outVeh, &outSeatIdx)) {
        return 0;
    }

    uint8_t* seatRec = reinterpret_cast<FnGetSeatRecord>(0x1413C3030)(outVeh, outSeatIdx);
    if (!seatRec) {
        return 0;
    }
    if (reinterpret_cast<FnGetSeatOccupant>(0x1413C2950)(outVeh, outSeatIdx) != nullptr) {
        return 0;
    }
    if ((reinterpret_cast<FnGetSeatFlags>(0x14026B480)(seatRec + 0x18) & (1u << 26)) == 0) {
        return 0;
    }
    if (!reinterpret_cast<FnCheckUnitFlags>(0x14026E470)(reinterpret_cast<const void*>(0x142B799E0), 0x4000000u)) {
        return 0;
    }

    using FnGetTransportGuid = const uint64_t* (*)(void*);
    auto getGuid = *reinterpret_cast<FnGetTransportGuid*>(*reinterpret_cast<uintptr_t*>(unit) + 0x210);
    const uint64_t* guid = getGuid(unit);
    if (guid[0] == *reinterpret_cast<const uint64_t*>(0x142F42C10) &&
        guid[1] == *reinterpret_cast<const uint64_t*>(0x142F42C18)) {
        uint8_t* self = reinterpret_cast<FnGetPlayerUnit>(0x1412C93A0)();
        if (self) {
            void* selfVeh = *reinterpret_cast<void**>(unit + 0xE818);
            if (selfVeh) {
                reinterpret_cast<FnVehicleLeave>(0x1413CB670)(selfVeh);
            }
            const uint8_t* ownerObj = *reinterpret_cast<const uint8_t* const*>(outVeh);
            const uint64_t* targetGuid = *reinterpret_cast<const uint64_t* const*>(ownerObj + 0x10);
            uint32_t now = reinterpret_cast<FnGetServerTimeMs>(0x1411CEFD0)();
            reinterpret_cast<FnMoveSeat>(0x1411A4EE0)(self + 0x15E0, now, targetGuid, outSeatIdx);
        }
    } else {
        uint8_t pkt[0x40] = {};
        reinterpret_cast<FnPacketInit>(0x140A84410)(pkt);
        const uint8_t* ownerObj = *reinterpret_cast<const uint8_t* const*>(outVeh);
        const uint64_t* targetGuid = *reinterpret_cast<const uint64_t* const*>(ownerObj + 0x10);
        std::memcpy(pkt + 0x20, targetGuid, 16);
        pkt[0x30] = outSeatIdx;
        reinterpret_cast<FnPacketSend>(0x1402BD910)(pkt);
    }
    return 1;
}

int32_t UnitVehicle_CanSwitchSeat(uint8_t* unit, const uint64_t* targetGuid, uint8_t seatIdx) {
    using FnGetTransportGuid = const uint64_t* (*)(void*);
    auto getGuid = *reinterpret_cast<FnGetTransportGuid*>(*reinterpret_cast<uintptr_t*>(unit) + 0x210);
    const uint64_t* curGuid = getGuid(unit);
    if (curGuid[0] == targetGuid[0] && curGuid[1] == targetGuid[1] && seatIdx == unit[0x16D8]) {
        return 0;
    }

    uint8_t targetType = GetGuidType(targetGuid);
    bool isVehicleObj = true;
    const uint64_t* lookupGuid = targetGuid;
    if (targetType != 9 && targetType != 2) {
        isVehicleObj = false;
        uint8_t curType = GetGuidType(reinterpret_cast<const uint64_t*>(unit + 0x15F0));
        if (curType != 9 && curType != 2) {
            return 0;
        }
        lookupGuid = getGuid(unit);
    }

    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitVehicle_C.cpp";
    uint8_t* obj = reinterpret_cast<FnGetObjByGuid>(0x141485370)(lookupGuid, 8, file, 0x259);
    if (!obj) {
        return 0;
    }
    void* veh = *reinterpret_cast<void**>(obj + 0xE810);
    if (!veh) {
        return 0;
    }

    if (!isVehicleObj) {
        seatIdx = unit[0x16D8];
    }
    void* seatRec = reinterpret_cast<FnGetSeatRecord>(0x1413C3030)(veh, seatIdx);
    if (!seatRec) {
        return 0;
    }
    void* slot = reinterpret_cast<FnVehicleFindSlot>(0x1413C2AB0)(veh, 1, seatRec, unit);
    if (!slot) {
        return 0;
    }

    if (isVehicleObj) {
        if (!reinterpret_cast<FnSeatCheckA>(0x1413C3B70)(seatRec)) {
            return 0;
        }
    } else {
        if (!reinterpret_cast<FnSeatCheckB>(0x1413C3BC0)(seatRec, unit)) {
            return 0;
        }
    }
    return reinterpret_cast<FnSlotCheck>(0x1413C22C0)(slot) != 0 ? 1 : 0;
}

} // namespace wow
