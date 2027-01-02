#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetUnitFn = int64_t (*)(int64_t, int64_t);
using InitItemFn = void (*)(void*);
using CopyModFn = void (*)(void*, const void*);
using AssignOptFn = void (*)(void*, const void*);
using ClearOptFn = void (*)(void*);
using GetItemDescFn = int64_t (*)(int64_t);
using IsSlotFn = uint32_t (*)(const void*, uint32_t);
using GetEquipFn = int64_t (*)(int64_t, uint32_t);
using ReadItemFn = void (*)(int64_t, void*);
using CheckTwoHandFn = uint8_t (*)(const void*);
using FreeItemFn = void (*)(void*);
using LoadProtoFn = void (*)(void*, const void*);
using GetProtoFn = int64_t (*)(const void*);
using CheckFlagFn = uint8_t (*)(int64_t, uint64_t);
using LookupObjFn = int64_t (*)(const void*, uint64_t, const char*, uint64_t);
using InitTipFn = void (*)(void*);
using AddItemTipFn = void (*)(void*, int64_t);
using ZeroMemFn = void (*)(void*, uint64_t, uint64_t);
using ClearMapFn = void (*)(void*);
using CalcLvlFn = uint32_t (*)(int64_t, uint32_t, uint32_t);
using MapLvlFn = uint32_t (*)(uint32_t);
using BuildStatsFn = void (*)(void*, uint32_t, int64_t, uint32_t);
using BuildExtraFn = void (*)(void*, uint32_t, int64_t, uint32_t, uint32_t);
using FinishTipFn = void (*)(void*);
using InitCtxFn = void (*)(void*, uint32_t, int64_t, int64_t);
using RenderTipFn = void (*)(int64_t, int64_t);
using FreeTagFn = void (*)(uint64_t, const char*, uint32_t);
using AddCompareFn = uint8_t (*)(int64_t, int64_t, int64_t);

const auto fn_getUnit = reinterpret_cast<GetUnitFn>(0x1412696F0ULL);
const auto fn_initItem = reinterpret_cast<InitItemFn>(0x140C4A3E0ULL);
const auto fn_copyMod = reinterpret_cast<CopyModFn>(0x140C57E60ULL);
const auto fn_assignOpt = reinterpret_cast<AssignOptFn>(0x1409A6350ULL);
const auto fn_clearOpt = reinterpret_cast<ClearOptFn>(0x140B1B740ULL);
const auto fn_getItemDesc = reinterpret_cast<GetItemDescFn>(0x141A173F0ULL);
const auto fn_isSlot = reinterpret_cast<IsSlotFn>(0x14132ACF0ULL);
const auto fn_getEquip = reinterpret_cast<GetEquipFn>(0x1413D1030ULL);
const auto fn_readItem = reinterpret_cast<ReadItemFn>(0x14132D010ULL);
const auto fn_isTwoHand = reinterpret_cast<CheckTwoHandFn>(0x141A2B230ULL);
const auto fn_freeItem = reinterpret_cast<FreeItemFn>(0x1406DB640ULL);
const auto fn_loadProto = reinterpret_cast<LoadProtoFn>(0x1409A6250ULL);
const auto fn_getProto = reinterpret_cast<GetProtoFn>(0x1409AB0E0ULL);
const auto fn_checkFlag = reinterpret_cast<CheckFlagFn>(0x1407E5CA0ULL);
const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485370ULL);
const auto fn_initTip = reinterpret_cast<InitTipFn>(0x1419FC1A0ULL);
const auto fn_addItemTip = reinterpret_cast<AddItemTipFn>(0x141A11710ULL);
const auto fn_zeroMem = reinterpret_cast<ZeroMemFn>(0x140500610ULL);
const auto fn_clearMap = reinterpret_cast<ClearMapFn>(0x140249830ULL);
const auto fn_calcLvl = reinterpret_cast<CalcLvlFn>(0x14070DDE0ULL);
const auto fn_mapLvl = reinterpret_cast<MapLvlFn>(0x141331F10ULL);
const auto fn_buildStats = reinterpret_cast<BuildStatsFn>(0x141A13080ULL);
const auto fn_buildExtra = reinterpret_cast<BuildExtraFn>(0x141A135A0ULL);
const auto fn_finishTip = reinterpret_cast<FinishTipFn>(0x141A13780ULL);
const auto fn_initCtx = reinterpret_cast<InitCtxFn>(0x1419FC510ULL);
const auto fn_renderTip = reinterpret_cast<RenderTipFn>(0x141A1E050ULL);
const auto fn_freeTag = reinterpret_cast<FreeTagFn>(0x14020BD90ULL);
const auto fn_freeMap = reinterpret_cast<FreeItemFn>(0x1410ADDF0ULL);
const auto fn_addCompare = reinterpret_cast<AddCompareFn>(0x141A27450ULL);

