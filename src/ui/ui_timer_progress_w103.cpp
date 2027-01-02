#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using GetRecFn = int64_t (*)(void*, uint32_t, int32_t, void*);
using GetU32Fn = uint32_t (*)(int64_t);
using GetU32ArgFn = uint32_t (*)(int64_t, uint32_t);
using FindObjFn = int64_t (*)(uint32_t);
using MapValFn = uint32_t (*)(uint32_t);
using GetNowFn = int64_t (*)();
using GetTimeBaseFn = int64_t (*)();
using RehashFn = void (*)(void*, uint64_t);
using AllocFn = uint8_t* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using MaybeRehashFn = void (*)(void*);
using NotifyReqFn = void (*)(void*);
using ClearReqFn = void (*)(void*);

const auto fn_getRec = reinterpret_cast<GetRecFn>(0x1408644B0ULL);
const auto fn_getU32A = reinterpret_cast<GetU32Fn>(0x1418302D0ULL);
const auto fn_getU32B = reinterpret_cast<GetU32Fn>(0x14182F9F0ULL);
const auto fn_findEntry = reinterpret_cast<FindObjFn>(0x1418335B0ULL);
const auto fn_getId = reinterpret_cast<GetU32Fn>(0x141831050ULL);
const auto fn_getKind = reinterpret_cast<GetU32Fn>(0x14182FBB0ULL);
const auto fn_getParam = reinterpret_cast<GetU32ArgFn>(0x14182F920ULL);
const auto fn_getTotal = reinterpret_cast<GetU32Fn>(0x141830110ULL);
const auto fn_getMax = reinterpret_cast<GetU32Fn>(0x141830AA0ULL);
const auto fn_mapVal = reinterpret_cast<MapValFn>(0x1416C64D0ULL);
const auto fn_getNow = reinterpret_cast<GetNowFn>(0x1411CEFC0ULL);
const auto fn_getClock = reinterpret_cast<GetTimeBaseFn>(0x1416C6290ULL);
const auto fn_rehashA = reinterpret_cast<RehashFn>(0x140857FE0ULL);
const auto fn_rehashB = reinterpret_cast<RehashFn>(0x141834E00ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_maybeRehashA = reinterpret_cast<MaybeRehashFn>(0x141834C60ULL);
const auto fn_initReq = reinterpret_cast<NotifyReqFn>(0x140A99A80ULL);
const auto fn_sendReq = reinterpret_cast<ClearReqFn>(0x1402BD910ULL);

static void* const g_dbA = reinterpret_cast<void*>(0x142D08A60ULL);
static void* const g_dbB = reinterpret_cast<void*>(0x142D0DF50ULL);
static uint64_t* const g_mapACap = reinterpret_cast<uint64_t*>(0x142BBD060ULL);
static uint64_t** const g_mapABuckets = reinterpret_cast<uint64_t**>(0x142BBD068ULL);
static uint64_t* const g_mapACount = reinterpret_cast<uint64_t*>(0x142BBD070ULL);
static uint64_t* const g_mapBCap = reinterpret_cast<uint64_t*>(0x142BBD0C8ULL);
static uint64_t** const g_mapBBuckets = reinterpret_cast<uint64_t**>(0x142BBD0D0ULL);
static uint64_t* const g_mapBCount = reinterpret_cast<uint64_t*>(0x142BBD0D8ULL);
static const float* const g_mapBLoad = reinterpret_cast<const float*>(0x142BBD0E0ULL);
static const char* const kTagA = reinterpret_cast<const char*>(0x142C160E0ULL);
static const char* const kTagB = reinterpret_cast<const char*>(0x142C369C0ULL);

struct OptU32 {
    uint32_t value;
    uint8_t valid;
    uint8_t pad[3];
};
static_assert(sizeof(OptU32) == 8, "OptU32 size");

struct TimerOut {
    int64_t value;
    uint8_t valid;
    uint8_t pad[7];
};

static inline uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) h = 16777619u * (h ^ static_cast<uint8_t>(*s++));
    return h;
}

