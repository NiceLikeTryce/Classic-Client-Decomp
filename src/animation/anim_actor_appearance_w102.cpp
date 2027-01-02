#include "wow/animation.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using Db2GetRecFn = int64_t (*)(void*, uint32_t, uint32_t, void*);
using RngFn = uint32_t (*)(void*);
using RollScaleFn = void (*)(void*, uint32_t, uint64_t, uint32_t);
using GetU8Fn = uint8_t (*)(int64_t);
using GetU32Fn = uint32_t (*)(int64_t);
using SnapCopyFn = void (*)(void*, void*);
using FreeFn = void (*)(void*, const char*, int64_t);
using GetRecFn = int64_t (*)(uint32_t);
using BuildAppFn = void (*)(void*, uint32_t, int64_t, void*);
using GetFloatFn = double (*)(int64_t);
using IsUnitFn = uint8_t (*)(int64_t);
using RollPairFn = void (*)(void*, uint32_t, uint32_t);
using GuidOpFn = void (*)(void*, int64_t, int64_t);
using GuidDtorFn = void (*)(void*);
using SetFlagFn = void (*)(int64_t);
using SetFlagArgFn = void (*)(int64_t, uint32_t);
using AllocFn = int64_t (*)(void*, uint32_t, const char*, int32_t, int32_t);
using InitPlayerFn = void (*)(int64_t);
using CopyOptFn = void (*)(int64_t, int64_t);
using GetMetaFn = int64_t (*)();
using GetItemRecFn = uint32_t (*)(uint32_t, uint64_t);
using InitModelFn = int64_t (*)(int64_t);
using LookupObjFn = int64_t (*)(int64_t, uint32_t, const char*, uint64_t);
using GetScaleFn = double (*)(int64_t, uint32_t);
using CreateModelFn = int64_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
using SetAnimFn = void (*)(void*, uint32_t);
using XformPtFn = void (*)(void*, const __m128*);
using GetSceneFn = int64_t (*)(void*);
using SetGlowFn = void (*)(int64_t);
using SetColorFn = void (*)(int64_t, int32_t);
using AttachFn = void (*)(void*, uint32_t, uint64_t);
using LoadModelFn = int64_t (*)(int64_t, uint32_t, uint64_t, uint8_t, int32_t);
using LoadModelPathFn = int64_t (*)(int64_t, const char*, uint64_t, uint8_t, int32_t);
using TimerSetFn = void (*)(int64_t, uint64_t);
using TimerDurFn = void (*)(int64_t, uint64_t, uint32_t);
using BindModelFn = void (*)(int64_t, int64_t, uint32_t, uint32_t);
using InitPhysFn = int64_t (*)(int64_t, uint32_t, void*);
using RegisterFn = void (*)(int64_t, void*, void*);
using SpawnFxFn = int64_t (*)(int32_t, int32_t, uint32_t, int32_t, int32_t, int64_t, int32_t, uint64_t, uint64_t, uint64_t, int32_t);
using PlaySoundFn = void (*)(int64_t, uint64_t, uint32_t, void*);
using StopSoundFn = void (*)(int64_t, uint32_t);
using AttachCbFn = void (*)(int64_t, uint32_t, uint64_t);
using EmitObjFn = void (*)(int64_t, uint8_t);
using LinkUnitFn = void (*)(int64_t, int64_t);

