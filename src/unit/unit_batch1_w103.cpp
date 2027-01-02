#include "wow/unit.h"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>

// 0x141398B30 (1661B) - UnitSteering_EvaluateObstacle
bool __fastcall UnitSteering_EvaluateObstacle(
    std::uint8_t* unit, std::uint8_t* obs, const float* pos, const float* dir,
    float lookAhead, std::int32_t nowMs, float* outSteer, float* outSlow) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using CheckFlagFn = std::uint8_t(__fastcall*)(void*, std::uint64_t);
    using GetVelFn = void(__fastcall*)(void*, float*);
    using HasMoverFn = std::uint8_t(__fastcall*)(void*);
    using GetFutureVelFn = void(__fastcall*)(void*, std::int32_t, void*, float*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitSteering.cpp";

    *outSlow = 0.0f;
    if (!*reinterpret_cast<const std::uint64_t*>(obs + 8) && !*reinterpret_cast<const std::uint64_t*>(obs + 16)) {
        return false;
    }

    std::uint8_t* obj = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(obs + 8, 1ULL, kSrcPath, 300);
    if (!obj) {
        return false;
    }

    float obsRadius = 0.0f;
    std::uint64_t* const* oVtbl = *reinterpret_cast<std::uint64_t* const* const*>(obj);
    if (!reinterpret_cast<std::uint8_t(__fastcall*)(std::uint8_t*, float*)>(oVtbl[92])(obj, &obsRadius)) {
        return false;
    }

    *reinterpret_cast<std::int32_t*>(obs + 36) = nowMs;
    float selfRadius = (*reinterpret_cast<const float*>(obs) > 1.0f) ? *reinterpret_cast<const float*>(obs) : 1.0f;
    float obsPos[3]{};
    reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(oVtbl[56])(obj, obsPos);

    float dx = obsPos[0] - pos[0];
    float dy = obsPos[1] - pos[1];
    float dz = obsPos[2] - pos[2];
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    float slow = 0.0f;
    bool hit = false;

    if (lookAhead > (dist - obsRadius) - selfRadius) {
        float proj = dir[0] * dx + dir[1] * dy + dir[2] * dz;
        if (proj > 0.0f && (proj - obsRadius) < (selfRadius + lookAhead)) {
            float cx = pos[0] + dir[0] * proj - obsPos[0];
            float cy = pos[1] + dir[1] * proj - obsPos[1];
            float cz = pos[2] + dir[2] * proj - obsPos[2];
            float sumR = selfRadius + obsRadius;
            if (cx * cx + cy * cy + cz * cz < sumR * sumR) {
                hit = true;
                if (!reinterpret_cast<CheckFlagFn>(0x141192F00ULL)(unit + 5600, 4096ULL)) {
                    float unitPos[3]{};
                    reinterpret_cast<GetVelFn>(0x141192770ULL)(unit + 5600, unitPos);
                    float ux = unitPos[0] - obsPos[0];
                    float uy = unitPos[1] - obsPos[1];
                    float uz = unitPos[2] - obsPos[2];
                    float uDistSq = ux * ux + uy * uy + uz * uz;
                    float thresh = obsRadius + 0.75f;
                    if (uDistSq < (thresh * thresh) * (thresh * thresh)) {
                        if (uDistSq < 0.010000001f) {
                            return false;
                        }
                        if (dist > 0.0f) {
                            float inv = 1.0f / std::sqrt(uDistSq);
                            float dot = (ux * inv) * dx + (uy * inv) * dy + (uz * inv) * dz;
                            if (dot < 0.0f && -(dot / dist) > 0.70710677f) {
                                return false;
                            }
                        }
                    }
                }
            }
        }
    }

    if (!hit) {
        return false;
    }

    std::int32_t side = ((dy * dir[0] - dx * dir[1]) > 0.0f) ? 1 : 0;
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    if ((typeFlags[obj[32]] & 8u) != 0u) {
        if (reinterpret_cast<HasMoverFn>(0x14026E400ULL)(obj + 384)) {
            float zero[3]{ 0.0f, 0.0f, 0.0f };
            float obsVel[3]{};
            reinterpret_cast<GetFutureVelFn>(0x141192740ULL)(obj + 5600, 500, zero, obsVel);
            float rel = obsVel[0] * dir[0] + obsVel[1] * dir[1] + obsVel[2] * dir[2];
            if (rel >= 0.0f) {
                if (rel > 0.0f) {
                    hit = false;
                }
                slow = (rel < 0.80000001f) ? rel : 0.80000001f;
            }
            *outSlow = slow;
        }
        std::uint64_t follow = *reinterpret_cast<const std::uint64_t*>(obj + 6784);
        if (follow) {
            const auto* myGuid = *reinterpret_cast<const std::uint64_t* const*>(unit + 16);
            const auto* objGuid = *reinterpret_cast<const std::uint64_t* const*>(obj + 16);
            if (myGuid[0] == *reinterpret_cast<const std::uint64_t*>(follow + 8) &&
                myGuid[1] == *reinterpret_cast<const std::uint64_t*>(follow + 16) &&
                (myGuid[1] < objGuid[1] || (myGuid[1] == objGuid[1] && myGuid[0] < objGuid[0])) &&
                *reinterpret_cast<const std::int32_t*>(follow + 28) != side) {
                side = *reinterpret_cast<const std::int32_t*>(follow + 28);
                *reinterpret_cast<std::int32_t*>(obs + 32) = 0;
            }
        }
        if (!hit) {
            return false;
        }
    }

    std::int32_t curSide = *reinterpret_cast<const std::int32_t*>(obs + 28);
    std::int32_t lastSwitch = *reinterpret_cast<const std::int32_t*>(obs + 32);
    if (curSide == side || lastSwitch == 0 || (nowMs - lastSwitch - 500) >= 0) {
        curSide = side;
        *reinterpret_cast<std::int32_t*>(obs + 32) = nowMs;
        *reinterpret_cast<std::int32_t*>(obs + 28) = side;
    }

    float sinA = (dist <= obsRadius) ? 0.93969262f : (obsRadius / dist);
    if (!curSide) {
        sinA = -sinA;
    }
    float cosA = std::sqrt(1.0f - sinA * sinA);
    float rx = dx * cosA + dy * sinA;
    float ry = dy * cosA - dx * sinA;
    outSteer[0] = rx;
    outSteer[1] = ry;
    outSteer[2] = 0.0f;

    float tx = (pos[0] + rx) - obsPos[0];
    float ty = (pos[1] + ry) - obsPos[1];
    float tLen = std::sqrt(tx * tx + ty * ty);
    if (tLen > 0.0099999998f) {
        float clearR = selfRadius + obsRadius;
        float invT = 1.0f / tLen;
        outSteer[0] = (tx * invT * clearR + obsPos[0]) - pos[0];
        outSteer[1] = (ty * invT * clearR + obsPos[1]) - pos[1];
        outSteer[2] = obsPos[2] - pos[2];
    }
    return true;
}

