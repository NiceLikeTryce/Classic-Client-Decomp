#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace {
static void MultiplyMat4InPlace(float* outMat, const float* pm) {
    __m128 r0 = _mm_loadu_ps(pm);
    __m128 r1 = _mm_loadu_ps(pm + 4);
    __m128 r2 = _mm_loadu_ps(pm + 8);
    __m128 r3 = _mm_loadu_ps(pm + 12);
    for (int row = 0; row < 4; ++row) {
        float* dst = outMat + row * 4;
        __m128 res = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_set1_ps(dst[2]), r2),
                _mm_mul_ps(_mm_set1_ps(dst[3]), r3)),
            _mm_add_ps(
                _mm_mul_ps(_mm_set1_ps(dst[0]), r0),
                _mm_mul_ps(_mm_set1_ps(dst[1]), r1)));
        _mm_storeu_ps(dst, res);
    }
}
} // namespace

// 0x141B9D5E0 (510B) - WorldFrame_GetCameraTargetPos
float* __fastcall WorldFrame_GetCameraTargetPos(std::uint8_t* wf, float* outPos) {
    using GetFlagFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, const char*, std::int32_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using CheckMultiFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using ClearSteerFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using SetCamTargetFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using UpdateVehFn = void(__fastcall*)(std::uint8_t*);
    using GetCtxFn = std::uint8_t*(__fastcall*)();
    using IsActiveFn = std::int32_t(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";

    std::uint64_t cam = *reinterpret_cast<const std::uint64_t*>(wf + 14560);
    std::uint64_t guid[2]{
        *reinterpret_cast<const std::uint64_t*>(cam + 152),
        *reinterpret_cast<const std::uint64_t*>(cam + 160)
    };
    std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)(wf);
    std::uint8_t* target = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(guid, mask, kSrcPath, 5722);
    std::int32_t restrictMove = 0;

    if (target) {
        std::uint8_t* unit = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 16ULL, kSrcPath, 5742);
        if (unit) {
            std::uint64_t info = *reinterpret_cast<const std::uint64_t*>(unit + 59808);
            restrictMove = (*reinterpret_cast<const std::uint32_t*>(info + 48) >> 14) & 1;
        }
    } else {
        std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
        if (player && !reinterpret_cast<CheckMultiFn>(0x14124B328ULL)(player)) {
            if (player[72860] & 1u) {
                reinterpret_cast<ClearSteerFn>(0x1412732E0ULL)(player, 0ULL);
            }
            reinterpret_cast<SetCamTargetFn>(0x141962610ULL)(
                *reinterpret_cast<const std::uint64_t*>(wf + 14560),
                *reinterpret_cast<const std::uint64_t*>(player + 8),
                0ULL);
            reinterpret_cast<UpdateVehFn>(0x1413BF010ULL)(player);
            target = *reinterpret_cast<std::uint8_t**>(player + 8);
            std::uint64_t info = *reinterpret_cast<const std::uint64_t*>(player + 59808);
            restrictMove = (*reinterpret_cast<const std::uint32_t*>(info + 48) >> 14) & 1;
        }
    }

    std::uint8_t* ctx = reinterpret_cast<GetCtxFn>(0x14194B840ULL)();
    float tmp[3]{};
    if (*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(wf + 14560) + 72) || !target) {
        std::memcpy(tmp, ctx + 48, 12);
    } else {
        void* mover = *reinterpret_cast<void**>(target + 48);
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
        reinterpret_cast<void(__fastcall*)(void*, float*)>(vtbl[1])(mover, tmp);
    }
    std::memcpy(outPos, tmp, 12);

    std::uint8_t* ctx2 = reinterpret_cast<GetCtxFn>(0x14194B840ULL)();
    if (reinterpret_cast<IsActiveFn>(0x14194C0A0ULL)(ctx2)) {
        if (restrictMove) {
            std::memcpy(outPos, ctx + 48, 12);
        }
        return outPos;
    }

    std::memcpy(outPos, ctx + 48, 12);
    float dx = *reinterpret_cast<const float*>(ctx + 60);
    float dy = *reinterpret_cast<const float*>(ctx + 64);
    float dz = *reinterpret_cast<const float*>(ctx + 68);
    float len = std::sqrt(dx * dx + dy * dy + dz * dz);
    if (len > 0.00000011920929f) {
        float maxStep = *reinterpret_cast<const float*>(0x142BCC75CULL);
        float scale = (len < maxStep ? len : maxStep) / len;
        outPos[0] += dx * scale;
        outPos[1] += dy * scale;
        outPos[2] += dz * scale;
    }
    return outPos;
}

