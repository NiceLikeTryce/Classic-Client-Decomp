#include "wow/combat.h"

#include <cstdint>

// 0x141280710 (2450B) - UnitCombatLog_ProcessSwingResult
std::uint64_t __fastcall UnitCombatLog_ProcessSwingResult(std::uint8_t* swing, std::uint64_t extra) {
    using GetGuidFn = const std::uint64_t*(__fastcall*)();
    using NotifyCritFn = void(__fastcall*)(std::uint64_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using ApplyHitFn = void(__fastcall*)(std::uint8_t*, std::uint8_t, std::uint32_t);
    using CheckActiveFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using WrapFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using AllocLogFn = std::uint8_t*(__fastcall*)(std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint8_t);
    using SetExtraFn = void(__fastcall*)(std::uint8_t*, std::uint64_t, std::uint8_t*);
    using EnqueueFn = void(__fastcall*)(std::uint8_t*, std::uint32_t);
    using EmitFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t, std::uint8_t);
    using EmitSimpleFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using RelayFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetSpellFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using EmitMissFn = void(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";

    const std::uint64_t* pGuid = reinterpret_cast<GetGuidFn>(0x141269370ULL)();
    std::int32_t swingKind = *reinterpret_cast<const std::int32_t*>(swing + 268);
    if (pGuid[0] == *reinterpret_cast<const std::uint64_t*>(swing) &&
        pGuid[1] == *reinterpret_cast<const std::uint64_t*>(swing + 8) &&
        swingKind == 1) {
        reinterpret_cast<NotifyCritFn>(0x14167ABA0ULL)(5ULL);
    }

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(swing + 32);
    if ((flags & 0x800000u) != 0u) {
        std::uint8_t* src = resolve(swing, 8ULL, kSrcPath, 4863);
        if (src) {
            reinterpret_cast<ApplyHitFn>(0x1412DBC30ULL)(src, 1u, *reinterpret_cast<const std::uint32_t*>(swing + 284));
        }
    }

    if (!reinterpret_cast<CheckActiveFn>(0x1413A01A0ULL)(swing)) {
        return 0ULL;
    }

    auto allocLog = reinterpret_cast<AllocLogFn>(0x141277CA0ULL);
    auto enqueue = reinterpret_cast<EnqueueFn>(0x141275550ULL);
    auto getSpell = reinterpret_cast<GetSpellFn>(0x1423765E0ULL);
    auto hasFlag = reinterpret_cast<CheckFlagFn>(0x142376580ULL);
    auto emitMiss = reinterpret_cast<EmitMissFn>(0x1412802C0ULL);
    const auto* playerGuid = reinterpret_cast<const std::uint64_t*>(0x142F90520ULL);

    auto sumSub = [&](std::size_t baseOff) -> std::int32_t {
        std::int32_t s = 0;
        for (int i = 0; i < 5; ++i) {
            if (*reinterpret_cast<const std::int32_t*>(swing + 68 + i * 4)) {
                s += *reinterpret_cast<const std::int32_t*>(swing + baseOff + i * 4);
            }
        }
        return s;
    };

    if (swingKind == 1 || swingKind == 5) {
        std::uint32_t dmg = *reinterpret_cast<const std::uint32_t*>(swing + 36);
        if (dmg) {
            std::int32_t absorbed = sumSub(228);
            std::uint32_t resisted = static_cast<std::uint32_t>(sumSub(188));
            std::int32_t blocked = *reinterpret_cast<const std::int32_t*>(swing + 68);
            std::uint32_t hitInfo = *reinterpret_cast<const std::uint32_t*>(swing + 280);
            std::int32_t school = *reinterpret_cast<const std::int32_t*>(swing + 40);
            std::int32_t overkill = *reinterpret_cast<const std::int32_t*>(swing + 44);
            bool isCrit = (flags & 0x200u) != 0u;
            std::uint32_t b0 = (flags >> 16) & 1u;
            std::uint32_t b1 = (flags >> 17) & 1u;
            std::uint32_t b2 = (flags >> 2) & 1u;

            std::uint8_t* dstObj = resolve(swing + 16, 8ULL, kSrcPath, 3786);
            std::uint64_t wrapped = dstObj ? reinterpret_cast<WrapFn>(0x1412CDD60ULL)(dstObj) : 0ULL;

            std::uint8_t* rec = allocLog(
                1, static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(swing)),
                static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(swing + 16)), 0, 0u);
            *reinterpret_cast<std::uint32_t*>(rec + 196) |= 0x10u;
            *reinterpret_cast<std::uint32_t*>(rec + 384) &= ~0xFu;
            *reinterpret_cast<std::uint32_t*>(rec + 356) = dmg;
            *reinterpret_cast<std::int32_t*>(rec + 360) = school;
            *reinterpret_cast<std::int32_t*>(rec + 364) = overkill;
            *reinterpret_cast<std::int32_t*>(rec + 368) = blocked;
            *reinterpret_cast<std::int32_t*>(rec + 376) = absorbed;
            *reinterpret_cast<std::uint32_t*>(rec + 380) = hitInfo;
            *reinterpret_cast<std::uint32_t*>(rec + 372) = resisted;
            *reinterpret_cast<std::uint32_t*>(rec + 384) |=
                (isCrit ? 1u : 0u) | (2u * (b0 | (2u * (b1 | (2u * b2)))));
            reinterpret_cast<SetExtraFn>(0x141280F20ULL)(rec, extra, swing);
            *reinterpret_cast<std::uint64_t*>(rec + 344) = wrapped;
            enqueue(rec, 0u);

            const auto* dstGuid = reinterpret_cast<const std::uint64_t*>(swing + 16);
            if (dstGuid[0] == playerGuid[0] && dstGuid[1] == playerGuid[1]) {
                if (absorbed > 0) {
                    struct RelayCtx { std::uint64_t vtbl; std::uint32_t dmg; std::int32_t absorbed; bool crit; };
                    RelayCtx ctx{ 0x1427C3CE8ULL, dmg, absorbed, isCrit };
                    auto* gCtx = reinterpret_cast<std::uint64_t*>(0x142F88F30ULL);
                    *gCtx = reinterpret_cast<std::uint64_t>(&ctx);
                    std::uint64_t res = reinterpret_cast<RelayFn>(0x141099990ULL)(*reinterpret_cast<const std::uint64_t*>(0x142BA7E98ULL));
                    *gCtx = 0ULL;
                    return res;
                }
                if (hitInfo) {
                    return reinterpret_cast<EmitFn>(0x1412803A0ULL)(10ULL, dmg, hitInfo, isCrit ? 1u : 0u);
                }
                if (resisted) {
                    return reinterpret_cast<EmitFn>(0x1412803A0ULL)(11ULL, dmg, resisted, isCrit ? 1u : 0u);
                }
                return reinterpret_cast<EmitSimpleFn>(0x141280300ULL)(isCrit ? 1ULL : 2ULL, dmg);
            }
            return playerGuid[1];
        }
    }

    auto isDstPlayer = [&]() -> bool {
        const auto* dstGuid = reinterpret_cast<const std::uint64_t*>(swing + 16);
        return dstGuid[0] == playerGuid[0] && dstGuid[1] == playerGuid[1];
    };
    auto emitSwingMiss = [&](std::uint8_t missType, std::uint64_t uiCode, std::uint32_t extraFlag,
                             std::int32_t f372, std::int32_t f360, std::int32_t f376, std::int32_t f380) -> std::uint64_t {
        if (hasFlag(getSpell(0u), 12ULL, 0x2000ULL)) {
            return 1ULL;
        }
        std::uint8_t* rec = allocLog(
            2, static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(swing)),
            static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(swing + 16)), 0, 0u);
        *reinterpret_cast<std::uint32_t*>(rec + 356) =
            (*reinterpret_cast<const std::uint32_t*>(rec + 356) & ~1u) | ((flags >> 2) & 1u);
        *reinterpret_cast<std::uint32_t*>(rec + 196) |= (4u | extraFlag);
        rec[352] = missType;
        if (extraFlag & 0x2000u) {
            *reinterpret_cast<std::int32_t*>(rec + 372) = f372;
            *reinterpret_cast<std::int32_t*>(rec + 360) = f360;
        }
        if (extraFlag & 0x4000u) {
            *reinterpret_cast<std::int32_t*>(rec + 376) = f376;
        }
        if (extraFlag & 0x8000u) {
            *reinterpret_cast<std::int32_t*>(rec + 380) = f380;
        }
        if (isDstPlayer()) {
            emitMiss(uiCode);
        }
        enqueue(rec, 0u);
        return 0ULL;
    };

    if (flags & 0x10u) {
        return emitSwingMiss(1u, 3ULL, 0u, 0, 0, 0, 0);
    }
    if (flags & 0x20u) {
        return emitSwingMiss(10u, 11ULL, 0x2000u, sumSub(188), *reinterpret_cast<const std::int32_t*>(swing + 40), 0, 0);
    }
    if (flags & 0x80u) {
        return emitSwingMiss(2u, 9ULL, 0x4000u, 0, 0, sumSub(228), 0);
    }
    switch (swingKind) {
    case 2: return emitSwingMiss(3u, 4ULL, 0u, 0, 0, 0, 0);
    case 3: return emitSwingMiss(4u, 5ULL, 0u, 0, 0, 0, 0);
    case 5: return emitSwingMiss(5u, 10ULL, 0x8000u, 0, 0, 0, *reinterpret_cast<const std::int32_t*>(swing + 280));
    case 6: return emitSwingMiss(6u, 6ULL, 0u, 0, 0, 0, 0);
    case 7: return emitSwingMiss(7u, 7ULL, 0u, 0, 0, 0, 0);
    case 8: return emitSwingMiss(9u, 8ULL, 0u, 0, 0, 0, 0);
    default: return 0ULL;
    }
}
