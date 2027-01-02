#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern "C" {
float core_crt_handle_nan_f(float x); // 0x14055d55c
float core_crt_math_err_f(i32 errType, const char* fnName, float arg1, float arg2,
                          float res, i32 errCode, i32 flag); // 0x14055d40c
extern const char g_fmodfName[]; // 0x1426d7c28
}

static inline u64 doubleToBits(double v) {
    u64 bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return bits;
}

static inline double bitsToDouble(u64 bits) {
    double v = 0.0;
    std::memcpy(&v, &bits, sizeof(v));
    return v;
}

} // namespace

// 0x1405298A8 (577B)
extern "C" float core_crt_fmodf(float x, float y) {
    const double dx = static_cast<double>(x);
    const double dy = static_cast<double>(y);
    const u64 xBits = doubleToBits(dx);
    const u64 yBits = doubleToBits(dy);
    const u64 xAbs = xBits & 0x7fffffffffffffffULL;
    const u64 yAbs = yBits & 0x7fffffffffffffffULL;
    i32 xExp = static_cast<i32>((xBits >> 52) & 0x7ffu);
    const i32 yExp = static_cast<i32>((yBits >> 52) & 0x7ffu);

    if (xExp >= 1 && xExp <= 0x7fe && yExp >= 1 && yExp <= 0x7fe) {
        if (xAbs == yAbs) {
            return static_cast<float>(bitsToDouble(xBits & 0x8000000000000000ULL));
        }
        double rem = bitsToDouble(xAbs);
        double div = bitsToDouble(yAbs);
        if (xAbs < yAbs) {
            if (x < 0.0f) {
                rem = -rem;
            }
            return static_cast<float>(rem);
        }

        const u32 savedMxcsr = _mm_getcsr();
        if (xExp > yExp) {
            const i32 steps = (xExp - yExp) / 24;
            const u64 scaleExp = static_cast<u64>(steps * 24 + 0x3ff) << 52;
            div *= bitsToDouble(scaleExp);
            const double downScale = bitsToDouble(0x3e70000000000000ULL);
            for (i32 i = 0; i < steps; ++i) {
                const i32 q = static_cast<i32>(rem / div);
                rem -= static_cast<double>(q) * div;
                div *= downScale;
            }
        }
        const i32 qFinal = static_cast<i32>(rem / div);
        rem -= static_cast<double>(qFinal) * div;
        _mm_setcsr(savedMxcsr);
        if (x < 0.0f) {
            rem = -rem;
        }
        return static_cast<float>(rem);
    }

    if (xExp > 0x7fe) {
        if ((xBits & 0x000fffffffffffffULL) != 0) {
            return core_crt_handle_nan_f(x);
        }
    } else if (yExp > 0x7fe) {
        if ((yBits & 0x000fffffffffffffULL) != 0) {
            return core_crt_handle_nan_f(y);
        }
        return x;
    } else if (xExp >= 1 || yExp >= 1) {
        return x;
    }

    return core_crt_math_err_f(0x16, g_fmodfName, x, y, 0.0f, 0x21, 8);
}

} // namespace core
} // namespace wow
