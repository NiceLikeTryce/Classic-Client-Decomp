#include "wow/unit.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// 0x141420DA0 (592B) - UnitDisplay_GetLookAtAngles
bool __fastcall UnitDisplay_GetLookAtAngles(std::uint8_t* iface, float* outYaw, float* outPitch) {
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetFacingFn = float(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplayInterface.cpp";

    std::uint64_t mover = *reinterpret_cast<const std::uint64_t*>(iface - 8);
    if (!*reinterpret_cast<const std::uint64_t*>(mover + 216) ||
        reinterpret_cast<CheckFlagFn>(0x141192F00ULL)(mover, 128ULL) ||
        *reinterpret_cast<const std::int32_t*>(0x142FA6C28ULL) == 1) {
        return false;
    }

    std::uint64_t targetSlot = *reinterpret_cast<const std::uint64_t*>(iface + 6368);
    if (!targetSlot) {
        return false;
    }
    std::uint64_t tGuid[2]{};
    std::memcpy(tGuid, reinterpret_cast<const void*>(targetSlot + 8), 16);
    if ((tGuid[1] >> 58) - 8ULL > 2ULL) {
        return false;
    }

    std::uint8_t* target = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(tGuid, 1ULL, kSrcPath, 786);
    if (!target) {
        return false;
    }

    std::uint8_t* unit = iface - 416;
    float pA[3]{}, pB[3]{};
    std::uint64_t* const* uVtbl = *reinterpret_cast<std::uint64_t* const* const*>(unit);
    std::uint64_t* const* tVtbl = *reinterpret_cast<std::uint64_t* const* const*>(target);
    reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(uVtbl[56])(unit, pA);
    reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(tVtbl[56])(target, pB);

    float dx = pB[0] - pA[0];
    float dy = pB[1] - pA[1];
    float dz = pB[2] - pA[2];
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    if (dist < 0.5f) {
        return false;
    }

    float invD = 1.0f / dist;
    float facing = reinterpret_cast<GetFacingFn>(0x1414000F0ULL)(unit);
    if (std::cos(facing) * (dx * invD) + std::sin(facing) * (dy * invD) < 0.49999997f) {
        return false;
    }

    reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(uVtbl[56])(unit, pB);
    reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(tVtbl[56])(target, pA);
    dx = pA[0] - pB[0];
    dy = pA[1] - pB[1];
    dz = pA[2] - pB[2];
    *outYaw = std::atan2(dy, dx);
    *outPitch = -std::atan2(dz, std::sqrt(dx * dx + dy * dy));
    return true;
}

// 0x1406FDEE0 (588B) - CommunityNameCache_CopyEntry
std::uint32_t __fastcall CommunityNameCache_CopyEntry(std::uint8_t* dst, const std::uint8_t* src) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using FreeSizeFn = void(__fastcall*)(void*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\CommunityNameCache.h";

    auto copyFixed = [](char* d, const char* s, std::size_t n) {
        for (std::size_t i = 0; i < n; ++i) {
            d[i] = s[i];
            if (!s[i]) {
                return;
            }
        }
        d[n] = '\0';
    };

    std::memcpy(dst + 72, src + 72, 16);
    dst[0] = src[0];
    copyFixed(reinterpret_cast<char*>(dst + 1), reinterpret_cast<const char*>(src + 1), 48u);

    auto* dstExt = *reinterpret_cast<std::uint8_t**>(dst + 56);
    const auto* srcExt = *reinterpret_cast<const std::uint8_t* const*>(src + 56);
    if (srcExt) {
        if (!dstExt) {
            std::uint32_t hash = 0x811C9DC5u;
            for (const char* p = kSrcPath; *p; ++p) {
                hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
            }
            dstExt = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(325ULL, 3, kSrcPath, hash, 72, 0);
            *reinterpret_cast<std::uint8_t**>(dst + 56) = dstExt;
        }
        if (dstExt) {
            for (std::size_t off = 0; off < 325u; off += 65u) {
                copyFixed(reinterpret_cast<char*>(dstExt + off), reinterpret_cast<const char*>(srcExt + off), 64u);
            }
        }
    } else if (dstExt) {
        reinterpret_cast<FreeSizeFn>(0x14020AE60ULL)(dstExt, 325ULL);
        *reinterpret_cast<std::uint64_t*>(dst + 56) = 0ULL;
    }

    *reinterpret_cast<std::uint32_t*>(dst + 64) = *reinterpret_cast<const std::uint32_t*>(src + 64);
    *reinterpret_cast<std::uint32_t*>(dst + 112) = *reinterpret_cast<const std::uint32_t*>(src + 112);
    *reinterpret_cast<std::uint32_t*>(dst + 116) = *reinterpret_cast<const std::uint32_t*>(src + 116);
    *reinterpret_cast<std::uint32_t*>(dst + 120) = *reinterpret_cast<const std::uint32_t*>(src + 120);
    std::memcpy(dst + 88, src + 88, 24);
    std::uint32_t last = *reinterpret_cast<const std::uint32_t*>(src + 124);
    *reinterpret_cast<std::uint32_t*>(dst + 124) = last;
    return last;
}

// 0x1406FD0C0 (544B) - DBCacheCommunityName_Unpack
std::uint64_t __fastcall DBCacheCommunityName_Unpack(std::uint8_t* dst, const std::uint8_t* src) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCacheCommunityName.cpp";

    auto copyFixed = [](char* d, const char* s, std::size_t n) {
        for (std::size_t i = 0; i < n; ++i) {
            d[i] = s[i];
            if (!s[i]) {
                return;
            }
        }
        d[n] = '\0';
    };

    std::memcpy(dst + 72, src + 40, 16);
    dst[0] = src[0];
    copyFixed(reinterpret_cast<char*>(dst + 1), reinterpret_cast<const char*>(src + 68), 48u);

    *reinterpret_cast<std::uint32_t*>(dst + 64) = *reinterpret_cast<const std::uint32_t*>(src + 64);
    *reinterpret_cast<std::uint32_t*>(dst + 112) = src[117];
    *reinterpret_cast<std::uint32_t*>(dst + 116) = src[118];
    *reinterpret_cast<std::uint32_t*>(dst + 120) = src[119];
    *reinterpret_cast<std::uint32_t*>(dst + 124) = src[120];
    std::uint64_t res = *reinterpret_cast<const std::uint64_t*>(src + 56);
    *reinterpret_cast<std::uint64_t*>(dst + 104) = res;
    std::memcpy(dst + 88, src + 24, 16);

    if (src[122]) {
        std::uint32_t hash = 0x811C9DC5u;
        for (const char* p = kSrcPath; *p; ++p) {
            hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
        }
        std::uint8_t* ext = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(325ULL, 36, kSrcPath, hash, 40, 0);
        *reinterpret_cast<std::uint8_t**>(dst + 56) = ext;
        for (std::size_t off = 0; off < 325u; off += 65u) {
            copyFixed(reinterpret_cast<char*>(ext + off), reinterpret_cast<const char*>(src + 122 + off), 64u);
        }
    }
    return res;
}