const auto fn_getDb2 = reinterpret_cast<Db2GetRecFn>(0x1408644B0ULL);
const auto fn_rng = reinterpret_cast<RngFn>(0x140618460ULL);
const auto fn_rollScale = reinterpret_cast<RollScaleFn>(0x142380210ULL);
const auto fn_getM2U8 = reinterpret_cast<GetU8Fn>(0x14140E650ULL);
const auto fn_snapCopy = reinterpret_cast<SnapCopyFn>(0x140239250ULL);
const auto fn_getU8a = reinterpret_cast<GetU8Fn>(0x14140E110ULL);
const auto fn_getU8b = reinterpret_cast<GetU8Fn>(0x14140E2D0ULL);
const auto fn_getU8c = reinterpret_cast<GetU8Fn>(0x14140E490ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_getDisplay = reinterpret_cast<GetRecFn>(0x14070A280ULL);
const auto fn_getDispRaw = reinterpret_cast<GetU8Fn>(0x14125F030ULL);
const auto fn_getDispFlags = reinterpret_cast<GetU8Fn>(0x1412AEC20ULL);
const auto fn_buildApp = reinterpret_cast<BuildAppFn>(0x1405DCEB0ULL);
const auto fn_getModelRec = reinterpret_cast<GetRecFn>(0x14070A510ULL);
const auto fn_getFdid = reinterpret_cast<GetU32Fn>(0x14070A4F0ULL);
const auto fn_getScaleF = reinterpret_cast<GetFloatFn>(0x14140E860ULL);
const auto fn_getSoundId = reinterpret_cast<GetU32Fn>(0x1405CCD20ULL);
const auto fn_isUnit = reinterpret_cast<IsUnitFn>(0x141297060ULL);
const auto fn_rollPair = reinterpret_cast<RollPairFn>(0x142380240ULL);
const auto fn_guidOp = reinterpret_cast<GuidOpFn>(0x1415DAFB0ULL);
const auto fn_guidDone1 = reinterpret_cast<GuidDtorFn>(0x141042460ULL);
const auto fn_guidDone2 = reinterpret_cast<GuidDtorFn>(0x141042400ULL);
const auto fn_resetAnim = reinterpret_cast<SetFlagFn>(0x1409B4530ULL);
const auto fn_onHide = reinterpret_cast<SetFlagFn>(0x1413E4770ULL);
const auto fn_setVis = reinterpret_cast<SetFlagArgFn>(0x1413FCE70ULL);
const auto fn_onShow = reinterpret_cast<SetFlagArgFn>(0x1413F6C70ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x142363620ULL);
const auto fn_initPlayer = reinterpret_cast<InitPlayerFn>(0x14140DA80ULL);
const auto fn_copyOpt = reinterpret_cast<CopyOptFn>(0x1405C51A0ULL);
const auto fn_itemMeta = reinterpret_cast<GetMetaFn>(0x1407403F0ULL);
const auto fn_getItemRec = reinterpret_cast<GetItemRecFn>(0x14070DD80ULL);
const auto fn_getFieldU32 = reinterpret_cast<GetU32Fn>(0x140248DF0ULL);
const auto fn_initExtras = reinterpret_cast<SetFlagFn>(0x1414189D0ULL);
const auto fn_getEnvFlag = reinterpret_cast<uint8_t (*)()>(0x1413EA990ULL);
const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485300ULL);
const auto fn_getRaceScale = reinterpret_cast<GetScaleFn>(0x1413E81F0ULL);
const auto fn_createModel = reinterpret_cast<CreateModelFn>(0x141391F50ULL);
const auto fn_setUnitFlag = reinterpret_cast<SetFlagArgFn>(0x1413F1C00ULL);
const auto fn_xformPt = reinterpret_cast<XformPtFn>(0x14159B130ULL);
const auto fn_getUnitModel = reinterpret_cast<InitModelFn>(0x141296140ULL);
const auto fn_setGlow = reinterpret_cast<SetGlowFn>(0x141A56350ULL);
const auto fn_setColor = reinterpret_cast<SetColorFn>(0x1413190C0ULL);
const auto fn_tryDress = reinterpret_cast<uint8_t (*)(int64_t, uint32_t, int64_t, int64_t, int64_t, int32_t)>(0x14138F860ULL);
const auto fn_setDispId = reinterpret_cast<void (*)(void*, uint32_t, uint64_t)>(0x1412976C0ULL);
const auto fn_setShadow = reinterpret_cast<SetFlagArgFn>(0x14129E0D0ULL);
const auto fn_getScene = reinterpret_cast<int64_t (*)()>(0x140213FE0ULL);
const auto fn_loadModel = reinterpret_cast<LoadModelFn>(0x141A562D0ULL);
const auto fn_loadModelPath = reinterpret_cast<LoadModelPathFn>(0x141A562E0ULL);
const auto fn_timerSet = reinterpret_cast<TimerSetFn>(0x141295460ULL);
const auto fn_timerDur = reinterpret_cast<TimerDurFn>(0x141294FF0ULL);
const auto fn_getSndA = reinterpret_cast<GetU32Fn>(0x141264750ULL);
const auto fn_getSndB = reinterpret_cast<GetU32Fn>(0x141264940ULL);
const auto fn_clearUnit = reinterpret_cast<SetFlagArgFn>(0x1413E7C10ULL);
const auto fn_bindModel = reinterpret_cast<BindModelFn>(0x14129E190ULL);
const auto fn_setupLod = reinterpret_cast<SetFlagFn>(0x141A57630ULL);
const auto fn_attachFx = reinterpret_cast<void (*)(int64_t, int64_t, uint64_t)>(0x14131AA10ULL);
const auto fn_initPhys = reinterpret_cast<InitPhysFn>(0x141337B60ULL);
const auto fn_setPhysFlag = reinterpret_cast<SetFlagFn>(0x141A538D0ULL);
const auto fn_setAnimFlag = reinterpret_cast<SetFlagArgFn>(0x14131A710ULL);
const auto fn_setAnimCb = reinterpret_cast<RegisterFn>(0x14131A910ULL);
const auto fn_setCbA = reinterpret_cast<void (*)(int64_t, void*, int64_t)>(0x141A57E60ULL);
const auto fn_setCbB = reinterpret_cast<void (*)(int64_t, void*, void*)>(0x141A57B20ULL);
const auto fn_postInit = reinterpret_cast<SetFlagFn>(0x14141C850ULL);
const auto fn_refresh = reinterpret_cast<SetFlagFn>(0x141297800ULL);
const auto fn_setTint = reinterpret_cast<SetColorFn>(0x14131B200ULL);
const auto fn_updateBounds = reinterpret_cast<SetFlagFn>(0x14141B750ULL);
const auto fn_getObjPtr = reinterpret_cast<int64_t (*)(void*)>(0x1409B3130ULL);
const auto fn_linkObj = reinterpret_cast<LinkUnitFn>(0x14129E410ULL);
const auto fn_finalize = reinterpret_cast<SetFlagFn>(0x14141D570ULL);
const auto fn_clearFx = reinterpret_cast<void (*)(uint32_t, uint64_t)>(0x1415332A0ULL);
const auto fn_freeFx = reinterpret_cast<void (*)()>(0x141A50780ULL);
const auto fn_getFxId = reinterpret_cast<GetU32Fn>(0x14128C850ULL);
const auto fn_getWorldPos = reinterpret_cast<void (*)(int64_t, void*)>(0x141412960ULL);
const auto fn_preSpawnFx = reinterpret_cast<SetFlagFn>(0x14140F410ULL);
const auto fn_spawnFx = reinterpret_cast<SpawnFxFn>(0x141A50430ULL);
const auto fn_setFxPos = reinterpret_cast<SetFlagArgFn>(0x141A507A0ULL);
const auto fn_setFxOn = reinterpret_cast<SetFlagArgFn>(0x141A50CD0ULL);
const auto fn_setOptA = reinterpret_cast<EmitObjFn>(0x14129E780ULL);
const auto fn_setOptB = reinterpret_cast<EmitObjFn>(0x14129E730ULL);
const auto fn_playSnd = reinterpret_cast<PlaySoundFn>(0x141316B70ULL);
const auto fn_stopSnd = reinterpret_cast<StopSoundFn>(0x1413118A0ULL);

