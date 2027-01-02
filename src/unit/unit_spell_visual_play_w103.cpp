#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct VisualArg {
    uint32_t count;
    uint32_t pad;
    uint8_t* data;
};

struct VisualState {
    uint8_t raw[0x10];
};

using GetSpellVisualKitFn = uint32_t (*)(uint32_t spellId);
using FindVisualEntryFn = uint32_t (*)(uint32_t spellId, uint32_t kit, uint64_t* out, uint32_t zero);
using BuildCtxFn = void (*)(VisualState* out, uint8_t* unit, uint32_t spellId, uint32_t kit, uint64_t a, uint64_t b);
using GetUnitMaskFn = uint32_t (*)(uint8_t* obj);
using GetDurMsFn = uint32_t (*)(uint32_t spellId, uint32_t mask);
using ResetVisualFn = void (*)(uint8_t* obj);
using GrowArgsFn = void (*)(VisualArg* dst, uint32_t add);
using CheckPlayFn = int32_t (*)(VisualState* ctx, uint32_t zero);
using ApplyKitFn = void (*)(uint8_t* unit, uint32_t count, const uint8_t* data);
using CollectEvsFn = void (*)(void* vec, const VisualState* ctx, uint32_t a, uint32_t b, uint8_t c, uint64_t* d, uint64_t* e);
using IterBeginFn = void (*)(void* vec, void* it);
using IterEndFn = void (*)(void* vec, void* it);
using IterNextFn = void (*)(void* it);
using GetEvIdFn = uint32_t (*)(const void* rec);
using HasEvFn = uint8_t (*)(void* db, uint32_t evId);
using InitEvMsgFn = void (*)(void* msg, uint32_t spellId, uint32_t id, uint32_t evId, uint32_t mode);
using DispatchEvFn = void (*)(uint8_t* unit, const void* msg);
using DestroyEvMsgFn = void (*)(void* msg);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using FallbackFn = void (*)(uint8_t* obj, uint32_t spellId, const VisualArg* args);

const auto fn_getKit = reinterpret_cast<GetSpellVisualKitFn>(0x14110EF40ULL);
const auto fn_findEntry = reinterpret_cast<FindVisualEntryFn>(0x14110EF70ULL);
const auto fn_buildCtx = reinterpret_cast<BuildCtxFn>(0x14110BA40ULL);
const auto fn_getDur = reinterpret_cast<GetDurMsFn>(0x1410CB440ULL);
const auto fn_resetVisual = reinterpret_cast<ResetVisualFn>(0x141410000ULL);
const auto fn_growArgs = reinterpret_cast<GrowArgsFn>(0x1409DA900ULL);
const auto fn_checkPlay = reinterpret_cast<CheckPlayFn>(0x14110BB70ULL);
const auto fn_applyKit = reinterpret_cast<ApplyKitFn>(0x1413F1730ULL);
const auto fn_collectEvs = reinterpret_cast<CollectEvsFn>(0x14110AFE0ULL);
const auto fn_iterBegin = reinterpret_cast<IterBeginFn>(0x14110C600ULL);
const auto fn_iterEnd = reinterpret_cast<IterEndFn>(0x14110CEB0ULL);
const auto fn_iterNext = reinterpret_cast<IterNextFn>(0x14110B290ULL);
const auto fn_getEvId = reinterpret_cast<GetEvIdFn>(0x1410B72F0ULL);
const auto fn_hasEv = reinterpret_cast<HasEvFn>(0x14086A700ULL);
const auto fn_initEvMsg = reinterpret_cast<InitEvMsgFn>(0x141289B80ULL);
const auto fn_dispatchEv = reinterpret_cast<DispatchEvFn>(0x14129B700ULL);
const auto fn_destroyEvMsg = reinterpret_cast<DestroyEvMsgFn>(0x141289F40ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_fallback = reinterpret_cast<FallbackFn>(0x14140FCE0ULL);

static void* const g_evDb = reinterpret_cast<void*>(0x142CD4600ULL);
static const char* const g_vecTag = reinterpret_cast<const char*>(0x142C26548ULL);

} // namespace