// 0x1413387F0 (531B) - CreatureModel_UpdateTransportTransform
void __fastcall CreatureModel_UpdateTransportTransform(std::uint64_t* model) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::int32_t);
    using SetMatFn = void(__fastcall*)(std::uint64_t, const float*);
    using PoolFreeFn = void(__fastcall*)(std::uint32_t, std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\CreatureModel.cpp";

    std::uint64_t trNode = model[10];
    if (!trNode) {
        return;
    }

    std::uint8_t* tr = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(trNode, 64ULL, kSrcPath, 448);
    if (!tr) {
        _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(0x142BA89B0ULL), -1LL);
        std::uint32_t metaOff = *reinterpret_cast<const std::uint32_t*>(0x142BA89A8ULL);
        reinterpret_cast<PoolFreeFn>(0x1411F7C40ULL)(
            *reinterpret_cast<const std::uint32_t*>(0x142BA89C8ULL),
            *reinterpret_cast<const std::uint32_t*>(trNode + metaOff - 4));
        model[10] = 0ULL;
        return;
    }

    std::uint64_t target = model[6] ? model[6] : model[5];
    if (!target) {
        return;
    }

    alignas(16) float pMat[16]{};
    std::memcpy(pMat, tr + 1152, 64);
    __m128 r0 = _mm_loadu_ps(pMat);
    __m128 r1 = _mm_loadu_ps(pMat + 4);
    __m128 r2 = _mm_loadu_ps(pMat + 8);
    __m128 r3 = _mm_loadu_ps(pMat + 12);

    const auto* local = reinterpret_cast<const float*>(trNode + 16);
    alignas(16) float worldMat[16]{};
    for (int row = 0; row < 4; ++row) {
        const float* src = local + row * 4;
        __m128 res = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(src[3]), r3), _mm_mul_ps(_mm_set1_ps(src[2]), r2)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(src[1]), r1), _mm_mul_ps(_mm_set1_ps(src[0]), r0)));
        _mm_storeu_ps(worldMat + row * 4, res);
    }

    reinterpret_cast<SetMatFn>(0x141A58110ULL)(target, worldMat);
    reinterpret_cast<SetMatFn>(0x141A57C60ULL)(target, pMat);
}

