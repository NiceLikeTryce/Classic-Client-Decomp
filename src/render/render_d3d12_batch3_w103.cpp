#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

// 0x1414E74F8 (365B) - GpuStripEmitter_ResizeRing
std::uint64_t Render_GpuStripEmitter_ResizeRing(std::uint64_t* vec, std::uint64_t requested) {
    using AllocFn = std::uint64_t(__fastcall*)(int, const char*, int, int, int);
    using MoveFn = void(__fastcall*)(std::uint64_t*, std::uint64_t);
    using ZeroFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\GpuStripEmitter.h";
    std::uint64_t pow2 = requested;
    if (pow2 && ((pow2 - 1) & pow2) != 0) {
        unsigned long idx = 0;
        pow2 = _BitScanReverse64(&idx, pow2) ? (1ULL << (idx + 1)) : 1ULL;
    }

    std::uint64_t count = vec[1];
    if (pow2 > count) {
        std::uint64_t cap = vec[2] & 0x7FFFFFFFFFFFFFFFULL;
        std::uint64_t buf = vec[0];
        if (pow2 > cap) {
            std::uint64_t grown = cap + (cap >> 1);
            std::uint64_t newCap = grown >= pow2 ? grown : pow2;
            vec[2] = (vec[2] & 0x8000000000000000ULL) | (newCap & 0x7FFFFFFFFFFFFFFFULL);
            buf = reinterpret_cast<AllocFn>(0x14150BE60ULL)(272 * static_cast<int>(newCap), kSrc, 84, 18, 0);
            reinterpret_cast<MoveFn>(0x1414E7390ULL)(vec, buf);
            vec[2] &= 0x7FFFFFFFFFFFFFFFULL;
            count = vec[1];
            vec[0] = buf;
        }
        for (std::uint64_t i = count; i < pow2; ++i) {
            reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(buf + 272ULL * i, 0, 272);
        }
        vec[1] = pow2;
        count = pow2;
    } else if (pow2 < count) {
        vec[1] = pow2;
        count = pow2;
    }

    if (count < (vec[2] & 0x7FFFFFFFFFFFFFFFULL) && static_cast<std::int64_t>(vec[2]) >= 0) {
        if (count) {
            std::uint64_t buf = reinterpret_cast<AllocFn>(0x14150BE60ULL)(272 * static_cast<int>(count), kSrc, 84, 18, 0);
            reinterpret_cast<MoveFn>(0x1414E7390ULL)(vec, buf);
            vec[0] = buf;
            vec[2] = count & 0x7FFFFFFFFFFFFFFFULL;
        } else {
            reinterpret_cast<FreeFn>(0x14150C090ULL)(vec[0]);
            vec[0] = 0;
            vec[2] &= 0x8000000000000000ULL;
        }
    }
    vec[4] = pow2 - 1;
    vec[3] = requested;
    return pow2 - 1;
}

} // namespace wow
