#include "wow/input.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using AllocFn = uint8_t* (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(void*, const char*, int64_t);
using InitSlotFn = void (*)(uint8_t*);
using RegisterMovieFn = void (*)();

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_initSlot = reinterpret_cast<InitSlotFn>(0x1411BF000ULL);
const auto fn_register = reinterpret_cast<RegisterMovieFn>(0x1402343E0ULL);

static uint8_t*** const g_vecData = reinterpret_cast<uint8_t***>(0x142D1F388ULL);
static uint64_t* const g_vecLen = reinterpret_cast<uint64_t*>(0x142D1F390ULL);
static uint64_t* const g_vecCap = reinterpret_cast<uint64_t*>(0x142D1F398ULL);

static const char* const kMovieSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\OldMovie.cpp";
static const char* const kHandleTag = ".PEAUMovieHandle@IOldMoviePlayer@@";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

} // namespace

// 0x1408CF350 (800B) - InputOldMovieCreateHandle
uint8_t* __fastcall InputOldMovieCreateHandle(uint64_t player) {
    uint8_t* h = fn_alloc(976, 1, kMovieSrc, fnv1a(kMovieSrc), 2274, 0);
    *reinterpret_cast<uint64_t*>(h) = 0;
    fn_initSlot(h + 16);
    std::memset(h + 168, 0, 32);
    *reinterpret_cast<int32_t*>(h + 200) = -1;
    *reinterpret_cast<uint64_t*>(h + 208) = 0;

    for (int i = 0; i < 3; ++i) {
        fn_initSlot(h + 216 + 216 * i);
        std::memset(h + 376 + 216 * i, 0, 48);
    }

    *reinterpret_cast<uint32_t*>(h + 896) = 0;
    *reinterpret_cast<uint16_t*>(h + 900) = 0;
    std::memset(h + 904, 0, 24);
    h[928] = 0;
    *reinterpret_cast<uint64_t*>(h + 932) = 0;
    h[944] = 0;
    std::memset(h + 952, 0, 24);

    *reinterpret_cast<uint64_t*>(h + 368) = 0; h[424] = 0;
    *reinterpret_cast<uint64_t*>(h + 584) = 0; h[640] = 0;
    *reinterpret_cast<uint64_t*>(h + 800) = 0; h[856] = 0;

    fn_register();
    *reinterpret_cast<uint64_t*>(h) = player;

    uint64_t capFlags = *g_vecCap;
    uint64_t cap = capFlags & 0x7FFFFFFFFFFFFFFFULL;
    uint64_t len = *g_vecLen;
    if (len == cap && cap + 1 >= cap) {
        uint64_t grow = (capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (grow < 1) grow = 1;
        uint64_t newCap = cap + grow;
        auto** newBuf = reinterpret_cast<uint8_t**>(fn_alloc(8 * newCap, 11, kHandleTag, fnv1a(kHandleTag), -6, 0));
        uint8_t** oldBuf = *g_vecData;
        for (uint64_t i = 0; i < len; ++i) newBuf[i] = oldBuf[i];
        if (static_cast<int64_t>(capFlags) >= 0) fn_free(oldBuf, kHandleTag, -6);
        *g_vecData = newBuf;
        *g_vecCap = newCap;
    }
    (*g_vecData)[(*g_vecLen)++] = h;
    return h;
}

} // namespace wow
