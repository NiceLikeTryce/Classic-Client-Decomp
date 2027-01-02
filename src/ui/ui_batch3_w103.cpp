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
static void CopyFixed(char* dst, const char* src, std::size_t n) {
    for (std::size_t i = 0; i < n; ++i) {
        dst[i] = src[i];
        if (!src[i]) {
            return;
        }
    }
    dst[n] = '\0';
}
static void DestroySlotCb(std::uint64_t* slot) {
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    bool heap = (slot[0] & 1ULL) != 0ULL;
    void* obj = heap ? reinterpret_cast<void*>(slot[0] & ~1ULL) : static_cast<void*>(slot);
    if (!obj) {
        return;
    }
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(obj);
    reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(vtbl[0])(obj, 0ULL);
    if (heap) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(slot[0] & ~1ULL, 0ULL, 0xFFFFFFFAULL);
    }
    slot[0] = 1ULL;
}
} // namespace

// 0x1415CCEE0 (632B) - GameUI_CanInspect
std::int32_t __fastcall GameUI_CanInspect(std::uint64_t luaState) {
    using IsStrFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using ToStrFn = const char*(__fastcall*)(std::uint64_t, std::int32_t, std::uint64_t);
    using ErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using ParseUnitFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using IsArenaFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using RelAttackFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*, std::uint64_t);
    using RelFriendFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using ShowErrFn = void(__fastcall*)(std::uint64_t);
    using CheckInspectFn = std::uint8_t(__fastcall*)(void*);
    using GetMovePosFn = void(__fastcall*)(std::uint64_t, float*, std::uint64_t);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";

    if (!reinterpret_cast<IsStrFn>(0x140590130ULL)(luaState, 1)) {
        reinterpret_cast<ErrFn>(0x140591520ULL)(luaState, "Usage: CanInspect(unit [, showError])");
        return 0;
    }

    const char* tok = reinterpret_cast<ToStrFn>(0x140591520ULL)(luaState, 1, 0ULL);
    std::uint8_t guid[32]{};
    reinterpret_cast<ParseUnitFn>(0x141A2D1F0ULL)(guid, tok, 0ULL);

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    auto getPlayer = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL);
    auto showErr = reinterpret_cast<ShowErrFn>(0x1415D9A00ULL);
    std::uint8_t* target = resolve(guid, 16ULL, kSrcPath, 2414);
    bool ok = false;

    if (!target) {
        showErr((tok && *tok) ? 350ULL : 219ULL);
    } else {
        std::uint8_t* player = getPlayer();
        if (!player) {
            return 0;
        }
        std::uint8_t* me = getPlayer();
        std::uint8_t* tgt = resolve(guid, 16ULL, kSrcPath, 15842);
        const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
        bool valid = me && tgt && (typeFlags[tgt[32]] & 0x10u) != 0u;
        if (valid) {
            if (reinterpret_cast<IsArenaFn>(0x14191A360ULL)(1ULL)) {
                valid = !reinterpret_cast<RelAttackFn>(0x1412B7E20ULL)(me, tgt, 0ULL);
            } else {
                valid = (me == tgt) || reinterpret_cast<RelFriendFn>(0x1412B86F0ULL)(me, tgt) != 0u;
            }
        }
        if (!valid) {
            showErr(354ULL);
        } else {
            float pT[3]{}, pP[3]{};
            std::uint64_t* const* tVtbl = *reinterpret_cast<std::uint64_t* const* const*>(target);
            std::uint64_t* const* pVtbl = *reinterpret_cast<std::uint64_t* const* const*>(player);
            reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(tVtbl[56])(target, pT);
            reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(pVtbl[56])(player, pP);
            float dx = pP[0] - pT[0], dy = pP[1] - pT[1], dz = pP[2] - pT[2];
            if (dx * dx + dy * dy + dz * dz > 100.0f) {
                showErr(149ULL);
            } else {
                ok = true;
            }
        }
    }

    if (ok) {
        std::uint8_t* me2 = getPlayer();
        if (me2 && reinterpret_cast<CheckInspectFn>(0x1415F4A60ULL)(guid)) {
            std::uint8_t* tgt2 = resolve(guid, 16ULL, kSrcPath, 15870);
            float pT[3]{}, pM[3]{};
            std::uint64_t* const* tVtbl = *reinterpret_cast<std::uint64_t* const* const*>(tgt2);
            reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(tVtbl[56])(tgt2, pT);
            std::uint64_t mover = *reinterpret_cast<const std::uint64_t*>(me2 + 408);
            reinterpret_cast<GetMovePosFn>(0x14118EF40ULL)(mover, pM, mover + 32ULL);
            float dx = pM[0] - pT[0], dy = pM[1] - pT[1], dz = pM[2] - pT[2];
            ok = (dx * dx + dy * dy + dz * dz <= 100.0f);
        } else {
            ok = false;
        }
    }
    reinterpret_cast<PushBoolFn>(0x140590540ULL)(luaState, ok ? 1 : 0);
    return 1;
}

