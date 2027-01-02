#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace {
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
}
} // namespace

// 0x1419F4250 (709B) - GameTooltip_SetBagItem
std::int32_t __fastcall GameTooltip_SetBagItem(std::uint64_t luaState) {
    using GetArgIdxFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using ResolveTipFn = std::uint64_t(__fastcall*)(const char**, std::uint64_t, std::uint32_t, std::int32_t, std::int32_t, std::int32_t);
    using LuaErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using IsNumFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using ToIntFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using GetBagGuidFn = std::uint64_t(__fastcall*)(void*, std::uint32_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::int32_t);
    using GetItemFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::int32_t);
    using GetAttrFn = std::int32_t(__fastcall*)(std::uint8_t*, std::int32_t);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::int32_t);
    using PushNumFn = void(__fastcall*)(std::uint64_t);
    using PushMoneyFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    using InitSpecFn = void(__fastcall*)(void*, std::uint32_t, std::uint64_t);
    using FillSpecFn = void(__fastcall*)(std::uint64_t, std::uint8_t*, void*);
    using ShowTipFn = std::uint8_t(__fastcall*)(std::uint64_t, void*);
    using PostTipFn = void(__fastcall*)(std::uint8_t*);
    using PushNilFn = void(__fastcall*)(std::uint64_t);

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
        std::uint8_t* bagItem = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(bagGuid, 4ULL, kSrcPath, 14199);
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
    if (slot >= 0 && slot < *reinterpret_cast<const std::int32_t*>(bag)) {
        std::uint8_t* item = reinterpret_cast<GetItemFn>(0x1413D1030ULL)(bag, slot);
        if (item) {
            auto pushBool = reinterpret_cast<PushBoolFn>(0x140590540ULL);
            auto pushNum = reinterpret_cast<PushNumFn>(0x1405907F0ULL);
            if ((*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(item + 392) + 92ULL) & 8u) == 0u &&
                ((**reinterpret_cast<const std::uint8_t* const*>(item + 2344)) & 8u) != 0u) {
                auto getAttr = reinterpret_cast<GetAttrFn>(0x141804B00ULL);
                std::int32_t a3 = getAttr(item, 3);
                std::int32_t a5 = getAttr(item, 5);
                std::int32_t a4 = getAttr(item, 4);
                pushBool(luaState, 0);
                pushNum(luaState);
                return reinterpret_cast<PushMoneyFn>(0x141A0E760ULL)(luaState, a3, a5, a4 & 0xFFFFFF, a4 >> 24) + 2;
            }

            std::uint64_t spec[24]{};
            const auto* itemDesc = *reinterpret_cast<const std::uint8_t* const*>(item + 16);
            reinterpret_cast<InitSpecFn>(0x1419FC510ULL)(spec, *reinterpret_cast<const std::uint32_t*>(itemDesc + 16), reinterpret_cast<std::uint64_t>(itemDesc));
            reinterpret_cast<std::uint8_t*>(spec)[157] = 0u;
            reinterpret_cast<FillSpecFn>(0x141A13430ULL)(tip, item, spec);
            std::int32_t shown = reinterpret_cast<ShowTipFn>(0x141A1E050ULL)(tip, spec);
            reinterpret_cast<PostTipFn>(0x1417A8CA0ULL)(item);
            DestroySlotCb(spec);
            pushBool(luaState, shown);
            pushNum(luaState);
            return 2;
        }
    }

    reinterpret_cast<PushNilFn>(0x1405907D0ULL)(luaState);
    return 1;
}

