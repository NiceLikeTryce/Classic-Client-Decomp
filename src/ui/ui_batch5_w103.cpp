#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x141703210 (1010B) - AuthChallenge_PopulateFrame
bool UI_AuthChallenge_PopulateFrame(std::uint64_t* msg) {
    using VoidFn = void(__fastcall*)();
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, std::uint32_t, int, int);
    using CtorFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using InitFn = void(__fastcall*)(std::uint64_t, std::uint64_t*);
    using IsTypeFn = std::uint8_t(__fastcall*)(std::uint64_t, const char*);
    using SetTextFn = void(__fastcall*)(std::uint64_t, const char*, int);
    using GetCtrlFn = std::uint64_t(__fastcall*)(std::uint32_t);
    using HideFn = void(__fastcall*)(std::uint64_t);
    using VCallFn = void(__fastcall*)(std::uint64_t);
    using GetHFn = float(__fastcall*)(std::uint64_t);
    using ClearStrFn = void(__fastcall*)(std::uint64_t*);
    using SetStrFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);
    using EditSetFn = void(__fastcall*)(std::uint64_t, const char*, int, int);
    using SetPwdFn = void(__fastcall*)(std::uint64_t, int);
    using FreeVecFn = void(__fastcall*)(void*);
    using SetAnchorFn = void(__fastcall*)(std::uint64_t, int, std::uint64_t, int, int, float, int);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AuthChallenge.cpp";
    auto fnv = [](const char* s) -> std::uint32_t {
        std::uint32_t h = 2166136261u;
        while (*s) h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
        return h;
    };

    auto& gFrame = *reinterpret_cast<std::uint64_t*>(0x1431AFAE8ULL);
    if (gFrame) {
        reinterpret_cast<VoidFn>(0x1424DE730ULL)();
    } else {
        std::uint64_t mem = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(104, 29, kSrc, fnv(kSrc), 1419, 0);
        gFrame = reinterpret_cast<CtorFn>(0x1424DD770ULL)(mem);
    }
    reinterpret_cast<InitFn>(0x1424DE900ULL)(gFrame, msg);

    const float scale = *reinterpret_cast<const float*>(0x142B8C254ULL) / (*reinterpret_cast<const float*>(0x142B8C25CULL) * 1024.0f);
    float totalH = 96.0f * scale;

    auto isFontStr = [](std::uint64_t o) -> bool {
        if (!o) return false;
        auto** v = *reinterpret_cast<void***>(o);
        if (!reinterpret_cast<IsTypeFn>(v[7])(o, "FontString")) return false;
        std::uint8_t f = *reinterpret_cast<const std::uint8_t*>(o + 18);
        return (f & 8u) || !(f & 0x20u);
    };

    const std::uint64_t titleFs = *reinterpret_cast<const std::uint64_t*>(0x1431AFB88ULL);
    if (!isFontStr(titleFs)) return false;

    char buf[4096]{};
    const char* title = reinterpret_cast<const char*>(msg[5]);
    if (title && title[0]) {
        std::strncpy(buf, title, sizeof(buf) - 1);
        reinterpret_cast<SetTextFn>(0x1408E42E0ULL)(titleFs, buf, 1);
        *reinterpret_cast<std::uint32_t*>(titleFs + 460) |= 1u;
        auto** v = *reinterpret_cast<void***>(titleFs + 40);
        reinterpret_cast<VCallFn>(v[23])(titleFs + 40);
        totalH += reinterpret_cast<GetHFn>(v[13])(titleFs + 40);
    } else {
        *reinterpret_cast<std::uint32_t*>(titleFs + 460) &= ~1u;
        auto** v = *reinterpret_cast<void***>(titleFs + 40);
        reinterpret_cast<VCallFn>(v[22])(titleFs + 40);
    }

    const std::uint64_t subFs = *reinterpret_cast<const std::uint64_t*>(0x1431AFB90ULL + 8);
    if (!isFontStr(subFs)) return false;
    totalH += reinterpret_cast<GetHFn>((*reinterpret_cast<void***>(subFs + 40))[13])(subFs + 40);

    const std::uint64_t errFs = *reinterpret_cast<const std::uint64_t*>(0x1431AFB90ULL);
    if (!isFontStr(errFs)) return false;
    if (msg[8]) {
        buf[0] = '\0';
        const char* errLine = *reinterpret_cast<const char* const*>(msg[7]);
        const char* sep = reinterpret_cast<const char*>(0x1428013ACULL);
        for (std::uint64_t i = 0; i < msg[8]; ++i) {
            std::strncat(buf, errLine, sizeof(buf) - 1 - std::strlen(buf));
            std::strncat(buf, sep, sizeof(buf) - 1 - std::strlen(buf));
        }
        reinterpret_cast<SetTextFn>(0x1408E42E0ULL)(errFs, buf, 1);
        *reinterpret_cast<std::uint32_t*>(errFs + 460) |= 1u;
        auto** v = *reinterpret_cast<void***>(errFs + 40);
        reinterpret_cast<VCallFn>(v[23])(errFs + 40);
        totalH += reinterpret_cast<GetHFn>(v[13])(errFs + 40) + 18.0f * scale;
    } else {
        *reinterpret_cast<std::uint32_t*>(errFs + 460) &= ~1u;
        reinterpret_cast<VCallFn>((*reinterpret_cast<void***>(errFs + 40))[22])(errFs + 40);
    }

    auto fGetCtrl = reinterpret_cast<GetCtrlFn>(0x141705160ULL);
    constexpr const char* kDynType = ".?AVJamDynamicString@@";
    for (std::uint32_t i = 0; i < 4; ++i) {
        std::uint64_t edit = fGetCtrl(i + 5);
        if (!edit) return false;
        if (i >= msg[11]) {
            reinterpret_cast<HideFn>(0x1408EB460ULL)(edit);
            continue;
        }
        const std::uint8_t* fld = reinterpret_cast<const std::uint8_t*>(msg[10] + 256ULL * i);
        const char* kindStr = reinterpret_cast<const char*>(fld + 65);
        const char* labelStr = reinterpret_cast<const char*>(fld + 98);
        const int maxLen = *reinterpret_cast<const int*>(fld + 228);
        const std::uint64_t srcVec = *reinterpret_cast<const std::uint64_t*>(fld + 232);
        const std::uint64_t srcCnt = *reinterpret_cast<const std::uint64_t*>(fld + 240);

        struct VecHdr { std::uint64_t data, len, cap; } dynVec{};
        if (srcCnt) {
            dynVec.data = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(static_cast<std::uint32_t>(16 * srcCnt), 11, kDynType, fnv(kDynType), -6, 0);
            dynVec.cap = srcCnt;
            dynVec.len = srcCnt;
            for (std::uint64_t j = 0; j < srcCnt; ++j) {
                std::uint64_t dst = dynVec.data + 16 * j;
                std::uint64_t src = srcVec + 16 * j;
                std::memset(reinterpret_cast<void*>(dst), 0, 16);
                reinterpret_cast<ClearStrFn>(0x1423639C0ULL)(reinterpret_cast<std::uint64_t*>(dst));
                if (*reinterpret_cast<const std::uint64_t*>(src)) {
                    reinterpret_cast<SetStrFn>(0x142363A60ULL)(dst, *reinterpret_cast<const std::uint64_t*>(src), *reinterpret_cast<const std::uint32_t*>(src + 8));
                }
            }
        }
        reinterpret_cast<EditSetFn>(0x14243F000ULL)(edit, reinterpret_cast<const char*>(0x1425E1A15ULL), 0, 0);
        *reinterpret_cast<int*>(edit + 864) = maxLen;
        reinterpret_cast<SetPwdFn>(0x14243EFB0ULL)(edit, _stricmp(kindStr, "password") == 0 ? 1 : 0);

        std::uint64_t lbl = fGetCtrl(i + 12);
        if (!lbl) {
            reinterpret_cast<FreeVecFn>(0x140A424E0ULL)(&dynVec);
            return false;
        }
        reinterpret_cast<SetTextFn>(0x1408E42E0ULL)(lbl, labelStr, 1);
        reinterpret_cast<HideFn>(0x1408F0890ULL)(edit);
        totalH += 60.0f * scale;
        if (i == 0) {
            std::uint64_t anchor = msg[8] ? (errFs + 40) : (subFs + 40);
            reinterpret_cast<SetAnchorFn>(0x1408CADB0ULL)(edit + 40, 1, anchor, 7, 0, -38.0f * scale, 1);
        }
        reinterpret_cast<FreeVecFn>(0x140A424E0ULL)(&dynVec);
    }

    const std::uint64_t root = *reinterpret_cast<const std::uint64_t*>(0x1431AFB60ULL);
    if (root && reinterpret_cast<IsTypeFn>((*reinterpret_cast<void***>(root))[7])(root, "Frame")) {
        std::uint8_t f = *reinterpret_cast<const std::uint8_t*>(root + 18);
        if ((f & 8u) || !(f & 0x20u)) {
            reinterpret_cast<VCallFn>((*reinterpret_cast<void***>(root + 40))[10])(root + 40);
            return true;
        }
    }
    return false;
}

