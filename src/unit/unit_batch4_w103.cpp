#include "wow/unit.h"

#include <cstdint>

namespace wow {

// 0x1413BF5E0 (425B) - UnitVehicle_C_UpdateSeatAttachment
std::uint64_t Unit_UnitVehicle_C_UpdateSeatAttachment(std::uint64_t unit, const std::uint64_t* targetGuid, std::uint8_t seatIdx) {
    using GetGuidVtFn = const std::uint64_t*(__fastcall*)(std::uint64_t);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetSeatFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint8_t);
    using GetSlotFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);
    using Check1Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using Check2Fn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using CreateCtxFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using SetFlagFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using ApplyFn = std::uint64_t(__fastcall*)(std::uint64_t, const std::uint64_t*, std::uint8_t);

    auto** vt = *reinterpret_cast<void***>(unit);
    const auto* curGuid = reinterpret_cast<GetGuidVtFn>(vt[66])(unit);
    if (curGuid[0] == targetGuid[0] && curGuid[1] == targetGuid[1] && seatIdx == *reinterpret_cast<const std::uint8_t*>(unit + 5848)) {
        return 0;
    }

    std::uint32_t hiType = static_cast<std::uint32_t>(targetGuid[1] >> 58);
    bool entering = false;
    const std::uint64_t* lookupGuid = nullptr;
    std::uint32_t mode = 0;

    if (hiType == 9u || hiType == 2u) {
        entering = true;
        lookupGuid = targetGuid;
        mode = 1;
    } else {
        std::uint32_t curHi = static_cast<std::uint32_t>(*reinterpret_cast<const std::uint64_t*>(unit + 5624) >> 58);
        if (curHi != 9u && curHi != 2u) return 0;
        lookupGuid = reinterpret_cast<GetGuidVtFn>(vt[66])(unit);
        mode = 0;
    }

    std::uint64_t vehUnit = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
        lookupGuid, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitVehicle_C.cpp", 601);
    if (!vehUnit) return 0;

    std::uint64_t veh = *reinterpret_cast<const std::uint64_t*>(vehUnit + 59408);
    if (!veh) return 0;

    std::uint8_t useSeat = entering ? seatIdx : *reinterpret_cast<const std::uint8_t*>(unit + 5848);
    std::uint64_t seat = reinterpret_cast<GetSeatFn>(0x1413C2430ULL)(veh, useSeat);
    if (!seat) return 0;

    std::uint64_t slot = reinterpret_cast<GetSlotFn>(0x1413C1EB0ULL)(veh, mode, seat, unit);
    if (!slot) return 0;

    if (entering) {
        if (!reinterpret_cast<Check1Fn>(0x1413C2F70ULL)(seat) || !reinterpret_cast<Check1Fn>(0x1413C16C0ULL)(slot)) return 0;
    } else {
        if (!reinterpret_cast<Check2Fn>(0x1413C2FC0ULL)(seat, unit) || !reinterpret_cast<Check1Fn>(0x1413C16C0ULL)(slot)) return 0;
    }

    if (!*reinterpret_cast<const std::uint64_t*>(unit + 59416)) {
        std::uint64_t ctx = reinterpret_cast<CreateCtxFn>(0x1413C85F0ULL)(unit);
        *reinterpret_cast<std::uint64_t*>(unit + 59416) = ctx;
        reinterpret_cast<SetFlagFn>(0x1413F2E30ULL)(*reinterpret_cast<const std::uint64_t*>(unit + 8), ctx != 0 ? 1 : 0);
    }
    return reinterpret_cast<ApplyFn>(0x1413BF790ULL)(unit, targetGuid, seatIdx);
}

} // namespace wow