// 0x141A2CE30 (618B) - UnitGraph_GetUnitName
bool __fastcall UnitGraph_GetUnitName(
    const char* unitToken, std::uint64_t flags, char* outBuf, std::int32_t outCap,
    std::uint8_t allowCache, std::uint8_t showRealm) {
    using ParseFn = std::uint8_t(__fastcall*)(const char*, std::uint64_t, std::uint64_t*, std::uint8_t, std::int32_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using GetNameFn = const char*(__fastcall*)(std::uint8_t*, const char**, std::int32_t, std::int32_t);
    using FormatFn = void(__fastcall*)(char*, std::int32_t, const char*, const char*, const char*);
    using LookupPlayerFn = std::int64_t(__fastcall*)(void*, std::uint64_t*, std::uint64_t, std::uint64_t);
    using FormatPlayerFn = void(__fastcall*)(std::int64_t, char*, std::uint32_t, std::uint64_t);
    using LookupPetFn = const char*(__fastcall*)(void*, std::uint64_t*, std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitGraph.cpp";

    std::uint64_t guid[2]{ 0ULL, 0ULL };
    if (!reinterpret_cast<ParseFn>(0x141A2D230ULL)(unitToken, flags, guid, allowCache, 0)) {
        return false;
    }

    std::uint8_t* unit = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 8ULL, kSrcPath, 471);
    if (unit) {
        auto getName = reinterpret_cast<GetNameFn>(0x1412D0760ULL);
        if (showRealm) {
            const char* realm = nullptr;
            const char* name = getName(unit, &realm, 1, 0);
            if (name && realm) {
                reinterpret_cast<FormatFn>(0x14020D130ULL)(outBuf, outCap, "%s-%s", name, realm);
                return true;
            }
            if (outCap > 0) {
                CopyFixed(outBuf, name, static_cast<std::size_t>(outCap - 1));
            }
            return true;
        }
        const char* name = getName(unit, nullptr, 1, 0);
        if (outCap > 0) {
            CopyFixed(outBuf, name, static_cast<std::size_t>(outCap - 1));
        }
        return true;
    }

    std::uint32_t type = static_cast<std::uint32_t>(guid[1] >> 58);
    if (type == 2u) {
        std::int64_t rec = reinterpret_cast<LookupPlayerFn>(0x1409BD090ULL)(reinterpret_cast<void*>(0x142B8EA90ULL), guid, 0ULL, 0ULL);
        if (!rec) {
            return false;
        }
        if (showRealm) {
            reinterpret_cast<FormatPlayerFn>(0x1409BCFA0ULL)(rec, outBuf, static_cast<std::uint32_t>(outCap), 0ULL);
            return true;
        }
        if (outCap > 0) {
            CopyFixed(outBuf, reinterpret_cast<const char*>(rec + 1), static_cast<std::size_t>(outCap - 1));
        }
        return true;
    }
    if (type == 10u) {
        const char* petName = reinterpret_cast<LookupPetFn>(0x1409C1520ULL)(reinterpret_cast<void*>(0x142B8ED00ULL), guid, 0ULL, 0ULL);
        if (petName && outCap > 0) {
            CopyFixed(outBuf, petName, static_cast<std::size_t>(outCap - 1));
        }
        return true;
    }
    return true;
}

// 0x1419F4520 (615B) - GameTooltip_SetBagItemBySlotParam
std::int32_t __fastcall GameTooltip_SetBagItemBySlotParam(std::uint64_t luaState) {
    using GetArgIdxFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using ResolveTipFn = std::uint64_t(__fastcall*)(const char**, std::uint64_t, std::uint32_t, std::int32_t, std::int32_t, std::int32_t);
    using LuaErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using IsNumFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using ToIntFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using GetBagGuidFn = std::uint64_t(__fastcall*)(void*, std::uint32_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::int32_t);
    using GetItemFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::int32_t);
    using BuildParamsFn = void(__fastcall*)(void*, std::int32_t, void*);
    using ShowTipFn = std::uint8_t(__fastcall*)(std::uint64_t, void*);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::int32_t);
    using PushNilFn = void(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";

    const char* err = nullptr;
    std::uint32_t selfIdx = reinterpret_cast<GetArgIdxFn>(0x141A16B30ULL)(luaState);
    std::uint64_t tip = reinterpret_cast<ResolveTipFn>(0x140964320ULL)(&err, luaState, selfIdx, 1, 0, 0);
    if (err) {
        reinterpret_cast<LuaErrFn>(0x140591520ULL)(luaState, err);
        tip = 0ULL;
    }

    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    auto isNum = reinterpret_cast<IsNumFn>(0x140590100ULL);
    if (!player || !isNum(luaState, 2) || !isNum(luaState, 3)) {
        return 0;
    }

    auto toInt = reinterpret_cast<ToIntFn>(0x1405914A0ULL);
    std::int32_t bagIdx = toInt(luaState, 2);
    std::uint8_t* bag = nullptr;
    if (!bagIdx) {
        bag = player + 167904;
    } else if (static_cast<std::uint32_t>(bagIdx - 1) <= 9u) {
        std::uint8_t guidBuf[16]{};
        std::uint64_t bagGuid = reinterpret_cast<GetBagGuidFn>(0x1418049B0ULL)(guidBuf, static_cast<std::uint32_t>(bagIdx - 1));
        std::uint8_t* bagItem = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(bagGuid, 4ULL, kSrcPath, 14258);
        if (!bagItem) {
            return 0;
        }
        std::uint64_t* const* bVtbl = *reinterpret_cast<std::uint64_t* const* const*>(bagItem);
        bag = reinterpret_cast<std::uint8_t*(__fastcall*)(std::uint8_t*)>(bVtbl[106])(bagItem);
    }
    if (!bag) {
        return 0;
    }

    std::int32_t slot = toInt(luaState, 3) - 1;
    if (bag == player + 167904) {
        slot += 23;
    }
    auto pushNil = reinterpret_cast<PushNilFn>(0x1405907D0ULL);
    std::uint8_t* item = (slot >= 0 && slot < *reinterpret_cast<const std::int32_t*>(bag))
        ? reinterpret_cast<GetItemFn>(0x1413D1030ULL)(bag, slot) : nullptr;
    if (!item) {
        pushNil(luaState);
        return 1;
    }

    std::int32_t paramId = toInt(luaState, 4) - 1;
    const auto* itemDesc = *reinterpret_cast<const std::uint8_t* const*>(item + 16);
    std::uint64_t guid[2]{};
    std::memcpy(guid, itemDesc, 16);
    struct ParamVec { std::uint64_t data, count; std::int64_t cap, pad; } vec{};
    reinterpret_cast<BuildParamsFn>(0x141A13E40ULL)(&vec, *reinterpret_cast<const std::int32_t*>(itemDesc + 16), guid);

    bool found = false;
    std::uint64_t end = vec.data + 176ULL * vec.count;
    for (std::uint64_t p = vec.data; p != end; p += 176ULL) {
        if (*reinterpret_cast<const std::int32_t*>(p + 120) == paramId) {
            std::uint8_t shown = reinterpret_cast<ShowTipFn>(0x141A1E050ULL)(tip, reinterpret_cast<void*>(p));
            reinterpret_cast<PushBoolFn>(0x140590540ULL)(luaState, shown);
            found = true;
            break;
        }
    }
    if (!found) {
        pushNil(luaState);
    }

    for (std::uint64_t p = vec.data; p != end; p += 176ULL) {
        DestroySlotCb(reinterpret_cast<std::uint64_t*>(p));
    }
    if (vec.cap >= 0) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(vec.data, ".?AUSetItemParams@CGTooltip@@", 0xFFFFFFFAULL);
    }
    return 1;
}

