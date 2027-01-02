#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using PreUpdateFn = void (*)(uint8_t* unit);
using CheckSkipFn = uint8_t (*)(uint8_t* unit, uint32_t zero);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outFlag);
using GetU32Fn = uint32_t (*)(const void* rec);
using GetU8Fn = uint8_t (*)(const void* rec);
using HasMountedObjFn = uint8_t* (*)(void* vis);
using GetCurGuidFn = const uint8_t* (*)(void* cache);
using GetModelFn = void* (*)(void* vis);
using IsModelLoadedFn = uint8_t (*)(void* model);
using ModelHasAnimFn = uint8_t (*)(void* model, uint32_t animId);
using ResetAnimFn = void (*)(uint8_t* unit);
using PlayMountFxFn = int32_t (*)(void* sub, uint32_t a, uint32_t b, uint64_t c, uint32_t one, uint32_t d, uint32_t e);
using CheckVisualFn = uint8_t (*)(void* outPair, const void* guid, void* krec);
using InitMsgFn = void (*)(void* msg, uint32_t a, uint32_t b, uint32_t c, uint32_t mode);
using DispatchMsgFn = void (*)(void* vis, const void* msg);
using DestroyMsgFn = void (*)(void* msg);
using SetMountAnimFn = void (*)(uint8_t* unit, uint32_t animId, uint32_t flagA, uint32_t flagB, uint32_t flagC);

const auto fn_preUpdate = reinterpret_cast<PreUpdateFn>(0x141405310ULL);
const auto fn_checkSkip = reinterpret_cast<CheckSkipFn>(0x1412D7710ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_getFlags = reinterpret_cast<GetU32Fn>(0x1412B2D10ULL);
const auto fn_getAnimId = reinterpret_cast<GetU32Fn>(0x1412A9640ULL);
const auto fn_getKitId = reinterpret_cast<GetU32Fn>(0x1413FE110ULL);
const auto fn_getParamA = reinterpret_cast<GetU32Fn>(0x1413FDCF0ULL);
const auto fn_getFlagU8 = reinterpret_cast<GetU8Fn>(0x1412ADF10ULL);
const auto fn_hasMounted = reinterpret_cast<HasMountedObjFn>(0x1413E94C0ULL);
const auto fn_getCurGuid = reinterpret_cast<GetCurGuidFn>(0x1409C61D0ULL);
const auto fn_getModel = reinterpret_cast<GetModelFn>(0x141296140ULL);
const auto fn_isModelLoaded = reinterpret_cast<IsModelLoadedFn>(0x141A574E0ULL);
const auto fn_modelHasAnim = reinterpret_cast<ModelHasAnimFn>(0x141A57340ULL);
const auto fn_resetAnim = reinterpret_cast<ResetAnimFn>(0x1413FFD30ULL);
const auto fn_playMountFx = reinterpret_cast<PlayMountFxFn>(0x1411EBB80ULL);
const auto fn_checkVisual = reinterpret_cast<CheckVisualFn>(0x1410F1530ULL);
const auto fn_initMsg = reinterpret_cast<InitMsgFn>(0x141289B80ULL);
const auto fn_dispatchMsg = reinterpret_cast<DispatchMsgFn>(0x14129B700ULL);
const auto fn_destroyMsg = reinterpret_cast<DestroyMsgFn>(0x141289F40ULL);
const auto fn_setMountAnim = reinterpret_cast<SetMountAnimFn>(0x1414016A0ULL);

static void* const g_emoteDb = reinterpret_cast<void*>(0x142D0BAD0ULL);
static void* const g_kitDb = reinterpret_cast<void*>(0x142CD4600ULL);
static void* const g_targetCache = reinterpret_cast<void*>(0x142D25320ULL);
static const uint32_t* const g_typeFlags = reinterpret_cast<const uint32_t*>(0x1427BDFC0ULL);
static void* const g_doneCb = reinterpret_cast<void*>(0x1413FFD00ULL);

} // namespace