// 0x141BA4360 (494B) - WorldFrame_StartAreaSpellTargeting
std::uint64_t __fastcall WorldFrame_StartAreaSpellTargeting(std::uint8_t* wf, const std::uint64_t* payload) {
    using CheckFn = std::uint8_t(__fastcall*)();
    using HandleAltFn = std::uint64_t(__fastcall*)(std::uint8_t*, const std::uint64_t*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(const std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using EvalTargetFn = std::uint32_t(__fastcall*)(void*, void*);
    using ClearFn = void(__fastcall*)();
    using FallbackFn = std::uint64_t(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";

    if (reinterpret_cast<CheckFn>(0x1410DA670ULL)() && reinterpret_cast<CheckFn>(0x1410C5640ULL)()) {
        return reinterpret_cast<HandleAltFn>(0x141BA2850ULL)(wf, payload);
    }

    if (!*reinterpret_cast<const std::uint8_t*>(0x1431AEE70ULL)) {
        reinterpret_cast<ClearFn>(0x141A33660ULL)();
        return reinterpret_cast<FallbackFn>(0x141B9F940ULL)(wf);
    }

    auto* gPos = reinterpret_cast<float*>(0x143254688ULL);
    std::memcpy(gPos, payload + 2, 12);
    float localPos[3]{ gPos[0], gPos[1], gPos[2] };
    std::uint64_t transportGuid[2]{ 0ULL, 0ULL };

    if (static_cast<std::uint8_t>(payload[1] >> 58) == 6u) {
        std::uint8_t* tr = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(payload, 1ULL, kSrcPath, 2742);
        if (tr) {
            transportGuid[0] = payload[0];
            transportGuid[1] = payload[1];
            alignas(16) float mat[16]{};
            std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(tr);
            const auto* m = reinterpret_cast<const __m128*(__fastcall*)(std::uint8_t*, float*)>(vtbl[90])(tr, mat);
            __m128 v = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_set1_ps(gPos[1]), m[1]),
                    _mm_mul_ps(_mm_set1_ps(gPos[0]), m[0])),
                _mm_add_ps(
                    _mm_mul_ps(_mm_set1_ps(gPos[2]), m[2]),
                    m[3]));
            _mm_store_ss(gPos, v);
            gPos[1] = _mm_shuffle_ps(v, v, 85).m128_f32[0];
            gPos[2] = _mm_shuffle_ps(v, v, 170).m128_f32[0];
        }
    }

    std::uint32_t state = reinterpret_cast<EvalTargetFn>(0x1416F4AE0ULL)(transportGuid, localPos);
    auto* gMode = reinterpret_cast<std::int32_t*>(0x142BCC330ULL);
    auto* gAlpha = reinterpret_cast<std::uint32_t*>(0x143254694ULL);
    if (state == 0u) {
        *gAlpha = 0x3F800000u;
        *gMode = 0;
    } else if (state == 1u) {
        *gMode = 1;
        *gAlpha = 0u;
    } else if (state == 2u) {
        *gMode = 3;
        *gAlpha = 0u;
    }
    return state;
}

