#include "wow/combat.h"

#include <cstdint>
#include <cstring>

// 0x1410FB810 (1057B) - ClientSpellCast_TriggerVisuals
std::uint64_t __fastcall ClientSpellCast_TriggerVisuals(std::uint8_t* cast) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GatherTargetsFn = void(__fastcall*)(void*, std::uint8_t*);
    using BuildIterFn = void(__fastcall*)(void*, void*, std::int32_t, std::int32_t, void*, void*, std::int32_t);
    using IterInitFn = void(__fastcall*)(void*, void*);
    using IterEndFn = void(__fastcall*)(void*, void*);
    using UpdateFlagsFn = void(__fastcall*)(std::uint8_t*, std::uint32_t);
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using MapSlotFn = const std::int32_t*(__fastcall*)(void*, std::uint32_t);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using InitVisFn = void(__fastcall*)(void*, std::uint8_t*, std::uint32_t, std::uint32_t, std::int32_t);
    using CloneVisFn = void(__fastcall*)(void*, void*);
    using InitBigIntFn = void(__fastcall*)(void*);
    using SpawnVisFn = void(__fastcall*)(std::uint8_t*, void*);
    using DestroyVisFn = void(__fastcall*)(void*);
    using StepIterFn = void(__fastcall*)(void*);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp";
    static constexpr const char* kTag = ".?AUiterData@iterator@CompositeSpellVisual@@";

    std::uint8_t* caster = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(cast + 40, 8ULL, kSrcPath, 1605);
    if (!caster) {
        return 0ULL;
    }

    struct TargetList { std::uint8_t pad[16]; std::uint32_t count; std::uint32_t pad2; } targets{};
    reinterpret_cast<GatherTargetsFn>(0x14110B930ULL)(&targets, cast);
    if (!targets.count) {
        return 0ULL;
    }

    std::uint32_t remainMs = 0u;
    std::int32_t mode = 3;
    std::uint32_t curCast = *reinterpret_cast<const std::uint32_t*>(cast + 892);
    if (curCast) {
        std::uint32_t totalCast = *reinterpret_cast<const std::uint32_t*>(cast + 888);
        if (curCast < totalCast) {
            mode = 1;
            remainMs = totalCast - curCast;
            std::int32_t elapsed = *reinterpret_cast<const std::int32_t*>(cast + 992) - *reinterpret_cast<const std::int32_t*>(cast + 884);
            if (elapsed >= 0) {
                remainMs = (static_cast<std::uint32_t>(elapsed) <= remainMs) ? (remainMs - static_cast<std::uint32_t>(elapsed)) : 0u;
            }
        }
    }

    std::uint32_t descFlags = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(caster + 16) + 20ULL);
    if ((descFlags & 1u) == 0u || (descFlags & 2u) != 0u) {
        std::uint64_t disp = *reinterpret_cast<const std::uint64_t*>(caster + 8);
        std::uint8_t iterRange[64]{};
        std::uint8_t curIter[1360]{};
        std::uint8_t endIter[1360]{};
        reinterpret_cast<BuildIterFn>(0x14110AFE0ULL)(iterRange, &targets, 3, 3, cast + 40, cast + 128, 1);
        reinterpret_cast<IterInitFn>(0x14110C600ULL)(iterRange, curIter);
        reinterpret_cast<IterEndFn>(0x14110CEB0ULL)(iterRange, endIter);

        auto getU32 = reinterpret_cast<GetU32Fn>(0x1410F84C0ULL);
        auto getSlot = reinterpret_cast<GetU32Fn>(0x1410B72F0ULL);
        while (*reinterpret_cast<const std::uint32_t*>(curIter) != *reinterpret_cast<const std::uint32_t*>(endIter)) {
            std::uint64_t dataBase = *reinterpret_cast<const std::uint64_t*>(curIter + 8);
            std::int32_t idx = *reinterpret_cast<const std::int32_t*>(curIter);
            const auto* entry = reinterpret_cast<const std::uint32_t*>(dataBase + 40ULL * idx);
            reinterpret_cast<UpdateFlagsFn>(0x141101CA0ULL)(cast, entry[0]);

            std::int32_t attachId = 0;
            if (*reinterpret_cast<const std::uint8_t*>(0x142F412ECULL)) {
                attachId = *reinterpret_cast<const std::int32_t*>(cast + 876);
            } else {
                std::uint64_t rec = reinterpret_cast<GetRecFn>(0x1423765E0ULL)(*reinterpret_cast<const std::uint32_t*>(cast + 72));
                bool alt = reinterpret_cast<CheckFlagFn>(0x142376580ULL)(rec, 2ULL, 32ULL) != 0u;
                std::uint8_t tmpSlot[8]{};
                attachId = *reinterpret_cast<MapSlotFn>(0x141407920ULL)(tmpSlot, (alt ? 1u : 0u) + 11u);
            }

            std::uint64_t kitRec = *reinterpret_cast<const std::uint64_t*>(entry + 2);
            std::uint32_t kind = getU32(kitRec);
            std::uint32_t slot = getSlot(kitRec);
            std::uint8_t visSpec[296]{};
            reinterpret_cast<InitVisFn>(0x141289A20ULL)(visSpec, cast, entry[0], slot, (kind == 3u) ? 3 : 0);
            if (kind == 3u) {
                std::memcpy(visSpec + 28, cast + 236, 12);
                if (!visSpec[40]) {
                    visSpec[40] = 1u;
                }
                std::memcpy(visSpec + 96, cast + 208, 16);
            }
            *reinterpret_cast<std::int32_t*>(visSpec + 144) = attachId;
            *reinterpret_cast<std::uint64_t*>(visSpec + 176) = 0x1410FA1D0ULL;
            *reinterpret_cast<std::uint64_t*>(visSpec + 184) = *reinterpret_cast<const std::uint64_t*>(disp + 480);

            std::uint8_t cmd[344]{};
            std::memcpy(cmd, entry + 6, 16);
            reinterpret_cast<CloneVisFn>(0x141289910ULL)(cmd + 16, visSpec);
            reinterpret_cast<InitBigIntFn>(0x14022E870ULL)(cmd + 312);
            cmd[343] &= ~1u;
            *reinterpret_cast<std::int32_t*>(cmd + 316) = mode;
            *reinterpret_cast<std::uint32_t*>(cmd + 320) = reinterpret_cast<GetU32Fn>(0x1410F7BD0ULL)(kitRec);
            *reinterpret_cast<std::uint32_t*>(cmd + 324) = reinterpret_cast<GetU32Fn>(0x1410F7D90ULL)(kitRec) + remainMs;
            *reinterpret_cast<std::uint32_t*>(cmd + 328) = reinterpret_cast<GetU32Fn>(0x1410F7F50ULL)(kitRec) + remainMs;
            *reinterpret_cast<std::uint32_t*>(cmd + 332) = reinterpret_cast<GetU32Fn>(0x1410F8110ULL)(kitRec) + remainMs;
            *reinterpret_cast<std::uint32_t*>(cmd + 336) = reinterpret_cast<GetU32Fn>(0x1410F82E0ULL)(kitRec) + remainMs;

            reinterpret_cast<SpawnVisFn>(0x1411016A0ULL)(cast, cmd);
            reinterpret_cast<DestroyVisFn>(0x141289F40ULL)(cmd + 16);
            reinterpret_cast<DestroyVisFn>(0x141289F40ULL)(visSpec);
            reinterpret_cast<StepIterFn>(0x14110B290ULL)(curIter);
        }

        auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);
        if (*reinterpret_cast<const std::int64_t*>(endIter + 24) >= 0) {
            freeFn(*reinterpret_cast<const std::uint64_t*>(endIter + 8), kTag, 0xFFFFFFFAULL);
        }
        if (*reinterpret_cast<const std::int64_t*>(curIter + 24) >= 0) {
            freeFn(*reinterpret_cast<const std::uint64_t*>(curIter + 8), kTag, 0xFFFFFFFAULL);
        }
        if (*reinterpret_cast<const std::int64_t*>(iterRange + 24) >= 0) {
            freeFn(*reinterpret_cast<const std::uint64_t*>(iterRange + 8), kTag, 0xFFFFFFFAULL);
        }
    }

    if (remainMs) {
        *reinterpret_cast<std::uint32_t*>(cast + 1000) = *reinterpret_cast<const std::uint32_t*>(cast + 992) + remainMs;
    }
    return remainMs;
}