// 0x141C3B190 (609B) - DomainAccess_CopyRuleNode
std::uint8_t* __fastcall DomainAccess_CopyRuleNode(std::uint8_t* dst, const std::uint8_t* src) {
    using CopyStrFn = void(__fastcall*)(std::uint8_t*, const std::uint8_t*);
    using DtorFn = void(__fastcall*)(std::uint8_t*);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CloneFn = std::uint8_t*(__fastcall*)(std::uint8_t*, const std::uint8_t*);
    using FreeSizeFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\WowBrowser\\DomainAccess.cpp";
    auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
    auto freeSz = reinterpret_cast<FreeSizeFn>(0x14020AE60ULL);

    *reinterpret_cast<std::uint32_t*>(dst) = *reinterpret_cast<const std::uint32_t*>(src);
    *reinterpret_cast<std::uint32_t*>(dst + 4) = *reinterpret_cast<const std::uint32_t*>(src + 4);
    reinterpret_cast<CopyStrFn>(0x141C3B870ULL)(dst + 8, src + 8);
    reinterpret_cast<CopyStrFn>(0x141C3BA30ULL)(dst + 56, src + 56);

    auto* dstSub = *reinterpret_cast<std::uint8_t**>(dst + 48);
    const auto* srcSub = *reinterpret_cast<const std::uint8_t* const*>(src + 48);
    if (dstSub) {
        if (srcSub) {
            DomainAccess_CopyRuleNode(dstSub, srcSub);
        } else {
            reinterpret_cast<DtorFn>(0x141C3B4B0ULL)(dstSub);
            freeSz(dstSub, 104ULL);
            *reinterpret_cast<std::uint64_t*>(dst + 48) = 0ULL;
        }
    } else if (srcSub) {
        std::uint8_t* mem = alloc(104ULL, 34, kSrcPath, Fnv1a(kSrcPath), 303, 0);
        *reinterpret_cast<std::uint8_t**>(dst + 48) = reinterpret_cast<CloneFn>(0x141C3ABD0ULL)(mem, srcSub);
    }

    auto* dstExt = *reinterpret_cast<std::uint8_t**>(dst + 96);
    const auto* srcExt = *reinterpret_cast<const std::uint8_t* const*>(src + 96);
    if (dstExt) {
        if (srcExt) {
            *reinterpret_cast<std::uint32_t*>(dstExt) = *reinterpret_cast<const std::uint32_t*>(srcExt);
            *reinterpret_cast<std::uint32_t*>(dstExt + 4) = *reinterpret_cast<const std::uint32_t*>(srcExt + 4);
            reinterpret_cast<CopyStrFn>(0x141C3B750ULL)(dstExt + 8, srcExt + 8);
            auto* d2 = *reinterpret_cast<std::uint8_t**>(dstExt + 48);
            const auto* s2 = *reinterpret_cast<const std::uint8_t* const*>(srcExt + 48);
            if (d2) {
                if (s2) {
                    reinterpret_cast<CopyStrFn>(0x141C3BB30ULL)(d2, s2);
                } else {
                    reinterpret_cast<DtorFn>(0x141C3B410ULL)(d2);
                    freeSz(d2, 104ULL);
                    *reinterpret_cast<std::uint64_t*>(dstExt + 48) = 0ULL;
                }
            } else if (s2) {
                std::uint8_t* mem = alloc(104ULL, 34, kSrcPath, Fnv1a(kSrcPath), 231, 0);
                *reinterpret_cast<std::uint8_t**>(dstExt + 48) = reinterpret_cast<CloneFn>(0x141C3AA40ULL)(mem, s2);
            }
        } else {
            auto* d2 = *reinterpret_cast<std::uint8_t**>(dstExt + 48);
            if (d2) {
                reinterpret_cast<DtorFn>(0x141C3B410ULL)(d2);
                freeSz(d2, 104ULL);
                *reinterpret_cast<std::uint64_t*>(dstExt + 48) = 0ULL;
            }
            reinterpret_cast<DtorFn>(0x141C3B190ULL)(dstExt + 8);
            freeSz(dstExt, 56ULL);
            *reinterpret_cast<std::uint64_t*>(dst + 96) = 0ULL;
        }
    } else if (srcExt) {
        std::uint8_t* mem = alloc(56ULL, 34, kSrcPath, Fnv1a(kSrcPath), 324, 0);
        *reinterpret_cast<std::uint8_t**>(dst + 96) = reinterpret_cast<CloneFn>(0x141C3AE10ULL)(mem, srcExt);
    }
    return dst;
}

// 0x141804E70 (608B) - ContainerFrame_OnBagSlotChanged
std::int32_t __fastcall ContainerFrame_OnBagSlotChanged(
    void* bagGuid, std::uint64_t byteOff, std::uint64_t unused, const std::uint64_t* newGuid) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::int32_t);
    using NotifyIdFn = void(__fastcall*)(std::uint32_t);
    using RebuildFn = void(__fastcall*)();
    using ClearCursorFn = void(__fastcall*)(void*, std::uint32_t);
    using ClearPendingFn = void(__fastcall*)(std::int32_t, std::uint32_t);
    using RefreshBagFn = void(__fastcall*)(void*);
    using QueryItemFn = void(__fastcall*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using UpdateQuestFn = void(__fastcall*)(std::uint8_t*, std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ContainerFrame.cpp";

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    std::uint8_t* bagObj = resolve(bagGuid, 4ULL, kSrcPath, 114);
    if (!bagObj) {
        return 1;
    }

    std::uint32_t slot = static_cast<std::uint32_t>(byteOff >> 4);
    std::uint64_t* const* bVtbl = *reinterpret_cast<std::uint64_t* const* const*>(bagObj);
    auto* bag = reinterpret_cast<std::uint8_t*(__fastcall*)(std::uint8_t*)>(bVtbl[106])(bagObj);
    std::uint64_t oldGuid[2]{ 0ULL, 0ULL };
    if (slot < *reinterpret_cast<const std::uint32_t*>(bag)) {
        std::memcpy(oldGuid, *reinterpret_cast<const std::uint8_t* const*>(bag + 8) + slot * 16ULL, 16);
    }

    std::uint8_t* newItem = resolve(newGuid, 2ULL, kSrcPath, 124);
    std::uint8_t* oldItem = resolve(oldGuid, 2ULL, kSrcPath, 125);
    if (oldGuid[0] != newGuid[0] || oldGuid[1] != newGuid[1]) {
        auto notify = reinterpret_cast<NotifyIdFn>(0x141769580ULL);
        if (newItem) notify(*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(newItem + 16) + 16ULL));
        if (oldItem) notify(*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(oldItem + 16) + 16ULL));
        if (*reinterpret_cast<const std::int32_t*>(0x1431C2A50ULL)) {
            *reinterpret_cast<std::uint8_t*>(0x1431C2A69ULL) = 1u;
        }
        reinterpret_cast<RebuildFn>(0x141809530ULL)();
    }

    reinterpret_cast<ClearCursorFn>(0x1415F3A00ULL)(oldGuid, 0xFFFFu);
    const auto* gSplitGuid = reinterpret_cast<const std::uint64_t*>(0x143172948ULL);
    auto* gSplitCount = reinterpret_cast<std::uint32_t*>(0x1431722C4ULL);
    if ((newGuid[0] == gSplitGuid[0] && newGuid[1] == gSplitGuid[1]) ||
        (oldGuid[0] == gSplitGuid[0] && oldGuid[1] == gSplitGuid[1]) ||
        ((gSplitGuid[1] >> 58) == 0ULL && *gSplitCount)) {
        reinterpret_cast<ClearPendingFn>(0x1415490F0ULL)(1, *gSplitCount);
    }
    *gSplitCount = 0u;
    *reinterpret_cast<std::uint64_t*>(0x143172948ULL) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(0x143172950ULL) = 0ULL;
    reinterpret_cast<RefreshBagFn>(0x141805F70ULL)(bagGuid);

    if (oldItem) {
        std::uint64_t cb[2]{ 0x1427C2D20ULL, 0x141805770ULL };
        reinterpret_cast<QueryItemFn>(0x1409ABBC0ULL)(
            reinterpret_cast<void*>(0x142CFD0B0ULL),
            *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(oldItem + 16) + 16ULL),
            cb, 0, 0);
        std::uint64_t ownerGuid[2]{};
        std::memcpy(ownerGuid, *reinterpret_cast<const void* const*>(oldItem + 392), 16);
        std::uint8_t* owner = resolve(ownerGuid, 8ULL, kSrcPath, 152);
        const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
        if (owner && (typeFlags[owner[32]] & 0x20u) != 0u) {
            std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
            reinterpret_cast<UpdateQuestFn>(0x1412666E0ULL)(
                player, *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(oldItem + 16) + 16ULL));
        }
    }
    return 1;
}