static const int32_t* const g_allowDual = reinterpret_cast<const int32_t*>(0x14317234CULL);
static const uint32_t* const g_slotMasks = reinterpret_cast<const uint32_t*>(0x142954F80ULL);
static const char* const kTagI = reinterpret_cast<const char*>(0x142BE7368ULL);
static const char* const kTagItemMod = reinterpret_cast<const char*>(0x142BEE740ULL);
static const char* const kTagH = reinterpret_cast<const char*>(0x142BE7C68ULL);
static const char* const kTooltipPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";

static inline void releaseCtx(uint64_t* ctx) {
    uint64_t* p = (ctx[0] & 1u) ? reinterpret_cast<uint64_t*>(ctx[0] & ~1ULL) : ctx;
    if (!p) return;
    using DtorFn = void (*)(uint64_t*, uint64_t);
    reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(*p))(p, 0);
    if (ctx[0] & 1u) fn_freeTag(ctx[0] & ~1ULL, nullptr, 0xFFFFFFFAu);
    ctx[0] = 1;
}

} // namespace

// 0x141A1C4C0 (1733B) - UiTooltipSetupCompareItems
void UiTooltipSetupCompareItems(int64_t tip, int64_t cmp1, int64_t cmp2, uint8_t* outHas1, uint8_t* outHas2) {
    auto* t = reinterpret_cast<uint8_t*>(tip);
    int64_t unit = fn_getUnit(tip, cmp1);

    uint8_t itemBuf[160]{};
    fn_initItem(itemBuf);
    uint32_t itemId = 0;
    if (t[2204] & 0x40u) {
        itemId = *reinterpret_cast<const uint32_t*>(t + 1544);
        std::memcpy(itemBuf, &itemId, 4);
        *reinterpret_cast<uint32_t*>(itemBuf + 112) = *reinterpret_cast<const uint32_t*>(t + 2120);
        *reinterpret_cast<uint32_t*>(itemBuf + 116) = *reinterpret_cast<const uint32_t*>(t + 2124);
        fn_copyMod(itemBuf + 48, t + 2016);
        if (t[2168] || *reinterpret_cast<const uint64_t*>(t + 2184)) {
            itemBuf[8] = t[2168];
            fn_assignOpt(itemBuf + 16, t + 2176);
            itemBuf[40] = 1;
        } else if (itemBuf[40]) {
            fn_clearOpt(itemBuf + 8);
            itemBuf[40] = 0;
        }
    } else {
        itemId = *reinterpret_cast<const uint32_t*>(t + 1380);
        std::memcpy(itemBuf, &itemId, 4);
    }

    int64_t desc = fn_getItemDesc(tip);
    if (unit && desc) {
        if (fn_isSlot(itemBuf, 15) || fn_isSlot(itemBuf, 16)) {
            int64_t mh = fn_getEquip(unit + 167904, 15);
            int64_t oh = fn_getEquip(unit + 167904, 16);
            uint8_t mh2h = 0;
            uint8_t tmp[160]{};
            if (mh) {
                fn_initItem(tmp);
                fn_readItem(mh, tmp);
                mh2h = fn_isTwoHand(tmp);
                fn_freeItem(tmp);
            }
            fn_loadProto(tmp, itemBuf);
            int64_t proto = fn_getProto(tmp);
            bool canOh = false;
            if (proto && fn_isSlot(itemBuf, 16)) {
                uint8_t inv = *reinterpret_cast<const uint8_t*>(proto + 351);
                if ((inv != 22 && inv != 13) || *g_allowDual || fn_checkFlag(proto, 0x80000ULL)) canOh = true;
            }
            fn_loadProto(tmp, itemBuf);
            bool isMh = fn_getProto(tmp) && (fn_isSlot(itemBuf, 15) != 0);
            uint8_t is2h = fn_isTwoHand(itemBuf);

            int64_t obj = fn_lookupObj(t + 1296, 2, kTooltipPath, 15053);
            int64_t primary = 0, secondary = 0, fallback = 0;
            if (isMh || mh2h) {
                primary = mh;
            } else if (canOh || is2h) {
                primary = oh;
            }
            if (is2h && mh && !mh2h) secondary = oh;
            else if (!is2h && !mh2h && mh && isMh && canOh) fallback = oh;

            if (primary) {
                uint8_t tip1[600]{}, tip2[600]{};
                fn_initTip(tip1);
                fn_addItemTip(tip1, primary);
                fn_initTip(tip2);
                if (obj) {
                    fn_addItemTip(tip2, obj);
                } else {
                    fn_zeroMem(tip2 + 4, 0, 528);
                    fn_clearMap(tip2 + 536);
                    uint32_t lvl = fn_mapLvl(fn_calcLvl(desc, itemId, *reinterpret_cast<const uint32_t*>(t + 2200)));
                    fn_buildStats(tip2, itemId, desc, lvl);
                    fn_buildExtra(tip2, itemId, desc, *reinterpret_cast<const uint32_t*>(t + 2124), lvl);
                    fn_finishTip(tip2);
                }
                uint64_t ctx1[32]{}, ctx2[32]{};
                int64_t pd = *reinterpret_cast<const int64_t*>(primary + 16);
                fn_initCtx(ctx1, *reinterpret_cast<const uint32_t*>(pd + 16), *reinterpret_cast<const int64_t*>(unit + 16), pd);
                *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(ctx1) + 132) = 1;
                fn_renderTip(cmp1, reinterpret_cast<int64_t>(ctx1));

                int64_t pick = secondary ? secondary : fallback;
                if (pick) {
                    int64_t sd = *reinterpret_cast<const int64_t*>(pick + 16);
                    fn_initCtx(ctx2, *reinterpret_cast<const uint32_t*>(sd + 16), *reinterpret_cast<const int64_t*>(unit + 16), sd);
                    *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(ctx2) + 132) = 1;
                    fn_renderTip(cmp2, reinterpret_cast<int64_t>(ctx2));
                    *outHas1 = 1; *outHas2 = 1;
                } else {
                    fn_initCtx(ctx2, *reinterpret_cast<const uint32_t*>(pd + 16), *reinterpret_cast<const int64_t*>(unit + 16), pd);
                    *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(ctx2) + 132) = 1;
                    fn_renderTip(cmp1, reinterpret_cast<int64_t>(ctx2));
                    *outHas1 = 1; *outHas2 = 0;
                }
                releaseCtx(ctx2);
                releaseCtx(ctx1);
                fn_freeMap(tip2 + 536);
                fn_freeMap(tip1 + 536);
            }
        } else {
            uint32_t mask = g_slotMasks[*reinterpret_cast<const int8_t*>(desc + 351)];
            int64_t eq1 = 0, eq2 = 0;
            for (uint32_t s = 0; s <= 18; ++s) {
                if (!(mask & (1u << s))) continue;
                int64_t eq = fn_getEquip(unit + 167904, s);
                if (!eq) continue;
                if (eq1) { eq2 = eq1; eq1 = eq; break; }
                eq1 = eq;
            }
            *outHas1 = fn_addCompare(cmp1, eq1, tip);
            *outHas2 = fn_addCompare(cmp2, eq2, tip);
        }
    }

    if (*reinterpret_cast<int64_t*>(itemBuf + 88) >= 0) {
        fn_freeTag(*reinterpret_cast<uint64_t*>(itemBuf + 80), kTagI, 0xFFFFFFFAu);
    }
    if (*reinterpret_cast<int64_t*>(itemBuf + 64) >= 0) {
        fn_freeTag(*reinterpret_cast<uint64_t*>(itemBuf + 48), kTagItemMod, 0xFFFFFFFAu);
    }
    if (*reinterpret_cast<int64_t*>(itemBuf + 32) >= 0) {
        fn_freeTag(*reinterpret_cast<uint64_t*>(itemBuf + 16), kTagH, 0xFFFFFFFAu);
    }
}

} // namespace wow
