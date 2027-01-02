#include "wow/input.h"

#include <cstdint>

namespace wow {

// 0x1408D3A60 (462B) - OldMovie_Shutdown
std::uint64_t Input_OldMovie_Shutdown(std::uint64_t* self) {
    using GetCbFn = void(__fastcall*)(std::uint64_t, std::uint64_t*);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using InvokeFn = void(__fastcall*)(std::uint64_t*, std::uint64_t);
    using StopFn = void(__fastcall*)(std::uint64_t);
    using ReleaseFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using FlushFn = void(__fastcall*)(void*);
    using FinishFn = std::uint64_t(__fastcall*)();

    std::uint64_t cb[6]{1, 0, 0, 0, 0, 0};
    reinterpret_cast<GetCbFn>(0x1408CD3A0ULL)(*self + 768, cb);
    std::uint64_t* obj = (cb[0] & 1u) ? reinterpret_cast<std::uint64_t*>(cb[0] & ~1ULL) : cb;
    if (obj) {
        auto** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<InvokeFn>(vt[0])(obj, 0);
        if (cb[0] & 1u) {
            reinterpret_cast<FreeFn>(0x14020B190ULL)(cb[0] & ~1ULL, nullptr, 0xFFFFFFFAULL);
        }
    }

    auto* slot = reinterpret_cast<std::int32_t*>(self + 46);
    for (int i = 0; i < 3; ++i, slot += 54) {
        std::uint64_t count = *reinterpret_cast<const std::uint64_t*>(slot + 10);
        if (count && slot[-13] > 0) {
            std::uint32_t start = **reinterpret_cast<std::uint32_t**>(slot + 2);
            std::uint64_t base = *reinterpret_cast<const std::uint64_t*>(slot + 8);
            for (std::uint32_t j = start; j < count; ++j) {
                std::uint64_t tex = *reinterpret_cast<const std::uint64_t*>(base + 24ULL * j + 16);
                if (tex) reinterpret_cast<StopFn>(0x1408A7D50ULL)(tex);
            }
            for (std::uint32_t j = start; j < count; ++j) {
                if (*reinterpret_cast<const std::uint64_t*>(base + 24ULL * j + 16)) {
                    reinterpret_cast<FinishFn>(0x1408A9E40ULL)();
                }
            }
        }
        if (*reinterpret_cast<const std::uint64_t*>(slot - 8)) {
            reinterpret_cast<FlushFn>(0x1411BE4C0ULL)(slot - 38);
        }
        std::uint64_t res = *reinterpret_cast<const std::uint64_t*>(slot);
        if (res) {
            auto** vt = *reinterpret_cast<void***>(res);
            reinterpret_cast<StopFn>(vt[10])(res);
            if (*reinterpret_cast<const std::uint64_t*>(slot)) {
                reinterpret_cast<ReleaseFn>(vt[6])(res, 1);
            }
        }
        *reinterpret_cast<std::uint64_t*>(slot) = 0;
    }

    std::uint64_t arr = self[22];
    std::uint64_t end = arr + 24ULL * self[23];
    for (std::uint64_t p = arr; p != end; p += 24) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(
            *reinterpret_cast<const std::uint64_t*>(p + 16),
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\OldMovie.cpp",
            818);
    }
    self[23] = 0;
    if (self[21]) {
        auto** vt = *reinterpret_cast<void***>(self[21]);
        reinterpret_cast<StopFn>(vt[5])(self[21]);
    }
    return reinterpret_cast<FinishFn>(0x1402338E0ULL)();
}

} // namespace wow