// 0x1413CDA60 (454B) - VehiclePassenger_Destroy
std::uint64_t __fastcall VehiclePassenger_Destroy(std::uint8_t* self) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using ReleaseSeatFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using FindAttachFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using DetachFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using NotifyExitFn = void(__fastcall*)();
    using UnbindFn = void(__fastcall*)(std::uint64_t, std::uint64_t, void*);
    using ReleaseRefFn = void(__fastcall*)(std::uint64_t);
    using PoolFreeFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehiclePassenger_C.cpp";

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    auto* flags = reinterpret_cast<std::uint32_t*>(self + 24);
    if ((*flags & 0x8800u) != 0u) {
        *flags &= ~0x8800u;
        if (self[72] < 8u) {
            std::uint8_t* vehObj = resolve(self + 40, 8ULL, kSrcPath, 2172);
            if (vehObj && *reinterpret_cast<const std::uint64_t*>(vehObj + 59408)) {
                reinterpret_cast<ReleaseSeatFn>(0x1413C3800ULL)(
                    *reinterpret_cast<const std::uint64_t*>(vehObj + 59408), self[72]);
            }
        }
    }

    if (*reinterpret_cast<const std::uint64_t*>(self + 168) || *reinterpret_cast<const std::uint64_t*>(self + 176)) {
        std::uint64_t attach = reinterpret_cast<FindAttachFn>(0x1413CB110ULL)(self);
        if (attach) {
            reinterpret_cast<DetachFn>(0x1413CD570ULL)(self, attach);
        }
    }

    std::uint8_t* veh = nullptr;
    if ((*reinterpret_cast<const std::uint64_t*>(self + 64) >> 58) != 0ULL) {
        veh = resolve(self + 56, 8ULL, kSrcPath, 1271);
    }
    if (!veh) {
        veh = resolve(self + 40, 8ULL, kSrcPath, 1275);
    }
    if (veh && *reinterpret_cast<const std::uint64_t*>(veh + 59408)) {
        reinterpret_cast<NotifyExitFn>(0x1413C4810ULL)();
    }

    auto* gHead = reinterpret_cast<std::uint8_t**>(0x142FA6918ULL);
    auto* gTail = reinterpret_cast<std::uint8_t**>(0x142FA6920ULL);
    if (self == *gHead) {
        std::uint8_t* next = *reinterpret_cast<std::uint8_t**>(self + 8);
        *gHead = next;
        if (next) {
            *reinterpret_cast<std::uint64_t*>(next) = 0ULL;
        }
    } else if (self == *gTail) {
        std::uint8_t* prev = *reinterpret_cast<std::uint8_t**>(self);
        *gTail = prev;
        if (prev) {
            *reinterpret_cast<std::uint64_t*>(prev + 8) = 0ULL;
        }
    } else {
        auto* prev = *reinterpret_cast<std::uint8_t**>(self);
        auto* next = *reinterpret_cast<std::uint8_t**>(self + 8);
        *reinterpret_cast<std::uint8_t**>(prev + 8) = next;
        *reinterpret_cast<std::uint8_t**>(next) = prev;
    }

    const std::size_t offs[2]{ 280u, 288u };
    for (std::size_t off : offs) {
        std::uint64_t ref = *reinterpret_cast<const std::uint64_t*>(self + off);
        if (ref) {
            std::uint64_t zeroGuid[2]{ 0ULL, 0ULL };
            reinterpret_cast<UnbindFn>(0x14131B0E0ULL)(ref, 0ULL, zeroGuid);
            reinterpret_cast<ReleaseRefFn>(0x141318830ULL)(*reinterpret_cast<const std::uint64_t*>(self + off));
            *reinterpret_cast<std::uint64_t*>(self + off) = 0ULL;
        }
    }

    std::uint8_t* pool = *reinterpret_cast<std::uint8_t* const*>(0x142FA68F8ULL);
    std::uint32_t metaOff = *reinterpret_cast<const std::uint32_t*>(pool + 8);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(pool + 16), -1LL);
    return reinterpret_cast<PoolFreeFn>(0x1411F7C40ULL)(
        *reinterpret_cast<const std::uint32_t*>(pool + 40),
        *reinterpret_cast<const std::uint32_t*>(self + metaOff - 4));
}