// 0x14127EFC0 (616B) - UnitCombatLog_AddDamageEvent
std::uint64_t __fastcall UnitCombatLog_AddDamageEvent(
    std::int32_t eventType, std::uint64_t* srcGuid, std::uint64_t* dstGuid,
    std::int32_t spellId, std::uint32_t amount, std::int32_t overkill,
    std::int32_t school, std::int32_t resisted, std::int32_t blocked,
    std::int32_t absorbed, std::uint32_t hitInfo, std::uint32_t hitInfo2,
    std::uint8_t isCrit, std::uint8_t isGlancing, std::uint8_t isCrushing,
    std::uint32_t timestamp, std::uint8_t isOffHand, std::uint8_t flag, std::uint64_t extra) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using WrapFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using AllocLogFn = std::uint8_t*(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint8_t);
    using SetExtraFn = void(__fastcall*)(std::uint8_t*, std::uint64_t, std::uint64_t*);
    using EnqueueFn = void(__fastcall*)(std::uint8_t*, std::uint32_t);
    using EmitFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t, std::uint8_t);
    using EmitSimpleFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using RelayFn = std::uint64_t(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";

    std::uint8_t* dstObj = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(dstGuid, 8ULL, kSrcPath, 3786);
    std::uint64_t wrapped = dstObj ? reinterpret_cast<WrapFn>(0x1412CDD60ULL)(dstObj) : 0ULL;

    std::uint8_t* rec = reinterpret_cast<AllocLogFn>(0x141277CA0ULL)(
        eventType, static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(srcGuid)),
        static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(dstGuid)), spellId, flag);
    *reinterpret_cast<std::uint32_t*>(rec + 384) &= ~0xFu;
    *reinterpret_cast<std::uint32_t*>(rec + 196) |= 0x10u;
    *reinterpret_cast<std::int32_t*>(rec + 360) = school;
    *reinterpret_cast<std::int32_t*>(rec + 364) = resisted;
    *reinterpret_cast<std::int32_t*>(rec + 368) = blocked;
    *reinterpret_cast<std::uint32_t*>(rec + 356) = amount;
    *reinterpret_cast<std::int32_t*>(rec + 376) = absorbed;
    *reinterpret_cast<std::uint32_t*>(rec + 380) = hitInfo;
    *reinterpret_cast<std::uint32_t*>(rec + 372) = hitInfo2;
    *reinterpret_cast<std::uint32_t*>(rec + 384) |=
        (isCrit & 0xF1u) | (2u * ((isGlancing & 0xF9u) | (2u * ((2u * isOffHand) | (isCrushing & 0xFDu)))));

    reinterpret_cast<SetExtraFn>(0x141280F20ULL)(rec, extra, (eventType == 1) ? srcGuid : dstGuid);
    *reinterpret_cast<std::uint64_t*>(rec + 344) = wrapped;
    reinterpret_cast<EnqueueFn>(0x141275550ULL)(rec, timestamp);

    const auto* playerGuid = reinterpret_cast<const std::uint64_t*>(0x142F90520ULL);
    if (dstGuid[0] != playerGuid[0] || dstGuid[1] != playerGuid[1]) {
        return playerGuid[1];
    }

    if (absorbed > 0) {
        struct RelayCtx { std::uint64_t vtbl; std::uint32_t amount; std::int32_t absorbed; std::uint8_t crit; };
        RelayCtx ctx{ 0x1427C3CE8ULL, amount, absorbed, isCrit };
        auto* gCtx = reinterpret_cast<std::uint64_t*>(0x142F88F30ULL);
        *gCtx = reinterpret_cast<std::uint64_t>(&ctx);
        std::uint64_t stream = *reinterpret_cast<const std::uint64_t*>(eventType == 9 ? 0x142BA7EF0ULL : 0x142BA7E98ULL);
        std::uint64_t res = reinterpret_cast<RelayFn>(0x141099990ULL)(stream);
        *gCtx = 0ULL;
        return res;
    }
    if (hitInfo) {
        return reinterpret_cast<EmitFn>(0x1412803A0ULL)(eventType == 9 ? 21ULL : 10ULL, amount, hitInfo, isCrit);
    }
    if (hitInfo2) {
        return reinterpret_cast<EmitFn>(0x1412803A0ULL)(eventType == 9 ? 22ULL : 11ULL, amount, hitInfo2, isCrit);
    }
    std::uint64_t code = isCrit ? 1ULL : (eventType == 40 ? 36ULL : (eventType == 9 ? 12ULL : 2ULL));
    return reinterpret_cast<EmitSimpleFn>(0x141280300ULL)(code, amount);
}