// 0x1417AB120 (780B) - PaperDoll_GetInventoryItemsForSlot
int UI_PaperDoll_GetInventoryItemsForSlot(std::uint64_t L) {
    using IsNumFn = int(__fastcall*)(std::uint64_t, int);
    using ToNumFn = double(__fastcall*)(std::uint64_t, int);
    using IsStrFn = int(__fastcall*)(std::uint64_t, int);
    using ToStrFn = const char*(__fastcall*)(std::uint64_t, int, void*);
    using LuaTypeFn = int(__fastcall*)(std::uint64_t, int);
    using LuaErrFn = void(__fastcall*)(std::uint64_t, const char*);
    using LuaCopyFn = void(__fastcall*)(std::uint64_t, int);
    using LuaNewTblFn = void(__fastcall*)(std::uint64_t, int);
    using LuaPushNumFn = void(__fastcall*)(std::uint64_t, double);
    using LuaSetTblFn = void(__fastcall*)(std::uint64_t, int);
    using GetActiveFn = std::uint64_t(__fastcall*)();
    using GetItemFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetDisplayFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, int, void*);
    using LookupSlotsFn = void(__fastcall*)(void*, std::uint32_t, int);
    using FreeSlotsFn = void(__fastcall*)(void*);
    using PushSlotFn = void(__fastcall*)(std::uint64_t, std::uint64_t, int, std::uint32_t, int, std::uint64_t, void*);
    using GetRangeFn = void(__fastcall*)(std::uint64_t, std::uint32_t*);
    using GetBagGuidFn = std::uint64_t(__fastcall*)(void*, std::uint32_t);
    using LookupObjFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using GetSubBagFn = int*(__fastcall*)(std::uint64_t);
    using GetWardrobeFn = std::uint32_t*(__fastcall*)(std::uint64_t);
    using GetAppearanceFn = std::uint64_t(__fastcall*)(std::uint32_t*, std::uint32_t);
    using LockFn = void(__fastcall*)(std::uint64_t);
    using BuildModFn = void(__fastcall*)(void*, std::uint32_t*);
    using GetAppInfoFn = std::uint64_t(__fastcall*)(const void*);
    using CheckTransmogFn = int(__fastcall*)(std::uint64_t, std::uint32_t*, std::uint64_t*);
    using CanMatchFn = std::uint8_t(__fastcall*)(void*, std::uint32_t, void*, std::uint32_t, int*);
    using IterInitFn = std::uint32_t*(__fastcall*)(std::uint64_t, void*);
    using IterGetFn = int*(__fastcall*)(std::uint64_t, std::uint32_t*);
    using IterNextFn = void(__fastcall*)(std::uint64_t, std::uint32_t*);
    using GetU8Fn = std::uint8_t(__fastcall*)(const int*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PaperDollInfoFrame.cpp";
    std::uint32_t slot = 0;
    bool ok = false;
    if (reinterpret_cast<IsNumFn>(0x14058F500ULL)(L, 1)) {
        slot = static_cast<std::uint32_t>(static_cast<int>(reinterpret_cast<ToNumFn>(0x1405909C0ULL)(L, 1) - 1.0));
        if (slot > 18u) return 0;
        ok = true;
    } else if (reinterpret_cast<IsStrFn>(0x14058F530ULL)(L, 1)) {
        const char* s = reinterpret_cast<ToStrFn>(0x140590920ULL)(L, 1, nullptr);
        std::uint64_t db = *reinterpret_cast<const std::uint64_t*>(0x142CE3B00ULL);
        if (db) {
            std::uint32_t tmp = 0;
            std::uint32_t it = *reinterpret_cast<IterInitFn>(0x1408824F0ULL)(db, &tmp);
            auto** v = *reinterpret_cast<void***>(db);
            while (it != 0xFFFFFFFEu) {
                int* rec = reinterpret_cast<IterGetFn>(v[11])(db, &it);
                const char* nm = rec[0] ? (reinterpret_cast<const char*>(rec) + rec[0]) : reinterpret_cast<const char*>(0x1425E1A15ULL);
                if (_stricmp(nm, s) == 0) {
                    slot = reinterpret_cast<GetU8Fn>(0x1415CF0D0ULL)(rec + 1);
                    ok = (slot != 0);
                    break;
                }
                reinterpret_cast<IterNextFn>(v[10])(db, &it);
            }
        }
    }
    if (!ok || reinterpret_cast<LuaTypeFn>(0x140590AD0ULL)(L, 2) != 5) {
        reinterpret_cast<LuaErrFn>(0x140591520ULL)(L, "Usage: GetInventoryItemsForSlot(slot, returnTable, [\"transmogrify\"])");
        return 0;
    }
    reinterpret_cast<LuaCopyFn>(0x14058FCF0ULL)(L, 2);

    bool transmog = false;
    if (reinterpret_cast<IsStrFn>(0x14058F530ULL)(L, 3)) {
        const char* mode = reinterpret_cast<ToStrFn>(0x140590920ULL)(L, 3, nullptr);
        if (_stricmp(mode, "transmogrify") == 0) transmog = true;
    }

    std::uint64_t player = reinterpret_cast<GetActiveFn>(0x141268AF0ULL)();
    if (!player) return 0;
    std::uint64_t inv = player + 167904;

    struct ItemCtx { std::uint64_t vtbl; std::uint32_t id; std::uint32_t pad; std::uint64_t disp; std::uint64_t rec; };
    ItemCtx ctx{0x142807930ULL, 0, 0, 0, 0};
    std::uint64_t targetItem = 0;
    std::uint32_t targetId = 0;
    std::uint8_t dummy = 0;
    if (transmog) {
        targetItem = reinterpret_cast<GetItemFn>(0x1413D0430ULL)(inv, slot);
        if (!targetItem) return 0;
        std::uint64_t disp = reinterpret_cast<GetDisplayFn>(0x14132E6C0ULL)(targetItem);
        if (!disp) return 0;
        targetId = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(targetItem + 16) + 16);
        ctx.id = targetId;
        ctx.disp = disp;
        ctx.rec = reinterpret_cast<GetRecFn>(0x1408638B0ULL)(0x142CD3BF0ULL, targetId, 0, &dummy);
    }

    std::uint8_t slots1[48]{};
    reinterpret_cast<LookupSlotsFn>(0x1409A51D0ULL)(slots1, targetId, 0);
    auto fGetItem = reinterpret_cast<GetItemFn>(0x1413D04C0ULL);
    auto fPushSlot = reinterpret_cast<PushSlotFn>(0x1417AC590ULL);

    for (int i = 0; i <= 18; ++i) {
        std::uint64_t it = fGetItem(inv, static_cast<std::uint32_t>(i));
        if (it) fPushSlot(L, it, i + 0x100000, slot, transmog, targetItem, &ctx);
    }
    int base = 3145728;
    std::uint32_t range[2]{};
    reinterpret_cast<GetRangeFn>(0x1413CFED0ULL)(inv, range);
    for (std::uint32_t i = range[0]; i != range[1]; ++i) {
        std::uint64_t it = fGetItem(inv, i);
        if (it) fPushSlot(L, it, static_cast<int>(i) + 3145705, slot, transmog, targetItem, &ctx);
    }
    for (std::uint32_t b = 0; b < 4; ++b) {
        std::uint64_t tmp = 0;
        std::uint64_t g = reinterpret_cast<GetBagGuidFn>(0x141803DB0ULL)(&tmp, b);
        std::uint64_t bagObj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(g, 4, kSrc, 1162);
        if (!bagObj) continue;
        base = static_cast<int>((b + 1) << 8) | 0x300000;
        int* sub = reinterpret_cast<GetSubBagFn>((*reinterpret_cast<void***>(bagObj))[106])(bagObj);
        for (int i = 0; i <= *sub; ++i) {
            std::uint64_t it = fGetItem(reinterpret_cast<std::uint64_t>(sub), static_cast<std::uint32_t>(i));
            if (it) fPushSlot(L, it, i + base, slot, transmog, targetItem, &ctx);
        }
    }
    for (int i = 94; i <= 125; ++i) {
        std::uint64_t it = fGetItem(inv, static_cast<std::uint32_t>(i));
        if (it) fPushSlot(L, it, i + base, slot, transmog, targetItem, &ctx);
    }

    if ((*reinterpret_cast<const std::uint64_t*>(0x1431EE4B0ULL + 8) >> 58) || transmog) {
        for (int i = 47; i <= 70; ++i) {
            std::uint64_t it = fGetItem(inv, static_cast<std::uint32_t>(i));
            if (it) fPushSlot(L, it, i + 0x400000, slot, transmog, targetItem, &ctx);
        }
        for (int b = 4; b < 10; ++b) {
            std::uint64_t tmp = 0;
            std::uint64_t g = reinterpret_cast<GetBagGuidFn>(0x141803DB0ULL)(&tmp, static_cast<std::uint32_t>(b));
            std::uint64_t bagObj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(g, 4, kSrc, 1197);
            if (!bagObj) continue;
            int bankBase = ((b - 3) | 0x6000) << 8;
            int* sub = reinterpret_cast<GetSubBagFn>((*reinterpret_cast<void***>(bagObj))[106])(bagObj);
            for (int i = 0; i <= *sub; ++i) {
                std::uint64_t it = fGetItem(reinterpret_cast<std::uint64_t>(sub), static_cast<std::uint32_t>(i));
                if (it) fPushSlot(L, it, i + bankBase, slot, transmog, targetItem, &ctx);
            }
        }
        if (transmog) {
            std::uint32_t* w = reinterpret_cast<GetWardrobeFn>(0x14126B760ULL)(player);
            if (w && (*w - 2u) <= 2u) {
                for (std::uint32_t m = 0; m < 160; ++m) {
                    std::uint64_t app = reinterpret_cast<GetAppearanceFn>(0x14139A8B0ULL)(w, m);
                    if (!app) continue;
                    auto* idPtr = reinterpret_cast<std::uint32_t*>(app + 88);
                    std::uint64_t rec = reinterpret_cast<GetRecFn>(0x140884F80ULL)(0x142CFC4B0ULL, *idPtr, 0, &dummy);
                    if (!rec) continue;
                    reinterpret_cast<LockFn>(0x1407E4C60ULL)(rec);
                    std::uint8_t modBuf[128]{};
                    reinterpret_cast<BuildModFn>(0x1409A5650ULL)(modBuf, idPtr);
                    std::uint64_t info = reinterpret_cast<GetAppInfoFn>(0x1409AA4E0ULL)(modBuf);
                    ItemCtx c2{0x142807930ULL, *idPtr, 0, info, info ? reinterpret_cast<GetRecFn>(0x1408638B0ULL)(0x142CD3BF0ULL, *idPtr, 0, &dummy) : 0};
                    std::uint8_t slots2[48]{};
                    reinterpret_cast<LookupSlotsFn>(0x1409A51D0ULL)(slots2, *idPtr, 0);
                    std::uint64_t code = 1050;
                    if (reinterpret_cast<CheckTransmogFn>(0x141265320ULL)(player, idPtr, &code)) {
                        int matchOut = 0;
                        if (reinterpret_cast<CanMatchFn>(0x14249FC30ULL)(&c2, *reinterpret_cast<const std::uint32_t*>(info + 388), &ctx, *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(targetItem + 392) + 92), &matchOut)) {
                            reinterpret_cast<LuaNewTblFn>(0x14058E890ULL)(L, 2);
                            reinterpret_cast<LuaPushNumFn>(0x14058FBF0ULL)(L, static_cast<double>(*idPtr));
                            reinterpret_cast<LuaPushNumFn>(0x14058FBF0ULL)(L, 1.0);
                            reinterpret_cast<LuaSetTblFn>(0x14058FFB0ULL)(L, -3);
                        }
                    }
                    reinterpret_cast<FreeSlotsFn>(0x1409A5740ULL)(slots2);
                    reinterpret_cast<LockFn>(0x1407E4E60ULL)(rec);
                }
            }
        }
    }
    reinterpret_cast<FreeSlotsFn>(0x1409A5740ULL)(slots1);
    return 1;
}

} // namespace wow
