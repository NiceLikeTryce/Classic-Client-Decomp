#include "wow/combat.h"

#include <cstdint>
#include <cstring>

// 0x141280710 (2450B) - UnitCombatLog_C_DispatchEvent
std::uint64_t __fastcall UnitCombatLog_C_DispatchEvent(std::uint8_t* ev, std::uint64_t extra) {
    using GetPlayerGuidFn = const std::uint64_t*(__fastcall*)();
    using NotifyFn = void(__fastcall*)(std::uint64_t);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using SetFlagFn = void(__fastcall*)(std::uint8_t*, std::uint8_t, std::uint32_t);
    using CheckEmitFn = std::uint8_t(__fastcall*)(const void*);
    using GetSourceFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using AllocLogFn = std::uint8_t*(__fastcall*)(std::int32_t, const void*, const void*, std::int32_t, std::int32_t);
    using FillDamageFn = void(__fastcall*)(std::uint8_t*, std::uint64_t, const void*);
    using PushLogFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint64_t);
    using SendStatFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t, std::uint8_t);
    using SendSimpleFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using RelayFn = std::uint64_t(__fastcall*)(const void*);
    using GetMgrFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using IsFilteredFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using NotifySelfFn = void(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";

    const auto* selfGuid = reinterpret_cast<GetPlayerGuidFn>(0x141269370ULL)();
    const auto* evSrc = reinterpret_cast<const std::uint64_t*>(ev);
    if (selfGuid[0] == evSrc[0] && selfGuid[1] == evSrc[1] && *reinterpret_cast<const std::uint32_t*>(ev + 268) == 1u) {
        reinterpret_cast<NotifyFn>(0x14167ABA0ULL)(5ULL);
    }

    std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(ev + 32);
    if ((flags & 0x800000u) != 0u) {
        std::uint8_t* srcObj = reinterpret_cast<GetObjFn>(0x141485370ULL)(ev, 8ULL, kSrcPath, 4863ULL);
        if (srcObj) {
            reinterpret_cast<SetFlagFn>(0x1412DBC30ULL)(srcObj, 1u, *reinterpret_cast<const std::uint32_t*>(ev + 284));
        }
    }

    std::uint8_t shouldEmit = reinterpret_cast<CheckEmitFn>(0x1413A01A0ULL)(ev);
    if (!shouldEmit) {
        return 0ULL;
    }

    const auto* playerGuid = reinterpret_cast<const std::uint64_t*>(0x142F90520ULL);
    const auto* dstGuid = reinterpret_cast<const std::uint64_t*>(ev + 16);
    std::int32_t action = *reinterpret_cast<const std::int32_t*>(ev + 268);

    auto sumBlock = [&](std::size_t baseOff) -> std::int32_t {
        std::int32_t total = 0;
        for (int i = 0; i < 5; ++i) {
            if (*reinterpret_cast<const std::uint32_t*>(ev + 68 + i * 4) != 0u) {
                total += *reinterpret_cast<const std::int32_t*>(ev + baseOff + i * 4);
            }
        }
        return total;
    };

    if (((action - 1) & 0xFFFFFFFB) == 0) {
        std::uint32_t spellId = *reinterpret_cast<const std::uint32_t*>(ev + 36);
        if (spellId != 0u) {
            std::int32_t totalDmg = sumBlock(228);
            std::int32_t totalRaw = sumBlock(188);
            flags = *reinterpret_cast<const std::uint32_t*>(ev + 32);
            std::uint32_t overkill = *reinterpret_cast<const std::uint32_t*>(ev + 280);
            std::uint8_t isCrit = (flags & 0x200u) != 0u ? 1u : 0u;
            std::uint32_t bit2 = (flags >> 2) & 1u;
            std::uint32_t bit17 = (flags >> 17) & 1u;
            std::uint32_t bit16 = (flags >> 16) & 1u;

            std::uint8_t* dstObj = reinterpret_cast<GetObjFn>(0x141485370ULL)(ev + 16, 8ULL, kSrcPath, 3786ULL);
            std::uint64_t srcInfo = dstObj ? reinterpret_cast<GetSourceFn>(0x1412CDD60ULL)(dstObj) : 0ULL;

            std::uint8_t* entry = reinterpret_cast<AllocLogFn>(0x141277CA0ULL)(1, ev, ev + 16, 0, 0);
            *reinterpret_cast<std::uint32_t*>(entry + 196) |= 0x10u;
            *reinterpret_cast<std::uint32_t*>(entry + 384) &= ~0xFu;
            *reinterpret_cast<std::uint32_t*>(entry + 356) = spellId;
            *reinterpret_cast<std::uint32_t*>(entry + 360) = *reinterpret_cast<const std::uint32_t*>(ev + 40);
            *reinterpret_cast<std::uint32_t*>(entry + 364) = *reinterpret_cast<const std::uint32_t*>(ev + 44);
            *reinterpret_cast<std::uint32_t*>(entry + 368) = *reinterpret_cast<const std::uint32_t*>(ev + 68);
            *reinterpret_cast<std::int32_t*>(entry + 376) = totalDmg;
            *reinterpret_cast<std::uint32_t*>(entry + 380) = overkill;
            *reinterpret_cast<std::int32_t*>(entry + 372) = totalRaw;
            *reinterpret_cast<std::uint32_t*>(entry + 384) |= isCrit | (2u * (bit16 | (2u * (bit17 | (2u * bit2)))));

            reinterpret_cast<FillDamageFn>(0x141280F20ULL)(entry, extra, ev);
            *reinterpret_cast<std::uint64_t*>(entry + 344) = srcInfo;
            std::uint64_t res = reinterpret_cast<PushLogFn>(0x141275550ULL)(entry, 0ULL);

            if (dstGuid[0] == playerGuid[0] && dstGuid[1] == playerGuid[1]) {
                if (totalDmg > 0) {
                    struct RelayCtx {
                        const void* vtbl;
                        std::uint32_t spell;
                        std::int32_t dmg;
                        std::uint8_t crit;
                    } ctx{ reinterpret_cast<const void*>(0x1427C3CE8ULL), spellId, totalDmg, isCrit };
                    auto** globalCtx = reinterpret_cast<void**>(0x142F88F30ULL);
                    *globalCtx = &ctx;
                    res = reinterpret_cast<RelayFn>(0x141099990ULL)(reinterpret_cast<const void*>(0x142BA7E98ULL));
                    *globalCtx = nullptr;
                } else if (overkill != 0u) {
                    return reinterpret_cast<SendStatFn>(0x1412803A0ULL)(10ULL, spellId, overkill, isCrit);
                } else if (totalRaw != 0) {
                    return reinterpret_cast<SendStatFn>(0x1412803A0ULL)(11ULL, spellId, static_cast<std::uint32_t>(totalRaw), isCrit);
                } else {
                    return reinterpret_cast<SendSimpleFn>(0x141280300ULL)(isCrit ? 1ULL : 2ULL, spellId);
                }
            }
            return res;
        }
    }

    auto emitSimple = [&](std::uint8_t typeId, std::uint32_t flagMask, std::uint64_t notifyId, std::int32_t val372, std::int32_t val360, std::int32_t val376, std::uint32_t val380) -> std::uint64_t {
        std::uint64_t mgr = reinterpret_cast<GetMgrFn>(0x1423765E0ULL)(0ULL);
        if (reinterpret_cast<IsFilteredFn>(0x142376580ULL)(mgr, 12ULL, 0x2000ULL) != 0u) {
            return 1ULL;
        }
        std::uint8_t* entry = reinterpret_cast<AllocLogFn>(0x141277CA0ULL)(2, ev, ev + 16, 0, 0);
        *reinterpret_cast<std::uint32_t*>(entry + 356) &= ~1u;
        *reinterpret_cast<std::uint32_t*>(entry + 356) |= (flags >> 2) & 1u;
        *reinterpret_cast<std::uint32_t*>(entry + 196) |= flagMask;
        entry[352] = typeId;
        if (flagMask & 0x2000u) {
            *reinterpret_cast<std::int32_t*>(entry + 372) = val372;
            *reinterpret_cast<std::int32_t*>(entry + 360) = val360;
        }
        if (flagMask & 0x4000u) {
            *reinterpret_cast<std::int32_t*>(entry + 376) = val376;
        }
        if (flagMask & 0x8000u) {
            *reinterpret_cast<std::uint32_t*>(entry + 380) = val380;
        }
        if (dstGuid[0] == playerGuid[0] && dstGuid[1] == playerGuid[1]) {
            reinterpret_cast<NotifySelfFn>(0x1412802C0ULL)(notifyId);
        }
        return reinterpret_cast<PushLogFn>(0x141275550ULL)(entry, 0ULL);
    };

    flags = *reinterpret_cast<const std::uint32_t*>(ev + 32);
    if ((flags & 0x10u) != 0u) {
        return emitSimple(1u, 0x4u, 3ULL, 0, 0, 0, 0u);
    }
    if ((flags & 0x20u) != 0u) {
        return emitSimple(10u, 0x2004u, 11ULL, sumBlock(188), *reinterpret_cast<const std::int32_t*>(ev + 40), 0, 0u);
    }
    if ((flags & 0x80u) != 0u) {
        return emitSimple(2u, 0x4004u, 9ULL, 0, 0, sumBlock(228), 0u);
    }

    switch (action) {
        case 2: return emitSimple(3u, 0x4u, 4ULL, 0, 0, 0, 0u);
        case 3: return emitSimple(4u, 0x4u, 5ULL, 0, 0, 0, 0u);
        case 5: return emitSimple(5u, 0x8004u, 10ULL, 0, 0, 0, *reinterpret_cast<const std::uint32_t*>(ev + 280));
        case 6: return emitSimple(6u, 0x4u, 6ULL, 0, 0, 0, 0u);
        case 7: return emitSimple(7u, 0x4u, 7ULL, 0, 0, 0, 0u);
        case 8: return emitSimple(9u, 0x4u, 8ULL, 0, 0, 0, 0u);
        default: return static_cast<std::uint64_t>(static_cast<std::uint32_t>(action - 1));
    }
}
