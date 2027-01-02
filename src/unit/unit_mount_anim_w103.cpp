#include "wow/unit.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace wow {

namespace {

using GetObjFn = uint8_t* (*)(uint32_t);
using GetU16Fn = uint16_t (*)(uint8_t*, uint32_t);
using LookupArrFn = uint8_t* (*)(uint32_t, uint32_t*);
using GetItemTypeFn = uint16_t (*)(uint8_t*);
using GetDb2MgrFn = int64_t (*)();
using SubmitIdsFn = void (*)(void*, uint32_t, const uint32_t*);
using GetU32Fn = uint32_t (*)(void*);
using CheckVisualFn = int32_t (*)(void*);
using SetVisualParamFn = void (*)(void*, uint32_t, uint32_t, uint8_t, uint8_t, uint8_t, uint16_t);
using ClearCbFn = void (*)(void*, uint32_t, void*);
using ResetVisualFn = void (*)(void*, uint32_t, uint32_t);
using DestroyVisualFn = void (*)(void*);
using CreateVisualFn = void* (*)(void*, uint32_t, uint32_t, uint32_t);
using HasFlagFn = uint8_t (*)(uint8_t*, uint32_t);
using GetParentFn = void* (*)(uint8_t*);
using GetMetaFn = uint8_t* (*)(uint8_t*, uint32_t);
using CheckSubFn = uint8_t (*)(uint8_t*);
using GetDistFn = float (*)(uint8_t*, uint32_t, uint32_t);
using GetRecSimpleFn = uint8_t* (*)(uint8_t*);
using GetU32ValFn = uint32_t (*)(uint8_t*);
using ApplyAnimFn = void (*)(uint8_t*, uint32_t, uint32_t, uint32_t);
using GetMountInfoFn = uint8_t* (*)(void*);
using GetRecDb2Fn = int64_t (*)(void*, uint32_t, int32_t, void*);
using MapMountFn = uint32_t (*)(uint32_t);
using ResetMountFn = void (*)(uint8_t*, uint8_t);
using HasDispFn = uint8_t (*)(void*, uint32_t);
using LookupDispFn = uint32_t* (*)(uint32_t*, uint32_t);
using InitDispPacketFn = void (*)(void*);
using NotifyDispFn = void (*)(void*, void*);

const auto fn_getEquipEntry = reinterpret_cast<GetObjFn>(0x14070A280ULL);
const auto fn_getEquipDisp = reinterpret_cast<GetU16Fn>(0x1413FDB00ULL);
const auto fn_getSetItems = reinterpret_cast<LookupArrFn>(0x1411077E0ULL);
const auto fn_getItemType = reinterpret_cast<GetItemTypeFn>(0x14027D020ULL);
const auto fn_getItemDb2 = reinterpret_cast<GetDb2MgrFn>(0x14071DB80ULL);
const auto fn_submitIds = reinterpret_cast<SubmitIdsFn>(0x14131CE40ULL);
const auto fn_getVisId = reinterpret_cast<GetU32Fn>(0x1405946A0ULL);
const auto fn_checkVis = reinterpret_cast<CheckVisualFn>(0x141314860ULL);
const auto fn_setVisParam = reinterpret_cast<SetVisualParamFn>(0x1413199B0ULL);
const auto fn_setVisCb = reinterpret_cast<ClearCbFn>(0x14131B0E0ULL);
const auto fn_resetVis = reinterpret_cast<ResetVisualFn>(0x14131B330ULL);
const auto fn_destroyVis = reinterpret_cast<DestroyVisualFn>(0x141318830ULL);
const auto fn_createVis = reinterpret_cast<CreateVisualFn>(0x141316B70ULL);
const auto fn_hasFlag = reinterpret_cast<HasFlagFn>(0x141192F00ULL);
const auto fn_getParent = reinterpret_cast<GetParentFn>(0x141192960ULL);
const auto fn_getAnimTbl = reinterpret_cast<GetMetaFn>(0x141404AF0ULL);
const auto fn_checkSub = reinterpret_cast<CheckSubFn>(0x1412D72E0ULL);
const auto fn_getDist = reinterpret_cast<GetDistFn>(0x141191BC0ULL);
const auto fn_getSpellRec = reinterpret_cast<GetRecSimpleFn>(0x1412C9E00ULL);
const auto fn_getSpellFlags = reinterpret_cast<GetU32ValFn>(0x140248DF0ULL);
const auto fn_applyAnim = reinterpret_cast<ApplyAnimFn>(0x141401BE0ULL);
const auto fn_getMountInfo = reinterpret_cast<GetMountInfoFn>(0x141198B50ULL);
const auto fn_getMountRec = reinterpret_cast<GetRecDb2Fn>(0x1408644B0ULL);
const auto fn_mapMountA = reinterpret_cast<MapMountFn>(0x142376610ULL);
const auto fn_mapMountB = reinterpret_cast<MapMountFn>(0x1423772F0ULL);
const auto fn_resetMount = reinterpret_cast<ResetMountFn>(0x1413FEFF0ULL);
const auto fn_hasDisp = reinterpret_cast<HasDispFn>(0x14086A700ULL);
const auto fn_lookupDisp = reinterpret_cast<LookupDispFn>(0x141407920ULL);
const auto fn_initPkt = reinterpret_cast<InitDispPacketFn>(0x14022E870ULL);
const auto fn_notifyDisp = reinterpret_cast<NotifyDispFn>(0x1413EEE70ULL);

static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static void* const g_mountDb = reinterpret_cast<void*>(0x142CD4BD0ULL);
static void* const g_dispDb = reinterpret_cast<void*>(0x142CD4600ULL);
static void* const g_visCbFn = reinterpret_cast<void*>(0x141400C70ULL);

} // namespace

