#include "wow/animation.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetTypeFn = uint8_t (*)(uint64_t);
using ResolveFn = uint64_t (*)(uint32_t*, uint32_t, const char*, int64_t);
using CheckTypeFn = uint8_t (*)(uint64_t, uint8_t);
using InitCtxFn = void (*)(uint8_t*);
using PlayFn = void (*)(uint64_t, uint32_t, void*);
using DestroyCtxFn = uint64_t (*)(uint8_t*);
using GetVisualFn = uint64_t (*)(uint64_t);
using GetRecFn = uint64_t (*)(void*, uint32_t, int64_t, char*);
using GetFlagsFn = uint32_t (*)(uint64_t, uint64_t);
using StopVisualFn = uint64_t (*)(uint64_t, uint64_t);

const auto fn_getType = reinterpret_cast<GetTypeFn>(0x14020B5A0ULL);
const auto fn_resolve = reinterpret_cast<ResolveFn>(0x141485300ULL);
const auto fn_checkType = reinterpret_cast<CheckTypeFn>(0x1412978B0ULL);
const auto fn_initCtx = reinterpret_cast<InitCtxFn>(0x140A0AFF0ULL);
const auto fn_play = reinterpret_cast<PlayFn>(0x141299150ULL);
const auto fn_destroyCtx = reinterpret_cast<DestroyCtxFn>(0x1409C5B40ULL);
const auto fn_getVisual = reinterpret_cast<GetVisualFn>(0x14133B400ULL);
const auto fn_getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
const auto fn_getFlags = reinterpret_cast<GetFlagsFn>(0x1406067F0ULL);
const auto fn_stopVisual = reinterpret_cast<StopVisualFn>(0x1413EFB50ULL);

static int64_t* const g_cinematic = reinterpret_cast<int64_t*>(0x143170DB0ULL);
static const uint8_t* const g_playerGuid = reinterpret_cast<const uint8_t*>(0x142F42C10ULL);
static void* const g_visualDb = reinterpret_cast<void*>(0x142CD4600ULL);
static const char* const kEffectSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";

struct EffectEventArgs {
    uint64_t soundId;
    uint8_t* ctx;
    uint64_t pad0;
    const char* tag;
    int32_t a;
    int32_t pad1;
    uint64_t b;
    int32_t c;
};

} // namespace

// 0x141343880 (464B) - AnimEffectHandleEvent
uint64_t __fastcall AnimEffectHandleEvent(
    uint64_t evtCtx, uint64_t /*a2*/, uint64_t /*a3*/, int32_t fourcc,
    uint32_t soundKey, uint64_t soundParam, int32_t /*a7*/, uint32_t** effectPtr) {
    uint32_t* eff = *effectPtr;
    uint64_t obj = fn_resolve(eff + 2, fn_getType(evtCtx), kEffectSrc, 768);
    if (!obj || !eff) return obj;

    if (fourcc == 1145983780) { // 'DTCD' / effect sound event
        uint8_t ctx[368]{};
        fn_initCtx(ctx);
        ctx[340] = 1;
        *reinterpret_cast<int32_t*>(ctx + 20) = 2;
        uint64_t effParam = soundParam;
        if (std::memcmp(g_playerGuid, reinterpret_cast<const void*>(obj + 8), 16) == 0 &&
            fn_checkType(obj, 2) &&
            !(eff[25] & 0x100000u)) {
            *reinterpret_cast<int32_t*>(ctx + 36) = 110;
            if (*g_cinematic && *reinterpret_cast<const int32_t*>(*g_cinematic + 92)) effParam = 0;
        }
        EffectEventArgs args{ effParam, ctx, 0, "CEffect::EffectEvent", 0, 0, 0, 0 };
        fn_play(obj, soundKey, &args);
        return fn_destroyCtx(ctx);
    }

    if (fourcc == 1414088740 && !(eff[26] & 0x100000u)) {
        uint64_t vis = fn_getVisual(obj);
        if (vis) {
            char tmp = 0;
            uint64_t rec = fn_getRec(g_visualDb, eff[15], 0, &tmp);
            if (!rec || !(fn_getFlags(rec, 0) & 0x40u)) {
                return fn_stopVisual(vis, 0);
            }
            return rec;
        }
        return vis;
    }
    return obj;
}

} // namespace wow
