#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using LookupObjFn = uint8_t* (*)(const void*, int32_t, const char*, int32_t);
using GetRecFn = int64_t (*)(void*, uint32_t, int32_t, void*);
using GetDb2MgrFn = int64_t (*)();
using GetBit64Fn = uint32_t (*)(int64_t, int64_t);
using FindMapFn = void (*)(void*, void*, const uint32_t*);
using InitTipFn = void (*)(void*);
using AddItemTipFn = uint8_t (*)(void*, uint8_t*);
using FreeMapFn = void (*)(void*);
using GetItemDescFn = int64_t (*)(uint8_t*);
using ZeroFn = void (*)(void*, int32_t, uint64_t);
using ClearMapFn = void (*)(void*);
using CalcLvlFn = uint32_t (*)(int64_t, uint32_t, uint32_t);
using MapLvlFn = uint32_t (*)(uint32_t);
using BuildStatsFn = void (*)(void*, uint32_t, int64_t, uint32_t);
using BuildExtraFn = void (*)(void*, uint32_t, int64_t, uint32_t, uint32_t);
using FinishTipFn = void (*)(void*);
using DiffExtraFn = void (*)(void*, void*, void*, uint8_t);
using EmitCachedFn = void (*)(void*, void*);

const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485370ULL);
const auto fn_getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
const auto fn_getDb2Mgr = reinterpret_cast<GetDb2MgrFn>(0x140745350ULL);
const auto fn_getBit64 = reinterpret_cast<GetBit64Fn>(0x140864340ULL);
const auto fn_findMap = reinterpret_cast<FindMapFn>(0x14022E4A0ULL);
const auto fn_initTip = reinterpret_cast<InitTipFn>(0x1419FC1A0ULL);
const auto fn_addItemTip = reinterpret_cast<AddItemTipFn>(0x141A11710ULL);
const auto fn_freeMap = reinterpret_cast<FreeMapFn>(0x1410ADDF0ULL);
const auto fn_getItemDesc = reinterpret_cast<GetItemDescFn>(0x141A173F0ULL);
const auto fn_zero = reinterpret_cast<ZeroFn>(0x140500610ULL);
const auto fn_clearMap = reinterpret_cast<ClearMapFn>(0x140249830ULL);
const auto fn_calcLvl = reinterpret_cast<CalcLvlFn>(0x14070DDE0ULL);
const auto fn_mapLvl = reinterpret_cast<MapLvlFn>(0x141331F10ULL);
const auto fn_buildStats = reinterpret_cast<BuildStatsFn>(0x141A13080ULL);
const auto fn_buildExtra = reinterpret_cast<BuildExtraFn>(0x141A135A0ULL);
const auto fn_finishTip = reinterpret_cast<FinishTipFn>(0x141A13780ULL);
const auto fn_diffExtra = reinterpret_cast<DiffExtraFn>(0x1419FA590ULL);
const auto fn_emitCached = reinterpret_cast<EmitCachedFn>(0x1419FCA20ULL);

static void* const g_itemDb = reinterpret_cast<void*>(0x142CD6120ULL);
static uint8_t* const g_diffCache = reinterpret_cast<uint8_t*>(0x14320A2F0ULL);
static int32_t* const g_diffToggle = reinterpret_cast<int32_t*>(0x142BC1F00ULL);
static const uint32_t* const g_fallbackItemId = reinterpret_cast<const uint32_t*>(0x1427C63D0ULL);
static const char* const kTooltipSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";

#pragma pack(push, 1)
struct ItemCmpKey {
    uint32_t itemId;
    uint32_t pad04;
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t valA;
    uint32_t valB;
    uint32_t quality;
    uint32_t pad24;
};
#pragma pack(pop)
static_assert(sizeof(ItemCmpKey) == 0x28, "ItemCmpKey size");

static inline uint32_t popcnt32(uint32_t v) {
    v -= (v >> 1) & 0x55555555u;
    v = (v & 0x33333333u) + ((v >> 2) & 0x33333333u);
    v = (v + (v >> 4)) & 0x0F0F0F0Fu;
    return (v * 0x01010101u) >> 24;
}