// 0x141C3AF30 (604B) - DomainAccess_CopyPatternNode
std::uint8_t* __fastcall DomainAccess_CopyPatternNode(std::uint8_t* dst, const std::uint8_t* src) {
    using CopyStrFn = void(__fastcall*)(std::uint8_t*, const std::uint8_t*);
    using DtorFn = void(__fastcall*)(std::uint8_t*);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CloneFn = std::uint8_t*(__fastcall*)(std::uint8_t*, const std::uint8_t*);
    using FreeSizeFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\WowBrowser\\DomainAccess.cpp";
    auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
    auto freeSz = reinterpret_cast<FreeSizeFn>(0x14020AE60ULL);

    *reinterpret_cast<std::uint32_t*>(dst) = *reinterpret_cast<const std::uint32_t*>(src);
    *reinterpret_cast<std::uint32_t*>(dst + 4) = *reinterpret_cast<const std::uint32_t*>(src + 4);
    reinterpret_cast<CopyStrFn>(0x141C3B750ULL)(dst + 8, src + 8);
    reinterpret_cast<CopyStrFn>(0x141C3B990ULL)(dst + 56, src + 56);

    auto* dstSub = *reinterpret_cast<std::uint8_t**>(dst + 48);
    const auto* srcSub = *reinterpret_cast<const std::uint8_t* const*>(src + 48);
    if (dstSub) {
        if (srcSub) {
            DomainAccess_CopyPatternNode(dstSub, srcSub);
        } else {
            reinterpret_cast<DtorFn>(0x141C3B410ULL)(dstSub);
            freeSz(dstSub, 104ULL);
            *reinterpret_cast<std::uint64_t*>(dst + 48) = 0ULL;
        }
    } else if (srcSub) {
        std::uint8_t* mem = alloc(104ULL, 34, kSrcPath, Fnv1a(kSrcPath), 152, 0);
        *reinterpret_cast<std::uint8_t**>(dst + 48) = reinterpret_cast<CloneFn>(0x141C3AA40ULL)(mem, srcSub);
    }

    auto* dstExt = *reinterpret_cast<std::uint8_t**>(dst + 96);
    const auto* srcExt = *reinterpret_cast<const std::uint8_t* const*>(src + 96);
    if (dstExt) {
        if (srcExt) {
            *reinterpret_cast<std::uint32_t*>(dstExt) = *reinterpret_cast<const std::uint32_t*>(srcExt);
            *reinterpret_cast<std::uint32_t*>(dstExt + 4) = *reinterpret_cast<const std::uint32_t*>(srcExt + 4);
            reinterpret_cast<CopyStrFn>(0x141C3B640ULL)(dstExt + 8, srcExt + 8);
            auto* d2 = *reinterpret_cast<std::uint32_t**>(dstExt + 48);
            const auto* s2 = *reinterpret_cast<const std::uint32_t* const*>(srcExt + 48);
            if (d2) {
                if (s2) {
                    d2[0] = s2[0];
                    d2[1] = s2[1];
                } else {
                    freeSz(reinterpret_cast<std::uint8_t*>(d2), 8ULL);
                    *reinterpret_cast<std::uint64_t*>(dstExt + 48) = 0ULL;
                }
            } else if (s2) {
                auto* pair = reinterpret_cast<std::uint32_t*>(alloc(8ULL, 34, kSrcPath, Fnv1a(kSrcPath), 79, 0));
                pair[0] = s2[0];
                pair[1] = s2[1];
                *reinterpret_cast<std::uint32_t**>(dstExt + 48) = pair;
            }
        } else {
            auto* d2 = *reinterpret_cast<std::uint8_t**>(dstExt + 48);
            if (d2) {
                freeSz(d2, 8ULL);
                *reinterpret_cast<std::uint64_t*>(dstExt + 48) = 0ULL;
            }
            reinterpret_cast<DtorFn>(0x141C3B110ULL)(dstExt + 8);
            freeSz(dstExt, 56ULL);
            *reinterpret_cast<std::uint64_t*>(dst + 96) = 0ULL;
        }
    } else if (srcExt) {
        std::uint8_t* mem = alloc(56ULL, 34, kSrcPath, Fnv1a(kSrcPath), 173, 0);
        *reinterpret_cast<std::uint8_t**>(dst + 96) = reinterpret_cast<CloneFn>(0x141C3AD20ULL)(mem, srcExt);
    }
    return dst;
}

