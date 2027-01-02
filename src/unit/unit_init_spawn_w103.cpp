#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

using InitA = void (*)(void* u, void* a, void* b);
using InitB = void (*)(void* u, void* a, void* b);
using RegObjFn = void (*)(void* obj, uint8_t kind);
using SetScaleFn = void (*)(void* comp, float s);
using IsMountedFn = uint8_t (*)(uint32_t id);
using UpdateSubAFn = void (*)(void* sub);
using UpdateSubBFn = void (*)(void* sub, uint32_t flag);
using UpdateSubCFn = void (*)(void* sub, uint32_t one);
using PostInitFn = void (*)(void* u, void* b);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outIdx);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using ResetEntryFn = void (*)(void* entry, uint32_t zero);
using ResetExtraFn = void (*)(void* entry);
using NotifyLowHpFn = void (*)(void* u);
using ResetSlotFn = void (*)(void* u, uint32_t idx);
using RefreshDisplayFn = void (*)(void* u, uint8_t flag);

const auto fn_initA = reinterpret_cast<InitA>(0x1412EBEC0ULL);
const auto fn_initB = reinterpret_cast<InitB>(0x1412A50C0ULL);
const auto fn_regObj = reinterpret_cast<RegObjFn>(0x1411EB0E0ULL);
const auto fn_setScale = reinterpret_cast<SetScaleFn>(0x14119EA10ULL);
const auto fn_isMounted = reinterpret_cast<IsMountedFn>(0x14142BCE0ULL);
const auto fn_updateSubA = reinterpret_cast<UpdateSubAFn>(0x141297840ULL);
const auto fn_updateSubB = reinterpret_cast<UpdateSubBFn>(0x14129E840ULL);
const auto fn_updateSubC = reinterpret_cast<UpdateSubCFn>(0x14131A710ULL);
const auto fn_postInit = reinterpret_cast<PostInitFn>(0x1412EB210ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_resetEntry = reinterpret_cast<ResetEntryFn>(0x1412EB370ULL);
const auto fn_resetExtra = reinterpret_cast<ResetExtraFn>(0x140C66690ULL);
const auto fn_notifyLowHp = reinterpret_cast<NotifyLowHpFn>(0x1412E8490ULL);
const auto fn_resetSlot = reinterpret_cast<ResetSlotFn>(0x1412F95C0ULL);
const auto fn_refreshDisplay = reinterpret_cast<RefreshDisplayFn>(0x1412E8740ULL);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static void* const g_raceDb = reinterpret_cast<void*>(0x142CCA1A0ULL);
static const char* const g_auraTag = reinterpret_cast<const char*>(0x142BE59E0ULL);
static const float* const g_lowHpThresh = reinterpret_cast<const float*>(0x14269D760ULL);

} // namespace