static uint8_t readDb2Quality(uint32_t itemId) {
    if (!itemId) return 0;
    uint8_t tmp[8]{};
    int64_t rec = fn_getRec(g_itemDb, itemId, 0, tmp);
    if (!rec) return 0;
    int64_t mgr = fn_getDb2Mgr();
    uint8_t* tbl = reinterpret_cast<uint8_t*>(reinterpret_cast<UiTooltipCompareCache_MgrLayout*>(mgr)->off_0x140_void);
    if (tbl && static_cast<uint64_t>(rec - reinterpret_cast<UiTooltipCompareCache_TblLayout*>(tbl)->off_0x8_int64_t) <
                   static_cast<uint64_t>(reinterpret_cast<UiTooltipCompareCache_TblLayout*>(tbl)->off_0x40_uint32_t * reinterpret_cast<UiTooltipCompareCache_TblLayout*>(tbl)->off_0x30_uint32_t)) {
        uint8_t* meta = *reinterpret_cast<uint8_t**>(fn_getDb2Mgr() + 0x10);
        uint32_t kind = reinterpret_cast<const UiTooltipCompareCache_MetaLayout*>(meta)->off_0x20_uint32_t;
        if (kind == 1 || kind == 3 || kind == 5) {
            uint32_t bitOff = reinterpret_cast<const UiTooltipCompareCache_MetaLayout*>(meta)->off_0x24_uint32_t;
            uint32_t bitSz = reinterpret_cast<const UiTooltipCompareCache_MetaLayout*>(meta)->off_0x28_uint32_t;
            uint32_t sh = 64 - bitSz;
            uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
            uint64_t v = (raw << (sh - (bitOff & 7))) >> sh;
            if (kind == 1) {
                uint8_t sbit = static_cast<uint8_t>(1u << (bitSz - 1));
                return static_cast<uint8_t>((static_cast<uint8_t>(v) ^ sbit) - sbit);
            }
            if (kind == 3) {
                uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(fn_getDb2Mgr() + 0x28) + 0x18);
                return pal[v * 4];
            }
            return static_cast<uint8_t>(v);
        }
        if (kind == 2) {
            uint32_t key = fn_getBit64(fn_getDb2Mgr(), rec);
            uint8_t* mapObj = *reinterpret_cast<uint8_t**>(fn_getDb2Mgr() + 0x58);
            uint64_t out[2]{};
            fn_findMap(mapObj + 0x28, out, &key);
            uint64_t end = reinterpret_cast<UiTooltipCompareCache_MapobjLayout*>(mapObj)->off_0x30_uint64_t + reinterpret_cast<UiTooltipCompareCache_MapobjLayout*>(mapObj)->off_0x28_uint64_t * 8;
            if (out[1] == end) return reinterpret_cast<const UiTooltipCompareCache_MetaLayout*>(meta)->off_0x24_uint8_t;
            return *reinterpret_cast<const uint8_t*>(out[1] + 4);
        }
        return 0;
    }
    uint8_t* meta = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(fn_getDb2Mgr() + 8) + 0x20);
    return *reinterpret_cast<const uint8_t*>(rec + reinterpret_cast<const UiTooltipCompareCache_MetaLayout*>(meta)->off_0x4_uint32_t);
}

static bool buildTip(uint8_t* tipBuf, uint8_t* srcTip) {
    uint8_t* item = fn_lookupObj(srcTip + 0x510, 2, kTooltipSrc, 0x4120);
    if (item) return fn_addItemTip(tipBuf, item) != 0;
    int64_t desc = fn_getItemDesc(srcTip);
    if (!desc) return false;
    uint32_t itemId = reinterpret_cast<const UiTooltipCompareCache_SrctipLayout*>(srcTip)->off_0x564_uint32_t;
    uint32_t itemCtx = reinterpret_cast<const UiTooltipCompareCache_SrctipLayout*>(srcTip)->off_0x898_uint32_t;
    fn_zero(tipBuf + 4, 0, 0x210);
    *reinterpret_cast<uint32_t*>(tipBuf) = 0;
    fn_clearMap(tipBuf + 0x218);
    reinterpret_cast<UiTooltipCompareCache_TipbufLayout*>(tipBuf)->off_0x238_uint32_t = 0;
    uint32_t lvl = fn_mapLvl(fn_calcLvl(desc, itemId, itemCtx));
    fn_buildStats(tipBuf, itemId, desc, lvl);
    fn_buildExtra(tipBuf, itemId, desc, reinterpret_cast<const UiTooltipCompareCache_SrctipLayout*>(srcTip)->off_0x84C_uint32_t, lvl);
    fn_finishTip(tipBuf);
    return true;
}

static inline bool keyMatches(const ItemCmpKey* keys, const uint8_t* slot) {
    if (keys[0].itemId != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x240_uint32_t) return false;
    if (keys[0].guidLo != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x248_uint64_t) return false;
    if (keys[0].guidHi != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x250_uint64_t) return false;
    if (keys[0].valA != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x258_uint32_t) return false;
    if (keys[0].valA != 0) {
        if (keys[0].valB != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x25C_uint32_t) return false;
        if (keys[0].quality != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x260_uint32_t) return false;
    }
    if (keys[1].itemId != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x264_uint32_t) return false;
    if (keys[1].valA != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x268_uint32_t) return false;
    if (keys[1].guidLo != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x270_uint64_t) return false;
    if (keys[1].guidHi != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x278_uint64_t) return false;
    if (keys[1].valB != reinterpret_cast<const UiTooltipCompareCache_SlotLayout*>(slot)->off_0x280_uint32_t) return false;
    if (keys[1].valB != 0) {
        if (std::memcmp(&keys[1].quality, slot + 0x284, 12) != 0) return false;
    }
    return true;
}

} // namespace