// 0x14140F920 (882B) - UnitSpellVisual_Start
void UnitSpellVisual_Start(uint8_t* obj, uint32_t spellId, const VisualArg* args) {
    uint64_t tmp[2]{};
    uint32_t kit = fn_findEntry(spellId, fn_getKit(spellId), tmp, 0);
    VisualState ctx{};
    uint8_t* unit = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitSpellVisualPlay_ObjLayout*>(obj)->off_0x8_void);
    fn_buildCtx(&ctx, unit, spellId, kit, 0, 0);
    if (*reinterpret_cast<const uint32_t*>(ctx.raw + 0x10) == 0 && (ctx.raw[0x15] & 1u) == 0) {
        fn_fallback(obj, spellId, args);
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(obj);
    uint32_t mask = reinterpret_cast<GetUnitMaskFn>(vtbl[0x158 / 8])(obj);
    uint32_t durMs = fn_getDur(spellId, mask);
    if (durMs == 0) {
        fn_fallback(obj, spellId, args);
        return;
    }
    fn_resetVisual(obj);
    reinterpret_cast<UnitSpellVisualPlay_ObjLayout*>(obj)->off_0x1F8_uint32_t = spellId;
    reinterpret_cast<UnitSpellVisualPlay_ObjLayout*>(obj)->off_0x1FC_uint32_t = kit;
    auto* dst = reinterpret_cast<VisualArg*>(obj + 0x208);
    uint32_t oldCnt = dst->count;
    uint32_t newCnt = args->count;
    if (newCnt > oldCnt) {
        fn_growArgs(dst, newCnt - oldCnt);
    }
    if (newCnt != 0) {
        std::memcpy(dst->data, args->data, static_cast<size_t>(newCnt) * 0x10);
    }
    dst->count = newCnt;
    reinterpret_cast<UnitSpellVisualPlay_ObjLayout*>(obj)->off_0x200_float = static_cast<float>(durMs) * 0.001f;

    if (fn_checkPlay(&ctx, 0)) {
        fn_applyKit(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitSpellVisualPlay_ObjLayout*>(obj)->off_0x8_void), args->count, args->data);
    }

    uint8_t evVec[0x560]{};
    uint8_t itCur[0x560]{};
    uint8_t itEnd[0x560]{};
    uint64_t dummyA = 0;
    uint64_t dummyB = 0;
    fn_collectEvs(evVec, &ctx, 3, 3, 0, &dummyA, &dummyB);
    fn_iterBegin(evVec, itCur);
    fn_iterEnd(evVec, itEnd);
    while (*reinterpret_cast<const uint32_t*>(itCur) != *reinterpret_cast<const uint32_t*>(itEnd)) {
        int32_t idx = *reinterpret_cast<const int32_t*>(itCur);
        const uint8_t* rec = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitSpellVisualPlay_ItcurLayout*>(itCur)->off_0x8_void) + static_cast<intptr_t>(idx) * 0x28;
        uint32_t evId = fn_getEvId(reinterpret_cast<const UnitSpellVisualPlay_RecLayout*>(rec)->off_0x8_void);
        if (fn_hasEv(g_evDb, evId)) {
            uint8_t msg[0x90]{};
            fn_initEvMsg(msg, spellId, *reinterpret_cast<const uint32_t*>(rec), evId, 4);
            std::memcpy(msg + 0x70, obj + 0x50, 0x10);
            fn_dispatchEv(reinterpret_cast<uint8_t*>(reinterpret_cast<UnitSpellVisualPlay_ObjLayout*>(obj)->off_0x8_void), msg);
            fn_destroyEvMsg(msg);
        }
        fn_iterNext(itCur);
    }
    auto freeVec = [](uint8_t* v) {
        if (reinterpret_cast<const UnitSpellVisualPlay_VLayout*>(v)->off_0x18_int64_t >= 0) {
            fn_sMemFree(reinterpret_cast<UnitSpellVisualPlay_VLayout*>(v)->off_0x8_void, g_vecTag, -6, 0);
            reinterpret_cast<UnitSpellVisualPlay_VLayout*>(v)->off_0x8_void = nullptr;
        }
    };
    freeVec(itEnd);
    freeVec(itCur);
    freeVec(evVec);
}

} // namespace wow