// 0x1415D8E30 (708B) - GameUI_ResolveTargetByName
std::uint64_t* __fastcall GameUI_ResolveTargetByName(
    std::uint64_t* outGuid, const char* name, std::uint32_t nameLen,
    std::uint32_t typeMask, std::uint32_t relMask, std::int32_t exact, float maxDist, std::int32_t flag) {
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using GetLeaderFn = std::uint8_t*(__fastcall*)(std::uint8_t*);
    using ParseTokenFn = std::uint8_t(__fastcall*)(const char*, std::uint32_t, std::uint64_t*, std::int32_t, bool);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(std::uint64_t*, std::uint64_t, const char*, std::int32_t);
    using CheckRelFn = std::uint8_t(__fastcall*)(void*, std::uint8_t*, std::uint8_t*, std::uint32_t);
    using CheckRelGuidFn = std::uint8_t(__fastcall*)(void*, std::uint8_t*, std::uint64_t*, std::uint32_t);
    using StrLenFn = std::uint32_t(__fastcall*)(const char*);
    using GetPartyFn = std::uint8_t*(__fastcall*)();
    using LookupNameFn = std::int64_t(__fastcall*)(void*, std::uint64_t*, std::uint64_t, std::uint64_t);
    using StrCmpFn = std::int32_t(__fastcall*)(std::int64_t, const char*, std::uint32_t);
    using EnumObjFn = void(__fastcall*)(std::uint64_t, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";

    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    if (!player) {
        outGuid[0] = 0ULL;
        outGuid[1] = 0ULL;
        return outGuid;
    }

    std::uint8_t* ref = reinterpret_cast<GetLeaderFn>(0x14126BBD0ULL)(player);
    if (!ref) {
        ref = player;
    }

    std::uint64_t parsed[2]{ 0ULL, 0ULL };
    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    if (reinterpret_cast<ParseTokenFn>(0x141A2D230ULL)(name, nameLen, parsed, 1, exact != 0) &&
        !(parsed[0] == 11ULL && parsed[1] == 0x0400000000000000ULL)) {
        if ((parsed[1] >> 58) == 0ULL) {
            outGuid[0] = 0ULL;
            outGuid[1] = 0ULL;
            return outGuid;
        }
        std::uint8_t* obj = resolve(parsed, 1ULL, kSrcPath, 15746);
        const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
        if (obj && (typeMask & typeFlags[obj[32]]) == 0u) {
            outGuid[0] = 0ULL;
            outGuid[1] = 0ULL;
            return outGuid;
        }
        if (((typeMask - 8u) & ~8u) == 0u) {
            bool ok = obj
                ? (reinterpret_cast<CheckRelFn>(0x1409C62C0ULL)(reinterpret_cast<void*>(0x142D25320ULL), ref, obj, relMask) != 0u)
                : (reinterpret_cast<CheckRelGuidFn>(0x1409C64B0ULL)(reinterpret_cast<void*>(0x142D25320ULL), ref, parsed, relMask) != 0u);
            if (!ok) {
                outGuid[0] = 0ULL;
                outGuid[1] = 0ULL;
                return outGuid;
            }
        }
        outGuid[0] = parsed[0];
        outGuid[1] = parsed[1];
        return outGuid;
    }

    struct SearchCtx {
        std::uint32_t typeMask;
        std::uint32_t relMask;
        const char* name;
        std::uint32_t maxLen;
        std::uint32_t pad;
        std::uint8_t* refUnit;
        std::uint64_t bestGuid[2];
        float bestDist;
        std::int32_t flag;
        std::int32_t active;
    } ctx{};
    ctx.typeMask = typeMask;
    ctx.relMask = relMask;
    ctx.name = name;
    ctx.maxLen = exact ? 0x7FFFFFFFu : reinterpret_cast<StrLenFn>(0x14020CF10ULL)(name);
    ctx.refUnit = ref;
    ctx.bestDist = maxDist;
    ctx.flag = flag;
    ctx.active = 1;

    if (((relMask - 64u) & ~2u) != 0u) {
        std::uint8_t* party = reinterpret_cast<GetPartyFn>(0x1416B5320ULL)();
        if (party) {
            std::uint8_t myRealm = **reinterpret_cast<const std::uint8_t* const*>(party + 352);
            std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(party + 376);
            auto lookupName = reinterpret_cast<LookupNameFn>(0x1409BD090ULL);
            auto strCmp = reinterpret_cast<StrCmpFn>(0x14020C4F0ULL);
            for (std::uint32_t i = 0; i < count && i < 40u; ++i) {
                std::uint64_t mPtr = *reinterpret_cast<const std::uint64_t*>(party + i * 8ULL);
                if (!mPtr) {
                    continue;
                }
                std::uint64_t mGuid[2]{};
                std::memcpy(mGuid, reinterpret_cast<const void*>(mPtr + 16), 16);
                if (!resolve(mGuid, 8ULL, kSrcPath, 15784) && (relMask != 8u || *reinterpret_cast<const std::uint8_t*>(mPtr) == myRealm)) {
                    std::int64_t nm = lookupName(reinterpret_cast<void*>(0x142B8EA90ULL), mGuid, 0ULL, 0ULL);
                    if (nm && ctx.bestDist > 2500000000.0f && nm != -1 && !strCmp(nm + 1, ctx.name, ctx.maxLen)) {
                        std::memcpy(ctx.bestGuid, mGuid, 16);
                        ctx.bestDist = 2500000000.0f;
                    }
                }
            }
        }
    }

    reinterpret_cast<EnumObjFn>(0x1414813B0ULL)(0x1415D9100ULL, &ctx);
    outGuid[0] = ctx.bestGuid[0];
    outGuid[1] = ctx.bestGuid[1];
    return outGuid;
}

// 0x140A01CA0 (693B) - GlueLogin_ReconnectLogin
std::int32_t __fastcall GlueLogin_ReconnectLogin(std::uint64_t luaState) {
    using HasTokenFn = std::uint8_t(__fastcall*)();
    using SetModeFn = void(__fastcall*)(std::int32_t);
    using GetTokFn = const std::uint64_t*(__fastcall*)();
    using CtorStrFn = void(__fastcall*)(void*, std::uint64_t, std::uint64_t);
    using GetAuthFn = std::uint64_t(__fastcall*)();
    using SetPairFn = void(__fastcall*)(std::uint64_t, void*, void*);
    using SetOneFn = void(__fastcall*)(std::uint64_t, void*);
    using ReserveFn = void(__fastcall*)(void*, std::uint64_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::int32_t);
    using LogCheckFn = std::uint8_t(__fastcall*)(void*, std::uint64_t, std::uint64_t);
    using LogBeginFn = void(__fastcall*)(void*, void*, std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t);
    using LogAppendFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using LogEndFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Glue\\GlueLogin.cpp";

    struct BlzStr { std::uint64_t ptr, len, cap; char inlineBuf[24]; };
    auto pushBool = reinterpret_cast<PushBoolFn>(0x140590540ULL);

    if (!reinterpret_cast<HasTokenFn>(0x141BBFDA0ULL)()) {
        if (reinterpret_cast<LogCheckFn>(0x141C5B710ULL)(reinterpret_cast<void*>(0x142D28DE8ULL), 0ULL, 0ULL)) {
            std::uint8_t rec[340]{};
            reinterpret_cast<LogBeginFn>(0x141C49230ULL)(rec, reinterpret_cast<void*>(0x142D28DE8ULL), 0, 0, kSrcPath, 723, 0);
            reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(rec + 168, "Attempt to reconnect login, but no reconnect token", 50ULL);
            reinterpret_cast<LogEndFn>(0x141C5B2F0ULL)(rec);
        }
        pushBool(luaState, 0);
        return 1;
    }

    reinterpret_cast<SetModeFn>(0x140A05D30ULL)(3);
    const std::uint64_t* tok = reinterpret_cast<GetTokFn>(0x141BBFD60ULL)();
    auto ctorStr = reinterpret_cast<CtorStrFn>(0x140200E10ULL);
    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);

    BlzStr sA{}, sB{}, sC{};
    ctorStr(&sA, tok[0], tok[1]);
    ctorStr(&sB, tok[5], tok[6]);
    ctorStr(&sC, tok[10], tok[11]);

    std::uint64_t auth = reinterpret_cast<GetAuthFn>(0x141BB3E10ULL)();
    BlzStr empty{};
    empty.ptr = reinterpret_cast<std::uint64_t>(empty.inlineBuf);
    empty.cap = 0x800000000000000FULL;
    reinterpret_cast<SetPairFn>(0x141BC11C0ULL)(auth, &sA, &empty);
    if (static_cast<std::int64_t>(empty.cap) >= 0) {
        freeFn(reinterpret_cast<void*>(empty.ptr), ".D", 0xFFFFFFFAULL);
    }
    reinterpret_cast<SetOneFn>(0x141BC1240ULL)(auth, &sB);

    struct FullStr { std::uint64_t ptr, len, cap; char inlineBuf[16]; std::uint64_t extra0, extra1; } sCopy{};
    sCopy.ptr = reinterpret_cast<std::uint64_t>(sCopy.inlineBuf);
    sCopy.cap = 0x800000000000000FULL;
    reinterpret_cast<ReserveFn>(0x1401FF710ULL)(&sCopy, sC.len);
    if (sC.len) {
        std::memcpy(reinterpret_cast<void*>(sCopy.ptr), reinterpret_cast<const void*>(sC.ptr), sC.len);
    }
    reinterpret_cast<char*>(sCopy.ptr)[sC.len] = '\0';
    sCopy.len = sC.len;
    sCopy.extra0 = tok[15];
    sCopy.extra1 = tok[16];
    reinterpret_cast<SetOneFn>(0x141BC1270ULL)(auth, &sCopy);
    pushBool(luaState, 1);

    if (static_cast<std::int64_t>(sCopy.cap) >= 0) freeFn(reinterpret_cast<void*>(sCopy.ptr), ".D", 0xFFFFFFFAULL);
    if (static_cast<std::int64_t>(sC.cap) >= 0) freeFn(reinterpret_cast<void*>(sC.ptr), ".D", 0xFFFFFFFAULL);
    if (static_cast<std::int64_t>(sB.cap) >= 0) freeFn(reinterpret_cast<void*>(sB.ptr), ".D", 0xFFFFFFFAULL);
    if (static_cast<std::int64_t>(sA.cap) >= 0) freeFn(reinterpret_cast<void*>(sA.ptr), ".D", 0xFFFFFFFAULL);
    return 1;
}