// 0x1414C1C10 (596B) - Texture_GetOrCreateByFileId
std::uint8_t* __fastcall Texture_GetOrCreateByFileId(
    std::uint32_t fileId, std::uint64_t flags, std::uint32_t unused,
    std::uint16_t modeFlags, std::uint32_t reqFlags, std::uint8_t mipBias) {
    using LockFn = void(__fastcall*)(void*);
    using LookupFn = std::uint8_t*(__fastcall*)(std::uint32_t, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CtorFn = std::uint8_t*(__fastcall*)(std::uint8_t*);
    using InsertFn = void(__fastcall*)(void*, void*, void*);
    using AddRefFn = void(__fastcall*)(std::uint32_t, std::uint8_t*);
    using ReleaseFn = void(__fastcall*)(std::uint64_t);
    using QueueLoadFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\Texture.cpp";

    bool useGlobal = (modeFlags & 1u) == 0u;
    std::uint32_t lowFlags = static_cast<std::uint32_t>(flags);
    if (useGlobal) {
        std::uint32_t gSamples = *reinterpret_cast<const std::uint32_t*>(0x142BAC834ULL);
        std::uint8_t gMode = *reinterpret_cast<const std::uint8_t*>(0x142BAC7ADULL);
        std::uint32_t base = (lowFlags & ~7u) | (gMode & 7u);
        if ((base & 7u) != 5u) gSamples = 1u;
        lowFlags = (base & ~0x3E000u) | ((gSamples << 13) & 0x3E000u);
        flags = (flags & 0xFFFFFFFF00000000ULL) | lowFlags;
    } else if ((lowFlags & 7u) == 5u && (lowFlags & 0x3E000u) > 0x20000u) {
        lowFlags = (lowFlags & 0xFFFC1FFFu) | 0x20000u;
        flags = (flags & 0xFFFFFFFF00000000ULL) | lowFlags;
    }

    auto* lock = reinterpret_cast<void*>(0x14316BC50ULL);
    reinterpret_cast<LockFn>(0x1404E1F20ULL)(lock);
    std::uint8_t* tex = reinterpret_cast<LookupFn>(0x1414C19C0ULL)(fileId, flags);
    if (!tex) {
        std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(280ULL, 23, kSrcPath, Fnv1a(kSrcPath), 2899, 0);
        tex = reinterpret_cast<CtorFn>(0x1414BE4A0ULL)(mem);
        struct TexKey { std::uint64_t f; std::uint32_t id; std::uint8_t pad[4]; std::uint8_t* ptr; };
        TexKey key{ flags, fileId, {}, tex };
        tex[272] = static_cast<std::uint8_t>((tex[272] & ~0x10u) | (useGlobal ? 16u : 0u) | 1u);
        std::memcpy(tex + 256, &key, 16);
        std::uint8_t iterBuf[40]{};
        reinterpret_cast<InsertFn>(0x1414C6FA0ULL)(reinterpret_cast<void*>(0x142BAC848ULL), iterBuf, &key);

        *reinterpret_cast<std::uint32_t*>(tex + 248) = fileId;
        *reinterpret_cast<std::uint64_t*>(tex + 116) = flags;
        tex[272] = static_cast<std::uint8_t>((tex[272] & ~0x20u) | (((modeFlags >> 8) & 1u) ? 0u : 0x20u));
        tex[17] = mipBias;

        std::uint32_t tf = *reinterpret_cast<const std::uint32_t*>(tex + 12) & 0xFFFFF7C7u;
        if (modeFlags & 2u) tf |= 2u;
        if ((modeFlags & 4u) && *reinterpret_cast<const std::uint8_t*>(0x14316BD50ULL)) tf |= 4u;
        if (modeFlags & 0x20u) tf |= 0x100u;
        if (modeFlags & 0x40u) tf |= 0x200u;
        if (modeFlags & 0x80u) tf |= 0x400u;
        *reinterpret_cast<std::uint32_t*>(tex + 12) = tf;

        if ((modeFlags & 4u) == 0u && ((tf & 0x80u) == 0u || (tf & 0x400u) != 0u)) {
            reinterpret_cast<AddRefFn>(0x1414EB060ULL)(fileId, tex);
        }
        std::uint64_t prevRef = *reinterpret_cast<const std::uint64_t*>(tex + 64);
        if (prevRef) {
            reinterpret_cast<ReleaseFn>(0x1408A8950ULL)(prevRef);
            *reinterpret_cast<std::uint64_t*>(tex + 64) = 0ULL;
        }
        reinterpret_cast<QueueLoadFn>(0x1414BFA00ULL)(tex, fileId, reqFlags);
    }
    reinterpret_cast<LockFn>(0x1404E1F60ULL)(lock);
    return tex;
}

// 0x1416F3640 (580B) - PetInfo_GetActionTexture
std::uint64_t __fastcall PetInfo_GetActionTexture(const std::int32_t* action) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetSpellTexFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint8_t*);
    using ResolveTexFn = std::uint64_t(__fastcall*)(std::uint32_t, std::int32_t, std::uint8_t, std::uint8_t*, std::int32_t);
    using FormatFn = void(__fastcall*)(char*, const char*, const char*);
    using GetGlobalStrFn = const char*(__fastcall*)(const char*, std::int32_t, std::uint64_t);
    using LoadTexFn = std::uint64_t(__fastcall*)(const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

    std::int32_t act = *action;
    std::uint32_t kind = (static_cast<std::uint32_t>(act) >> 24) & 0x3Fu;
    if (kind == 1u || (kind >= 8u && kind <= 17u)) {
        std::uint32_t spellId = static_cast<std::uint32_t>(act) & 0xFFFFFFu;
        std::uint64_t guid[2]{ 0ULL, 0ULL };
        if (*reinterpret_cast<const std::uint32_t*>(0x1431AEE88ULL)) {
            std::memcpy(guid, *reinterpret_cast<const void* const*>(0x1431AEE90ULL), 16);
        }
        std::uint8_t* pet = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 8ULL, kSrcPath, 1681);
        std::uint8_t rank = reinterpret_cast<GetSpellTexFn>(0x1410D9D30ULL)(spellId, pet);
        return reinterpret_cast<ResolveTexFn>(0x1416522B0ULL)(spellId, 0, rank, pet, 0);
    }

    const char* token = nullptr;
    if (kind == 6u) {
        token = reinterpret_cast<const char* const*>(0x142BB89F8ULL)[act & 0xFFFFFF];
    } else if (kind == 7u) {
        token = reinterpret_cast<const char* const*>(0x142BB8A18ULL)[act & 0xFFFFFF];
    } else {
        return 0ULL;
    }

    char key[64]{};
    char path[264]{};
    reinterpret_cast<FormatFn>(0x140222300ULL)(key, "PET_%s_TEXTURE", token);
    const char* base = reinterpret_cast<GetGlobalStrFn>(0x140963600ULL)(key, -1, 0ULL);
    CopyFixed(path, base, 259u);
    std::size_t len = std::strlen(path);
    if (len + 4u < 260u) {
        std::memcpy(path + len, ".blp", 5);
    }
    return reinterpret_cast<LoadTexFn>(0x1405ACBE0ULL)(path, 0ULL);
}

