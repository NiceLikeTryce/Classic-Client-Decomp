#include "wow/core.h"

#include <cstdint>

namespace {
struct DynStr {
    void* buf;
    std::uint32_t len;
    std::uint8_t owned;
};
} // namespace

// 0x142363C30 (363B) - DynamicString_VFormat
std::int32_t __fastcall DynamicString_VFormat(DynStr* self, const char* fmt, void* args) {
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using MeasureFn = std::int32_t(__fastcall*)(const char*, void*);
    using AllocFn = void*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using FormatFn = std::int32_t(__fastcall*)(void*, std::int64_t, const char*, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.cpp";

    auto clearSelf = [&]() {
        if (self->buf) {
            if (self->owned) {
                reinterpret_cast<FreeFn>(0x14020BD90ULL)(self->buf, kSrcPath, 12ULL);
            }
            self->buf = nullptr;
            self->len = 0u;
        }
    };

    clearSelf();
    std::int32_t needed = reinterpret_cast<MeasureFn>(0x1404DC930ULL)(fmt, args);
    if (needed < 0) {
        clearSelf();
        return 0;
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    void* mem = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(static_cast<std::uint32_t>(needed + 1), 3, kSrcPath, hash, 51, 0);
    std::int32_t written = reinterpret_cast<FormatFn>(0x1404DCF20ULL)(mem, static_cast<std::int64_t>(needed + 1), fmt, args);
    if (written < 0) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(mem, kSrcPath, 58ULL);
        clearSelf();
        return 0;
    }

    self->buf = mem;
    self->len = static_cast<std::uint32_t>(needed);
    self->owned = 1u;
    return written;
}