// 0x14127F230 (605B) - UnitCombatLog_AddHealEvent
std::uint64_t __fastcall UnitCombatLog_AddHealEvent(
    std::int32_t eventType, const std::uint64_t* srcGuid, const std::uint64_t* dstGuid,
    std::uint32_t spellId, std::uint32_t amount, std::int32_t overheal,
    std::int32_t absorbed, std::int32_t flags, std::uint8_t isCrit,
    std::uint32_t timestamp, std::uint64_t extra, std::uint64_t wrapped) {
    using AllocLogFn = std::uint8_t*(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint8_t);
    using SetExtraFn = void(__fastcall*)(std::uint8_t*, std::uint64_t, const std::uint64_t*);
    using EnqueueFn = void(__fastcall*)(std::uint8_t*, std::uint32_t);
    using GetSpellFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using GetU16Fn = std::uint16_t(__fastcall*)(std::uint64_t);
    using GetRecFn = std::uint64_t(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using GetBaseFn = std::int32_t(__fastcall*)(std::uint32_t, std::uint64_t, std::uint64_t);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using FormatNameFn = std::uint64_t(__fastcall*)(const std::uint64_t*);
    using RelayFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using EmitFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);
    using GetFlagFn = std::uint8_t(__fastcall*)();
    using ResolveMaskFn = std::uint8_t*(__fastcall*)(const std::uint64_t*, std::uint32_t, const char*, std::int32_t);
    using FloatTextFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::int32_t, std::uint32_t, std::int32_t, std::uint8_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";

    std::uint8_t* rec = reinterpret_cast<AllocLogFn>(0x141277CA0ULL)(
        eventType, static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(srcGuid)),
        static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(dstGuid)), spellId, 0u);
    *reinterpret_cast<std::uint32_t*>(rec + 196) |= 0x20u;
    *reinterpret_cast<std::int32_t*>(rec + 360) = absorbed;
    *reinterpret_cast<std::int32_t*>(rec + 364) = flags;
    *reinterpret_cast<std::int32_t*>(rec + 356) = overheal;
    *reinterpret_cast<std::uint32_t*>(rec + 352) = amount;
    rec[368] = isCrit;
    reinterpret_cast<SetExtraFn>(0x141280F20ULL)(rec, extra, dstGuid);
    *reinterpret_cast<std::uint64_t*>(rec + 344) = wrapped;
    reinterpret_cast<EnqueueFn>(0x141275550ULL)(rec, timestamp);

    const auto* petGuid = reinterpret_cast<const std::uint64_t*>(0x142F42C10ULL);
    if (eventType == 35 && (srcGuid[0] != petGuid[0] || srcGuid[1] != petGuid[1])) {
        std::uint64_t sp = reinterpret_cast<GetSpellFn>(0x142374A00ULL)(spellId);
        if (sp) {
            std::uint16_t durId = reinterpret_cast<GetU16Fn>(0x1410B33B0ULL)(sp);
            std::uint64_t durRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL)(
                reinterpret_cast<void*>(0x142CD68E0ULL), durId, 0ULL, &isCrit);
            if (durRec) {
                std::int32_t base = reinterpret_cast<GetBaseFn>(0x1410D04D0ULL)(spellId, 0ULL, 0ULL);
                std::int32_t step = static_cast<std::int32_t>(reinterpret_cast<GetU32Fn>(0x1410B8CC0ULL)(durRec));
                std::int32_t val = static_cast<std::int32_t>(reinterpret_cast<GetU32Fn>(0x1410B7E00ULL)(durRec)) + step * base;
                std::int32_t maxVal = static_cast<std::int32_t>(reinterpret_cast<GetU32Fn>(0x1410B4A30ULL)(durRec));
                if ((val < maxVal ? val : maxVal) > 30000) {
                    return static_cast<std::uint64_t>(maxVal);
                }
            }
        }
    }

    const auto* playerGuid = reinterpret_cast<const std::uint64_t*>(0x142F90520ULL);
    if (dstGuid[0] == playerGuid[0] && dstGuid[1] == playerGuid[1]) {
        std::uint64_t name = reinterpret_cast<FormatNameFn>(0x141278280ULL)(srcGuid);
        if (eventType == 35) {
            struct RelayCtx { std::uint64_t vtbl; std::uint64_t name; std::uint32_t amount; };
            RelayCtx ctx{ 0x1427C3CC8ULL, name, amount };
            auto* gCtx = reinterpret_cast<std::uint64_t*>(0x142F88F30ULL);
            *gCtx = reinterpret_cast<std::uint64_t>(&ctx);
            std::uint64_t res = reinterpret_cast<RelayFn>(0x141099990ULL)(*reinterpret_cast<const std::uint64_t*>(0x142BA7F18ULL));
            *gCtx = 0ULL;
            return res;
        }
        return reinterpret_cast<EmitFn>(0x1412804E0ULL)(isCrit ? 34ULL : 35ULL, name, amount);
    }

    std::uint32_t mask = reinterpret_cast<GetFlagFn>(0x1413EA990ULL)();
    std::uint8_t* dst = reinterpret_cast<ResolveMaskFn>(0x141485300ULL)(dstGuid, mask, kSrcPath, 3920);
    if (dst) {
        return reinterpret_cast<FloatTextFn>(0x1413E2020ULL)(
            dst, static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(srcGuid)), amount, 0, isCrit, 0);
    }
    return 0ULL;
}