// 0x1413C26D0 (447B) - Vehicle_QuerySeatInfo
std::int32_t __fastcall Vehicle_QuerySeatInfo(
    std::uint8_t* vehicle, std::int32_t idx, const char** outKind,
    std::uint64_t* outOccupant, std::uint64_t* outGuid, std::int32_t* outFlagA, std::int32_t* outFlagB) {
    using FindSeatFn = std::int32_t(__fastcall*)(std::uint8_t*, std::int32_t*, std::uint8_t**, std::uint8_t*);
    using GetRecFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using GetSeatIdFn = std::uint16_t(__fastcall*)(std::uint8_t*, std::uint32_t);
    using GetFlagsFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using GetByteFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::int32_t);
    using QueryUnitFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint64_t*, std::int32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp";

    std::uint8_t* ownerVeh = nullptr;
    std::uint8_t seatIdx = 0u;
    if (!reinterpret_cast<FindSeatFn>(0x1413C2DB0ULL)(vehicle, &idx, &ownerVeh, &seatIdx) || seatIdx >= 8u) {
        return 0;
    }

    std::uint8_t tok[8]{};
    auto getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
    std::uint8_t* vehRec = getRec(reinterpret_cast<void*>(0x142CCC860ULL), *reinterpret_cast<const std::uint32_t*>(ownerVeh + 8), 0ULL, tok);
    if (!vehRec) {
        return 0;
    }
    std::uint16_t seatRecId = reinterpret_cast<GetSeatIdFn>(0x1413C0AE0ULL)(vehRec, seatIdx);
    std::uint8_t* seatRec = getRec(reinterpret_cast<void*>(0x142CCCA50ULL), seatRecId, 0ULL, tok);
    if (!seatRec) {
        return 0;
    }

    std::uint8_t* seatData = seatRec + 24;
    std::uint32_t seatFlags = reinterpret_cast<GetFlagsFn>(0x14026B480ULL)(seatData);
    if ((seatFlags & 0x800u) != 0u) {
        *outKind = (ownerVeh == vehicle) ? "Root" : "Child";
    } else {
        *outKind = "None";
    }

    std::uint64_t occupant = 0ULL;
    *outGuid = 0ULL;
    std::uint64_t head = *reinterpret_cast<const std::uint64_t*>(ownerVeh + 784);
    std::uint64_t cur = ((head & 1ULL) || !head) ? 0ULL : head;
    std::int32_t nextOff = *reinterpret_cast<const std::int32_t*>(ownerVeh + 768);
    while ((cur & 1ULL) == 0ULL && cur) {
        std::uint8_t* pass = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(
            *reinterpret_cast<const std::uint64_t*>(cur + 56), 8ULL, kSrcPath, 994);
        if (pass[5848] == seatIdx) {
            occupant = reinterpret_cast<QueryUnitFn>(0x1412D0760ULL)(pass, outGuid, 1, 0);
            break;
        }
        cur = *reinterpret_cast<const std::uint64_t*>(cur + nextOff + 8);
    }

    *outOccupant = occupant;
    *outFlagA = reinterpret_cast<GetByteFn>(0x1412B11A0ULL)(seatData) & 0x20;
    *outFlagB = (reinterpret_cast<GetFlagsFn>(0x14026B480ULL)(seatData) >> 26) & 1u;
    return 1;
}

// 0x141BA0AF0 (425B) - WorldFrame_GetTimeOfDayInfo
void __fastcall WorldFrame_GetTimeOfDayInfo(
    std::uint8_t* wf, std::int32_t* outDay, float* outMinutes, float* outTod, std::uint8_t* outOverridden) {
    using GetGuidFn = const std::uint64_t*(__fastcall*)(std::uint8_t*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(const std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using GetIntFn = std::int32_t(__fastcall*)(void*);
    using GetFloatFn = float(__fastcall*)(void*);
    using GetMapIdFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using GetRecFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using GetU16Fn = std::uint16_t(__fastcall*)(std::uint8_t*);
    using LogFn = void(__fastcall*)(std::int32_t, const char*, std::uint32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";

    const std::uint64_t* srcGuid = reinterpret_cast<GetGuidFn>(0x141269370ULL)(wf);
    std::uint64_t guid[2]{ srcGuid[0], srcGuid[1] };
    bool fixedNoon = false;
    if ((guid[1] >> 58) != 0ULL) {
        std::uint8_t* unit = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 16ULL, kSrcPath, 3207);
        if (unit &&
            (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(unit + 392) + 356ULL) & 0x100000u) != 0u &&
            (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(unit + 59808) + 48ULL) & 0x20000u) != 0u) {
            fixedNoon = true;
        }
    }

    if (fixedNoon) {
        *outDay = 0;
        *outMinutes = 0.0f;
        *outTod = 0.5f;
    } else {
        auto* gClock = reinterpret_cast<void*>(0x142D21C10ULL);
        *outDay = reinterpret_cast<GetIntFn>(0x141C47060ULL)(gClock);
        *outTod = reinterpret_cast<GetFloatFn>(0x140993320ULL)(gClock);
        *outMinutes = static_cast<float>(reinterpret_cast<GetIntFn>(0x141C46F90ULL)(gClock));
    }

    *outOverridden = 0u;
    std::uint32_t mapId = reinterpret_cast<GetMapIdFn>(0x141A520F0ULL)(*reinterpret_cast<const std::uint64_t*>(wf + 840));
    std::uint8_t* mapRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL)(reinterpret_cast<void*>(0x142D16F50ULL), mapId, 0ULL, &outOverridden);
    if (!mapRec) {
        return;
    }
    auto getU16 = reinterpret_cast<GetU16Fn>(0x141B9BB70ULL);
    if (getU16(mapRec + 24) != 0xFFFFu) {
        *outDay = 0;
        std::int16_t rawTod = static_cast<std::int16_t>(getU16(mapRec + 24));
        *outTod = static_cast<float>(rawTod) * 0.00069444446f;
        *outMinutes = 0.0f;
        *outOverridden = 1u;
        if (*outTod < 0.0f || *outTod > 1.0f) {
            reinterpret_cast<LogFn>(0x1409DF7E0ULL)(2, "Invalid time of day override in Map ID %d. TOD = %d.", mapId, rawTod);
            *outTod = 0.5f;
        }
    }
}

