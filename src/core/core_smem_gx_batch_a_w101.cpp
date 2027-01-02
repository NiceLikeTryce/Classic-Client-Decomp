#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace wow {

// 0x140427BD0 (416B) - GxDeviceSurfaceDestroy
std::uintptr_t GxDeviceSurfaceDestroy(std::uint64_t* self) {
    self[0] = 0x1426BA320ULL;
    std::uintptr_t gx_dev = *reinterpret_cast<const std::uintptr_t*>(0x142CB30D0ULL);
    std::uintptr_t dev_vtbl = *reinterpret_cast<const std::uintptr_t*>(gx_dev);
    auto release_slot = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint64_t*)>(
        *reinterpret_cast<const std::uintptr_t*>(dev_vtbl + 392));
    for (int i = 0; i < 4; ++i) {
        release_slot(gx_dev, self + 373 + i);
    }

    struct TempState {
        std::uint64_t objs[4];
        std::uint64_t extra;
        std::uint8_t pad[304];
        std::uintptr_t heap_buf;
        std::uint8_t tail[256];
    } state{};
    std::memset(&state, 0, sizeof(state));

    reinterpret_cast<void(__fastcall*)(std::uint64_t*, TempState*)>(0x1404282D0ULL)(self + 508, &state);
    if (state.heap_buf != 0) {
        reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(0x14020B000ULL)(state.heap_buf);
    }
    for (int i = 3; i >= 0; --i) {
        std::uintptr_t obj = static_cast<std::uintptr_t>(state.objs[i]);
        if (obj != 0) {
            state.objs[i] = 0;
            std::uintptr_t ovtbl = *reinterpret_cast<const std::uintptr_t*>(obj);
            reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(
                *reinterpret_cast<const std::uintptr_t*>(ovtbl + 16))(obj);
        }
    }

    std::uintptr_t buf = static_cast<std::uintptr_t>(self[936]);
    if (buf != 0) {
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, const char*, std::int64_t)>(0x14020BD90ULL)(
            buf, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h", 168);
    }
    reinterpret_cast<void(__fastcall*)(std::uint64_t*)>(0x1404280B0ULL)(self + 508);
    return reinterpret_cast<std::uintptr_t(__fastcall*)(std::uint64_t*)>(0x140427D70ULL)(self + 1);
}

}  // namespace wow