// 0x1416F1400 (571B) - PetInfo_PetRename
std::int32_t __fastcall PetInfo_PetRename(std::uint64_t luaState) {
    using ToStrFn = const char*(__fastcall*)(std::uint64_t, std::int32_t, std::uint64_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using ShowErrFn = void(__fastcall*)(std::uint64_t);
    using GetGuidFn = const std::uint64_t*(__fastcall*)();
    using GetRealmFn = std::int32_t(__fastcall*)();
    using ValidateNameFn = std::uint32_t(__fastcall*)(std::int32_t, const char*, std::int32_t, std::uint8_t, std::int32_t, std::int32_t, std::int32_t);
    using ShowCodeFn = void(__fastcall*)(std::uint32_t);
    using NeedsDeclFn = std::int32_t(__fastcall*)(std::uint32_t, const char*);
    using SendRenameFn = void(__fastcall*)(const char*, const char*);
    using SendDeclFn = void(__fastcall*)(const char*, void*, void*, void*, void*, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

    auto toStr = reinterpret_cast<ToStrFn>(0x140591520ULL);
    const char* name = toStr(luaState, 1, 0ULL);

    std::uint64_t guid[2]{ 0ULL, 0ULL };
    if (*reinterpret_cast<const std::uint32_t*>(0x1431AEE88ULL)) {
        std::memcpy(guid, *reinterpret_cast<const void* const*>(0x1431AEE90ULL), 16);
    }
    std::uint8_t* pet = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 8ULL, kSrcPath, 1891);
    auto showErr = reinterpret_cast<ShowErrFn>(0x1415D9A00ULL);
    if (!pet) {
        showErr(281ULL);
        return 0;
    }

    const auto* petData = *reinterpret_cast<const std::uint8_t* const*>(pet + 392);
    const std::uint64_t* pGuid = reinterpret_cast<GetGuidFn>(0x141269370ULL)();
    if (pGuid[0] != *reinterpret_cast<const std::uint64_t*>(petData + 64) ||
        pGuid[1] != *reinterpret_cast<const std::uint64_t*>(petData + 72)) {
        showErr(282ULL);
        return 0;
    }
    if ((petData[646] & 1u) == 0u) {
        showErr(283ULL);
        return 0;
    }

    auto showCode = reinterpret_cast<ShowCodeFn>(0x1415D9CA0ULL);
    if (!name || !*name) {
        showCode(2u);
        return 0;
    }

    std::int32_t realm = reinterpret_cast<GetRealmFn>(0x1408A5AE0ULL)();
    std::uint32_t err = reinterpret_cast<ValidateNameFn>(0x1409A2610ULL)(realm, name, 1, 1u, 1, 1, 0);
    if (err) {
        showCode(err);
        return 0;
    }

    auto sendRename = reinterpret_cast<SendRenameFn>(0x1416F5C50ULL);
    if (!reinterpret_cast<NeedsDeclFn>(0x140993150ULL)(static_cast<std::uint32_t>(realm), name)) {
        sendRename(name, nullptr);
        return 0;
    }

    char decl[5][97]{};
    bool allFive = true;
    for (int i = 0; i < 5; ++i) {
        const char* s = toStr(luaState, i + 2, 0ULL);
        if (!s || !*s) {
            allFive = false;
            break;
        }
        CopyFixed(decl[i], s, 96u);
    }
    if (allFive) {
        sendRename(name, &decl[0][0]);
    } else {
        std::uint8_t empty[5][16]{};
        reinterpret_cast<SendDeclFn>(0x14109BF20ULL)(name, empty[0], empty[1], empty[2], empty[3], empty[4]);
    }
    return 0;
}

// 0x1417FEB20 (562B) - ContainerFrame_IsContainerFiltered
std::int32_t __fastcall ContainerFrame_IsContainerFiltered(std::uint64_t luaState) {
    using IsNumFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using LuaErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using ToIntFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using GetItemFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint32_t);
    using MatchesFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using HasExtraBagFn = std::uint8_t(__fastcall*)();
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetRangeFn = void(__fastcall*)(std::uint8_t*, std::uint32_t*);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ContainerFrame.cpp";

    if (!reinterpret_cast<IsNumFn>(0x140590100ULL)(luaState, 1)) {
        reinterpret_cast<LuaErrFn>(0x140591520ULL)(luaState, "Usage: IsContainerFiltered(index)");
        return 0;
    }

    auto pushBool = reinterpret_cast<PushBoolFn>(0x140590540ULL);
    if (!*reinterpret_cast<const std::uint64_t*>(0x1431C1F90ULL)) {
        pushBool(luaState, 0);
        return 1;
    }
    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    if (!player) {
        pushBool(luaState, 0);
        return 1;
    }

    std::int32_t bagId = reinterpret_cast<ToIntFn>(0x1405914A0ULL)(luaState, 1);
    auto getItem = reinterpret_cast<GetItemFn>(0x1413D1030ULL);
    auto matches = reinterpret_cast<MatchesFn>(0x141805370ULL);
    std::uint8_t* rootBag = player + 167904;
    bool filtered = true;

    if (bagId == -2) {
        for (std::uint32_t s = 94u; s <= 125u; ++s) {
            std::uint8_t* it = getItem(rootBag, s);
            if (it && !matches(it)) { filtered = false; break; }
        }
    } else if (bagId == -1) {
        if (*reinterpret_cast<const std::uint64_t*>(0x1431EF0B8ULL) >> 58) {
            for (std::uint32_t s = 47u; s <= 70u; ++s) {
                std::uint8_t* it = getItem(rootBag, s);
                if (it && !matches(it)) { filtered = false; break; }
            }
        }
    } else if (bagId == 0) {
        std::uint32_t range[2]{};
        reinterpret_cast<GetRangeFn>(0x1413D0AD0ULL)(rootBag, range);
        for (std::uint32_t s = range[0]; s != range[1]; ++s) {
            std::uint8_t* it = getItem(rootBag, s);
            if (it && !matches(it)) { filtered = false; break; }
        }
    } else if (static_cast<std::uint32_t>(bagId - 1) <= 9u) {
        std::int32_t idx = bagId - 1;
        std::uint64_t guid[2]{ 0ULL, 0ULL };
        if (idx < 4 || reinterpret_cast<HasExtraBagFn>(0x1413CF2D0ULL)()) {
            std::memcpy(guid, reinterpret_cast<const std::uint8_t*>(0x1431C1EF0ULL) + idx * 16ULL, 16);
        }
        std::uint8_t* bagObj = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 4ULL, kSrcPath, 1169);
        if (bagObj) {
            std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(bagObj);
            auto* bag = reinterpret_cast<std::uint8_t*(__fastcall*)(std::uint8_t*)>(vtbl[106])(bagObj);
            if (bag) {
                std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(bag);
                for (std::uint32_t s = 0; s < count; ++s) {
                    std::uint8_t* it = getItem(bag, s);
                    if (it && !matches(it)) { filtered = false; break; }
                }
            }
        }
    }

    pushBool(luaState, filtered ? 1 : 0);
    return 1;
}

// 0x141A2DA90 (558B) - UnitGraph_ResolveUnitSuffix
bool __fastcall UnitGraph_ResolveUnitSuffix(const char* suffix, std::uint64_t* outGuid, std::uint8_t* refUnit) {
    using GetPartyFn = std::uint8_t*(__fastcall*)();
    using GetPlayerGuidFn = const std::uint64_t*(__fastcall*)(void*);
    using GetTargetGuidFn = const std::uint64_t*(__fastcall*)(void*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using IsInPartyFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint64_t*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitGraph.cpp";

    auto getParty = reinterpret_cast<GetPartyFn>(0x1416B5320ULL);
    auto getPlayerGuid = reinterpret_cast<GetPlayerGuidFn>(0x1402BB9C0ULL);
    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);

    while (*suffix) {
        const char* p = (*suffix == '-') ? (suffix + 1) : suffix;
        std::uint8_t* party = getParty();
        if (_strnicmp(p, "target", 6) == 0) {
            std::uint64_t pg[2]{};
            const std::uint64_t* me = getPlayerGuid(pg);
            if (me[0] == outGuid[0] && me[1] == outGuid[1]) {
                const std::uint64_t* tgt = reinterpret_cast<GetTargetGuidFn>(0x1409C6250ULL)(reinterpret_cast<void*>(0x142D25320ULL));
                outGuid[0] = tgt[0];
                outGuid[1] = tgt[1];
            } else {
                std::uint8_t* unit = resolve(outGuid, 8ULL, kSrcPath, 171);
                if (!unit) {
                    outGuid[0] = 0ULL;
                    outGuid[1] = 0ULL;
                } else {
                    std::memcpy(outGuid, *reinterpret_cast<const std::uint8_t* const*>(unit + 392) + 128, 16);
                    if ((outGuid[1] >> 58) != 0ULL) {
                        std::uint8_t* tgt = resolve(outGuid, 8ULL, kSrcPath, 178);
                        if (!tgt || ((*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(tgt + 392) + 356ULL) & 0x2000000u) != 0u &&
                                     (typeFlags[tgt[32]] & 0x10u) == 0u)) {
                            outGuid[0] = 0ULL;
                            outGuid[1] = 0ULL;
                        }
                    }
                }
            }
            suffix = p + 6;
            continue;
        }
        if (_strnicmp(p, "pet", 3) == 0) {
            std::uint64_t pg[2]{};
            const std::uint64_t* me = getPlayerGuid(pg);
            bool valid = (me[0] == outGuid[0] && me[1] == outGuid[1]) ||
                         (party && reinterpret_cast<IsInPartyFn>(0x1416B5070ULL)(party, outGuid, 0ULL)) ||
                         (refUnit && (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(refUnit + 59808) + 48ULL) & 0x80000u) != 0u);
            if (valid) {
                std::uint8_t* unit = resolve(outGuid, 8ULL, kSrcPath, 198);
                if (unit) {
                    const auto* uData = *reinterpret_cast<const std::uint64_t* const*>(unit + 392);
                    const std::uint64_t* src = ((uData[1] >> 58) != 0ULL) ? uData : (uData + 2);
                    outGuid[0] = src[0];
                    outGuid[1] = src[1];
                } else {
                    outGuid[0] = 0ULL;
                    outGuid[1] = 0ULL;
                }
                suffix = p + 3;
                continue;
            }
        }
        outGuid[0] = 0ULL;
        outGuid[1] = 0ULL;
        return false;
    }
    return true;
}

