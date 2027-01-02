#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetTipFn = uint32_t (*)();
using ResolveTipFn = int64_t (*)(const char**, int64_t, uint32_t, int32_t, int32_t, int32_t);
using LuaErrFn = void (*)(int64_t, const char*, ...);
using LuaIsStrFn = uint32_t (*)(int64_t, int32_t);
using LuaIsNumFn = uint32_t (*)(int64_t, int32_t);
using LuaToNumFn = double (*)(int64_t, int32_t);
using LuaToBoolFn = uint32_t (*)(int64_t, int32_t);
using LuaToStrFn = const char* (*)(int64_t, int32_t, int64_t);
using LuaPushNilFn = void (*)(int64_t);
using LuaPushBoolFn = void (*)(int64_t, int32_t);
using LuaPushNumFn = void (*)(int64_t, double);
using ParseUnitFn = void (*)(void*, const char*, int64_t);
using IsValidGuidFn = uint8_t (*)(const void*);
using GetPlayerGuidFn = const void* (*)();
using GetUnitFn = int64_t (*)(uint64_t, uint64_t);
using HasSlotItemFn = uint32_t (*)(int64_t, uint32_t, int64_t);
using GetSlotItemFn = int64_t (*)(int64_t, uint32_t);
using InitCtxFn = void (*)(void*, uint32_t, int64_t, const void*);
using SetItemTipFn = uint8_t (*)(int64_t, void*);
using FreeTagFn = void (*)(uint64_t, const char*, uint32_t);
using IsEmptyTipFn = int64_t (*)(int64_t);
using IsContainerFn = uint32_t (*)(int64_t);
using GetChargesFn = uint32_t (*)(int64_t);
using GetCooldownFn = void (*)(int64_t, int32_t*, int32_t*, int32_t*, int64_t);
using ClearItemFn = void (*)(int64_t);
using GetTimeFn = int32_t (*)();
using GetItemFieldFn = uint32_t (*)(int64_t, uint32_t);
using PushExtraFn = int32_t (*)(int64_t, int32_t, int32_t, uint32_t, int32_t);
using NotifyInspectFn = void (*)(int64_t);
using GetCachedItemFn = int64_t (*)(const void*, uint32_t);
using QueryProtoFn = void (*)(void*, int32_t, void*, int64_t, int32_t);
using CopyItemFn = void (*)(int64_t, int64_t);
using CopySlotFn = void (*)(int64_t, int64_t);
using GetSeedFn = int32_t (*)();

const auto fn_getTip = reinterpret_cast<GetTipFn>(0x141A17730ULL);
const auto fn_resolveTip = reinterpret_cast<ResolveTipFn>(0x140964320ULL);
const auto fn_luaErr = reinterpret_cast<LuaErrFn>(0x140592120ULL);
const auto fn_luaIsStr = reinterpret_cast<LuaIsStrFn>(0x140590130ULL);
const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(0x1405915C0ULL);
const auto fn_luaToBool = reinterpret_cast<LuaToBoolFn>(0x140591440ULL);
const auto fn_luaToStr = reinterpret_cast<LuaToStrFn>(0x140591520ULL);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(0x1405907D0ULL);
const auto fn_luaPushBool = reinterpret_cast<LuaPushBoolFn>(0x140590540ULL);
const auto fn_luaPushNum = reinterpret_cast<LuaPushNumFn>(0x1405907F0ULL);
const auto fn_parseUnit = reinterpret_cast<ParseUnitFn>(0x141A2D1F0ULL);
const auto fn_isValidGuid = reinterpret_cast<IsValidGuidFn>(0x1417ACBB0ULL);
const auto fn_getPlayerGuid = reinterpret_cast<GetPlayerGuidFn>(0x141269370ULL);
const auto fn_getUnit = reinterpret_cast<GetUnitFn>(0x1412696F0ULL);
const auto fn_hasSlotItem = reinterpret_cast<HasSlotItemFn>(0x1413D11F0ULL);
const auto fn_getSlotItem = reinterpret_cast<GetSlotItemFn>(0x1413D1030ULL);
const auto fn_initCtx = reinterpret_cast<InitCtxFn>(0x1419FC510ULL);
const auto fn_setItemTip = reinterpret_cast<SetItemTipFn>(0x141A1E050ULL);
const auto fn_freeTag = reinterpret_cast<FreeTagFn>(0x14020BD90ULL);
const auto fn_emptyTip = reinterpret_cast<IsEmptyTipFn>(0x141A12450ULL);
const auto fn_isContainer = reinterpret_cast<IsContainerFn>(0x141332010ULL);
const auto fn_getCharges = reinterpret_cast<GetChargesFn>(0x14132BBD0ULL);
const auto fn_getCooldown = reinterpret_cast<GetCooldownFn>(0x1410CC510ULL);
const auto fn_clearItem = reinterpret_cast<ClearItemFn>(0x141A107C0ULL);
const auto fn_getTime = reinterpret_cast<GetTimeFn>(0x14097B680ULL);
const auto fn_getItemField = reinterpret_cast<GetItemFieldFn>(0x141804B00ULL);
const auto fn_pushExtra = reinterpret_cast<PushExtraFn>(0x141A0E760ULL);
const auto fn_notifyInspect = reinterpret_cast<NotifyInspectFn>(0x1417A8CA0ULL);
const auto fn_getCachedItem = reinterpret_cast<GetCachedItemFn>(0x1412457A0ULL);
const auto fn_queryProto = reinterpret_cast<QueryProtoFn>(0x1409ABBC0ULL);
const auto fn_copyItem = reinterpret_cast<CopyItemFn>(0x141A20130ULL);
const auto fn_copySlot = reinterpret_cast<CopySlotFn>(0x140A9D7B0ULL);
const auto fn_getSeed = reinterpret_cast<GetSeedFn>(0x14110CEE0ULL);