// 0x141339190 (422B) - DynamicObject_GetWorldMatrix
float* __fastcall DynamicObject_GetWorldMatrix(std::uint8_t* self, float* outMat) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t*, std::uint64_t, const char*, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\DynamicObject_C.cpp";

    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(self);
    reinterpret_cast<void(__fastcall*)(std::uint8_t*)>(vtbl[91])(self);
    std::uint64_t* guid = reinterpret_cast<std::uint64_t*(__fastcall*)(std::uint8_t*)>(vtbl[66])(self);
    if ((guid[1] >> 58) != 0ULL) {
        std::uint8_t* parent = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 1ULL, kSrcPath, 603);
        if (parent) {
            alignas(16) float pMat[16]{};
            std::uint64_t* const* pVtbl = *reinterpret_cast<std::uint64_t* const* const*>(parent);
            const float* pm = reinterpret_cast<const float*(__fastcall*)(std::uint8_t*, float*)>(pVtbl[90])(parent, pMat);
            MultiplyMat4InPlace(outMat, pm);
        }
    }
    return outMat;
}

// 0x14138C090 (414B) - SceneObject_GetWorldMatrix
float* __fastcall SceneObject_GetWorldMatrix(std::uint8_t* self, float* outMat) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\SceneObject_C.cpp";

    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(self);
    reinterpret_cast<void(__fastcall*)(std::uint8_t*)>(vtbl[91])(self);
    std::uint64_t* guid = reinterpret_cast<std::uint64_t*(__fastcall*)(std::uint8_t*)>(vtbl[66])(self);
    if ((guid[1] >> 58) != 0ULL) {
        std::uint8_t* parent = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(self + 416, 1ULL, kSrcPath, 342);
        if (parent) {
            alignas(16) float pMat[16]{};
            std::uint64_t* const* pVtbl = *reinterpret_cast<std::uint64_t* const* const*>(parent);
            const float* pm = reinterpret_cast<const float*(__fastcall*)(std::uint8_t*, float*)>(pVtbl[90])(parent, pMat);
            MultiplyMat4InPlace(outMat, pm);
        }
    }
    return outMat;
}