// 0x141421F50 (1246B) - UnitDisplay_ShouldShowNameplate
bool __fastcall UnitDisplay_ShouldShowNameplate(std::uint64_t* iface) {
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint64_t, const char*, std::int32_t);
    using RelFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using RelAttackFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint64_t);
    using CheckUnitFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using GetTargetFn = const std::uint64_t*(__fastcall*)(void*);
    using GetPartyFn = std::uint8_t*(__fastcall*)();
    using IsInPartyFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint64_t, std::uint64_t);
    using GetTypeFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using CheckRelFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint64_t);
    using GetDistFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplayInterface.cpp";

    auto* unit = reinterpret_cast<std::uint8_t*>(iface - 52);
    auto* desc = reinterpret_cast<std::uint8_t*>(iface[-3]);
    if ((*reinterpret_cast<const std::uint32_t*>(desc + 356) & 0x2000000u) != 0u ||
        *reinterpret_cast<const std::int64_t*>(desc + 192) <= 0) {
        return false;
    }

    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(iface);
    if (!player ||
        (!reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t*)>(vtbl[28])(iface) &&
         (*reinterpret_cast<const std::uint32_t*>(iface[-50] + 20) & 2u) != 0u)) {
        return false;
    }

    std::uint64_t ownerOff = (*reinterpret_cast<const std::uint64_t*>(desc + 56) >> 58) ? 48ULL : 80ULL;
    std::uint8_t* owner = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(desc + ownerOff, 8ULL, kSrcPath, 39);
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    bool isPlayerUnit = (typeFlags[unit[32]] & 0x10u) != 0u;
    bool friendly = false;
    bool skipDeadCheck = false;

    if (isPlayerUnit) {
        if (unit == player) {
            return false;
        }
        friendly = reinterpret_cast<RelFn>(0x1412B86F0ULL)(player, unit) != 0u;
    } else if (owner && (typeFlags[owner[32]] & 0x10u) != 0u) {
        if ((typeFlags[owner[32]] & 0x20u) != 0u || reinterpret_cast<RelFn>(0x1412B86F0ULL)(player, owner)) {
            friendly = true;
        } else {
            skipDeadCheck = true;
        }
    } else {
        friendly = reinterpret_cast<RelAttackFn>(0x1412B7E20ULL)(player, unit, 0ULL) == 0u;
    }

    if (!friendly && (skipDeadCheck || !reinterpret_cast<CheckUnitFn>(0x14124A33CULL)(player))) {
        if ((desc[430] & 2u) != 0u || (*reinterpret_cast<const std::uint32_t*>(desc + 360) & 0x10000000u) != 0u) {
            return false;
        }
    }

    if (reinterpret_cast<CheckUnitFn>(0x1412D78F0ULL)(unit)) {
        return false;
    }

    const auto* unitGuid = reinterpret_cast<const std::uint64_t*>(iface[-50]);
    const std::uint64_t* tgtGuid = reinterpret_cast<GetTargetFn>(0x1409C6250ULL)(reinterpret_cast<void*>(0x142D25320ULL));
    bool isTarget = (tgtGuid[0] == unitGuid[0] && tgtGuid[1] == unitGuid[1]);
    std::int32_t showAll = *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(0x1431725A0ULL) + 92);

    std::uint8_t* party = reinterpret_cast<GetPartyFn>(0x1416B5320ULL)();
    bool inGroup = reinterpret_cast<RelFn>(0x1412D8720ULL)(player, unit) ||
        (party && (reinterpret_cast<IsInPartyFn>(0x1416B5070ULL)(party, iface[-50], 0ULL) ||
                   reinterpret_cast<CheckRelFn>(0x1416B6020ULL)(party, iface[-50])));

    std::int32_t cvFriends = *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(0x143172540ULL) + 92);
    if (!cvFriends && !friendly) {
        return false;
    }
    if (!*reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(0x143172570ULL) + 92)) {
        return false;
    }

    if (!isTarget && (cvFriends || friendly)) {
        if (!friendly || cvFriends) {
            bool isPvpOrOwner = isPlayerUnit || (owner && (typeFlags[owner[32]] & 0x10u) != 0u);
            if (!*reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(0x143172578ULL) + 92) &&
                !isPvpOrOwner && !inGroup) {
                return false;
            }
            if (!showAll && !reinterpret_cast<CheckUnitFn>(0x1412D7540ULL)(unit)) {
                std::int64_t hp = reinterpret_cast<std::int64_t(__fastcall*)(std::uint64_t*, std::uint8_t)>(vtbl[42])(iface, 1u);
                std::int64_t maxHp = reinterpret_cast<std::int64_t(__fastcall*)(std::uint64_t*)>(vtbl[43])(iface);
                if (hp >= maxHp) {
                    return false;
                }
            }
        }
    }

    auto getType = reinterpret_cast<GetTypeFn>(0x1412C9F20ULL);
    std::uint32_t uType = getType(unit);
    if (uType == 8u || uType == 12u || uType == 14u ||
        ((*reinterpret_cast<const std::uint32_t*>(desc + 364) & 0x2000u) != 0u &&
         !reinterpret_cast<CheckRelFn>(0x1412384E8ULL)(unit, 0ULL))) {
        return false;
    }

    if (!showAll && !isTarget) {
        if (!friendly) {
            bool tooFar = reinterpret_cast<GetDistFn>(0x1412F3150ULL)(unit, player) > 2;
            return (!reinterpret_cast<CheckUnitFn>(0x14124A3F0ULL)(player) && !tooFar &&
                    *reinterpret_cast<const std::uint8_t*>(0x1431C2122ULL) != 0u) ||
                   (isPlayerUnit && !tooFar);
        }
        if (!inGroup && !isPlayerUnit) {
            if (reinterpret_cast<CheckUnitFn>(0x1412EE150ULL)(unit) ||
                *reinterpret_cast<const std::int32_t*>(iface - 12) != 0) {
                return false;
            }
        }
    }

    if (!owner || (typeFlags[owner[32]] & 0x10u) == 0u) {
        return true;
    }
    if ((*reinterpret_cast<const std::uint64_t*>(desc + 88) >> 58) != 0ULL &&
        (*reinterpret_cast<const std::uint64_t*>(desc + 72) >> 58) == 0ULL &&
        (*reinterpret_cast<const std::uint32_t*>(desc + 356) & 0x200u) != 0u) {
        return false;
    }

    auto readCvar = [](std::uint64_t addr) -> bool {
        return *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(addr) + 92) != 0;
    };
    if (getType(unit) == 11u) {
        return readCvar(friendly ? 0x143172598ULL : 0x143172560ULL);
    }
    bool isMinion = ((*reinterpret_cast<const std::uint64_t*>(desc + 56) >> 58) == 0ULL) &&
                    ((*reinterpret_cast<const std::uint64_t*>(desc + 72) >> 58) == 0ULL) &&
                    ((*reinterpret_cast<const std::uint64_t*>(desc + 88) >> 58) != 0ULL);
    if (isMinion) {
        return readCvar(friendly ? 0x143172590ULL : 0x143172558ULL);
    }
    return readCvar(friendly ? 0x143172588ULL : 0x143172550ULL);
}