// 0x141406070 (862B) - Unit_C_UpdateEmoteVisual
void Unit_C_UpdateEmoteVisual(uint8_t* unit) {
    fn_preUpdate(unit);
    if (fn_checkSkip(unit, 0)) {
        return;
    }
    uint8_t* pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x188_void);
    uint32_t emoteId = reinterpret_cast<const UnitAuraVisualPlay_PdLayout*>(pd)->off_0x1E4_uint32_t;
    if (emoteId == 0) {
        return;
    }
    uint32_t tmpFlag = 0;
    uint8_t* rec = fn_getDb2Rec(g_emoteDb, emoteId, 0, &tmpFlag);
    if (!rec) {
        return;
    }
    const void* col = rec + 0x0C;
    uint32_t flags = fn_getFlags(col);
    if ((flags & (1u << 16)) && fn_hasMounted(reinterpret_cast<UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x8_void)) {
        return;
    }
    const uint8_t* cur = fn_getCurGuid(g_targetCache);
    if (std::memcmp(cur, reinterpret_cast<const UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x10_void, 16) == 0 && (flags & (1u << 13))) {
        return;
    }
    if (flags & (1u << 19)) {
        void* vis = reinterpret_cast<UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x8_void;
        void* model = vis ? fn_getModel(vis) : nullptr;
        if (fn_isModelLoaded(model)) {
            uint32_t animId = fn_getAnimId(col);
            vis = reinterpret_cast<UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x8_void;
            model = vis ? fn_getModel(vis) : nullptr;
            if (!fn_modelHasAnim(model, animId)) {
                if (fn_getKitId(col) != 0) {
                    fn_resetAnim(unit);
                }
                return;
            }
        }
    }
    if ((g_typeFlags[unit[0x20]] >> 4) & 1u) {
        pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x188_void);
        uint64_t hasOwner = (reinterpret_cast<const UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x1958_uint64_t >> 58) ? 1ULL : 0ULL;
        uint32_t fA = (reinterpret_cast<const UnitAuraVisualPlay_PdLayout*>(pd)->off_0x198_int32_t > 0) ? 1u : 0u;
        uint32_t fB = (reinterpret_cast<const UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x1970_uint32_t >> 6) & 1u;
        uint32_t param = fn_getParamA(col);
        uint32_t fl = fn_getFlags(col);
        if (fn_playMountFx(unit + 0x180, fl, param, *reinterpret_cast<const uint64_t*>(rec), 1, static_cast<uint32_t>(hasOwner), fB | (fA << 0)) != 0) {
            return;
        }
        uint32_t kitId = fn_getKitId(col);
        if (kitId != 0) {
            uint8_t* krec = fn_getDb2Rec(g_kitDb, kitId, 0, &tmpFlag);
            if (!krec) {
                return;
            }
            uint64_t pair[2]{};
            if (!fn_checkVisual(pair, reinterpret_cast<const UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x10_void, krec)) {
                return;
            }
            uint8_t msg[0x130]{};
            fn_initMsg(msg, 0, 0, fn_getKitId(col), 2);
            reinterpret_cast<UnitAuraVisualPlay_MsgLayout*>(msg)->off_0xB0_void = g_doneCb;
            reinterpret_cast<UnitAuraVisualPlay_MsgLayout*>(msg)->off_0xB8_uint64_t = reinterpret_cast<const UnitAuraVisualPlay_UnitLayout*>(unit)->off_0xE860_uint64_t;
            reinterpret_cast<UnitAuraVisualPlay_MsgLayout*>(msg)->off_0xA4_uint32_t = 0x40000000u;
            std::memcpy(msg + 0x80, reinterpret_cast<const UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x10_void, 16);
            fn_dispatchMsg(reinterpret_cast<UnitAuraVisualPlay_UnitLayout*>(unit)->off_0x8_void, msg);
            fn_destroyMsg(msg);
            return;
        }
    }
    uint32_t flagU8 = fn_getFlagU8(col) ? 1u : 0u;
    uint32_t f17 = fn_getFlags(col) & 0x20000u;
    uint32_t f24 = fn_getFlags(col) & 0x1000000u;
    fn_setMountAnim(unit, fn_getAnimId(col), flagU8, f17, f24);
}

} // namespace wow