// 0x1414064E0 (550B) - UnitGatherAttachmentDisplayIds
void UnitGatherAttachmentDisplayIds(uint8_t* unit) {
    uint8_t* mgr = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x8_void);
    void* sink = reinterpret_cast<UnitMountAnim_MgrLayout*>(mgr)->off_0x1D8_void;
    if (!sink) return;

    uint32_t count = reinterpret_cast<const UnitMountAnim_UnitLayout*>(unit)->off_0x1B78_uint32_t;
    uint32_t* out = static_cast<uint32_t*>(_alloca((count + 1) * sizeof(uint32_t)));
    uint32_t n = 0;

    if (uint8_t* eq = fn_getEquipEntry(reinterpret_cast<const UnitMountAnim_UnitLayout*>(unit)->off_0x18F0_uint32_t)) {
        if (fn_getEquipDisp(eq, 0)) {
            out[n++] = fn_getEquipDisp(eq, 1);
        }
    }
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t id = *reinterpret_cast<const uint32_t*>(unit + 0x1C08 + i * 0xB0);
        uint32_t mask = *reinterpret_cast<const uint32_t*>(unit + 0x1C20 + i * 0xB0);
        uint32_t itemCount = 0;
        uint8_t* arr = fn_getSetItems(id, &itemCount);
        uint8_t* const* recs = *reinterpret_cast<uint8_t* const* const*>(arr + 8);
        for (uint32_t j = 0; j < itemCount; ++j) {
            uint8_t* rec = recs[j];
            if (!rec || fn_getItemType(rec) != 0x139 || !((mask >> j) & 1u)) continue;
            int64_t db = fn_getItemDb2();
            uint8_t* tbl = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMountAnim_DbLayout*>(db)->off_0x140_void);
            uint32_t val = 0;
            if (tbl && static_cast<uint64_t>(reinterpret_cast<intptr_t>(rec) - reinterpret_cast<UnitMountAnim_TblLayout*>(tbl)->off_0x8_int64_t) <
                           static_cast<uint64_t>(reinterpret_cast<UnitMountAnim_TblLayout*>(tbl)->off_0x40_uint32_t * reinterpret_cast<UnitMountAnim_TblLayout*>(tbl)->off_0x30_uint32_t)) {
                uint8_t* meta = *reinterpret_cast<uint8_t**>(fn_getItemDb2() + 0x10);
                if (reinterpret_cast<const UnitMountAnim_MetaLayout*>(meta)->off_0x248_uint32_t == 4) {
                    uint32_t bitOff = reinterpret_cast<const UnitMountAnim_MetaLayout*>(meta)->off_0x24C_uint32_t;
                    uint32_t sh = 64 - reinterpret_cast<const UnitMountAnim_MetaLayout*>(meta)->off_0x250_uint32_t;
                    uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                    uint64_t idx = (raw << (sh - (bitOff & 7))) >> sh;
                    uint8_t* pal = *reinterpret_cast<uint8_t**>(*reinterpret_cast<uint8_t**>(fn_getItemDb2() + 0x40) + 0xC0);
                    val = *reinterpret_cast<const uint32_t*>(pal + idx * 8);
                }
            } else {
                uint8_t* meta = *reinterpret_cast<uint8_t**>(fn_getItemDb2() + 0x10);
                val = *reinterpret_cast<const uint32_t*>(rec + reinterpret_cast<const UnitMountAnim_MetaLayout*>(meta)->off_0x60_int32_t);
            }
            out[n++] = val;
        }
    }
    fn_submitIds(sink, n, out);
}