// 0x14195FE70 (683B) - Camera_ApplyWalkBob
void __fastcall Camera_ApplyWalkBob(std::uint8_t* cam, float* ioPos) {
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using HasMountFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetSpeedFn = float(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using NowFn = std::int32_t(__fastcall*)();

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";

    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    std::uint8_t* unit = resolve(cam + 152, 8ULL, kSrcPath, 6105);
    if (!unit || *reinterpret_cast<const float*>(cam + 576) > 0.16666667f) {
        return;
    }
    std::uint64_t disp = *reinterpret_cast<const std::uint64_t*>(unit + 8);
    if (!disp) {
        return;
    }
    std::uint8_t* owner = resolve(reinterpret_cast<void*>(disp + 8), 8ULL, kSrcPath, 5290);
    if (!owner) {
        return;
    }
    std::uint32_t camFlags = *reinterpret_cast<const std::uint32_t*>(cam + 168);
    if ((camFlags & 8u) != 0u || (camFlags & 0x200u) == 0u ||
        !*reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(0x1431F9B80ULL) + 92ULL)) {
        return;
    }
    std::uint32_t moveFlags = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(owner + 408) + 88ULL);
    if ((moveFlags & 0x1100800u) != 0u ||
        reinterpret_cast<HasMountFn>(0x1413E94C0ULL)(*reinterpret_cast<const std::uint64_t*>(owner + 8)) ||
        (*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(owner + 392) + 356ULL) & 0x100000u) != 0u) {
        return;
    }

    std::uint64_t vehCam = *reinterpret_cast<const std::uint64_t*>(cam + 936);
    float yaw = vehCam ? *reinterpret_cast<const float*>(vehCam + 136) : *reinterpret_cast<const float*>(unit + 6820);
    float ampX = *reinterpret_cast<const float*>(0x142BC035CULL) * 0.027777778f;
    float ampZ = *reinterpret_cast<const float*>(0x142BC0848ULL) * 0.027777778f;
    float baseFreq = *reinterpret_cast<const float*>(0x142BC084CULL);

    float rawSpeed = reinterpret_cast<GetSpeedFn>(0x141191BC0ULL)(*reinterpret_cast<const std::uint64_t*>(unit + 408), 0ULL, 0ULL) * 0.14285715f;
    float freqScale = (rawSpeed < 0.5f) ? 0.5f : (rawSpeed > 1.5f ? 1.5f : rawSpeed);
    float freq = freqScale * baseFreq;
    float elapsed = static_cast<float>(reinterpret_cast<NowFn>(0x14097B680ULL)() - *reinterpret_cast<const std::int32_t*>(cam + 740));

    float sway = std::sin((elapsed * freq) * 0.0062831859f) * ampX;
    float ox = std::cos(yaw) * sway;
    float oy = std::sin(yaw) * sway;
    float oz = std::sin(((freq + freq) * elapsed) * 0.0062831859f) * ampZ;
    *reinterpret_cast<float*>(cam + 340) = ox;
    *reinterpret_cast<float*>(cam + 344) = oy;
    *reinterpret_cast<float*>(cam + 348) = oz;
    ioPos[0] += ox;
    ioPos[1] += oy;
    ioPos[2] += oz;
}