// 0x141A15CE0 (2380B) - TooltipCompareCachedItemPair
uint8_t TooltipCompareCachedItemPair(uint8_t* tipA, uint8_t* tipB, void* outView) {
    ItemCmpKey keys[2]{};
    uint8_t* tips[2]{ tipA, tipB };
    for (int i = 0; i < 2; ++i) {
        uint8_t* cur = tips[i];
        uint8_t* obj = fn_lookupObj(cur + 0x510, 2, kTooltipSrc, 0x40E8);
        if (obj) {
            uint8_t* desc = reinterpret_cast<uint8_t*>(reinterpret_cast<UiTooltipCompareCache_ObjLayout*>(obj)->off_0x10_void);
            keys[i].itemId = reinterpret_cast<const UiTooltipCompareCache_DescLayout*>(desc)->off_0x10_uint32_t;
            std::memcpy(&keys[i].guidLo, desc, 16);
            uint8_t* extra = reinterpret_cast<uint8_t*>(reinterpret_cast<UiTooltipCompareCache_ObjLayout*>(obj)->off_0x188_void);
            keys[i].valA = reinterpret_cast<const UiTooltipCompareCache_ExtraLayout*>(extra)->off_0x100_uint32_t;
            keys[i].valB = reinterpret_cast<const UiTooltipCompareCache_ExtraLayout*>(extra)->off_0xFC_uint32_t;
            uint32_t mask = *reinterpret_cast<uint32_t*>(reinterpret_cast<UiTooltipCompareCache_ObjLayout*>(obj)->off_0x928_void);
            if (mask & 4u) {
                uint32_t idx = popcnt32(mask & 3u);
                uint8_t* arr = reinterpret_cast<uint8_t*>(reinterpret_cast<UiTooltipCompareCache_ObjLayout*>(obj)->off_0x930_void);
                auto getCap = reinterpret_cast<uint32_t (*)(uint8_t*)>((*reinterpret_cast<void***>(arr))[2]);
                if (idx < getCap(arr)) {
                    uint8_t* p = reinterpret_cast<uint8_t*>(reinterpret_cast<UiTooltipCompareCache_ArrLayout*>(arr)->off_0x18_void) + idx * 4;
                    keys[i].quality = readDb2Quality(*reinterpret_cast<const uint32_t*>(p) ? *g_fallbackItemId : *g_fallbackItemId);
                }
            }
        } else {
            keys[i].itemId = reinterpret_cast<const UiTooltipCompareCache_CurLayout*>(cur)->off_0x564_uint32_t;
            std::memcpy(&keys[i].guidLo, cur + 0x510, 16);
            keys[i].valA = reinterpret_cast<const UiTooltipCompareCache_CurLayout*>(cur)->off_0x84C_uint32_t;
            keys[i].valB = reinterpret_cast<const UiTooltipCompareCache_CurLayout*>(cur)->off_0x848_uint32_t;
            uint8_t* it = reinterpret_cast<uint8_t*>(reinterpret_cast<UiTooltipCompareCache_CurLayout*>(cur)->off_0x7E0_void);
            uint64_t cnt = reinterpret_cast<const UiTooltipCompareCache_CurLayout*>(cur)->off_0x7E8_uint64_t;
            for (uint64_t j = 0; j < cnt; ++j) {
                if (it[j * 8 + 4] == 2) {
                    keys[i].quality = readDb2Quality(*g_fallbackItemId);
                    break;
                }
            }
        }
    }

    for (int i = 0; i < 2; ++i) {
        uint8_t* slot = g_diffCache + i * 0x290;
        if (keyMatches(keys, slot)) {
            fn_emitCached(outView, slot);
            return 1;
        }
    }

    uint8_t bufA[0x240]{}, bufB[0x240]{}, diffBuf[0x240]{};
    fn_initTip(bufA);
    fn_initTip(bufB);
    bool ok = buildTip(bufA, tipA) && buildTip(bufB, tipB);
    if (ok) {
        int32_t idx = 1 - *g_diffToggle;
        *g_diffToggle = idx;
        uint8_t* slot = g_diffCache + idx * 0x290;
        std::memcpy(slot + 0x240, keys, sizeof(keys));

        fn_initTip(diffBuf);
        *reinterpret_cast<float*>(diffBuf) = *reinterpret_cast<const float*>(bufA) - *reinterpret_cast<const float*>(bufB);
        for (int i = 0; i < 0x84; ++i) {
            *reinterpret_cast<int32_t*>(diffBuf + 4 + i * 4) =
                *reinterpret_cast<const int32_t*>(bufA + 4 + i * 4) -
                *reinterpret_cast<const int32_t*>(bufB + 4 + i * 4);
        }
        uint8_t outMap[0x28]{};
        fn_diffExtra(outMap, bufA + 0x218, bufB + 0x218, 0);
        fn_finishTip(diffBuf);
        std::memcpy(slot, diffBuf, 0x214);
        fn_freeMap(slot + 0x218);
        std::memcpy(slot + 0x218, outMap, 0x24);
        fn_emitCached(outView, slot);
    }
    fn_freeMap(bufB + 0x218);
    fn_freeMap(bufA + 0x218);
    return ok ? 1 : 0;
}

} // namespace wow