// 0x1413BF5A0 (603B) - UnitVehicle_UpdateCamera
std::uint64_t __fastcall UnitVehicle_UpdateCamera(std::uint8_t* unit) {
    using GetSeatFn = std::uint8_t*(__fastcall*)(std::uint64_t);
    using GetI16Fn = std::int16_t(__fastcall*)(std::uint8_t*);
    using GetCtxFn = std::uint8_t*(__fastcall*)();
    using InitStructFn = void(__fastcall*)(void*);
    using PushCamFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, void*);
    using NowFn = std::uint32_t(__fastcall*)();
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using UpdateCamFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*, void*, std::uint32_t);
    using ClearCamFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using GetWfFn = std::uint8_t*(__fastcall*)();
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using FindVehFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using CreateCamFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint32_t);
    using SyncWfFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using ValidateCamFn = std::uint32_t(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitVehicle_C.cpp";

    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(unit);
    std::uint8_t guid[16]{};
    std::memcpy(guid, reinterpret_cast<const void*(__fastcall*)(std::uint8_t*)>(vtbl[66])(unit), 16);

    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    if ((typeFlags[unit[32]] & 0x20u) != 0u) {
        std::uint64_t pass = *reinterpret_cast<const std::uint64_t*>(unit + 59416);
        std::uint32_t mode = 4u;
        if (*reinterpret_cast<const std::uint32_t*>(pass + 32)) {
            std::uint8_t* rec = reinterpret_cast<GetSeatFn>(0x1413CB0C0ULL)(pass);
            if (rec) {
                std::int16_t raw = reinterpret_cast<GetI16Fn>(0x1413BD800ULL)(rec + 24);
                if (raw) {
                    mode = static_cast<std::uint32_t>(raw);
                }
            }
        }
        std::uint8_t* ctx = reinterpret_cast<GetCtxFn>(0x14194B840ULL)();
        std::uint8_t camReq[96]{};
        std::memcpy(camReq, *reinterpret_cast<const void* const*>(unit + 16), 16);
        reinterpret_cast<InitStructFn>(0x141967700ULL)(camReq + 44);
        reinterpret_cast<PushCamFn>(0x14194BC50ULL)(ctx, mode, camReq);
    }

    auto* cam = *reinterpret_cast<std::uint8_t**>(unit + 59424);
    auto nowFn = reinterpret_cast<NowFn>(0x14097B680ULL);
    auto clearCam = reinterpret_cast<ClearCamFn>(0x1413BE6B0ULL);
    if (cam) {
        std::uint32_t now = nowFn();
        std::uint8_t* owner = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 8ULL, kSrcPath, 1119);
        reinterpret_cast<UpdateCamFn>(0x141430E80ULL)(cam, owner, guid, now);
        std::uint8_t* curCam = *reinterpret_cast<std::uint8_t**>(unit + 59424);
        if (!*reinterpret_cast<const std::uint32_t*>(curCam + 168)) {
            return clearCam(unit);
        }
        return reinterpret_cast<std::uint64_t>(curCam);
    }

    std::uint64_t pass = *reinterpret_cast<const std::uint64_t*>(unit + 59416);
    if (!pass || !*reinterpret_cast<const std::uint32_t*>(pass + 32)) {
        return pass;
    }

    std::uint8_t* wf = reinterpret_cast<GetWfFn>(0x141BA16D0ULL)();
    if (!wf) {
        return 0ULL;
    }

    const auto* wfCam = *reinterpret_cast<const std::uint64_t* const*>(wf + 936);
    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    const auto* unitGuid = *reinterpret_cast<const std::uint64_t* const*>(unit + 16);
    auto findVeh = reinterpret_cast<FindVehFn>(0x1413BF800ULL);
    bool match = (typeFlags[unit[32]] & 0x20u) != 0u ||
        (*reinterpret_cast<const std::uint64_t*>(wf + 152) == unitGuid[0] &&
         *reinterpret_cast<const std::uint64_t*>(wf + 160) == unitGuid[1]) ||
        (player && findVeh(player, unit) == unit) ||
        (wfCam && wfCam[0] && reinterpret_cast<std::uint8_t*>(wfCam[0]) != player &&
         findVeh(reinterpret_cast<std::uint8_t*>(wfCam[0]), unit) == unit);
    if (!match) {
        return 0ULL;
    }

    clearCam(unit);
    cam = reinterpret_cast<CreateCamFn>(0x141432440ULL)(unit, nowFn());
    *reinterpret_cast<std::uint8_t**>(unit + 59424) = cam;
    if (cam) {
        if (*reinterpret_cast<const std::uint32_t*>(cam + 168)) {
            std::uint8_t* wf2 = reinterpret_cast<GetWfFn>(0x141BA16D0ULL)();
            if (wf2) {
                reinterpret_cast<SyncWfFn>(0x1419605D0ULL)(wf2);
            }
        } else {
            clearCam(unit);
        }
    }
    cam = *reinterpret_cast<std::uint8_t**>(unit + 59424);
    if (cam && reinterpret_cast<std::uint64_t>(cam) != *reinterpret_cast<const std::uint64_t*>(wf + 936)) {
        if (!reinterpret_cast<ValidateCamFn>(0x141430D30ULL)(cam)) {
            return clearCam(unit);
        }
    }
    return reinterpret_cast<std::uint64_t>(cam);
}