// 0x141FA4D10 (676B) - BrowserClientDesktop_ValidateAndStart
bool __fastcall BrowserClientDesktop_ValidateAndStart(std::uint8_t* client) {
    using StartFn = std::int32_t(__fastcall*)(std::uint8_t*);
    using LogInitFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogEndFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene_browser\\5.2.3\\source\\client\\BrowserClientDesktopImpl.cpp";

    auto logErr = [&](const char* msg, std::int32_t line) -> bool {
        struct LogBuf {
            std::uint64_t a;
            const char* fmt;
            void* buf;
            std::uint64_t cap, len;
            std::int32_t sev, pad;
            const char* tag;
        };
        char text[520]{};
        LogBuf lb{ 0ULL, msg, text, 512ULL, 0ULL, 4, 0, "BNL_Browser" };
        reinterpret_cast<LogInitFn>(0x1403E0430ULL)(&lb, kSrcPath, line);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&lb);
        reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&lb);
        return false;
    };

    if (!*reinterpret_cast<const std::uint32_t*>(client + 56) || !*reinterpret_cast<const std::uint32_t*>(client + 60)) {
        return logErr("Missing required window size for BrowserClient.", 617);
    }
    if (!*reinterpret_cast<const std::uint64_t*>(client + 72)) {
        return logErr("Missing required browser directory.", 624);
    }
    std::uint64_t urlLen = *reinterpret_cast<const std::uint64_t*>(client + 1448);
    if (!urlLen) {
        return logErr("Start URL cannot be empty string.", 631);
    }
    if (urlLen >= 7ULL) {
        const char* url = *reinterpret_cast<const char* const*>(client + 1440);
        for (std::uint64_t i = 0; i + 7ULL <= urlLen; ++i) {
            if (std::memcmp(url + i, "file://", 7) == 0) {
                return logErr("Invalid start URL.", 638);
            }
        }
    }
    return reinterpret_cast<StartFn>(0x141FA0E60ULL)(client) != 0;
}

