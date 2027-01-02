#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct VisualNode {
    VisualNode* next;
    uint32_t key;
    uint32_t pad;
    uint32_t value;
};

using MapGetFn = uint32_t* (*)(void* map, const uint32_t* key);
using IsValidFn = uint8_t (*)(const uint32_t* val);
using DetachFn = void (*)(uint8_t* disp, const uint32_t* val);
using ResetValFn = void (*)(uint32_t* val);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outFlag);
using GetVisualKitFn = uint32_t (*)(uint8_t* rec);
using HasDb2RecFn = uint8_t (*)(void* db, uint32_t id);
using AllocIdFn = void (*)(uint32_t* outId, uint32_t flags);
using InitCtxFn = void (*)(void* ctx);
using GetKitFlagsFn = int32_t (*)(uint8_t* rec);
using ApplyEventFn = void (*)(uint8_t* disp, const void* ev);
using InitMsgFn = void (*)(void* msg, uint32_t a, uint32_t b, uint32_t c, uint32_t mode);
using GetRecFlagsFn = int32_t (*)(uint8_t* rec, uint32_t zero);
using DispatchMsgFn = void (*)(uint8_t* disp, const void* msg);
using FindUnitFn = uint8_t* (*)(const void* guid, uint32_t mask, const char* file, int32_t line);
using DestroyMsgFn = void (*)(void* msg);