// 0x14177AF60 (524B) - ItemSocketInfo_GetExistingSocketInfo
std::int32_t __fastcall ItemSocketInfo_GetExistingSocketInfo(std::uint64_t luaState) {
    using IsNumFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using ToNumFn = double(__fastcall*)(std::uint64_t, std::int32_t);
    using LuaErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using InitItemFn = void(__fastcall*)(void*);
    using GetSocketFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, void*);
    using QueryFn = std::int32_t(__fastcall*)(void*, std::int32_t, void*, std::int32_t, std::int32_t);
    using GetNameFn = void(__fastcall*)(char*, std::int32_t);
    using PushStrFn = void(__fastcall*)(std::uint64_t, const char*);
    using GetIconFn = std::uint32_t(__fastcall*)(void*, std::uint64_t);
    using PushIntFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetBaseFn = std::uint8_t*(__fastcall*)(void*);
    using GetRecFn = std::uint8_t*(__fastcall*)(void*, std::uint32_t, std::uint64_t, void*);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using MatchFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint32_t);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::int32_t);
    using DestroyItemFn = void(__fastcall*)(void*);
    using PushNilFn = void(__fastcall*)(std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ItemSocketInfo.cpp";

    if (!reinterpret_cast<IsNumFn>(0x140590100ULL)(luaState, 1)) {
        reinterpret_cast<LuaErrFn>(0x140591520ULL)(luaState, "Usage: GetExistingSocketInfo(index)");
        return 0;
    }

    std::int32_t idx = static_cast<std::int32_t>(reinterpret_cast<ToNumFn>(0x1405915C0ULL)(luaState, 1)) - 1;
    std::uint64_t itemGuid[2]{};
    std::memcpy(itemGuid, reinterpret_cast<const void*>(0x1431B6F78ULL), 16);
    std::uint8_t* item = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(itemGuid, 2ULL, kSrcPath, 437);
    if (item && static_cast<std::uint32_t>(idx) < 3u) {
        std::int32_t gem[32]{};
        reinterpret_cast<InitItemFn>(0x140C4A3E0ULL)(gem);
        reinterpret_cast<GetSocketFn>(0x14132C4B0ULL)(item, static_cast<std::uint32_t>(idx), gem);
        if (gem[0]) {
            std::uint32_t gemPropId = 0u;
            std::uint64_t cb[2]{ 0x142807148ULL, reinterpret_cast<std::uint64_t>(&gemPropId) };
            if (!reinterpret_cast<QueryFn>(0x1409ABBC0ULL)(reinterpret_cast<void*>(0x142CFD0B0ULL), gem[0], cb, 0, 0)) {
                char nameBuf[264]{};
                reinterpret_cast<GetNameFn>(0x14132C120ULL)(nameBuf, 256);
                reinterpret_cast<PushStrFn>(0x140590810ULL)(luaState, nameBuf);
                std::uint32_t icon = reinterpret_cast<GetIconFn>(0x14132C6F0ULL)(gem, 0ULL);
                reinterpret_cast<PushIntFn>(0x140966660ULL)(luaState, icon);

                bool matched = false;
                std::uint8_t* base = reinterpret_cast<GetBaseFn>(0x1409AB0E0ULL)(reinterpret_cast<void*>(0x1431B6F90ULL));
                if (base && gemPropId) {
                    std::uint32_t sockColor = base[idx + 328];
                    bool anyColor = false;
                    if (!sockColor) {
                        for (std::int32_t k = -2; k < 11; ++k) {
                            if (static_cast<std::uint32_t>(k) <= 2u && idx == k) {
                                sockColor = 7u;
                                break;
                            }
                        }
                        if (!sockColor) {
                            anyColor = true;
                        }
                    }
                    if (anyColor) {
                        matched = true;
                    } else {
                        std::uint8_t tok = 0u;
                        std::uint8_t* rec = reinterpret_cast<GetRecFn>(0x1408644B0ULL)(reinterpret_cast<void*>(0x142CDC200ULL), gemPropId, 0ULL, &tok);
                        if (rec) {
                            matched = reinterpret_cast<MatchFn>(0x1411F4630ULL)(reinterpret_cast<GetU32Fn>(0x1409C3040ULL)(rec), sockColor) != 0u;
                        }
                    }
                }
                reinterpret_cast<PushBoolFn>(0x140590540ULL)(luaState, matched ? 1 : 0);
                reinterpret_cast<DestroyItemFn>(0x1406DB640ULL)(gem);
                return 3;
            }
        }
        reinterpret_cast<DestroyItemFn>(0x1406DB640ULL)(gem);
    }

    auto pushNil = reinterpret_cast<PushNilFn>(0x1405907D0ULL);
    pushNil(luaState);
    pushNil(luaState);
    reinterpret_cast<PushBoolFn>(0x140590540ULL)(luaState, 0);
    return 3;
}