// 0x1416F4700 (661B) - PetInfo_CanUsePetAction
bool __fastcall PetInfo_CanUsePetAction(const std::uint8_t* action) {
    using ReadyFn = std::int32_t(__fastcall*)(std::uint8_t, std::uint64_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetSpellFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using HasFlagFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using CheckFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint64_t);
    using UsableFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint64_t, std::uint64_t, std::int32_t, std::int32_t, std::int32_t, std::uint8_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PetInfo.cpp";

    if (!action) {
        return true;
    }

    std::int32_t kind = (action[3] & 0x3F) - 1;
    auto ready = reinterpret_cast<ReadyFn>(0x1416F55A0ULL);
    if (kind != 0 && (kind < 7 || kind > 16)) {
        return ready(0u, 0ULL) != 0;
    }
    if (!ready(1u, 0ULL)) {
        return false;
    }

    std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(0x1431AEE88ULL);
    if (!count) {
        return true;
    }

    const auto* pets = *reinterpret_cast<const std::uint64_t* const*>(0x1431AEE90ULL);
    std::uint32_t spellId = *reinterpret_cast<const std::uint32_t*>(action) & 0xFFFFFFu;
    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    auto getSpell = reinterpret_cast<GetSpellFn>(0x1423765E0ULL);
    auto hasFlag = reinterpret_cast<HasFlagFn>(0x142376580ULL);
    auto usable = reinterpret_cast<UsableFn>(0x1410D9A90ULL);

    std::uint32_t failA = 0u, failB = 0u, failC = 0u, failUsable = 0u;
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint64_t guid[2]{ pets[i * 2], pets[i * 2 + 1] };
        std::uint8_t* pet = resolve(guid, 8ULL, kSrcPath, 508);
        if (!pet) {
            return false;
        }
        std::uint64_t sp = getSpell(spellId);
        std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(pet + 392) + 356ULL);
        if ((flags & 0x40000u) != 0u && !hasFlag(sp, 5ULL, 8ULL) && !reinterpret_cast<CheckFn>(0x1410C7040ULL)(pet, spellId, 0ULL)) {
            ++failA;
        } else if ((flags & 0x800000u) != 0u && !hasFlag(sp, 5ULL, 0x20000ULL) && !reinterpret_cast<CheckFn>(0x1410C6EB0ULL)(pet, spellId, 0ULL)) {
            ++failB;
        } else if ((flags & 0x400000u) != 0u && !hasFlag(sp, 5ULL, 0x40000ULL) && !reinterpret_cast<CheckFn>(0x1410C6E90ULL)(pet, spellId, 0ULL)) {
            ++failC;
        }
        if (!usable(pet, spellId, *reinterpret_cast<const std::uint64_t*>(pet + 392) + 128ULL, 0ULL, 1, 1, 0, 0u, guid[0])) {
            ++failUsable;
        }
    }

    if (failA == count || failB == count || failC == count) {
        return false;
    }
    return failUsable != count;
}