const auto fn_mapGet = reinterpret_cast<MapGetFn>(0x1413DCBF0ULL);
const auto fn_isValid = reinterpret_cast<IsValidFn>(0x140290120ULL);
const auto fn_detach = reinterpret_cast<DetachFn>(0x1412938E0ULL);
const auto fn_resetVal = reinterpret_cast<ResetValFn>(0x14033EDF0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_getKit = reinterpret_cast<GetVisualKitFn>(0x1409FFC80ULL);
const auto fn_hasDb2Rec = reinterpret_cast<HasDb2RecFn>(0x14086A700ULL);
const auto fn_allocId = reinterpret_cast<AllocIdFn>(0x141407920ULL);
const auto fn_initCtx = reinterpret_cast<InitCtxFn>(0x14022E870ULL);
const auto fn_getKitFlags = reinterpret_cast<GetKitFlagsFn>(0x142377510ULL);
const auto fn_applyEvent = reinterpret_cast<ApplyEventFn>(0x1413EE7F0ULL);
const auto fn_initMsg = reinterpret_cast<InitMsgFn>(0x141289B80ULL);
const auto fn_getRecFlags = reinterpret_cast<GetRecFlagsFn>(0x1406067F0ULL);
const auto fn_dispatchMsg = reinterpret_cast<DispatchMsgFn>(0x14129B700ULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485300ULL);
const auto fn_destroyMsg = reinterpret_cast<DestroyMsgFn>(0x141289F40ULL);

static const char* const g_mapTag = reinterpret_cast<const char*>(0x142C2B590ULL);
static void* const g_dbA = reinterpret_cast<void*>(0x142CD1970ULL);
static void* const g_dbKit = reinterpret_cast<void*>(0x142CD4600ULL);
static void* const g_dbB = reinterpret_cast<void*>(0x142CD4BD0ULL);
static const char* const g_dispFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplay.cpp";

inline uint64_t MurmurMix64(uint64_t x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x1413F8980 (890B) - UnitDisplay_StopSpellVisual
void UnitDisplay_StopSpellVisual(uint8_t* disp, uint32_t spellId, uint32_t unused) {
    (void)unused;
    uint8_t* map = disp + 0x218;
    uint32_t key = spellId;
    uint32_t* existing = fn_mapGet(map, &key);
    if (fn_isValid(existing)) {
        fn_detach(disp, fn_mapGet(map, &key));
        fn_resetVal(fn_mapGet(map, &key));
        VisualNode** buckets = *reinterpret_cast<VisualNode***>(map + 8);
        if (buckets) {
            uint64_t mask = *reinterpret_cast<const uint64_t*>(map) - 1;
            VisualNode** prev = &buckets[MurmurMix64(static_cast<int64_t>(static_cast<int32_t>(key))) & mask];
            while (*prev && (*prev)->key != key) {
                prev = &(*prev)->next;
            }
            if (*prev) {
                VisualNode* cur = *prev;
                VisualNode* nxt = cur->next;
                fn_sMemFree(cur, g_mapTag, -6, 0);
                *prev = nxt;
                --(reinterpret_cast<UnitDisplaySpellEv_MapLayout*>(map)->off_0x10_uint64_t);
            }
        }
    }
    if (disp[0xC8] != 0) {
        return;
    }
    uint32_t tmpFlag = 0;
    uint8_t* recA = fn_getDb2Rec(g_dbA, spellId, 0, &tmpFlag);
    if (!recA) {
        return;
    }
    uint32_t kitId = fn_getKit(recA);
    if (!fn_hasDb2Rec(g_dbKit, kitId)) {
        return;
    }
    uint32_t newId = 0;
    fn_allocId(&newId, 0x10);
    uint8_t ctx[0x48]{};
    uint8_t ev[0x38]{};
    fn_initCtx(ctx);
    ctx[0x08] = 0;
    reinterpret_cast<UnitDisplaySpellEv_CtxLayout*>(ctx)->off_0x8_uint32_t |= 0x1000u;
    *reinterpret_cast<uint32_t*>(ctx) = newId;
    reinterpret_cast<UnitDisplaySpellEv_EvLayout*>(ev)->off_0xC_uint32_t = fn_getKit(recA);
    reinterpret_cast<UnitDisplaySpellEv_EvLayout*>(ev)->off_0x10_uint32_t = 2;

    uint8_t* recB = fn_getDb2Rec(g_dbB, reinterpret_cast<const UnitDisplaySpellEv_EvLayout*>(ev)->off_0x8_uint32_t, 0, &tmpFlag);
    if (recB && fn_getKitFlags(recB) != 0) {
        if (reinterpret_cast<const UnitDisplaySpellEv_EvLayout*>(ev)->off_0x10_uint32_t == 0) {
            fn_applyEvent(disp, ev);
        } else if (reinterpret_cast<const UnitDisplaySpellEv_EvLayout*>(ev)->off_0x10_uint32_t == 2 ||
                   reinterpret_cast<const UnitDisplaySpellEv_EvLayout*>(ev)->off_0x10_uint32_t == 4) {
            uint32_t kid = reinterpret_cast<const UnitDisplaySpellEv_EvLayout*>(ev)->off_0xC_uint32_t;
            uint8_t* krec = fn_getDb2Rec(g_dbKit, kid, 0, &tmpFlag);
            if (krec) {
                uint8_t msg[0x130]{};
                fn_initMsg(msg, *reinterpret_cast<const uint32_t*>(ev), reinterpret_cast<const UnitDisplaySpellEv_EvLayout*>(ev)->off_0x8_uint32_t,
                           kid, reinterpret_cast<const UnitDisplaySpellEv_EvLayout*>(ev)->off_0x10_uint32_t);
                std::memcpy(msg + 0x70, disp + 8, 16);
                reinterpret_cast<UnitDisplaySpellEv_MsgLayout*>(msg)->off_0x90_uint32_t = *reinterpret_cast<const uint32_t*>(ctx);
                if (reinterpret_cast<const UnitDisplaySpellEv_CtxLayout*>(ctx)->off_0x4_uint32_t != 0) {
                    int32_t fl = fn_getRecFlags(krec, 0);
                    msg[0x125] = ((fl >> 11) & 1) ? 0u : 1u;
                }
                reinterpret_cast<UnitDisplaySpellEv_MsgLayout*>(msg)->off_0xA4_uint32_t = reinterpret_cast<const UnitDisplaySpellEv_CtxLayout*>(ctx)->off_0x8_uint32_t;
                reinterpret_cast<UnitDisplaySpellEv_MsgLayout*>(msg)->off_0xA8_uint32_t = reinterpret_cast<const UnitDisplaySpellEv_CtxLayout*>(ctx)->off_0xC_uint32_t;
                reinterpret_cast<UnitDisplaySpellEv_MsgLayout*>(msg)->off_0xB0_uint64_t = reinterpret_cast<const UnitDisplaySpellEv_CtxLayout*>(ctx)->off_0x10_uint64_t;
                uint8_t* targets = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitDisplaySpellEv_EvLayout*>(ev)->off_0x18_void);
                if (!targets) {
                    fn_dispatchMsg(disp, msg);
                } else {
                    uint32_t cnt = *reinterpret_cast<const uint32_t*>(targets);
                    const uint8_t* arr = reinterpret_cast<uint8_t*>(reinterpret_cast<const UnitDisplaySpellEv_TargetsLayout*>(targets)->off_0x8_void);
                    for (uint32_t i = 0; i < cnt; ++i) {
                        uint8_t g[16];
                        std::memcpy(g, arr + static_cast<size_t>(i) * 16, 16);
                        if (fn_findUnit(g, 7, g_dispFile, 0xCFF)) {
                            std::memcpy(msg + 0x80, g, 16);
                            fn_dispatchMsg(disp, msg);
                        }
                    }
                }
                fn_destroyMsg(msg);
            }
        }
    }
    *fn_mapGet(map, &key) = newId;
}

} // namespace wow