// 0x141406710 (329B) - UnitUpdateAmbientVisual
void UnitUpdateAmbientVisual(uint8_t* unit) {
    uint32_t visId = 0x7B;
    uint32_t param = reinterpret_cast<const UnitMountAnim_UnitLayout*>(unit)->off_0x1B2C_uint32_t;
    if ((g_typeFlags[unit[0x20]] >> 4) & 1u) {
        uint8_t* ext = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0xE9A0_void);
        uint32_t overrideId = reinterpret_cast<const UnitMountAnim_ExtLayout*>(ext)->off_0x73C_uint32_t;
        if (overrideId) { visId = overrideId; param = 0xFFFFFFFFu; }
    }
    void* cur = reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x1998_void;
    if (cur && fn_getVisId(cur) == visId) {
        if (!(unit[0x1968] & 0x10u) || fn_checkVis(cur) == 0) {
            fn_setVisParam(cur, 0, param, 0xFF, 0, 0, 0);
            return;
        }
    }
    if (cur) {
        uint64_t zero[2]{};
        fn_setVisCb(cur, 0, zero);
        fn_resetVis(cur, 1, 0);
        fn_destroyVis(cur);
    }
    uint8_t* mgr = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x8_void);
    void* next = fn_createVis(reinterpret_cast<UnitMountAnim_MgrLayout*>(mgr)->off_0x1B8_void, visId, param, 0);
    reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x1998_void = next;
    if (next) {
        uint64_t cb[2]{ reinterpret_cast<const UnitMountAnim_UnitLayout*>(unit)->off_0xE860_uint64_t, 0 };
        fn_setVisCb(next, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(g_visCbFn)), cb);
    }
}

// 0x141406C20 (524B) - UnitApplyMountDisplay
void UnitApplyMountDisplay(uint8_t* unit) {
    uint32_t mountId = 0;
    uint8_t guid[16]{};
    if (void* slot = reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x16B8_void) {
        if (uint8_t* info = fn_getMountInfo(slot)) {
            mountId = reinterpret_cast<const UnitMountAnim_InfoLayout*>(info)->off_0x10_uint32_t;
            std::memcpy(guid, info, 16);
        }
    }
    uint32_t dispA = 0, dispB = 0;
    uint32_t tmp = 0;
    if (fn_getMountRec(g_mountDb, mountId, 0, &tmp)) {
        dispA = fn_mapMountA(mountId);
        dispB = fn_mapMountB(mountId);
    }
    if (mountId == reinterpret_cast<const UnitMountAnim_UnitLayout*>(unit)->off_0x19D8_uint32_t) return;
    fn_resetMount(unit, 1);
    reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x19D8_uint32_t = mountId;
    std::memcpy(unit + 0x19E0, guid, 16);
    void* sink = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x8_void));

    if (fn_hasDisp(g_dispDb, dispA)) {
        uint32_t id = *fn_lookupDisp(&tmp, 13);
        uint8_t pkt[0x60]{};
        fn_initPkt(pkt + 0x38);
        reinterpret_cast<UnitMountAnim_PktLayout*>(pkt)->off_0xC_uint32_t = dispA;
        reinterpret_cast<UnitMountAnim_PktLayout*>(pkt)->off_0x10_uint32_t = 0;
        reinterpret_cast<UnitMountAnim_PktLayout*>(pkt)->off_0x38_uint32_t = id;
        fn_notifyDisp(sink, pkt);
    }
    if (fn_hasDisp(g_dispDb, dispB)) {
        uint32_t id = *fn_lookupDisp(&tmp, 13);
        reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x19F0_uint32_t = id;
        uint8_t pkt[0x60]{};
        fn_initPkt(pkt + 0x38);
        reinterpret_cast<UnitMountAnim_PktLayout*>(pkt)->off_0xC_uint32_t = dispB;
        reinterpret_cast<UnitMountAnim_PktLayout*>(pkt)->off_0x10_uint32_t = 2;
        reinterpret_cast<UnitMountAnim_PktLayout*>(pkt)->off_0x38_uint32_t = id;
        fn_notifyDisp(sink, pkt);
    }
}

