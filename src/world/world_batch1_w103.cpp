#include "wow/world.h"

#include <cstdint>
#include <cstring>

// 0x141484090 (514B) - ObjectMgr_ResolveSummonOwnerGuid
bool __fastcall ObjectMgr_ResolveSummonOwnerGuid(const std::uint64_t* guid, std::uint64_t* outGuid) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(const std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using GuidCheckFn = void(__fastcall*)(std::uint8_t*, const std::uint64_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\ObjectMgrClient\\ObjectMgrClient.cpp";

    std::uint32_t typeId = static_cast<std::uint32_t>(guid[1] >> 58);
    if (typeId == 2u) {
        outGuid[0] = guid[0];
        outGuid[1] = guid[1];
        return true;
    }
    if (typeId != 14u) {
        outGuid[0] = 0ULL;
        outGuid[1] = 0ULL;
        return false;
    }

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    std::uint8_t* dyn = resolve(guid, 256ULL, kSrcPath, 3260);
    if (dyn) {
        const auto* src = *reinterpret_cast<const std::uint64_t* const*>(dyn + 384);
        outGuid[0] = src[0];
        outGuid[1] = src[1];
        return true;
    }

    std::uint8_t* mgr = *reinterpret_cast<std::uint8_t* const*>(0x142FD42A8ULL);
    if (!mgr) {
        outGuid[0] = 0ULL;
        outGuid[1] = 0ULL;
        return false;
    }

    std::uint8_t* dyn2 = resolve(guid, 256ULL, kSrcPath, 3229);
    std::uint8_t* owner = nullptr;
    if (dyn2) {
        const auto* ownerPtr = *reinterpret_cast<const std::uint64_t* const*>(dyn2 + 384);
        std::uint64_t ownerGuid[2]{ ownerPtr[0], ownerPtr[1] };
        owner = resolve(ownerGuid, 16ULL, kSrcPath, 3231);
        if (owner) {
            if ((ownerPtr[16] & 1ULL) == 0ULL) {
                reinterpret_cast<GuidCheckFn>(0x1412562D0ULL)(owner, guid);
            }
            const auto* res = *reinterpret_cast<const std::uint64_t* const*>(owner + 16);
            outGuid[0] = res[0];
            outGuid[1] = res[1];
            return true;
        }
    }

    std::uint64_t first = *reinterpret_cast<const std::uint64_t*>(mgr + 24);
    std::uint64_t cur = ((first & 1ULL) || !first) ? 0ULL : first;
    std::int32_t nextOff = *reinterpret_cast<const std::int32_t*>(mgr + 8);
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    while ((cur & 1ULL) == 0ULL && cur) {
        std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(cur + nextOff + 8);
        if ((typeFlags[*reinterpret_cast<const std::uint8_t*>(cur + 32)] & 0x10u) != 0u) {
            const auto* cmp = reinterpret_cast<const std::uint64_t*>(cur + 73272);
            if (cmp[0] == guid[0] && cmp[1] == guid[1]) {
                const auto* res = *reinterpret_cast<const std::uint64_t* const*>(cur + 16);
                outGuid[0] = res[0];
                outGuid[1] = res[1];
                return true;
            }
        }
        cur = ((next & 1ULL) || !next) ? 0ULL : next;
    }

    outGuid[0] = 0ULL;
    outGuid[1] = 0ULL;
    return false;
}

// 0x1413C21B0 (513B) - Vehicle_FindNthAvailableSeat
std::int32_t __fastcall Vehicle_FindNthAvailableSeat(
    std::uint8_t* vehicle, std::int32_t* remainingIdx, std::uint8_t** outVehicle, std::uint8_t* outSeat) {
    using GetRecFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::int32_t);
    using GetDbMetaFn = std::uint8_t*(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp";

    std::uint64_t dbHandle = 0ULL;
    std::uint8_t* rec = reinterpret_cast<GetRecFn>(0x1408644B0ULL)(
        reinterpret_cast<void*>(0x142CCC860ULL), *reinterpret_cast<const std::uint32_t*>(vehicle + 8), 0ULL, &dbHandle);
    if (!rec) {
        return 0;
    }

    std::uint8_t* occupied[8]{};
    std::uint64_t head = *reinterpret_cast<const std::uint64_t*>(vehicle + 784);
    std::uint64_t cur = ((head & 1ULL) || !head) ? 0ULL : head;
    std::int32_t nextOff = *reinterpret_cast<const std::int32_t*>(vehicle + 768);
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    while ((cur & 1ULL) == 0ULL && cur) {
        std::uint8_t* pass = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(
            *reinterpret_cast<const std::uint64_t*>(cur + 56), 8ULL, kSrcPath, 947);
        if (*reinterpret_cast<const std::uint64_t*>(pass + 59408)) {
            if ((typeFlags[pass[32]] & 0x10u) == 0u) {
                occupied[pass[5848]] = pass;
            }
        }
        cur = *reinterpret_cast<const std::uint64_t*>(cur + nextOff + 8);
    }

    for (std::uint32_t seat = 0; seat < 8u; ++seat) {
        if (occupied[seat]) {
            if (Vehicle_FindNthAvailableSeat(
                    *reinterpret_cast<std::uint8_t**>(occupied[seat] + 59408), remainingIdx, outVehicle, outSeat)) {
                return 1;
            }
            continue;
        }

        std::uint16_t seatId = 0u;
        std::uint8_t* dbMeta = reinterpret_cast<GetDbMetaFn>(0x14071C5F0ULL)(0ULL);
        std::uint64_t sparse = *reinterpret_cast<const std::uint64_t*>(dbMeta + 320);
        bool usedInline = true;
        if (sparse) {
            std::uint64_t span = static_cast<std::uint32_t>(
                *reinterpret_cast<const std::int32_t*>(sparse + 48) * *reinterpret_cast<const std::int32_t*>(sparse + 64));
            if (reinterpret_cast<std::uint64_t>(rec) - *reinterpret_cast<const std::uint64_t*>(sparse + 8) < span) {
                const auto* layout = *reinterpret_cast<const std::int32_t* const*>(dbMeta + 16);
                if (layout[98] != 4) {
                    continue;
                }
                std::uint32_t bitOff = static_cast<std::uint32_t>(layout[99]);
                std::uint32_t bitWidth = static_cast<std::uint32_t>(layout[100]);
                std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(rec + (bitOff >> 3));
                std::uint64_t idx = (raw << (64u - bitWidth - (bitOff & 7u))) >> (64u - bitWidth);
                std::uint64_t colPtr = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(dbMeta + 64) + 128ULL);
                seatId = *reinterpret_cast<const std::uint16_t*>(colPtr + 4ULL * (seat + static_cast<std::uint32_t>(8ULL * idx)));
                usedInline = false;
            }
        }
        if (usedInline) {
            const auto* fieldOffsets = reinterpret_cast<const std::int32_t*>(0x1426F6F90ULL);
            seatId = *reinterpret_cast<const std::uint16_t*>(rec + fieldOffsets[16] + 2ULL * seat);
        }
        if (!seatId) {
            continue;
        }
        if (*remainingIdx) {
            --(*remainingIdx);
            continue;
        }
        *outVehicle = vehicle;
        *outSeat = static_cast<std::uint8_t>(seat);
        return 1;
    }
    return 0;
}