static inline uint64_t mix64(int64_t k) {
    uint64_t x = static_cast<uint64_t>(k);
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x141833DB0 (542B) - LookupOrRequestTimerEntry
uint8_t LookupOrRequestTimerEntry(int32_t keyA, int32_t mode, int32_t keyB, int64_t* outVal) {
    if (!*g_mapBBuckets) fn_rehashB(g_mapBCap, *g_mapBCap);
    uint64_t hash = (static_cast<uint64_t>(static_cast<uint32_t>(keyB)) << 32) | static_cast<uint32_t>(keyA);
    uint64_t slot = hash & (*g_mapBCap - 1);
    uint8_t* node = reinterpret_cast<uint8_t*>((*g_mapBBuckets)[slot]);
    while (node) {
        if (reinterpret_cast<const UiTimerProgress_NodeLayout*>(node)->off_0x8_int32_t == keyA && reinterpret_cast<const UiTimerProgress_NodeLayout*>(node)->off_0xC_int32_t == keyB) {
            break;
        }
        node = *reinterpret_cast<uint8_t**>(node);
    }
    if (!node) {
        node = fn_alloc(0x20, 0x0B, kTagB, fnv1a(kTagB), -6, 0);
        if (node) {
            *reinterpret_cast<uint64_t*>(node) = (*g_mapBBuckets)[slot];
            reinterpret_cast<UiTimerProgress_NodeLayout*>(node)->off_0x8_int32_t = keyA;
            reinterpret_cast<UiTimerProgress_NodeLayout*>(node)->off_0xC_int32_t = keyB;
            reinterpret_cast<UiTimerProgress_NodeLayout*>(node)->off_0x10_int64_t = 0;
            reinterpret_cast<UiTimerProgress_NodeLayout*>(node)->off_0x18_int32_t = 0;
            node[0x1C] = 0;
            (*g_mapBBuckets)[slot] = reinterpret_cast<uint64_t>(node);
        }
        uint64_t cnt = ++(*g_mapBCount);
        if (static_cast<float>(cnt) / static_cast<float>(*g_mapBCap) > *g_mapBLoad) {
            fn_rehashB(g_mapBCap, *g_mapBCap * 2);
        }
    }
    int64_t val = reinterpret_cast<const UiTimerProgress_NodeLayout*>(node)->off_0x10_int64_t;
    if (val > 0 && reinterpret_cast<const UiTimerProgress_NodeLayout*>(node)->off_0x18_int32_t == mode) {
        *outVal = val;
        return 1;
    }
    if (!node[0x1C]) {
        node[0x1C] = 1;
        reinterpret_cast<UiTimerProgress_NodeLayout*>(node)->off_0x18_int32_t = mode;
        uint8_t pkt[0x28]{};
        fn_initReq(pkt);
        reinterpret_cast<UiTimerProgress_PktLayout*>(pkt)->off_0x20_int32_t = keyA;
        reinterpret_cast<UiTimerProgress_PktLayout*>(pkt)->off_0x24_int32_t = keyB;
        fn_sendReq(pkt);
    }
    return 0;
}

// 0x1418339A0 (128B) - LookupDb2PairedId
OptU32* LookupDb2PairedId(OptU32* out, uint32_t id) {
    uint8_t tmp[8]{};
    int64_t recA = fn_getRec(g_dbA, id, 0, tmp);
    if (recA) {
        int64_t recB = fn_getRec(g_dbB, fn_getU32A(recA + 8), 0, tmp);
        if (recB) {
            out->valid = 1;
            out->value = fn_getU32B(recB);
            return out;
        }
    }
    out->valid = 0;
    return out;
}

// 0x141833A20 (897B) - RegisterTimerAndCalcProgress
void RegisterTimerAndCalcProgress(uint32_t entryId, uint32_t* outKind, float* outProgress, TimerOut* outEnd, int64_t* outStart) {
    int64_t rec = fn_findEntry(entryId);
    if (!rec) return;

    int32_t key = static_cast<int32_t>(fn_getId(rec));
    if (!*g_mapABuckets) fn_rehashA(g_mapACap, *g_mapACap);
    uint64_t slot = mix64(key) & (*g_mapACap - 1);
    uint8_t* node = reinterpret_cast<uint8_t*>((*g_mapABuckets)[slot]);
    while (node && reinterpret_cast<const UiTimerProgress_NodeLayout*>(node)->off_0x8_int32_t != key) {
        node = *reinterpret_cast<uint8_t**>(node);
    }
    if (!node) {
        node = fn_alloc(0x10, 0x0B, kTagA, fnv1a(kTagA), -6, 0);
        if (node) {
            *reinterpret_cast<uint64_t*>(node) = (*g_mapABuckets)[slot];
            reinterpret_cast<UiTimerProgress_NodeLayout*>(node)->off_0x8_int32_t = key;
            reinterpret_cast<UiTimerProgress_NodeLayout*>(node)->off_0xC_uint32_t = 0;
            (*g_mapABuckets)[slot] = reinterpret_cast<uint64_t>(node);
        }
        ++(*g_mapACount);
        fn_maybeRehashA(g_mapACap);
    }
    reinterpret_cast<UiTimerProgress_NodeLayout*>(node)->off_0xC_uint32_t = entryId;

    uint32_t kind = fn_mapVal(fn_getKind(rec));
    *outKind = kind;
    *outProgress = 0.0f;

    int64_t now = fn_getNow();
    uint32_t param = fn_mapVal(fn_getParam(rec, 1));
    uint8_t ready = LookupOrRequestTimerEntry(key, static_cast<int32_t>(kind), static_cast<int32_t>(param), &now);
    int64_t total = static_cast<int64_t>(fn_mapVal(fn_getTotal(rec)));
    *outStart = now;

    if (kind == 1) {
        *outProgress = 1.0f;
        if (ready) {
            outEnd->value = total;
            outEnd->valid = 1;
        }
    } else if (kind == 2) {
        float denom = static_cast<float>(fn_getMax(rec));
        if (denom < 0.001f) denom = 0.001f;
        float ratio = static_cast<float>(total) / denom;
        if (ratio < 0.0f) ratio = 0.0f;
        else if (ratio > 1.0f) ratio = 1.0f;
        *outProgress = ratio;
    } else if (kind == 3) {
        float p = 1.0f;
        if (ready) {
            int64_t clk = fn_getClock();
            outEnd->value = total;
            outEnd->valid = 1;
            p = 1.0f - static_cast<float>(static_cast<double>(clk - now) / static_cast<double>(total - now));
        }
        *outProgress = p;
    }
}

} // namespace wow