// 0x1418050F0 (660B) - ContainerFrame_SyncEquippedBags
void __fastcall ContainerFrame_SyncEquippedBags(std::uint8_t force) {
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using UnwatchFn = void(__fastcall*)(void*, std::uint8_t, std::int32_t, std::uint64_t, std::uint64_t);
    using WatchFn = void(__fastcall*)(void*, std::uint8_t, std::int32_t, std::int32_t, std::uint64_t, std::int32_t, std::uint64_t, std::int32_t, std::int32_t, std::int32_t, std::uint64_t, std::uint64_t);
    using NotifyBagFn = void(__fastcall*)(std::uint32_t);
    using NotifyVoidFn = void(__fastcall*)();

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ContainerFrame.cpp";

    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
    if (!player) {
        return;
    }

    auto* gBags = reinterpret_cast<std::uint64_t*>(0x1431C1EF0ULL);
    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    auto unwatch = reinterpret_cast<UnwatchFn>(0x141485D50ULL);
    auto watch = reinterpret_cast<WatchFn>(0x141485860ULL);
    std::uint32_t slotCount = *reinterpret_cast<const std::uint32_t*>(player + 167904);
    const auto* invSlots = *reinterpret_cast<const std::uint64_t* const*>(player + 167912);

    for (std::int32_t i = 0; i < 10; ++i) {
        std::uint32_t slot = static_cast<std::uint32_t>((i < 4 ? 19 : 71) + i);
        std::uint64_t cur[2]{ 0ULL, 0ULL };
        if (slot < slotCount) {
            cur[0] = invSlots[slot * 2];
            cur[1] = invSlots[slot * 2 + 1];
        }
        std::uint64_t* saved = gBags + i * 2;
        if (!force && saved[0] == cur[0] && saved[1] == cur[1]) {
            continue;
        }
        if ((saved[1] >> 58) != 0ULL) {
            std::uint8_t* oldObj = resolve(saved, 4ULL, kSrcPath, 436);
            if (oldObj) {
                std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(oldObj);
                auto* bag = reinterpret_cast<std::int32_t*(__fastcall*)(std::uint8_t*)>(vtbl[106])(oldObj);
                if (bag) {
                    for (std::int32_t s = 0; s < *bag; ++s) {
                        unwatch(saved, 2u, s * 16, 0x141805A70ULL, 0ULL);
                    }
                }
            }
            reinterpret_cast<NotifyBagFn>(0x141099C50ULL)(static_cast<std::uint32_t>(i + 1));
        }

        saved[0] = cur[0];
        saved[1] = cur[1];
        if ((saved[1] >> 58) != 0ULL) {
            std::uint8_t* newObj = resolve(saved, 4ULL, kSrcPath, 454);
            std::int32_t* bag = nullptr;
            if (newObj) {
                std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(newObj);
                bag = reinterpret_cast<std::int32_t*(__fastcall*)(std::uint8_t*)>(vtbl[106])(newObj);
            }
            if (bag) {
                for (std::int32_t s = 0; s < *bag; ++s) {
                    watch(cur, 2u, s * 16, 16, 0x141805A70ULL, 1, 0ULL, 0, 1, 0, 0ULL, 0ULL);
                }
                reinterpret_cast<NotifyBagFn>(0x141099CA0ULL)(static_cast<std::uint32_t>(i + 1));
                reinterpret_cast<NotifyVoidFn>(0x141099D20ULL)();
            } else {
                saved[0] = 0ULL;
                saved[1] = 0ULL;
            }
        }
    }
}