// 0x14133A240 (411B) - DynamicObject_UpdateVisuals
void __fastcall DynamicObject_UpdateVisuals(std::uint8_t* self, const std::int32_t* timeMs) {
    using StepFn = void(__fastcall*)(std::uint8_t*, const std::int32_t*);
    using UpdateAnimFn = double(__fastcall*)(std::uint8_t*, const std::int32_t*);
    using QueryStateFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using GetFlagFn = std::uint8_t(__fastcall*)(std::uint32_t);
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, const char*, std::int32_t);
    using ScaleFn = float(__fastcall*)(std::uint8_t*);
    using SpellVisUpdateFn = void(__fastcall*)(std::uint64_t);
    using CheckReadyFn = std::int32_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t);
    using ApplyStateFn = void(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\DynamicObject_C.cpp";

    std::uint8_t* disp = *reinterpret_cast<std::uint8_t**>(self + 8);
    std::int32_t t = *timeMs;
    reinterpret_cast<StepFn>(0x14129FA20ULL)(disp + 64, &t);

    std::uint8_t* disp2 = *reinterpret_cast<std::uint8_t**>(self + 8);
    std::uint64_t* const* dVtbl = *reinterpret_cast<std::uint64_t* const* const*>(disp2);
    if (!disp2 || !reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*)>(dVtbl[8])(disp2)) {
        t = *timeMs;
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(disp);
        reinterpret_cast<void(__fastcall*)(std::uint8_t*, std::int32_t*)>(vtbl[10])(disp, &t);
    }

    t = *timeMs;
    reinterpret_cast<UpdateAnimFn>(0x141292F70ULL)(disp, &t);
    reinterpret_cast<QueryStateFn>(0x141295E10ULL)(disp + 64);

    std::uint8_t* cfg = *reinterpret_cast<std::uint8_t**>(self + 16);
    if ((*reinterpret_cast<const std::uint32_t*>(cfg + 20) & 2u) != 0u) {
        std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)(*reinterpret_cast<const std::uint32_t*>(cfg + 20) >> 1);
        std::uint64_t guid[2]{};
        std::memcpy(guid, *reinterpret_cast<const void* const*>(self + 384), 16);
        std::uint8_t* owner = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(guid, mask, kSrcPath, 538);
        std::uint8_t* animObj = owner ? (owner + 64) : (*reinterpret_cast<std::uint8_t**>(self + 8) + 64);
        reinterpret_cast<ScaleFn>(0x141295F00ULL)(animObj);
    }

    auto* visuals = reinterpret_cast<std::uint64_t*>(self + 704);
    for (int i = 0; i < 8; ++i) {
        if (visuals[i]) {
            reinterpret_cast<SpellVisUpdateFn>(0x1410E77B0ULL)(visuals[i]);
            reinterpret_cast<SpellVisUpdateFn>(0x1410E76B0ULL)(visuals[i]);
        }
    }

    if ((self[688] & 1u) != 0u) {
        std::uint8_t* desc = *reinterpret_cast<std::uint8_t**>(self + 384);
        if (!reinterpret_cast<CheckReadyFn>(0x141103CD0ULL)(
                reinterpret_cast<std::uint64_t>(desc),
                *reinterpret_cast<const std::uint32_t*>(desc + 24),
                *reinterpret_cast<const std::uint32_t*>(desc + 32))) {
            *reinterpret_cast<std::uint32_t*>(self + 688) &= ~1u;
            *reinterpret_cast<std::uint32_t*>(self + 692) = *reinterpret_cast<const std::uint32_t*>(desc + 20);
            reinterpret_cast<ApplyStateFn>(0x14133A1F0ULL)(self);
        }
    }
}