static void* const g_defRng = reinterpret_cast<void*>(0x142FA6A78ULL);
static const uint32_t* const g_defCreature = reinterpret_cast<const uint32_t*>(0x142BABBC8ULL);
static void* const g_db2Mount = reinterpret_cast<void*>(0x142CCA1A0ULL);
static void* const g_db2Creature = reinterpret_cast<void*>(0x142CD4DC0ULL);
static const int64_t* const g_db2Difficulty = reinterpret_cast<const int64_t*>(0x142CDCC48ULL);
static void* const g_db2Item = reinterpret_cast<void*>(0x142CD47F0ULL);
static void* const g_db2SpellFx = reinterpret_cast<void*>(0x142CDF080ULL);
static void* const g_allocTag = reinterpret_cast<void*>(0x142FA6B48ULL);
static void* const g_cbAnim = reinterpret_cast<void*>(0x14140F010ULL);
static void* const g_cbEv1 = reinterpret_cast<void*>(0x141413CD0ULL);
static void* const g_cbEv2 = reinterpret_cast<void*>(0x14140EF40ULL);
static const uint32_t* const g_itemArrOff = reinterpret_cast<const uint32_t*>(0x142703840ULL);
static const char* const kTagActorCreate = reinterpret_cast<const char*>(0x142C2B7E0ULL);
static const char* const kDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static const char* const kActorPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp";

} // namespace