// 0x1415C8C80 (644B) - GameUI_DropItemOnUnit
std::int32_t __fastcall GameUI_DropItemOnUnit(std::uint64_t luaState) {
    using IsStrFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using LuaErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using ToStrFn = const char*(__fastcall*)(std::uint64_t, std::int32_t, std::uint64_t);
    using FindUnitFn = std::uint8_t*(__fastcall*)(const char*, std::uint64_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using EquipItemFn = void(__fastcall*)(std::uint8_t*, std::int32_t);
    using IsFriendFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using GetSlotFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using PickSlotFn = void(__fastcall*)(std::uint8_t);
    using MakeGuidFn = void(__fastcall*)(void*, void*);
    using TradeItemFn = void(__fastcall*)(void*, void*, std::int32_t);
    using GetFocusFn = const std::uint64_t*(__fastcall*)(void*, std::uint64_t);
    using CanUseFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using AcceptFn = void(__fastcall*)(std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";

    if (!reinterpret_cast<IsStrFn>(0x140590130ULL)(luaState, 1)) {
        reinterpret_cast<LuaErrFn>(0x140591520ULL)(luaState, "Usage: DropItemOnUnit(\"unit\")");
        return 0;
    }

    std::uint64_t cursorGuid[2]{ 0ULL, 0ULL };
    if (*reinterpret_cast<const std::uint8_t*>(0x143171650ULL) == 1u) {
        std::memcpy(cursorGuid, reinterpret_cast<const void*>(0x1431715E8ULL), 16);
    }
    std::uint8_t* item = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(cursorGuid, 2ULL, kSrcPath, 4367);
    if (!item) {
        return 0;
    }

    const char* unitTok = reinterpret_cast<ToStrFn>(0x140591520ULL)(luaState, 1, 0ULL);
    std::uint8_t* unit = reinterpret_cast<FindUnitFn>(0x141A2E5F0ULL)(unitTok, 0ULL);
    if (!unit) {
        return 0;
    }

    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);
    if ((typeFlags[unit[32]] & 0x10u) != 0u) {
        std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
        if ((typeFlags[unit[32]] & 0x20u) != 0u) {
            reinterpret_cast<EquipItemFn>(0x141265350ULL)(player, 0);
        } else if (player && reinterpret_cast<IsFriendFn>(0x1412B86F0ULL)(player, unit)) {
            const auto* uGuid = *reinterpret_cast<const std::uint64_t* const*>(unit + 16);
            const auto* tradeGuid = reinterpret_cast<const std::uint64_t*>(0x1431C2A20ULL);
            if (uGuid[0] == tradeGuid[0] && uGuid[1] == tradeGuid[1]) {
                std::uint8_t slot = reinterpret_cast<GetSlotFn>(0x141330DC0ULL)(item);
                reinterpret_cast<PickSlotFn>(0x1418193E0ULL)(slot);
            } else if ((tradeGuid[1] >> 58) == 0ULL) {
                std::uint64_t normTarget[2]{};
                std::memcpy(normTarget, *reinterpret_cast<const std::uint8_t* const*>(unit + 59808) + 16, 16);
                std::uint64_t zero[2]{ 0ULL, 0ULL };
                if ((normTarget[1] >> 58) != 0ULL && (normTarget[1] >> 58) != 29ULL) {
                    reinterpret_cast<MakeGuidFn>(0x1409DE190ULL)(normTarget, zero);
                }
                if ((normTarget[1] >> 58) != 0ULL && (normTarget[1] >> 58) != 29ULL) {
                    reinterpret_cast<MakeGuidFn>(0x1409DE190ULL)(normTarget, zero);
                }
                std::uint64_t normItem[2]{ uGuid[0], uGuid[1] };
                if (((normItem[1] >> 58) & 0xFDULL) != 0ULL) {
                    reinterpret_cast<MakeGuidFn>(0x1402250A0ULL)(normItem, zero);
                }
                reinterpret_cast<TradeItemFn>(0x141819FD0ULL)(normItem, normTarget, 1);
            }
        }
    }

    const auto* uGuid = *reinterpret_cast<const std::uint64_t* const*>(unit + 16);
    std::uint64_t focusBuf[2]{};
    const std::uint64_t* focusGuid = reinterpret_cast<GetFocusFn>(0x1416F4210ULL)(focusBuf, 0ULL);
    if (focusGuid[0] == uGuid[0] && focusGuid[1] == uGuid[1] &&
        reinterpret_cast<CanUseFn>(0x1410D1C20ULL)(item, unit)) {
        reinterpret_cast<AcceptFn>(0x1415D7720ULL)(1);
    }
    return 0;
}

// 0x141615840 (644B) - ChatFrame_QueuePendingMessage
std::uint64_t __fastcall ChatFrame_QueuePendingMessage(
    const char* msg, std::int32_t channelId, std::int32_t arg3, std::int32_t flags, const std::uint8_t* info) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using StrDupFn = char*(__fastcall*)(const char*, std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ChatFrame.cpp";
    auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
    auto strDup = reinterpret_cast<StrDupFn>(0x14020BCF0ULL);

    std::uint8_t* node = alloc(336ULL, -2, ".?AV?$TSList@UPENDINGCHAT@@V?$TSGetLink@UPENDINGCHAT@@@@$07@@", 0u, 8, 0);
    *reinterpret_cast<std::uint64_t*>(node) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(node + 8) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(node + 80) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(node + 88) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(node + 96) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(node + 104) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(node + 288) = 0ULL;

    auto* gHead = reinterpret_cast<std::uint64_t**>(0x142BB61E0ULL);
    std::uint64_t* head = *gHead;
    *reinterpret_cast<std::uint64_t*>(node) = reinterpret_cast<std::uint64_t>(head);
    *reinterpret_cast<std::uint64_t*>(node + 8) = head[1];
    head[1] = reinterpret_cast<std::uint64_t>(node);
    *gHead = reinterpret_cast<std::uint64_t*>(node);

    *reinterpret_cast<std::int32_t*>(node + 16) = flags;
    std::memcpy(node + 24, info + 48, 52);
    *reinterpret_cast<char**>(node + 80) = strDup(msg, 0ULL, 0ULL);

    auto dupOpt = [&](std::size_t srcOff, std::size_t dstOff) {
        const char* s = *reinterpret_cast<const char* const*>(info + srcOff);
        *reinterpret_cast<char**>(node + dstOff) = s ? strDup(s, 0ULL, 0ULL) : nullptr;
    };
    dupOpt(0, 88);
    dupOpt(32, 96);
    dupOpt(24, 104);

    *reinterpret_cast<std::int32_t*>(node + 116) = *reinterpret_cast<const std::int32_t*>(info + 8);
    *reinterpret_cast<std::int32_t*>(node + 120) = channelId;
    *reinterpret_cast<std::int32_t*>(node + 124) = arg3;
    *reinterpret_cast<std::int32_t*>(node + 280) = *reinterpret_cast<const std::int32_t*>(info + 124);
    node[284] = info[128];

    const auto* extra = *reinterpret_cast<const std::uint8_t* const*>(info + 136);
    if (extra) {
        std::uint32_t hash = 0x811C9DC5u;
        for (const char* p = kSrcPath; *p; ++p) {
            hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
        }
        std::uint8_t* copy = alloc(12ULL, 29, kSrcPath, hash, 3651, 0);
        std::memcpy(copy, extra, 12);
        *reinterpret_cast<std::uint8_t**>(node + 288) = copy;
    }

    node[296] = info[144];
    std::memcpy(node + 304, info + 160, 32);

    auto copyFixed = [](char* d, const char* s, std::size_t n) {
        if (!s) {
            d[0] = '\0';
            return;
        }
        for (std::size_t i = 0; i < n; ++i) {
            d[i] = s[i];
            if (!s[i]) {
                return;
            }
        }
        d[n] = '\0';
    };
    copyFixed(reinterpret_cast<char*>(node + 128), *reinterpret_cast<const char* const*>(info + 16), 127u);
    std::memcpy(node + 256, info + 104, 16);
    *reinterpret_cast<std::int32_t*>(node + 112) = *reinterpret_cast<const std::int32_t*>(info + 120);
    copyFixed(reinterpret_cast<char*>(node + 272), *reinterpret_cast<const char* const*>(info + 40), 4u);
    return static_cast<std::uint32_t>(node[272]);
}

// 0x1419F50E0 (636B) - GameTooltip_SetBuybackItem
std::int32_t __fastcall GameTooltip_SetBuybackItem(std::uint64_t luaState) {
    using GetArgIdxFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using ResolveTipFn = std::uint64_t(__fastcall*)(const char**, std::uint64_t, std::uint32_t, std::int32_t, std::int32_t, std::int32_t);
    using LuaErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using IsNumFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t);
    using ToNumFn = double(__fastcall*)(std::uint64_t, std::int32_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetAttrFn = std::int32_t(__fastcall*)(std::uint8_t*, std::int32_t);
    using PushBoolFn = void(__fastcall*)(std::uint64_t, std::int32_t);
    using PushMoneyFn = std::int32_t(__fastcall*)(std::uint64_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    using GetDefaultFn = std::int32_t(__fastcall*)();
    using ShowTipFn = std::uint8_t(__fastcall*)(std::uint64_t, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";

    const char* err = nullptr;
    std::uint32_t selfIdx = reinterpret_cast<GetArgIdxFn>(0x141A16B30ULL)(luaState);
    std::uint64_t tip = reinterpret_cast<ResolveTipFn>(0x140964320ULL)(&err, luaState, selfIdx, 1, 0, 0);
    if (err) {
        reinterpret_cast<LuaErrFn>(0x140591520ULL)(luaState, err);
        tip = 0ULL;
    }

    std::uint32_t slot = 0u;
    if (reinterpret_cast<IsNumFn>(0x140590100ULL)(luaState, 2)) {
        slot = static_cast<std::uint32_t>(static_cast<std::int32_t>(reinterpret_cast<ToNumFn>(0x1405915C0ULL)(luaState, 2) - 1.0));
    }

    auto pushBool = reinterpret_cast<PushBoolFn>(0x140590540ULL);
    if (slot >= 16u) {
        pushBool(luaState, 0);
        return 1;
    }

    std::uint64_t guid[2]{};
    std::memcpy(guid, reinterpret_cast<const std::uint8_t*>(0x1431A78F0ULL) + 40ULL * slot, 16);
    if ((guid[1] >> 58) == 0ULL) {
        pushBool(luaState, 0);
        return 1;
    }

    std::uint8_t* item = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(guid, 2ULL, kSrcPath, 14655);
    if (!item) {
        pushBool(luaState, 0);
        return 1;
    }

    if ((*reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(item + 392) + 92ULL) & 8u) == 0u &&
        ((**reinterpret_cast<const std::uint8_t* const*>(item + 2344)) & 8u) != 0u) {
        auto getAttr = reinterpret_cast<GetAttrFn>(0x141804B00ULL);
        std::int32_t a3 = getAttr(item, 3);
        std::int32_t a5 = getAttr(item, 5);
        std::int32_t a4 = getAttr(item, 4);
        pushBool(luaState, 0);
        return reinterpret_cast<PushMoneyFn>(0x141A0E760ULL)(luaState, a3, a5, a4 & 0xFFFFFF, a4 >> 24) + 1;
    }

    std::uint8_t spec[184]{};
    *reinterpret_cast<std::uint64_t*>(spec) = 1ULL;
    std::memcpy(spec + 40, guid, 16);
    std::memcpy(spec + 56, guid, 16);
    *reinterpret_cast<std::int32_t*>(spec + 112) = *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(item + 16) + 16ULL);
    *reinterpret_cast<std::int32_t*>(spec + 140) = -1;
    *reinterpret_cast<std::int32_t*>(spec + 148) = reinterpret_cast<GetDefaultFn>(0x14110CEE0ULL)();
    *reinterpret_cast<std::int32_t*>(spec + 152) = -1;
    *reinterpret_cast<std::uint64_t*>(spec + 156) = 16777472ULL;

    std::int32_t shown = reinterpret_cast<ShowTipFn>(0x141A1E050ULL)(tip, spec);
    DestroySlotCb(reinterpret_cast<std::uint64_t*>(spec));
    pushBool(luaState, shown);
    return 1;
}