// 0x1413C0390 (528B) - UnitVehicle_AttachToSeat
std::int32_t __fastcall UnitVehicle_AttachToSeat(std::uint8_t* unit, const std::uint64_t* targetGuid, std::uint8_t seatIdx) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(const std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using GetSeatFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t);
    using DetachFn = void(__fastcall*)();
    using AllocPassFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, std::uint8_t*, std::uint8_t*);
    using CanEnterFn = std::int32_t(__fastcall*)(std::uint8_t*);
    using CanBoardFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using CalcSlotFn = std::int32_t(__fastcall*)(std::uint8_t*, std::int32_t, std::uint32_t, std::uint8_t*, std::uint32_t*);
    using BindFn = void(__fastcall*)(std::uint8_t*, std::uint64_t, std::uint32_t, std::uint64_t);
    using GetFlagsFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using ApplyExtraFn = void(__fastcall*)(std::uint8_t*, std::uint64_t, std::uint32_t);
    using CreatePassFn = std::uint8_t*(__fastcall*)(std::uint8_t*);
    using SetDispFlagFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using FinalizeFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint32_t, std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitVehicle_C.cpp";

    std::uint32_t hi = static_cast<std::uint32_t>(targetGuid[1] >> 58);
    const std::uint64_t* vehGuid = targetGuid;
    bool direct = (hi == 9u || hi == 2u);
    std::uint32_t mode = direct ? 1u : 0u;
    if (!direct) {
        std::uint32_t pHi = static_cast<std::uint32_t>(*reinterpret_cast<const std::uint64_t*>(unit + 5624) >> 58);
        if (pHi != 9u && pHi != 2u) {
            return 0;
        }
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(unit);
        vehGuid = reinterpret_cast<const std::uint64_t*(__fastcall*)(std::uint8_t*)>(vtbl[66])(unit);
    }

    std::uint8_t* vehObj = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(vehGuid, 8ULL, kSrcPath, 640);
    if (!vehObj) {
        return 0;
    }
    std::uint64_t veh = *reinterpret_cast<const std::uint64_t*>(vehObj + 59408);
    if (!veh) {
        return 0;
    }

    std::uint32_t useSeat = direct ? seatIdx : unit[5848];
    std::uint8_t* seatRec = reinterpret_cast<GetSeatFn>(0x1413C3030ULL)(veh, useSeat);
    if (!seatRec) {
        return 0;
    }
    if (*reinterpret_cast<const std::uint64_t*>(unit + 59416)) {
        reinterpret_cast<DetachFn>(0x1413CD660ULL)();
    }

    std::uint8_t* pass = reinterpret_cast<AllocPassFn>(0x1413C29E0ULL)(veh, mode, seatRec, unit);
    if (!pass) {
        return 0;
    }

    auto calcSlot = reinterpret_cast<CalcSlotFn>(0x1413C3820ULL);
    auto bind = reinterpret_cast<BindFn>(0x1413C36C0ULL);
    std::uint32_t attachSlot = 0u;
    if (direct) {
        if (!reinterpret_cast<CanEnterFn>(0x1413C3B70ULL)(seatRec) ||
            !calcSlot(pass, 0, seatIdx, seatRec, &attachSlot)) {
            return 0;
        }
        bind(pass, *reinterpret_cast<const std::uint64_t*>(unit + 16), attachSlot, 0x1413CBA00ULL);
        if ((reinterpret_cast<GetFlagsFn>(0x1412B11A0ULL)(seatRec + 24) & 0x800000u) != 0u) {
            reinterpret_cast<ApplyExtraFn>(0x1413C3E00ULL)(pass, *reinterpret_cast<const std::uint64_t*>(unit + 16), attachSlot);
        }
    } else {
        if (!reinterpret_cast<CanBoardFn>(0x1413C3BC0ULL)(seatRec, unit) ||
            !calcSlot(pass, 2, unit[5848], seatRec, &attachSlot)) {
            return 0;
        }
        bind(pass, *reinterpret_cast<const std::uint64_t*>(unit + 16), attachSlot, 0x1413CBA00ULL);
    }

    auto* curState = *reinterpret_cast<std::uint8_t**>(unit + 59416);
    if (!curState) {
        curState = reinterpret_cast<CreatePassFn>(0x1413C91F0ULL)(unit);
        *reinterpret_cast<std::uint8_t**>(unit + 59416) = curState;
        reinterpret_cast<SetDispFlagFn>(0x1413F3A30ULL)(*reinterpret_cast<const std::uint64_t*>(unit + 8), curState ? 1u : 0u);
    }
    reinterpret_cast<FinalizeFn>(0x1413CD340ULL)(curState, seatRec, mode, pass);
    return 1;
}
