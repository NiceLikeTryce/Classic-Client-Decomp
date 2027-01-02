#include "wow/input.h"

#include <cstdint>

namespace wow {

namespace {

using GetCbFn = void (*)(uint64_t, uint64_t*);
using FreeFn = void (*)(uint64_t, const char*, int64_t);
using StopTrackFn = void (*)(uint64_t);
using ClearTrackFn = void (*)();
using ReleaseBufFn = void (*)(void*);
using UnregFn = uint64_t (*)();

const auto fn_getCb = reinterpret_cast<GetCbFn>(0x1408CDFA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_stopTrack = reinterpret_cast<StopTrackFn>(0x1408A8950ULL);
const auto fn_clearTrack = reinterpret_cast<ClearTrackFn>(0x1408AAA40ULL);
const auto fn_releaseBuf = reinterpret_cast<ReleaseBufFn>(0x1411BF0C0ULL);
const auto fn_unreg = reinterpret_cast<UnregFn>(0x1402344E0ULL);

static const char* const kMovieSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\OldMovie.cpp";

} // namespace

// 0x1408D4660 (462B) - InputOldMovieDestroyHandle
uint64_t __fastcall InputOldMovieDestroyHandle(uint64_t* self) {
    uint64_t cbStorage[6]{ 1ULL };
    fn_getCb(self[0] + 768ULL, cbStorage);
    uint64_t* cb = (cbStorage[0] & 1u)
        ? reinterpret_cast<uint64_t*>(cbStorage[0] & ~1ULL)
        : cbStorage;
    if (cb) {
        auto fn_invoke = *reinterpret_cast<void (* const*)(uint64_t*, uint64_t)>(*cb);
        fn_invoke(cb, 0);
        if (cbStorage[0] & 1u) fn_free(cbStorage[0] & ~1ULL, nullptr, -6);
    }

    auto* slot = reinterpret_cast<int32_t*>(self + 46);
    for (int i = 0; i < 3; ++i) {
        uint64_t count = *reinterpret_cast<const uint64_t*>(slot + 10);
        if (count && slot[-13] > 0) {
            uint32_t first = **reinterpret_cast<const uint32_t* const*>(slot + 2);
            uint64_t arr = *reinterpret_cast<const uint64_t*>(slot + 8);
            for (uint32_t k = first; k < count; ++k) {
                uint64_t item = *reinterpret_cast<const uint64_t*>(arr + 24ULL * k + 16);
                if (item) fn_stopTrack(item);
                count = *reinterpret_cast<const uint64_t*>(slot + 10);
            }
            for (uint32_t k = first; k < count; ++k) {
                if (*reinterpret_cast<const uint64_t*>(arr + 24ULL * k + 16)) fn_clearTrack();
                count = *reinterpret_cast<const uint64_t*>(slot + 10);
            }
        }
        if (*reinterpret_cast<const uint64_t*>(slot - 8)) fn_releaseBuf(slot - 38);
        uint64_t iface = *reinterpret_cast<const uint64_t*>(slot);
        if (iface) {
            auto* vtbl = *reinterpret_cast<uint64_t* const*>(iface);
            reinterpret_cast<void (*)(uint64_t)>(vtbl[10])(iface);
            iface = *reinterpret_cast<const uint64_t*>(slot);
            if (iface) {
                reinterpret_cast<void (*)(uint64_t, uint64_t)>(vtbl[6])(iface, 1);
            }
        }
        *reinterpret_cast<uint64_t*>(slot) = 0;
        slot += 54;
    }

    uint64_t cur = self[22];
    uint64_t end = cur + 24ULL * self[23];
    for (; cur != end; cur += 24ULL) {
        fn_free(*reinterpret_cast<const uint64_t*>(cur + 16), kMovieSrc, 818);
    }
    self[23] = 0;

    uint64_t owner = self[21];
    if (owner) {
        auto fn_dtor = *reinterpret_cast<void (* const*)(uint64_t)>(*reinterpret_cast<const uint64_t*>(owner) + 40);
        fn_dtor(owner);
    }
    return fn_unreg();
}

} // namespace wow