// 0x141275550 (603B) - UnitCombatLog_EnqueueEntry
void __fastcall UnitCombatLog_EnqueueEntry(std::uint8_t* entry, std::uint32_t ageMs) {
    using NowFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using IsReplayFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetMapIdFn = std::uint32_t(__fastcall*)();
    using GetRecFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using GetU8Fn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using CheckUnitFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using DistSqFn = float(__fastcall*)(std::uint8_t*, void*);
    using TrackFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using FlushFn = void(__fastcall*)(std::uint64_t);
    using DispatchFn = void(__fastcall*)();

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";

    auto nowFn = reinterpret_cast<NowFn>(0x14097B680ULL);
    std::uint32_t now = nowFn(reinterpret_cast<std::uint64_t>(entry));
    *reinterpret_cast<std::uint32_t*>(entry + 16) = now - ageMs;

    bool enqueue = false;
    if (reinterpret_cast<IsReplayFn>(0x14191A360ULL)(1ULL)) {
        enqueue = true;
    } else {
        std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
        std::uint8_t srcGuid[16]{};
        std::uint8_t dstGuid[16]{};
        std::memcpy(srcGuid, entry + 32, 16);
        std::memcpy(dstGuid, entry + 72, 16);
        auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
        std::uint8_t* srcObj = resolve(srcGuid, 8ULL, kSrcPath, 535);
        std::uint8_t* dstObj = resolve(dstGuid, 8ULL, kSrcPath, 536);
        if (!player || (!srcObj && !dstObj)) {
            enqueue = true;
        } else {
            std::uint32_t mapId = reinterpret_cast<GetMapIdFn>(0x1415DD430ULL)();
            if (mapId) {
                std::uint8_t tok = 0u;
                std::uint8_t* rec = reinterpret_cast<GetRecFn>(0x1408644B0ULL)(
                    reinterpret_cast<void*>(0x142D16F50ULL), mapId, 0ULL, &tok);
                if (rec) {
                    std::uint8_t instType = reinterpret_cast<GetU8Fn>(0x1407006F0ULL)(rec + 24);
                    if (instType == 1u || instType == 2u || instType == 5u) {
                        enqueue = true;
                    }
                }
            }
            if (!enqueue && reinterpret_cast<CheckUnitFn>(0x14124A33CULL)(player)) {
                enqueue = true;
            }
            if (!enqueue) {
                auto distSq = reinterpret_cast<DistSqFn>(0x1410C0AF0ULL);
                if (srcObj) {
                    float pos[3]{};
                    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(srcObj);
                    reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(vtbl[56])(srcObj, pos);
                    if (distSq(player, pos) < 2500.0f) {
                        enqueue = true;
                    }
                }
                if (!enqueue && dstObj) {
                    float pos[3]{};
                    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(dstObj);
                    reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(vtbl[56])(dstObj, pos);
                    if (distSq(player, pos) < 2500.0f) {
                        enqueue = true;
                    }
                }
            }
        }
    }

    if (!enqueue) {
        return;
    }

    auto* link = reinterpret_cast<std::uint64_t*>(entry);
    if (link[0]) {
        std::uint64_t prev = link[1];
        auto* prevSlot = ((prev & 1ULL) || !prev)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(entry)) - *reinterpret_cast<const std::int32_t*>(link[0] + 8));
        *prevSlot = link[0];
        *reinterpret_cast<std::uint64_t*>(link[0] + 8) = link[1];
        link[0] = 0ULL;
        link[1] = 0ULL;
    }

    auto* gHead = reinterpret_cast<std::uint64_t**>(0x142BA8008ULL);
    std::uint64_t* head = *gHead;
    link[0] = reinterpret_cast<std::uint64_t>(head);
    link[1] = head[1];
    head[1] = reinterpret_cast<std::uint64_t>(entry);
    *gHead = link;

    auto* gFirst = reinterpret_cast<std::uint8_t**>(0x142F88F38ULL);
    std::uint8_t* first = *gFirst;
    if (!first) {
        *gFirst = entry;
        if (*reinterpret_cast<const std::int32_t*>(entry + 24) != 0) {
            return;
        }
        auto track = reinterpret_cast<TrackFn>(0x141277AF0ULL);
        track(entry, entry + 32);
        track(entry, entry + 72);
        track(entry, entry + 112);
        reinterpret_cast<DispatchFn>(0x14127FAE0ULL)();
        return;
    }

    if (*reinterpret_cast<const std::int32_t*>(first + 24) != 0) {
        std::int32_t deadline = *reinterpret_cast<const std::int32_t*>(first + 16) + 3000;
        if (static_cast<std::int32_t>(nowFn(reinterpret_cast<std::uint64_t>(head))) - deadline >= 0) {
            reinterpret_cast<FlushFn>(0x141275D60ULL)(reinterpret_cast<std::uint64_t>(first));
            *reinterpret_cast<std::int32_t*>((*gFirst) + 24) = 0;
            reinterpret_cast<FlushFn>(0x141277C70ULL)(reinterpret_cast<std::uint64_t>(*gFirst));
            reinterpret_cast<DispatchFn>(0x14127FAE0ULL)();
        }
    }
}
