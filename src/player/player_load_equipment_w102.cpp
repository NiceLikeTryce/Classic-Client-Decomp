#include "wow/player.h"

#include <cstdint>
#include <malloc.h>

namespace wow {

namespace {

using GetObjFn = int64_t (*)(int64_t);
using ArrCtorFn = void (*)(void*, void*, int64_t, int64_t);
using GetFrameTimeFn = uint32_t (*)();
using FindUnitFn = int64_t (*)(int64_t, uint32_t, const char*, int64_t);
using ApplyAppearFn = void (*)(int64_t, void*);
using LoadVisualsFn = uint8_t (*)(int32_t, int32_t, int32_t, int32_t, int32_t, int64_t, int64_t);
using BuildDescFn = int64_t (*)(void*);
using InitEquipFn = void (*)(void*, int64_t, int64_t, int32_t, int64_t, int32_t);
using FinalizeEquipFn = void (*)(void*);
using LoadItemsFn = uint8_t (*)(int32_t, char*, int64_t, uint32_t, int32_t, int32_t, int32_t);
using UpdateSlotsFn = void (*)(int32_t, int32_t, int64_t, int64_t, int32_t, int64_t, int64_t);
using VoidFn = void (*)();

const auto fn_getObj = reinterpret_cast<GetObjFn>(0x140228F80ULL);
const auto fn_arrCtor = reinterpret_cast<ArrCtorFn>(0x141202C84ULL);
const auto fn_getTime = reinterpret_cast<GetFrameTimeFn>(0x140518E00ULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485370ULL);
const auto fn_applyAppear = reinterpret_cast<ApplyAppearFn>(0x1412EB8B0ULL);
const auto fn_loadVisuals = reinterpret_cast<LoadVisualsFn>(0x141869670ULL);
const auto fn_buildDesc = reinterpret_cast<BuildDescFn>(0x140427050ULL);
const auto fn_initEquip = reinterpret_cast<InitEquipFn>(0x1418676F0ULL);
const auto fn_finalizeEquip = reinterpret_cast<FinalizeEquipFn>(0x14186B780ULL);
const auto fn_loadItems = reinterpret_cast<LoadItemsFn>(0x1418685B0ULL);
const auto fn_updateSlots = reinterpret_cast<UpdateSlotsFn>(0x14186B610ULL);
const auto fn_notifyCb = reinterpret_cast<VoidFn>(0x14109C150ULL);

static const char* const kPlayerSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Player_C.cpp";

struct ItemPairArray {
    uint32_t count;
    uint32_t pad;
    uint32_t* data;
    int64_t capacity;
    int64_t flags;
    void* inlineBuf;
};

} // namespace

// 0x14123CCE0 (1172B) - PlayerLoadEquipmentAppearance
uint32_t __fastcall PlayerLoadEquipmentAppearance(int64_t self) {
    int64_t obj = fn_getObj(self + 32);
    uint32_t count = static_cast<uint32_t>(*reinterpret_cast<const uint64_t*>(obj + 1080));
    uint8_t* stackBuf = static_cast<uint8_t*>(_alloca((8ULL * count + 15ULL) & ~15ULL));

    ItemPairArray arr{};
    fn_arrCtor(&arr, stackBuf, count, 1);

    for (uint32_t i = 0; i < *reinterpret_cast<const uint64_t*>(obj + 1080); ++i) {
        const uint32_t* src = *reinterpret_cast<uint32_t* const*>(obj + 1072) + (2ULL * i);
        arr.data[2ULL * i + 1] = src[0];
        arr.data[2ULL * i] = src[1];
    }

    uint32_t now = fn_getTime();
    int64_t unit = fn_findUnit(obj, now, kPlayerSrc, 2830);
    if (unit) fn_applyAppear(unit, &arr);

    int64_t pA = fn_getObj(self + 32);
    uint8_t ok = fn_loadVisuals(
        *reinterpret_cast<const int32_t*>(obj + 20), 3,
        *reinterpret_cast<const int32_t*>(pA + 1104),
        *reinterpret_cast<const int32_t*>(obj + 1100),
        *reinterpret_cast<const int32_t*>(obj + 32),
        obj + 96, 0x14109C150ULL);

    uint8_t descTmp[16]{};
    uint8_t equipCtx[80]{};
    int64_t desc = fn_buildDesc(descTmp);
    int64_t pB = fn_getObj(self + 32);
    fn_initEquip(equipCtx, obj, desc, 3, pB + 1620, *reinterpret_cast<const int32_t*>(obj + 20));
    fn_finalizeEquip(equipCtx);

    int64_t pC = fn_getObj(self + 32);
    ok &= fn_loadItems(
        *reinterpret_cast<const int32_t*>(obj + 20),
        reinterpret_cast<char*>(pC + 1108),
        obj + 32,
        *reinterpret_cast<const uint8_t*>(obj + 24),
        *reinterpret_cast<const int32_t*>(obj + 28),
        *reinterpret_cast<const int32_t*>(obj + 1096),
        *reinterpret_cast<const int32_t*>(obj + 1100));

    int64_t pD = fn_getObj(self + 32);
    int64_t pE = fn_getObj(self + 32);
    int64_t pF = fn_getObj(self + 32);
    int64_t pG = fn_getObj(self + 32);
    int64_t pH = fn_getObj(self + 32);
    int64_t pI = fn_getObj(self + 32);
    fn_updateSlots(
        *reinterpret_cast<const int32_t*>(pI + 7180),
        *reinterpret_cast<const int32_t*>(pH + 7184),
        pG + 4620, pF + 5644,
        *reinterpret_cast<const int32_t*>(pE + 7192),
        pD + 5900, pD + 6924);

    if (ok) fn_notifyCb();
    return arr.count;
}

} // namespace wow
