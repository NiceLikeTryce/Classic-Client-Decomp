#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace {
static std::uint32_t Fnv1a(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = s; *p; ++p) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*p));
    }
    return h;
}
} // namespace

// 0x14160ECD0 (1363B) - ChatFrame_SetupPlaytimeReminder
void __fastcall ChatFrame_SetupPlaytimeReminder(std::uint8_t mode) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);
    using GetNowFn = std::int32_t(__fastcall*)();
    using GetOffsetFn = std::int32_t(__fastcall*)(std::uint64_t);
    using GetEpochFn = std::int32_t(__fastcall*)(std::uint32_t);
    using QuerySecFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using RegTimerFn = std::uint64_t(__fastcall*)(void*);
    using CancelTimerFn = void(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using FreeSizeFn = void(__fastcall*)(void*, std::uint64_t);
    using FireFn = void(__fastcall*)(std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp";
    static constexpr const char* kTag = ".I";

    auto setup = [&](const std::int32_t* table, std::uint64_t count, std::int32_t line,
                     std::uint32_t divisor, std::uint32_t threshold, std::uint64_t vtbl,
                     std::uint64_t queryFnAddr, std::uint64_t slotAddr) {
        auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
        std::uint8_t* state = alloc(56ULL, 29, kSrcPath, Fnv1a(kSrcPath), line, 0);
        std::uint8_t* arr = alloc(count * 4ULL, 11, kTag, Fnv1a(kTag), -6, 0);
        reinterpret_cast<CopyFn>(0x1404FFE30ULL)(arr, table, count * 4ULL);

        *reinterpret_cast<std::uint64_t*>(state) = 0x141615B80ULL;
        *reinterpret_cast<std::uint8_t**>(state + 8) = arr;
        *reinterpret_cast<std::uint64_t*>(state + 16) = count;
        *reinterpret_cast<std::uint64_t*>(state + 24) = count;

        std::int32_t nowSec = reinterpret_cast<GetNowFn>(0x1411CEFC0ULL)();
        auto* gInitFlag = reinterpret_cast<std::uint8_t*>(0x142D24BF0ULL);
        auto* gBase = reinterpret_cast<std::int32_t*>(0x142D24BE8ULL);
        if (!*gInitFlag) {
            *gBase = reinterpret_cast<GetOffsetFn>(0x1409BB5E0ULL)(1ULL);
            *gInitFlag = 1u;
        }
        auto* gEpoch = reinterpret_cast<std::int32_t*>(0x142D24BE0ULL);
        if (!*gEpoch) {
            *gEpoch = reinterpret_cast<GetEpochFn>(0x1409BB610ULL)(*reinterpret_cast<const std::uint32_t*>(0x142D24BF4ULL));
        }
        *reinterpret_cast<std::int32_t*>(state + 40) = static_cast<std::int32_t>(static_cast<std::uint32_t>(*gBase + nowSec - *gEpoch) / divisor);
        *reinterpret_cast<std::uint64_t*>(state + 48) = 0ULL;

        auto queryFn = reinterpret_cast<QuerySecFn>(queryFnAddr);
        std::uint32_t rem = queryFn(state);
        auto* p = reinterpret_cast<std::uint32_t*>(arr);
        auto* end = p + count;
        while (p != end && rem < *p) {
            ++p;
        }
        *reinterpret_cast<std::uint32_t**>(state + 32) = p;

        struct TimerCb { std::uint64_t vtbl; std::uint8_t* state; } cb{ vtbl, state };
        *reinterpret_cast<std::uint64_t*>(state + 48) = reinterpret_cast<RegTimerFn>(0x140217EA0ULL)(&cb);

        auto** gSlot = reinterpret_cast<std::uint64_t**>(slotAddr);
        std::uint64_t* old = *gSlot;
        *gSlot = reinterpret_cast<std::uint64_t*>(state);
        if (old) {
            reinterpret_cast<CancelTimerFn>(0x14021DE40ULL)(old[6]);
            if (static_cast<std::int64_t>(old[3]) >= 0) {
                reinterpret_cast<FreeFn>(0x14020BD90ULL)(reinterpret_cast<void*>(old[1]), kTag, 0xFFFFFFFAULL);
                old[1] = 0ULL;
            }
            reinterpret_cast<FreeSizeFn>(0x14020AE60ULL)(old, 56ULL);
        }
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(nullptr, kTag, 0xFFFFFFFAULL);
        std::uint32_t curRem = queryFn(reinterpret_cast<std::uint8_t*>(*gSlot));
        if (curRem < threshold) {
            reinterpret_cast<FireFn>(0x141615B80ULL)(curRem);
        }
    };

    if (mode == 1u) {
        static constexpr std::int32_t kShort[13]{
            2700, 1800, 900, 600, 540, 480, 420, 360, 300, 240, 180, 120, 60
        };
        setup(kShort, 13ULL, 1223, 0x15180u, 0xE10u, 0x1427FA318ULL, 0x14160E080ULL, 0x1431A5380ULL);
    } else if (mode == 2u || mode == 3u || mode == 4u) {
        static constexpr std::int32_t kLong[20]{
            43200, 21600, 18000, 14400, 10800, 7200, 3600, 2700, 1800, 900,
            600, 540, 480, 420, 360, 300, 240, 180, 120, 60
        };
        setup(kLong, 20ULL, 1249, 0x93A80u, 0xA8C0u, 0x1427FA2E8ULL, 0x14160E120ULL, 0x1431A5378ULL);
    }
}

// 0x140A01940 (854B) - GlueLogin_LauncherLogin
std::int32_t __fastcall GlueLogin_LauncherLogin(std::uint64_t luaState) {
    using GetEnvFn = std::uint8_t(__fastcall*)(const char*, char*, std::uint64_t);
    using SetModeFn = void(__fastcall*)(std::int32_t);
    using GetAuthFn = std::uint64_t(__fastcall*)();
    using ReserveStrFn = void(__fastcall*)(void*, std::size_t);
    using SetStrFn = void(__fastcall*)(std::uint64_t, void*);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using LogCheckFn = std::uint8_t(__fastcall*)(void*, std::uint64_t, std::uint64_t);
    using LogBeginFn = void(__fastcall*)(void*, void*, std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t);
    using LogAppendFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using LogEndFn = void(__fastcall*)(void*);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Glue\\GlueLogin.cpp";

    struct BlzStr { char* ptr; std::size_t len; std::uint64_t cap; char buf[24]; };
    char envBuf[1040]{};
    auto getEnv = reinterpret_cast<GetEnvFn>(0x141BBFD70ULL);
    auto pushBool = reinterpret_cast<PushBoolFn>(0x140590540ULL);

    auto logErr = [&](std::int32_t line, const char* msg, std::uint64_t len) {
        if (reinterpret_cast<LogCheckFn>(0x141C5B710ULL)(reinterpret_cast<void*>(0x142D28DE8ULL), 0ULL, 0ULL)) {
            std::uint8_t rec[320]{};
            reinterpret_cast<LogBeginFn>(0x141C49230ULL)(rec, reinterpret_cast<void*>(0x142D28DE8ULL), 0, 0, kSrcPath, line, 0);
            reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(rec + 168, msg, len);
            reinterpret_cast<LogEndFn>(0x141C5B2F0ULL)(rec);
        }
    };

    if (!getEnv("WEB_TOKEN", envBuf, 1024ULL)) {
        logErr(673, "Attempt to launcher login, but no WEB_TOKEN", 43ULL);
        pushBool(luaState, 0);
        return 1;
    }

    reinterpret_cast<SetModeFn>(0x140A05D30ULL)(1);
    std::uint64_t auth = reinterpret_cast<GetAuthFn>(0x141BB3E10ULL)();

    auto setFromEnv = [&](std::uint64_t fnAddr) {
        BlzStr s{};
        s.ptr = s.buf;
        s.cap = 0x800000000000000FULL;
        std::size_t len = std::strlen(envBuf);
        reinterpret_cast<ReserveStrFn>(0x1401FF710ULL)(&s, len);
        if (len) {
            std::memcpy(s.ptr, envBuf, len);
        }
        s.ptr[len] = '\0';
        s.len = len;
        reinterpret_cast<SetStrFn>(fnAddr)(auth, &s);
        if (static_cast<std::int64_t>(s.cap) >= 0) {
            reinterpret_cast<FreeFn>(0x14020BD90ULL)(s.ptr, ".D", 0xFFFFFFFAULL);
        }
    };

    setFromEnv(0x141BC12D0ULL);
    if (getEnv("GAME_ACCOUNT", envBuf, 1024ULL)) {
        setFromEnv(0x141BC1240ULL);
    } else {
        logErr(688, "Attempt to launcher login, but no game account", 46ULL);
    }
    pushBool(luaState, 1);
    return 1;
}

// 0x14177C600 (776B) - ItemSocketInfo_SetPendingGem
std::int32_t __fastcall ItemSocketInfo_SetPendingGem(
    std::uint32_t slotIdx, const std::uint64_t* gemGuid, const std::uint64_t* itemLink, std::uint8_t flag) {
    using NotifyFn = void(__fastcall*)();
    using ResolveObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::int32_t);
    using GetCacheFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using LockItemFn = void(__fastcall*)(std::uint8_t*);
    using GetRecFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using GetU16Fn = std::uint16_t(__fastcall*)(std::uint8_t*);
    using MatchSocketFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint32_t);
    using ErrFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetLvlFn = std::int32_t(__fastcall*)(std::uint8_t*);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using CheckUniqueFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint32_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ItemSocketInfo.cpp";

    const auto* sockItem = reinterpret_cast<const std::uint64_t*>(0x1431B6F78ULL);
    if (slotIdx >= 3u || (sockItem[1] >> 58) == 0ULL || *reinterpret_cast<const std::uint32_t*>(0x1431B6F90ULL) == 0u) {
        return 0;
    }

    auto* gPending = reinterpret_cast<std::uint64_t*>(0x1431B6F10ULL);
    auto notify = reinterpret_cast<NotifyFn>(0x142525260ULL);
    if ((gemGuid[1] >> 58) == 0ULL) {
        gPending[slotIdx * 2] = 0ULL;
        gPending[slotIdx * 2 + 1] = 0ULL;
        notify();
        return 1;
    }

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    std::uint8_t* gemObj = resolve(gemGuid, 2ULL, kSrcPath, 111);
    if (!gemObj) {
        return 0;
    }

    std::uint8_t tok = 0u;
    std::uint8_t* gemCache = reinterpret_cast<GetCacheFn>(0x140885B80ULL)(
        reinterpret_cast<void*>(0x142CFD0B0ULL),
        *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(gemObj + 16) + 16ULL),
        0ULL, &tok);
    if (!gemCache) {
        return 0;
    }
    reinterpret_cast<LockItemFn>(0x1407E5860ULL)(gemCache);
    auto unlock = reinterpret_cast<LockItemFn>(0x1407E5A60ULL);
    std::uint16_t gemPropId = *reinterpret_cast<const std::uint16_t*>(gemCache + 252);
    if (!gemPropId) {
        unlock(gemCache);
        return 0;
    }

    std::uint8_t* baseItem = reinterpret_cast<std::uint8_t*(__fastcall*)(void*)>(0x1409AB0E0ULL)(reinterpret_cast<void*>(0x1431B6F90ULL));
    std::uint8_t* propRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL)(reinterpret_cast<void*>(0x142CDC200ULL), gemPropId, 0ULL, &tok);
    if (propRec) {
        std::uint32_t gemColor = reinterpret_cast<GetU32Fn>(0x1409C3040ULL)(propRec);
        std::uint32_t sockColor = baseItem[slotIdx + 328];
        if (!sockColor) {
            for (std::int32_t k = -2; k < 11; ++k) {
                if (static_cast<std::uint32_t>(k) <= 2u && slotIdx == static_cast<std::uint32_t>(k)) {
                    sockColor = 7u;
                    break;
                }
            }
        }
        auto showErr = reinterpret_cast<ErrFn>(0x1415D9A00ULL);
        if (!reinterpret_cast<MatchSocketFn>(0x1411F4610ULL)(gemColor, sockColor)) {
            std::uint64_t err = 0ULL;
            if (sockColor == 1u) err = 618ULL;
            else if (sockColor == 5u) err = 620ULL;
            else if (sockColor == 6u) err = 622ULL;
            else if (gemColor & 1u) err = 619ULL;
            else if (gemColor & 0x10u) err = 621ULL;
            else if (gemColor & 0x20u) err = 623ULL;
            if (err) showErr(err, 0u);
            unlock(gemCache);
            return 0;
        }
        std::uint16_t minLvl = reinterpret_cast<GetU16Fn>(0x14177BA40ULL)(propRec);
        if (minLvl) {
            std::int32_t itemLvl = *reinterpret_cast<const std::uint16_t*>(baseItem + 280);
            std::uint8_t* itemObj = resolve(sockItem, 2ULL, kSrcPath, 151);
            if (itemObj) {
                itemLvl = reinterpret_cast<GetLvlFn>(0x14132B520ULL)(itemObj);
            }
            if (itemLvl < static_cast<std::int32_t>(minLvl)) {
                showErr(624ULL, 0u);
                unlock(gemCache);
                return 0;
            }
        }
        std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
        if (!player) {
            unlock(gemCache);
            return 0;
        }
        std::uint32_t errCode = 0u;
        if (!reinterpret_cast<CheckUniqueFn>(0x141265F40ULL)(player, gemObj, &errCode)) {
            std::uint32_t extra = (errCode == 3u) ? reinterpret_cast<std::uint32_t(__fastcall*)(std::uint8_t*)>(0x14132EDC0ULL)(gemObj) : 0u;
            showErr(errCode, extra);
            unlock(gemCache);
            return 0;
        }
    }

    auto* gLinks = reinterpret_cast<std::uint64_t*>(0x1431B6F40ULL);
    gPending[slotIdx * 2] = gemGuid[0];
    gPending[slotIdx * 2 + 1] = gemGuid[1];
    gLinks[slotIdx * 2] = itemLink[0];
    gLinks[slotIdx * 2 + 1] = itemLink[1];
    reinterpret_cast<std::uint8_t*>(0x1431B6F70ULL)[slotIdx] = flag;
    notify();
    unlock(gemCache);
    return 1;
}