// 0x1412D4630 (749B) - Unit_InitializeAfterSpawn
void Unit_InitializeAfterSpawn(uint8_t* unit, void* a, void* b) {
    fn_initA(unit, a, b);
    fn_initB(unit, a, b);
    fn_regObj(unit + 0x10, 3);

    const uint8_t* desc = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitInitSpawn_UnitLayout*>(unit)->off_0x188_void);
    fn_setScale(unit + 0x15E0, reinterpret_cast<const UnitInitSpawn_DescLayout*>(desc)->off_0x2F4_float);

    uint8_t* sub = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0x8_void);
    const uint8_t* objData = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitInitSpawn_UnitLayout*>(unit)->off_0x10_void);
    const uint8_t isMount = (fn_isMounted(reinterpret_cast<const UnitInitSpawn_ObjdataLayout*>(objData)->off_0x10_uint32_t) ||
                             ((g_typeFlags[unit[0x20]] >> 4) & 1u) != 0)
                                ? 1u
                                : 0u;
    reinterpret_cast<void (*)(void*, const void*, uint8_t)>((*reinterpret_cast<void***>(sub))[8 / 8])(sub, objData, isMount);

    fn_updateSubA(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0x8_void) + 0x70);
    objData = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitInitSpawn_UnitLayout*>(unit)->off_0x10_void);
    fn_updateSubB(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0x8_void), (reinterpret_cast<const UnitInitSpawn_ObjdataLayout*>(objData)->off_0x14_uint32_t >> 1) & 1u);
    fn_updateSubC(*reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0x8_void) + 0x1B8), 1);

    objData = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitInitSpawn_UnitLayout*>(unit)->off_0x10_void);
    reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0x18C0_uint32_t = reinterpret_cast<const UnitInitSpawn_ObjdataLayout*>(objData)->off_0x18_uint32_t;
    fn_postInit(unit, b);

    desc = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitInitSpawn_UnitLayout*>(unit)->off_0x188_void);
    uint32_t outIdx = 0;
    uint8_t* raceRec = fn_getDb2Rec(g_raceDb, desc[0xB4], 0, &outIdx);
    reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0xE870_int32_t = raceRec ? static_cast<int8_t>(raceRec[0xCC]) : 0;

    reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0x1B78_uint32_t = 0x100u;
    for (uint8_t* slot = unit + 0x1B80; slot != unit + 0xCB80; slot += 0xB0) {
        if (reinterpret_cast<const UnitInitSpawn_SlotLayout*>(slot)->off_0x20_int32_t == -1) {
            if (void* p = reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0x8_void) {
                fn_sMemFree(p, g_auraTag, -2, 0);
            }
        } else {
            fn_resetEntry(slot, 0);
        }
        reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0x20_uint32_t = 0;

        if (reinterpret_cast<const UnitInitSpawn_SlotLayout*>(slot)->off_0x48_int32_t == -1) {
            if (void* p = reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0x30_void) {
                fn_sMemFree(p, g_auraTag, -2, 0);
            }
        } else {
            fn_resetEntry(slot + 0x28, 0);
        }
        reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0x48_uint32_t = 0;
        fn_resetExtra(slot + 0x50);
        for (size_t k = 0; k < 4; ++k) {
            *reinterpret_cast<uint64_t*>(slot + 0x68 + k * 8) = 0;
        }
        reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0x88_uint64_t = 0;
        reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0x90_uint16_t = 0;
        slot[0x92] = 0;
        reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0x94_uint16_t = 0;
        reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0x98_uint64_t = 0;
        reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0xA0_uint32_t = 0;
        reinterpret_cast<UnitInitSpawn_SlotLayout*>(slot)->off_0xA4_float = 1.0f;
    }

    uint8_t* tbl = unit + 0xCB88;
    for (int t = 0; t < 2; ++t) {
        *reinterpret_cast<uint32_t*>(tbl - 8) = 0x100u;
        uint8_t* e = tbl;
        for (int i = 0; i < 0x100; ++i) {
            *reinterpret_cast<uint64_t*>(e - 4) = 0x100u;
            e += 8;
        }
        tbl += 0x804;
    }

    reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0xDB88_uint32_t = 0x100u;
    for (uint8_t* p = unit + 0xDB8C; p != unit + 0xE78C; p += 0x0C) {
        *reinterpret_cast<uint64_t*>(p) = 0;
        reinterpret_cast<UnitInitSpawn_PLayout*>(p)->off_0x8_uint32_t = 0;
    }

    desc = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitInitSpawn_UnitLayout*>(unit)->off_0x188_void);
    const double hp = static_cast<double>(reinterpret_cast<const UnitInitSpawn_DescLayout*>(desc)->off_0xC0_int64_t);
    const double maxHp = static_cast<double>(reinterpret_cast<const UnitInitSpawn_DescLayout*>(desc)->off_0xE4_int64_t);
    if (static_cast<float>(hp / maxHp) < *g_lowHpThresh) {
        const bool skip = reinterpret_cast<uint8_t (*)(void*)>((*reinterpret_cast<void***>(unit))[0x378 / 8])(unit) != 0;
        if (!skip && reinterpret_cast<const UnitInitSpawn_UnitLayout*>(unit)->off_0x1878_uint64_t != 0) {
            reinterpret_cast<UnitInitSpawn_UnitLayout*>(unit)->off_0x1968_uint32_t |= 2u;
            fn_notifyLowHp(unit);
        }
    }

    for (uint32_t i = 0; i < 3; ++i) {
        fn_resetSlot(unit, i);
    }
    fn_refreshDisplay(unit, 1);
}

} // namespace wow