// 0x141406860 (913B) - UnitUpdateMovementAnim
void UnitUpdateMovementAnim(uint8_t* unit) {
    uint8_t* mover = unit + 0x15E0;
    uint32_t mflags = reinterpret_cast<const UnitMountAnim_MoverLayout*>(mover)->off_0x58_uint32_t;
    if ((mflags & 0x800u) && ((mflags & 0x1000u) || reinterpret_cast<const UnitMountAnim_MoverLayout*>(mover)->off_0xD0_float != 0.0f)) {
        UnitApplyMountDisplay(unit);
        return;
    }
    if (reinterpret_cast<const UnitMountAnim_MoverLayout*>(mover)->off_0xD8_uint64_t &&
        !fn_hasFlag(mover, 0x80) && fn_hasFlag(mover, 0x4000000) && fn_hasFlag(mover, 2)) {
        UnitApplyMountDisplay(unit);
        return;
    }
    uint32_t sf = reinterpret_cast<const UnitMountAnim_UnitLayout*>(unit)->off_0x1638_uint32_t;
    uint8_t mode = 0;
    if (sf & 4u) mode = static_cast<uint8_t>(((sf >> 1) & 1u) + 1);
    else if (sf & 8u) mode = static_cast<uint8_t>(((sf >> 1) & 1u ? 0 : 1) + 1);
    auto getComp = reinterpret_cast<uint8_t* (*)(uint8_t*)>((*reinterpret_cast<void***>(unit))[0x300 / 8]);
    getComp(unit)[0x3F0] = mode;

    float twoR = reinterpret_cast<const UnitMountAnim_UnitLayout*>(unit)->off_0x1688_float * 2.0f;
    uint32_t state = 1;
    uint8_t* tbl = fn_getAnimTbl(unit, 0);
    int32_t animId = 0;
    bool condA = reinterpret_cast<const UnitMountAnim_MoverLayout*>(mover)->off_0xD8_uint64_t && !fn_hasFlag(mover, 0x80) && fn_getParent(mover) && fn_hasFlag(mover, 4);
    bool condB = reinterpret_cast<const UnitMountAnim_MoverLayout*>(mover)->off_0xD8_uint64_t && !fn_hasFlag(mover, 0x80) && fn_hasFlag(mover, 0x40);
    if (condA) {
        state = 5;
        animId = 0;
    } else if (condB) {
        animId = reinterpret_cast<const UnitMountAnim_TblLayout*>(tbl)->off_0x4C_int32_t;
    } else if (((*reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x188_void) + 0x164) >> 20) & 1u) &&
               *reinterpret_cast<const int32_t*>(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x188_void) + 0x198) > 0 &&
               fn_checkSub(unit + 0x180)) {
        animId = reinterpret_cast<const UnitMountAnim_TblLayout*>(tbl)->off_0x2C_int32_t;
        state = 2;
    } else if (sf & 0xFu) {
        float dist = fn_getDist(mover, 0, 0);
        uint32_t band = (dist >= 11.0f) ? 2u : (dist > twoR ? 1u : 0u);
        if (!(sf & 2u) && !(reinterpret_cast<const UnitMountAnim_MoverLayout*>(mover)->off_0xD8_uint64_t && !fn_hasFlag(mover, 0x80) && fn_hasFlag(mover, 0x80000))) {
            uint8_t* p = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMountAnim_UnitLayout*>(unit)->off_0x198_void);
            if (p[0x58] & 0xCu) animId = *reinterpret_cast<const int32_t*>(tbl + (band * 2) * 8 + ((sf & 4u) ? 0x14 : 0x18));
            else animId = *reinterpret_cast<const int32_t*>(tbl + (band * 2) * 8 + 0x0C);
        } else {
            animId = *reinterpret_cast<const int32_t*>(tbl + (band + 1) * 16);
        }
    } else {
        uint32_t f = reinterpret_cast<const UnitMountAnim_UnitLayout*>(unit)->off_0x1970_uint32_t;
        bool spFlag = false;
        if (!(f & 2u)) {
            if (uint8_t* sp = fn_getSpellRec(unit)) {
                spFlag = ((fn_getSpellFlags(sp + 0x18) >> 12) & 1u) != 0;
            }
        }
        state = (spFlag && (sf & 0x1100000u)) ? 5u : 1u;
        if (f & 0x80u) animId = reinterpret_cast<const UnitMountAnim_TblLayout*>(tbl)->off_0x4_int32_t;
        else if (f & 0x100u) { state = 4; animId = reinterpret_cast<const UnitMountAnim_TblLayout*>(tbl)->off_0x8_int32_t; }
        if (animId == -1) { state = 5; animId = *reinterpret_cast<const int32_t*>(tbl); }
    }
    fn_applyAnim(unit, animId == -1 ? 0 : state, static_cast<uint32_t>(animId), 0);
}

} // namespace wow