// 0x1416B70D0 (759B) - PartyInfo_RemoveMember
std::uint64_t __fastcall PartyInfo_RemoveMember(std::uint32_t* group, std::uint8_t* member, std::uint8_t silent) {
    using AllocFn = std::uint32_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using RemoveFn = const char*(__fastcall*)(std::uint8_t*, void*, std::int32_t, std::uint64_t, std::uint32_t*, std::uint8_t*);
    using FreeSizeFn = void(__fastcall*)(void*, std::uint64_t);
    using GetGuidFn = const std::uint64_t*(__fastcall*)();
    using NotifyStrFn = void(__fastcall*)(std::uint64_t, const char*);
    using ClearMarkFn = void(__fastcall*)(void*);
    using LeaveUiFn = void(__fastcall*)(void*, std::uint64_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using ClearUnitFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using SetTargetFn = std::uint64_t(__fastcall*)(void*, void*, std::uint64_t);
    using RefreshUnitFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp";

    std::uint32_t* ctx = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(4ULL, 29, kSrcPath, Fnv1a(kSrcPath), 426, 0);
    *ctx = group[120];
    std::uint8_t kept = 0u;
    std::uint8_t nameBuf[368]{};
    const char* name = reinterpret_cast<RemoveFn>(0x1416B53B0ULL)(member, nameBuf, 306, silent ? 0ULL : 0x1416B6840ULL, ctx, &kept);
    if (!kept) {
        reinterpret_cast<FreeSizeFn>(0x14020AE60ULL)(ctx, 4ULL);
    }

    if (name && (reinterpret_cast<GetGuidFn>(0x141269370ULL)()[1] >> 58) != 0ULL && !silent) {
        std::uint64_t msgId = (group[120] == 1u) ? 495ULL : (((group[100] & 2u) == 0u) ? 82ULL : 493ULL);
        reinterpret_cast<NotifyStrFn>(0x1415D9A00ULL)(msgId, name);
    }

    std::uint64_t guid[2]{};
    std::memcpy(guid, member + 16, 16);
    reinterpret_cast<ClearMarkFn>(0x1418604A0ULL)(guid);

    auto* groups = reinterpret_cast<std::uint32_t* const*>(0x1431A7798ULL);
    for (int g = 0; g < 2; ++g) {
        std::uint32_t* cur = groups[g];
        if (!cur || cur == group) {
            continue;
        }
        std::uint32_t count = cur[94];
        for (std::uint32_t i = 0; i < count; ++i) {
            if (i < 40u) {
                std::uint64_t entry = *reinterpret_cast<const std::uint64_t*>(cur + i * 2);
                if (entry) {
                    const auto* eGuid = reinterpret_cast<const std::uint64_t*>(entry + 16);
                    if (eGuid[0] == guid[0] && eGuid[1] == guid[1]) {
                        return i;
                    }
                }
            }
        }
    }

    reinterpret_cast<LeaveUiFn>(0x14166B110ULL)(guid, 1ULL);
    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    auto clearUnit = reinterpret_cast<ClearUnitFn>(0x1412F46C0ULL);
    auto setTarget = reinterpret_cast<SetTargetFn>(0x1409C5FD0ULL);
    std::uint8_t* unit = resolve(guid, 8ULL, kSrcPath, 457);
    if (!unit) {
        return setTarget(reinterpret_cast<void*>(0x142D25320ULL), guid, 1ULL);
    }

    std::uint8_t* uData = *reinterpret_cast<std::uint8_t**>(unit + 392);
    std::uint8_t* ownerGuid = ((*reinterpret_cast<const std::uint64_t*>(uData + 8) >> 58) != 0ULL) ? uData : (uData + 16);
    if ((*reinterpret_cast<const std::uint64_t*>(ownerGuid + 8) >> 58) != 0ULL) {
        std::uint8_t* owner = resolve(ownerGuid, 8ULL, kSrcPath, 460);
        if (owner) {
            clearUnit(owner, 32ULL);
            clearUnit(owner, 8ULL);
        } else {
            setTarget(reinterpret_cast<void*>(0x142D25320ULL), ownerGuid, 1ULL);
        }
    }
    clearUnit(unit, 16ULL);
    clearUnit(unit, 4ULL);
    return reinterpret_cast<RefreshUnitFn>(0x1412F8360ULL)(unit, 1u);
}

// 0x14184FB80 (752B) - Minimap_AppendPlayerArrowTri
std::uint16_t* __fastcall Minimap_AppendPlayerArrowTri(std::uint8_t* minimap) {
    using GetWfFn = std::uint8_t*(__fastcall*)();
    using GetFlagFn = std::uint8_t(__fastcall*)();
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, const char*, std::int32_t);
    using GetCtxFn = std::uint8_t*(__fastcall*)();
    using GetScaleFn = double(__fastcall*)();
    using GrowVecFn = void(__fastcall*)(void*, std::uint32_t);
    using GetCornerFn = void(__fastcall*)(float*, float*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MinimapFrame.cpp";

    std::uint8_t* wf = reinterpret_cast<GetWfFn>(0x141BA16D0ULL)();
    std::uint8_t guid[16]{};
    std::memcpy(guid, wf + 152, 16);
    std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x14020B5A0ULL)();
    std::uint8_t* obj = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(guid, mask, kSrcPath, 468);
    float center[3]{};
    if (obj) {
        void* mover = *reinterpret_cast<void**>(obj + 48);
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
        reinterpret_cast<void(__fastcall*)(void*, float*)>(vtbl[1])(mover, center);
    } else {
        std::uint8_t* ctx = reinterpret_cast<GetCtxFn>(0x14194B840ULL)();
        std::memcpy(center, ctx + 48, 12);
    }

    float radius = static_cast<float>(reinterpret_cast<GetScaleFn>(0x1409AE6A0ULL)()) * *reinterpret_cast<const float*>(minimap + 1032);
    auto* gPosCount = reinterpret_cast<std::uint32_t*>(0x1431DE610ULL);
    auto* gUvCount = reinterpret_cast<std::uint32_t*>(0x1431DE630ULL);
    auto* gIdxCount = reinterpret_cast<std::uint32_t*>(0x1431DE650ULL);
    std::uint32_t vIdx = *gPosCount;
    std::uint32_t uIdx = *gUvCount;
    std::uint32_t iIdx = *gIdxCount & 0xFFFFu;

    reinterpret_cast<GrowVecFn>(0x140238630ULL)(gPosCount, vIdx + 3u);
    auto* verts = *reinterpret_cast<float**>(0x1431DE618ULL);
    verts[vIdx * 3 + 0] = center[0];
    verts[vIdx * 3 + 1] = center[1];
    verts[vIdx * 3 + 2] = 0.0f;

    reinterpret_cast<GrowVecFn>(0x14185D540ULL)(gUvCount, uIdx + 3u);
    auto* uvs = *reinterpret_cast<float**>(0x1431DE638ULL);
    uvs[uIdx * 2 + 0] = 0.5f;
    uvs[uIdx * 2 + 1] = 0.5f;

    auto getCorner = reinterpret_cast<GetCornerFn>(0x141850690ULL);
    for (std::uint32_t k = 1u; k <= 2u; ++k) {
        float a = 0.0f, b = 0.0f;
        getCorner(&a, &b);
        uvs[(uIdx + k) * 2 + 0] = (b + 1.0f) * 0.5f;
        uvs[(uIdx + k) * 2 + 1] = (a + 1.0f) * 0.5f;
        verts[(vIdx + k) * 3 + 0] = b * radius + center[0];
        verts[(vIdx + k) * 3 + 1] = a * radius + center[1];
        verts[(vIdx + k) * 3 + 2] = 0.0f;
    }

    if (iIdx + 3u > *gIdxCount) {
        reinterpret_cast<GrowVecFn>(0x14185C7C0ULL)(gIdxCount, (iIdx + 3u) - *gIdxCount);
    }
    *gIdxCount = iIdx + 3u;
    auto* idxs = *reinterpret_cast<std::uint16_t**>(0x1431DE658ULL);
    idxs[iIdx + 0] = static_cast<std::uint16_t>(iIdx);
    idxs[iIdx + 1] = static_cast<std::uint16_t>(iIdx + 1u);
    idxs[iIdx + 2] = static_cast<std::uint16_t>(iIdx + 2u);
    return idxs;
}