// 0x141BA3620 (408B) - WorldFrame_ClearTargetState
std::uint64_t __fastcall WorldFrame_ClearTargetState(std::uint8_t* wf) {
    using ClearListFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using ResetUiFn = void(__fastcall*)();
    using GetGuidFn = const std::uint64_t*(__fastcall*)();
    using GetFocusGuidFn = const std::uint64_t*(__fastcall*)(std::uint64_t*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetMgrFn = std::uint64_t(__fastcall*)();
    using FindHoverFn = std::uint64_t(__fastcall*)(std::uint64_t, void*);
    using IsVehFn = std::int32_t(__fastcall*)(std::uint8_t*);
    using ClearHighlightFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint64_t);
    using ClearHoverFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";

    reinterpret_cast<ClearListFn>(0x141BA3C40ULL)(wf, wf + 768);
    reinterpret_cast<ClearListFn>(0x141BA3C40ULL)(wf, wf + 792);
    reinterpret_cast<ResetUiFn>(0x1415D7BF0ULL)();

    std::uint8_t* state = *reinterpret_cast<std::uint8_t* const*>(0x1432545F8ULL);
    const std::uint64_t* targetGuid = reinterpret_cast<const std::uint64_t*(__fastcall*)(void*)>(0x1409C6250ULL)(
        reinterpret_cast<void*>(0x142D25320ULL));
    std::uint8_t* cvar = *reinterpret_cast<std::uint8_t* const*>(0x142F90950ULL);
    if (*reinterpret_cast<const std::uint32_t*>(cvar + 92) != 0u) {
        std::memcpy(state + 1072, targetGuid, 16);
    }

    const std::uint64_t* playerGuid = reinterpret_cast<GetGuidFn>(0x141269370ULL)();
    std::uint64_t focusGuid[2]{};
    reinterpret_cast<GetFocusGuidFn>(0x1416F4830ULL)(focusGuid);
    if ((focusGuid[0] != playerGuid[0] || focusGuid[1] != playerGuid[1]) &&
        static_cast<std::uint8_t>(focusGuid[1] >> 58) < 0x35u) {
        std::memcpy(state + 1088, focusGuid, 16);
    }

    std::uint8_t* cam = *reinterpret_cast<std::uint8_t**>(wf + 14560);
    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    std::uint8_t* camObj = resolve(cam + 152, 1ULL, kSrcPath, 3539);
    std::uint64_t mgr = reinterpret_cast<GetMgrFn>(0x141305230ULL)();
    std::uint64_t hover = mgr ? reinterpret_cast<FindHoverFn>(0x141305240ULL)(mgr, cam + 152) : 0ULL;

    if (camObj) {
        const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
        auto isVeh = reinterpret_cast<IsVehFn>(0x1413BEB60ULL);
        if ((typeFlags[camObj[32]] & 8u) != 0u && isVeh(camObj)) {
            do {
                std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(camObj);
                std::uint64_t* pGuid = reinterpret_cast<std::uint64_t*(__fastcall*)(std::uint8_t*)>(vtbl[66])(camObj);
                std::uint8_t* parent = resolve(pGuid, 8ULL, kSrcPath, 3550);
                if (!parent) {
                    break;
                }
                camObj = parent;
            } while (isVeh(camObj));
        }
        return reinterpret_cast<ClearHighlightFn>(0x141BA43C0ULL)(camObj, 0ULL);
    }
    if (hover) {
        return reinterpret_cast<ClearHoverFn>(0x141308890ULL)(mgr, hover);
    }
    return 0ULL;
}

// 0x14227FFA0 (402B) - BnlScene_HandleRemoveTextureMsg
std::uint64_t __fastcall BnlScene_HandleRemoveTextureMsg(std::uint8_t* self, const std::uint32_t* msg) {
    using FindFieldFn = std::uint64_t(__fastcall*)(const std::uint32_t*, void*);
    using LogInitFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogEndFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";

    std::uint64_t base = *reinterpret_cast<const std::uint64_t*>(msg + 2) & 0xFFFFFFFFFFFFULL;
    std::uint64_t end = base + 32ULL * msg[0];
    struct FieldKey { std::uint32_t len; std::uint16_t pad; std::uint16_t type; std::uint64_t ptr; };
    FieldKey key{ 2u, 0u, 1029u, reinterpret_cast<std::uint64_t>("id") };
    auto findField = reinterpret_cast<FindFieldFn>(0x1402880F0ULL);
    std::uint64_t found = findField(msg, &key);
    if (found == end) {
        struct LogBuf {
            std::uint64_t a;
            const char* fmt;
            void* buf;
            std::uint64_t cap;
            std::uint64_t len;
            std::int32_t sev;
            std::int32_t pad;
            const char* tag;
        };
        char text[512]{};
        LogBuf lb{ 0ULL, "Received remove texture request with missing fields.", text, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
        reinterpret_cast<LogInitFn>(0x1403E0430ULL)(&lb, kSrcPath, 734);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&lb);
        return reinterpret_cast<std::uint64_t(__fastcall*)(void*)>(0x1403DEBD0ULL)(&lb);
    }

    std::int32_t id = *reinterpret_cast<const std::int32_t*>(found + 16);
    auto* slot = reinterpret_cast<std::uint64_t*>(self + 928);
    void* handler = (*slot & 1ULL) ? reinterpret_cast<void*>(*slot & ~1ULL) : static_cast<void*>(slot);
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(handler);
    return reinterpret_cast<std::uint64_t(__fastcall*)(void*, std::int32_t*)>(vtbl[1])(handler, &id);
}