// 0x1416866A0 (519B) - Commentator_GetTeamUnitSpells
std::uint8_t* __fastcall Commentator_GetTeamUnitSpells(
    std::uint64_t a1, std::uint8_t* outVec, std::uint64_t a3, std::uint32_t teamIdx) {
    using GetTeamFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint64_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint64_t, const char*, std::int32_t);
    using CheckSpellFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint64_t*, std::uint64_t*);
    using GrowVecFn = void(__fastcall*)(void*, std::uint64_t);
    using CopyOutFn = void(__fastcall*)(std::uint8_t*, void*);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\CommentatorFrame.cpp";

    std::uint8_t* team = reinterpret_cast<GetTeamFn>(0x1416856D0ULL)(a1, a3);
    if (!team || !reinterpret_cast<ResolveObjFn>(0x141485370ULL)(team, 16ULL, kSrcPath, 799)) {
        outVec[24] = 0u;
        return outVec;
    }

    struct IntVec { std::uint32_t* data; std::uint64_t count; std::int64_t cap; } vec{};
    auto* sentinel = reinterpret_cast<std::uint64_t*>(team + (teamIdx * 5ULL + 39ULL) * 8ULL);
    auto* node = reinterpret_cast<std::uint64_t*>(sentinel[1]);
    auto checkSpell = reinterpret_cast<CheckSpellFn>(0x1416D6620ULL);
    auto growVec = reinterpret_cast<GrowVecFn>(0x14070A0B0ULL);

    while (node != sentinel) {
        std::uint32_t spellId = *reinterpret_cast<const std::uint32_t*>(node + 4);
        std::uint64_t outA = 0ULL, outB = 0ULL;
        if (checkSpell(team, spellId, &outA, &outB)) {
            std::uint64_t cap = static_cast<std::uint64_t>(vec.cap) & 0x7FFFFFFFFFFFFFFFULL;
            std::uint64_t selfIdx = (reinterpret_cast<std::uintptr_t>(node) - reinterpret_cast<std::uintptr_t>(vec.data) + 32ULL) >> 2;
            if (vec.count == cap) {
                growVec(&vec, cap + 1ULL);
                cap = static_cast<std::uint64_t>(vec.cap) & 0x7FFFFFFFFFFFFFFFULL;
            }
            vec.data[vec.count++] = (selfIdx < vec.count - 1ULL) ? vec.data[selfIdx] : spellId;
        }
        auto* right = reinterpret_cast<std::uint64_t*>(node[2]);
        if (right) {
            node = right;
            while (node[1]) {
                node = reinterpret_cast<std::uint64_t*>(node[1]);
            }
        } else {
            auto* parent = reinterpret_cast<std::uint64_t*>(node[0]);
            while (node == reinterpret_cast<std::uint64_t*>(parent[2])) {
                node = parent;
                parent = reinterpret_cast<std::uint64_t*>(parent[0]);
            }
            if (reinterpret_cast<std::uint64_t*>(node[2]) != parent) {
                node = parent;
            }
        }
    }

    outVec[24] = 1u;
    reinterpret_cast<CopyOutFn>(0x140D92DC0ULL)(outVec, &vec);
    if (vec.cap >= 0) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(reinterpret_cast<std::uint64_t>(vec.data), ".H", 0xFFFFFFFAULL);
    }
    return outVec;
}

// 0x1416F49A0 (516B) - PetInfo_HasActivePet
bool __fastcall PetInfo_HasActivePet(std::uint8_t allowUnowned, std::uint8_t allowHidden) {
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetGuidFn = const std::uint64_t*(__fastcall*)();

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    if (!player) {
        return false;
    }
    const auto* pData = *reinterpret_cast<const std::uint8_t* const*>(player + 392);
    if ((*reinterpret_cast<const std::uint64_t*>(pData + 56) >> 58) != 0ULL) {
        return false;
    }
    if (*reinterpret_cast<const std::int32_t*>(player + 6384) > 0 &&
        (*reinterpret_cast<const std::uint32_t*>(player + 6504) & 0x200000u) == 0u) {
        return false;
    }

    std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(0x1431AEE88ULL);
    const auto* pets = *reinterpret_cast<const std::uint64_t* const*>(0x1431AEE90ULL);
    const auto* extra = *reinterpret_cast<const std::uint64_t* const*>(player + 73400);
    if ((extra[259] >> 58) != 0ULL) {
        std::uint64_t first[2]{ count ? pets[0] : 0ULL, count ? pets[1] : 0ULL };
        if (first[0] != extra[258] || first[1] != extra[259]) {
            return false;
        }
    }

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    auto getGuid = reinterpret_cast<GetGuidFn>(0x141269370ULL);
    std::uint32_t globalFlags = *reinterpret_cast<const std::uint32_t*>(0x1431AEE5CULL);

    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint64_t guid[2]{ pets[i * 2], pets[i * 2 + 1] };
        std::uint8_t* pet = resolve(guid, 8ULL, kSrcPath, 471);
        if (!pet) {
            continue;
        }
        const auto* uData = *reinterpret_cast<const std::uint8_t* const*>(pet + 392);
        std::size_t off = ((*reinterpret_cast<const std::uint64_t*>(uData + 56) >> 58) != 0ULL) ? 48u : 64u;
        const auto* ownerGuid = reinterpret_cast<const std::uint64_t*>(uData + off);
        const std::uint64_t* me = getGuid();
        if (me[0] == ownerGuid[0] && me[1] == ownerGuid[1] &&
            (allowUnowned || allowHidden || (*reinterpret_cast<const std::uint32_t*>(uData + 356) & 0xC40000u) == 0u)) {
            if ((globalFlags & 0x400u) == 0u) {
                return true;
            }
            const auto* petGuid = *reinterpret_cast<const std::uint64_t* const*>(pet + 16);
            if (petGuid[0] == *reinterpret_cast<const std::uint64_t*>(player + 5616) &&
                petGuid[1] == *reinterpret_cast<const std::uint64_t*>(player + 5624)) {
                return true;
            }
        }
    }

    std::uint8_t* summon = resolve(const_cast<std::uint8_t*>(pData) + 16, 8ULL, kSrcPath, 477);
    return summon && *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(summon + 392) + 432ULL) != 0u;
}

// 0x141959FC0 (509B) - Camera_ShouldTrackTarget
std::uint64_t __fastcall Camera_ShouldTrackTarget(std::uint8_t* cam, std::uint8_t* target) {
    using SyncVehFn = void(__fastcall*)(std::uint64_t);
    using GetModeFn = std::uint32_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint64_t, const char*, std::int32_t);
    using IsActiveFn = std::uint8_t(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";

    std::uint64_t vehCam = *reinterpret_cast<const std::uint64_t*>(cam + 936);
    float pos[3]{};
    if (vehCam) {
        if ((*reinterpret_cast<const std::uint8_t*>(vehCam + 8) & 0x40u) == 0u) {
            reinterpret_cast<SyncVehFn>(0x141431940ULL)(vehCam);
        }
        std::memcpy(pos, reinterpret_cast<const void*>(vehCam + 60), 12);
    } else {
        void* mover = *reinterpret_cast<void**>(target + 48);
        std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
        reinterpret_cast<void(__fastcall*)(void*, float*)>(mVtbl[4])(mover, pos);
    }

    bool moved = (*reinterpret_cast<const std::uint32_t*>(cam + 556) ==
                  reinterpret_cast<GetModeFn>(0x141484AB0ULL)(cam, target)) &&
                 (pos[0] != *reinterpret_cast<const float*>(cam + 532) ||
                  pos[1] != *reinterpret_cast<const float*>(cam + 536) ||
                  pos[2] != *reinterpret_cast<const float*>(cam + 540));

    std::uint8_t* unit = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(target + 8, 8ULL, kSrcPath, 4550);
    if (!unit) {
        void* mover = *reinterpret_cast<void**>(target + 48);
        std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
        return reinterpret_cast<std::uint64_t(__fastcall*)(void*)>(mVtbl[7])(mover);
    }

    std::uint8_t active = reinterpret_cast<IsActiveFn>(0x1412D6770ULL)(unit);
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    if (!active && !*reinterpret_cast<const std::uint64_t*>(cam + 936)) {
        if ((*reinterpret_cast<const std::int32_t*>(cam + 196) <= 0 || (typeFlags[unit[32]] & 0x10u) == 0u) && moved) {
            return *reinterpret_cast<const std::uint64_t*>(0x1431F9F60ULL);
        }
    }
    return active;
}