static void* const g_protoVtbl = reinterpret_cast<void*>(0x142825B20ULL);
static void* const g_protoCache = reinterpret_cast<void*>(0x142CFD0B0ULL);

static inline void releaseCtx(uint64_t* ctx) {
    uint64_t* p = (ctx[0] & 1u) ? reinterpret_cast<uint64_t*>(ctx[0] & ~1ULL) : ctx;
    if (!p) return;
    using DtorFn = void (*)(uint64_t*, uint64_t);
    reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(*p))(p, 0);
    if (ctx[0] & 1u) fn_freeTag(ctx[0] & ~1ULL, nullptr, 0xFFFFFFFAu);
}

} // namespace

// 0x1419F2510 (1725B) - LuaTooltipSetInventoryItem
int64_t LuaTooltipSetInventoryItem(int64_t L) {
    const char* err = nullptr;
    int64_t tip = fn_resolveTip(&err, L, fn_getTip(), 1, 0, 0);
    if (err) { fn_luaErr(L, "%s", err); tip = 0; }
    if (!fn_luaIsStr(L, 2)) {
        auto vtbl = *reinterpret_cast<void***>(tip);
        const char* name = reinterpret_cast<const char* (*)(int64_t)>(vtbl[1])(tip);
        fn_luaErr(L, "Usage: %s:SetInventoryItem(unit, slot [, nameOnly, hideUselessStats])", name ? name : "<unnamed>");
        return 0;
    }

    if (!fn_luaIsNum(L, 3)) {
        fn_luaErr(L, "Invalid inventory slot in SetInventoryItem");
        return 0;
    }

    uint32_t slot = static_cast<uint32_t>(static_cast<int32_t>(fn_luaToNum(L, 3) - 1.0));
    if (slot + 1 > 23u) {
        uint32_t rel = slot - 47u;
        if (rel > 33u || !((0x3F0FFFFFFULL >> rel) & 1ULL)) {
            if (slot - 94u > 31u) return fn_emptyTip(L);
        }
    }

    uint8_t nameOnly = (fn_luaToBool(L, 4) != 0);
    uint8_t hideStats = (fn_luaToBool(L, 5) != 0);
    const char* unitStr = fn_luaToStr(L, 2, 0);
    uint64_t guid[2]{};
    fn_parseUnit(guid, unitStr, 0);
    if (!fn_isValidGuid(guid)) {
        fn_luaPushNil(L);
        fn_luaPushNil(L);
        fn_luaPushNum(L, 0.0);
        return 3;
    }

    int64_t ret = 3;
    uint64_t ctx[32]{};
    auto* cb = reinterpret_cast<uint8_t*>(ctx);
    const auto* pg = reinterpret_cast<const uint64_t*>(fn_getPlayerGuid());

    if (pg[0] == guid[0] && pg[1] == guid[1]) {
        int64_t unit = fn_getUnit(guid[0], guid[1]);
        if (!unit) return fn_emptyTip(L);
        if (slot == 0xFFFFFFFFu) {
            uint32_t ammo = *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const int64_t*>(unit + 73400) + 7988);
            if (!ammo || !fn_hasSlotItem(unit + 167904, ammo, 0)) return fn_emptyTip(L);
            uint64_t z[2]{};
            fn_initCtx(ctx, ammo, *reinterpret_cast<const int64_t*>(unit + 16), z);
            cb[204] = nameOnly; cb[205] = 0; cb[207] = 1;
            std::memcpy(cb + 80, *reinterpret_cast<const void**>(unit + 16), 16);
            cb[216] = hideStats;
            uint32_t ok = fn_setItemTip(tip, ctx);
            fn_luaPushBool(L, 1);
            releaseCtx(ctx);
            fn_luaPushBool(L, static_cast<int32_t>(ok));
            fn_luaPushNum(L, 0.0);
            return 3;
        }

        int64_t item = fn_getSlotItem(unit + 167904, slot);
        if (!item) return fn_emptyTip(L);
        int64_t desc = *reinterpret_cast<const int64_t*>(item + 16);
        fn_initCtx(ctx, *reinterpret_cast<const uint32_t*>(desc + 16), *reinterpret_cast<const int64_t*>(unit + 16), reinterpret_cast<const void*>(desc));
        cb[204] = nameOnly; cb[205] = 0; cb[207] = (slot > 18u); cb[216] = hideStats;
        std::memcpy(cb + 80, *reinterpret_cast<const void**>(unit + 16), 16);

        if (!fn_isContainer(item) || fn_getCharges(item)) {
            int32_t start = 0, dur = 0, active = 0;
            fn_getCooldown(item, &start, &dur, &active, 0);
            if (active && start && dur) {
                fn_clearItem(tip + 1544);
                *reinterpret_cast<int32_t*>(tip + 2080) = start + dur - fn_getTime();
                *reinterpret_cast<uint32_t*>(tip + 2128) = fn_getCharges(item);
                cb[208] = 1;
            } else if (((*reinterpret_cast<const uint32_t*>(*reinterpret_cast<const int64_t*>(item + 392) + 92) & 8u) == 0) &&
                       ((*reinterpret_cast<const uint8_t*>(*reinterpret_cast<const int64_t*>(item + 2344)) & 8u) != 0)) {
                int32_t p3 = static_cast<int32_t>(fn_getItemField(item, 3));
                int32_t p5 = static_cast<int32_t>(fn_getItemField(item, 5));
                uint32_t p4 = fn_getItemField(item, 4);
                fn_luaPushBool(L, 1);
                fn_luaPushBool(L, 0);
                fn_luaPushNum(L, 0.0);
                ret = fn_pushExtra(L, p3, p5, p4 & 0xFFFFFFu, static_cast<int32_t>(p4) >> 24) + 3;
                releaseCtx(ctx);
                return ret;
            }
        }
        uint8_t ok = fn_setItemTip(tip, ctx);
        fn_luaPushBool(L, 1);
        fn_luaPushBool(L, ok);
        fn_notifyInspect(item);
    } else {
        int64_t cached = fn_getCachedItem(guid, slot);
        if (!cached) return fn_emptyTip(L);
        int32_t itemId = *reinterpret_cast<const int32_t*>(cached + 16);
        if (!itemId) return fn_emptyTip(L);
        void* qr[2] = { g_protoVtbl, reinterpret_cast<void*>(tip) };
        fn_queryProto(g_protoCache, itemId, qr, tip, 0);
        fn_clearItem(tip + 1544);
        fn_copyItem(tip + 1544, cached + 16);
        auto* dst = reinterpret_cast<uint32_t*>(tip + 1548);
        for (uint32_t i = 0; i < 13; ++i) {
            dst[i] = *reinterpret_cast<const uint32_t*>(cached + 136 + i * 4);
            dst[i + 13] = 0;
        }
        for (int i = 0; i < 3; ++i) {
            fn_copySlot(tip + 1656 + i * 120, cached + 192 + i * 120);
        }
        std::memcpy(reinterpret_cast<void*>(tip + 2088), reinterpret_cast<const void*>(cached), 16);
        ctx[0] = 1;
        std::memcpy(cb + 40, guid, 16);
        std::memcpy(cb + 80, guid, 16);
        *reinterpret_cast<int32_t*>(cb + 112) = itemId;
        *reinterpret_cast<uint32_t*>(cb + 136) = slot;
        *reinterpret_cast<int32_t*>(cb + 140) = -1;
        *reinterpret_cast<int32_t*>(cb + 148) = fn_getSeed();
        *reinterpret_cast<int32_t*>(cb + 152) = -1;
        cb[156] = nameOnly;
        cb[204] = nameOnly;
        cb[205] = 1;
        cb[206] = 1;
        cb[208] = 1;
        *reinterpret_cast<int64_t*>(cb + 104) = cached;
        *reinterpret_cast<int64_t*>(cb + 96) = tip + 1544;
        fn_setItemTip(tip, ctx);
        fn_luaPushBool(L, 1);
        fn_luaPushBool(L, 0);
    }

    fn_luaPushNum(L, 0.0);
    releaseCtx(ctx);
    return ret;
}

} // namespace wow