// 0x141416BA0 (4651B) - AnimActorApplyAppearance
int64_t AnimActorApplyAppearance(int64_t actorPtr, int64_t descPtr) {
    auto* a = reinterpret_cast<uint8_t*>(actorPtr);
    auto* d = reinterpret_cast<uint8_t*>(descPtr);

    void* rng = *reinterpret_cast<void**>(d + 160);
    if (!rng) rng = g_defRng;
    const char* name = *reinterpret_cast<const char**>(d + 168);
    const char* modelPath = *reinterpret_cast<const char**>(d + 72);
    uint32_t fdid = *reinterpret_cast<const uint32_t*>(d + 80);
    uint32_t creatureId = *reinterpret_cast<const uint32_t*>(d + 48);
    uint32_t ignoreFlags = *reinterpret_cast<const uint32_t*>(d + 176) & 0x40u;

    bool noSpell = (*reinterpret_cast<const uint32_t*>(d + 56) == 0);
    uint32_t itemId = noSpell ? *reinterpret_cast<const uint32_t*>(d + 60) : 0;
    uint32_t displayId = noSpell ? *reinterpret_cast<const uint32_t*>(d + 52) : 0;
    uint32_t itemVar = noSpell ? *reinterpret_cast<const uint32_t*>(d + 64) : 0;
    if (!noSpell) creatureId = *g_defCreature;

    const auto* playerOpt = *reinterpret_cast<const uint32_t* const*>(d + 40);
    float scale = *reinterpret_cast<const float*>(d + 156);
    int32_t level = 90;
    int32_t* creatureRec = nullptr;
    int64_t dispRec = 0;
    int64_t modelRec = 0;
    uint32_t modelId = 0;
    int32_t soundId = 0;
    uint8_t bloodId = 0;

    if (playerOpt) {
        modelPath = nullptr;
        creatureId = 0;
        fdid = 0;
        if (!displayId) {
            uint8_t dummy = 0;
            int64_t mrec = fn_getDb2(g_db2Mount, playerOpt[0], 0, &dummy);
            if (mrec) {
                uint8_t sex = reinterpret_cast<const uint8_t*>(playerOpt)[4];
                if (sex == 0) displayId = *reinterpret_cast<const uint32_t*>(mrec + 64);
                else if (sex == 1) displayId = *reinterpret_cast<const uint32_t*>(mrec + 68);
            }
        }
    }

    if (itemId) {
        creatureId = 0;
        displayId = 0;
    } else if (creatureId || displayId) {
        uint8_t usedDbName = 0;
        creatureRec = reinterpret_cast<int32_t*>(fn_getDb2(g_db2Creature, creatureId, 0, &usedDbName));
        if (creatureRec) {
            if (!name || !*name) {
                name = creatureRec[0] ? (reinterpret_cast<const char*>(creatureRec) + creatureRec[0]) : "";
                usedDbName = 1;
            }
            if (!displayId || (d[180] & 8u) == 0) {
                uint32_t outPair[3] = { 0, 0x3F800000u, (fn_rng(rng) & 0x7FFFFFu) | 0x3F800000u };
                fn_rollScale(outPair, creatureId, 0, displayId);
                displayId = outPair[0];
            }
            bloodId = fn_getM2U8(reinterpret_cast<int64_t>(creatureRec + 4));

            struct Db2Iter {
                int32_t idx; uint32_t key; void* ptr; uint64_t a, b; char inlineBuf[0x2000]; int64_t tbl; uint32_t k2;
            } it1{}, it2{};
            it1.idx = -1; it1.key = creatureId; it1.ptr = it1.inlineBuf; it1.b = 0x8000000000000400ULL;
            it1.tbl = *g_db2Difficulty; it1.k2 = creatureId;
            fn_snapCopy(&it1, &it2);
            if (it2.idx != -1) {
                auto vtbl = *reinterpret_cast<void***>(it2.tbl);
                auto getRec = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(vtbl[5]);
                int64_t r0 = getRec(it2.tbl, &it2.idx);
                int32_t minL = static_cast<int8_t>(fn_getU8a(r0));
                int32_t span = static_cast<int8_t>(fn_getU8b(r0)) - minL;
                level = minL;
                if (span > 0) {
                    level += static_cast<int32_t>((static_cast<uint64_t>(span + 1) * fn_rng(rng)) >> 32);
                }
                if (fn_getU8c(r0) == 0xFFu) level += 60;
            }
            if (static_cast<int64_t>(it2.b) >= 0) fn_free(it2.ptr, kDbcPath, 255);
            if (static_cast<int64_t>(it1.b) >= 0) fn_free(it1.ptr, kDbcPath, 255);
        }

        dispRec = fn_getDisplay(displayId);
        if (dispRec) {
            if (usedDbName && fn_getDispRaw(dispRec) == 1 && creatureRec && creatureRec[1]) {
                const char* alt = reinterpret_cast<const char*>(creatureRec) + creatureRec[1] + 4;
                if (*alt) name = alt;
            }
            ignoreFlags = ((fn_getDispFlags(dispRec) & 1u) == 0);
            uint32_t appOut[4]{};
            fn_buildApp(appOut, displayId, dispRec, const_cast<uint32_t*>(playerOpt));
            modelRec = fn_getModelRec(appOut[0]);
            if (modelRec) {
                modelId = appOut[0];
                fdid = fn_getFdid(modelRec);
                scale = static_cast<float>(fn_getScaleF(modelRec + 24));
                soundId = static_cast<int32_t>(fn_getSoundId(dispRec));
            }
        }
    }

    int64_t unit = fn_isUnit(actorPtr) ? actorPtr : 0;
    uint32_t* unitObj = *reinterpret_cast<uint32_t**>(a + 8);
    if (unit) {
        level = (level < 1) ? 1 : (level > 100 ? 100 : level);
        uint32_t roll[3] = { 0, 0x3F800000u, (fn_rng(rng) & 0x7FFFFFu) | 0x3F800000u };
        fn_rollPair(roll, creatureId, displayId);
        *reinterpret_cast<uint32_t*>(unit + 432) = roll[1];
        *reinterpret_cast<int32_t*>(unit + 368) = level;
        *reinterpret_cast<uint32_t*>(unit + 424) = creatureRec ? creatureId : 0;
        *reinterpret_cast<uint32_t*>(unit + 428) = dispRec ? displayId : 0;
        *reinterpret_cast<int32_t*>(unit + 436) = soundId;
        *reinterpret_cast<uint32_t*>(unit + 440) = modelRec ? modelId : 0;
        *reinterpret_cast<uint32_t*>(unit + 460) = *reinterpret_cast<const uint32_t*>(d + 224);

        int64_t prevA = *reinterpret_cast<const int64_t*>(unit + 376);
        int64_t prevB = *reinterpret_cast<const int64_t*>(unit + 384);
        int64_t curA = (prevA > 1) ? prevB : prevA;
        *reinterpret_cast<int64_t*>(unit + 376) = curA;
        *reinterpret_cast<int64_t*>(unit + 384) = 1;

        uint64_t guid[2];
        std::memcpy(guid, reinterpret_cast<const void*>(unit + 80), 16);
        if (guid[1] >> 58) {
            fn_guidOp(guid, curA, 1);
            fn_guidDone1(guid);
            fn_guidDone2(guid);
        }

        int64_t newA = (*reinterpret_cast<const int64_t*>(unit + 384) < 1)
            ? *reinterpret_cast<const int64_t*>(unit + 384)
            : 1;
        *reinterpret_cast<int64_t*>(unit + 376) = newA;
        int64_t obj = *reinterpret_cast<const int64_t*>(unit + 8);
        if ((newA <= 0) != (curA <= 0)) {
            int64_t dr = fn_getDisplay(*reinterpret_cast<const uint32_t*>(unit + 428));
            if (!dr || (fn_getDispFlags(dr) & 2u)) {
                fn_resetAnim(*reinterpret_cast<const int64_t*>(obj + 384));
                if (newA <= 0) fn_setVis(obj, 1);
            } else if (newA <= 0) {
                fn_onHide(obj);
                fn_resetAnim(*reinterpret_cast<const int64_t*>(obj + 384));
                fn_setVis(obj, 1);
            } else {
                fn_onShow(obj, 0);
                fn_resetAnim(*reinterpret_cast<const int64_t*>(obj + 384));
            }
        }

        std::memcpy(guid, reinterpret_cast<const void*>(unit + 80), 16);
        if (guid[1] >> 58) {
            fn_guidOp(guid, *reinterpret_cast<const int64_t*>(unit + 376), *reinterpret_cast<const int64_t*>(unit + 384));
            fn_guidDone2(guid);
        }

        bool copiedOpt = false;
        if (playerOpt) {
            copiedOpt = true;
            std::memcpy(reinterpret_cast<void*>(unit + 468), playerOpt + 16, 36);
            if (modelRec && ((fn_getFieldU32(modelRec + 24) & 4u) || (d[180] & 4u))) {
                int64_t cp = fn_alloc(g_allocTag, 0, kTagActorCreate, -2, 1);
                fn_initPlayer(cp);
                *reinterpret_cast<int64_t*>(unit + 416) = cp;
                fn_copyOpt(cp, reinterpret_cast<int64_t>(playerOpt));
                std::memcpy(reinterpret_cast<void*>(cp + 64), playerOpt + 16, 132);
                std::memcpy(reinterpret_cast<void*>(cp + 200), playerOpt + 50, 32);
            }
        } else if (creatureRec && !copiedOpt) {
            auto* eqDst = reinterpret_cast<uint64_t*>(unit + 480);
            for (int i = 0; i < 3; ++i) {
                uint32_t item = *reinterpret_cast<const uint32_t*>(
                    reinterpret_cast<const uint8_t*>(creatureRec + i) + g_itemArrOff[10]);
                uint8_t dm = 0;
                int64_t ir = fn_getDb2(g_db2Item, item, 0, &dm);
                if (ir) {
                    *reinterpret_cast<uint32_t*>(unit + 468 + i * 4) = fn_getItemRec(item, 0);
                    uint8_t packed[8]{};
                    packed[0] = reinterpret_cast<GetU8Fn>(0x14070BFD0ULL)(ir);
                    packed[1] = reinterpret_cast<GetU8Fn>(0x14070B8A0ULL)(ir);
                    packed[2] = reinterpret_cast<GetU8Fn>(0x1412ACAC0ULL)(ir);
                    packed[3] = reinterpret_cast<GetU8Fn>(0x1412AD450ULL)(ir);
                    packed[4] = reinterpret_cast<GetU8Fn>(0x14070ADB0ULL)(ir);
                    packed[5] = reinterpret_cast<GetU8Fn>(0x14070BDE0ULL)(ir);
                    std::memcpy(&eqDst[i], packed, 8);
                }
            }
        }
    }

    *reinterpret_cast<uint32_t*>(a + 232) = *reinterpret_cast<const uint32_t*>(d + 148);
    *reinterpret_cast<uint32_t*>(a + 320) = *reinterpret_cast<const uint32_t*>(d + 152);
    *reinterpret_cast<void**>(a + 240) = rng;
    *reinterpret_cast<const char**>(a + 192) = name;
    *reinterpret_cast<float*>(a + 288) = scale;
    *reinterpret_cast<float*>(a + 292) = scale;

    uint32_t flags = *reinterpret_cast<const uint32_t*>(d + 176);
    *reinterpret_cast<uint32_t*>(a + 200) = ignoreFlags ? (flags | 0x40u) : (flags & ~0x40u);
    *reinterpret_cast<uint64_t*>(a + 208) = *reinterpret_cast<const uint64_t*>(d + 192);
    std::memcpy(a + 216, d + 200, 16);
    *reinterpret_cast<uint64_t*>(a + 280) = *reinterpret_cast<const uint64_t*>(d + 216);
    if (flags & 4u) fn_initExtras(actorPtr);

    int64_t model = 0;
    uint8_t dressed = 0;
    uint8_t dm = 0;
    int64_t itemRec = fn_getDb2(g_db2Item, itemId, 0, &dm);
    if (itemRec) {
        int32_t p0 = 0, p1 = 0, p2 = 0;
        int64_t parent = fn_lookupObj(descPtr + 200, fn_getEnvFlag(), kActorPath, 811);
        if (parent) {
            auto pv = *reinterpret_cast<void***>(*reinterpret_cast<int64_t*>(parent + 512));
            reinterpret_cast<void (*)(int64_t, int32_t*, int32_t*, int32_t*)>(pv[20])(
                *reinterpret_cast<int64_t*>(parent + 512), &p0, &p1, &p2);
            uint8_t r8 = reinterpret_cast<GetU8Fn>(0x14070ADB0ULL)(itemRec);
            *reinterpret_cast<float*>(a + 232) *= static_cast<float>(fn_getRaceScale(parent, r8));
        }
        model = fn_createModel(fn_getItemRec(itemId, itemVar), static_cast<uint32_t>(p1),
                               static_cast<uint32_t>(p2), static_cast<uint32_t>(p0));
    }

    if (unit && unitObj) {
        if (playerOpt) {
            fn_setUnitFlag(reinterpret_cast<int64_t>(unitObj), 1);
        } else if (!model && dispRec && (static_cast<int8_t>(a[200]) < 0)) {
            float pos[3];
            int64_t att = *reinterpret_cast<const int64_t*>(a + 312);
            if (att) {
                const auto* af = reinterpret_cast<const float*>(a + 160);
                __m128 p = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(af[1]), *reinterpret_cast<const __m128*>(att + 172)),
                               _mm_mul_ps(_mm_set1_ps(af[0]), *reinterpret_cast<const __m128*>(att + 156))),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(af[2]), *reinterpret_cast<const __m128*>(att + 188)),
                               *reinterpret_cast<const __m128*>(att + 204)));
                fn_xformPt(pos, &p);
            } else {
                std::memcpy(pos, a + 160, 12);
            }
            uint8_t zero[16]{};
            if (fn_tryDress(unit, displayId, reinterpret_cast<int64_t>(pos), reinterpret_cast<int64_t>(zero),
                            actorPtr + 96, 1)) {
                model = fn_getUnitModel(reinterpret_cast<int64_t>(unitObj));
                fn_setGlow(model);
                fn_setColor(*reinterpret_cast<const int64_t*>(reinterpret_cast<uint8_t*>(unitObj) + 440), 1);
                dressed = 1;
            }
        }
        fn_setDispId(unitObj, displayId, 0);
    }

    fn_setShadow(reinterpret_cast<int64_t>(unitObj), (d[180] & 2u) == 0);
    int64_t scene = fn_getScene();
    if (!model) {
        if (fdid) model = fn_loadModel(scene, fdid, 0, 1, 0);
        else if (modelPath && *modelPath) model = fn_loadModelPath(scene, modelPath, 0, 1, 0);
        if (!model) {
            model = fn_loadModel(scene, 166046u, 0, 1, 0);
            if (!model) return 0;
        }
        fn_timerSet(reinterpret_cast<int64_t>(unitObj) + 64, 0xFF);
        int32_t visMode = *reinterpret_cast<const int32_t*>(d + 184);
        if (visMode == 1) {
            fn_timerSet(actorPtr + 272, 0);
            *reinterpret_cast<uint16_t*>(a + 280) = static_cast<uint16_t>((*reinterpret_cast<uint16_t*>(a + 280) & 0xFFF7u) | 8u);
        } else {
            if (visMode == 2) fn_timerDur(actorPtr + 272, 0, 1000);
            else fn_timerSet(actorPtr + 272, 0xFF);
            *reinterpret_cast<uint16_t*>(a + 280) &= 0xFFF7u;
        }
        uint16_t w = *reinterpret_cast<uint16_t*>(a + 280);
        *reinterpret_cast<uint16_t*>(a + 280) = (w & 0xEu) ? static_cast<uint16_t>(w | 1u) : static_cast<uint16_t>(w & ~1u);
    } else {
        fn_timerDur(reinterpret_cast<int64_t>(unitObj) + 64, 0, 1000);
    }

    uint32_t sndA = dispRec ? fn_getSndA(dispRec) : 0;
    uint32_t sndB = dispRec ? fn_getSndB(dispRec) : 0;
    if (fn_isUnit(actorPtr)) fn_clearUnit(*reinterpret_cast<const int64_t*>(a + 8), 0);
    fn_bindModel(*reinterpret_cast<const int64_t*>(a + 8), model, sndA, sndB);
    fn_setupLod(model);
    fn_attachFx(*reinterpret_cast<const int64_t*>(*reinterpret_cast<const int64_t*>(a + 8) + 440), model, 0);

    uint32_t physFlags = fn_isUnit(actorPtr)
        ? ((~static_cast<uint8_t>(*reinterpret_cast<const uint32_t*>(a + 200) >> 5) & 2u) | 0xC0u)
        : 11u;
    int64_t obj = *reinterpret_cast<const int64_t*>(a + 8);
    reinterpret_cast<void (*)(int64_t)>(*reinterpret_cast<void***>(obj)[9])(obj);
    int64_t phys = fn_initPhys(*reinterpret_cast<const int64_t*>(obj + 32), physFlags, a + 80);
    if (*reinterpret_cast<const uint32_t*>(a + 200) & 0x80u) fn_setPhysFlag(phys);
    if (fn_isUnit(actorPtr)) {
        int64_t ac = *reinterpret_cast<const int64_t*>(*reinterpret_cast<const int64_t*>(a + 8) + 440);
        fn_setAnimFlag(ac, 1);
        uint64_t selfRef[2] = { static_cast<uint64_t>(actorPtr), 0 };
        fn_setAnimCb(ac, g_cbAnim, selfRef);
    }
    fn_setCbA(model, g_cbEv1, actorPtr);
    fn_setCbB(model, g_cbEv2, a + 80);
    fn_postInit(actorPtr);
    fn_refresh(*reinterpret_cast<const int64_t*>(a + 8));
    reinterpret_cast<void (*)(int64_t)>(*reinterpret_cast<void***>(actorPtr)[44])(actorPtr);
    if (!dressed) *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(unitObj) + 72) = 0;

    if (unit && unitObj) {
        fn_setTint(*reinterpret_cast<const int64_t*>(reinterpret_cast<uint8_t*>(unitObj) + 440), bloodId);
        fn_updateBounds(unit);
        fn_linkObj(reinterpret_cast<int64_t>(unitObj), fn_getObjPtr(a + 80));
        fn_finalize(unit);
    }

    uint32_t fxId = *reinterpret_cast<const uint32_t*>(d + 56);
    if (fxId != *reinterpret_cast<const uint32_t*>(a + 336)) {
        *reinterpret_cast<uint32_t*>(a + 200) &= 0xFFFFE7FFu;
        *reinterpret_cast<uint32_t*>(a + 336) = 0;
        fn_clearFx(*reinterpret_cast<const uint32_t*>(a + 352), 0);
        *reinterpret_cast<uint32_t*>(a + 352) = 0;
        if (*reinterpret_cast<const int64_t*>(a + 344)) {
            fn_freeFx();
            *reinterpret_cast<int64_t*>(a + 344) = 0;
        }
        if (fxId) {
            int64_t fxRec = fn_getDb2(g_db2SpellFx, fxId, 0, &dm);
            if (fxRec) {
                uint32_t visId = fn_getFxId(fxRec + 28);
                if (visId) {
                    float wpos[3];
                    if (*reinterpret_cast<const int64_t*>(a + 312) || (*reinterpret_cast<const uint64_t*>(a + 104) >> 58)) {
                        uint8_t tmp[56]{};
                        fn_getWorldPos(actorPtr, tmp);
                        std::memcpy(wpos, tmp + 48, 12);
                    } else {
                        std::memcpy(wpos, a + 160, 12);
                    }
                    fn_preSpawnFx(actorPtr);
                    int64_t fx = fn_spawnFx(static_cast<int32_t>(fn_getScene()), static_cast<int32_t>(visId),
                                            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(wpos)), 0, 0,
                                            reinterpret_cast<int64_t>(a + 80), 0, 0, 0, 0, 0);
                    *reinterpret_cast<int64_t*>(a + 344) = fx;
                    if (fx) {
                        *reinterpret_cast<uint32_t*>(a + 336) = fxId;
                        fn_setFxPos(fx, 0);
                        fn_setFxOn(*reinterpret_cast<const int64_t*>(a + 344), 1);
                    }
                }
            }
        }
    }

    fn_setOptA(reinterpret_cast<int64_t>(unitObj), d[228]);
    fn_setOptB(reinterpret_cast<int64_t>(unitObj), d[232]);

    if (playerOpt && (*reinterpret_cast<const uint32_t*>(d + 176) & 0x2000u)) {
        uint32_t mountKit = playerOpt[56];
        if (mountKit != 1672u) {
            bool stop = (*reinterpret_cast<const uint32_t*>(d + 176) & 0x4000u) != 0;
            uint32_t snd = stop ? 15573u : 15574u;
            int32_t opts[7] = { -1, 255, static_cast<int32_t>(playerOpt[57]), 0, 0, 0, 0 };
            int64_t ac = *reinterpret_cast<const int64_t*>(reinterpret_cast<uint8_t*>(unitObj) + 440);
            fn_playSnd(ac, snd, mountKit, opts);
            if (stop) fn_stopSnd(ac, playerOpt[57]);
        }
    }
    return 0;
}

} // namespace wow
