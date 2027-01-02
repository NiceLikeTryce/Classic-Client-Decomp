#include "wow/core.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u64 = std::uint64_t;
using i32 = std::int32_t;

extern "C" {
double core_crt_handle_nan_d(double x); // 0x14055d540
void core_crt_raise_fp_exc(i32 mask); // 0x14055e2a0
double core_crt_math_err_d(i32 errType, const char* fnName, double arg1, double arg2,
                           double res, i32 errCode, i32 flag); // 0x14055d2e4
extern const double g_acosOne; // 0x1425e7f90
extern const double g_acosNegOne; // 0x1425f59c8
extern const double g_acosHalf; // 0x14269fb30
extern const double g_acosPi; // 0x1426d8008
extern const double g_acosPiOver2Hi; // 0x1426d8000
extern const double g_acosPiOver2Lo; // 0x1426d7fe8
extern const double g_acosPiOver4Lo; // 0x1426d8250
extern const char g_acosName[]; // 0x1426d8c00
extern const double g_acosP5; // 0x1426d8c08
extern const double g_acosP4; // 0x1426d8c10
extern const double g_acosP3; // 0x1426d8c18
extern const double g_acosP2; // 0x1426d8c30
extern const double g_acosP1; // 0x1426d8c38
extern const double g_acosP0; // 0x1426d8c28
extern const double g_acosQ4; // 0x1426d8c20
extern const double g_acosQ3; // 0x1426d8c40
extern const double g_acosQ2; // 0x1426d8c40
extern const double g_acosQ1; // 0x1426d8c20
extern const double g_acosQ0; // 0x1426d8c48
extern const double g_acosSignMask; // 0x1425eea60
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

// 0x140540EF4 (676B)
extern "C" double core_crt_acos_double(double x) {
    const u64 bits = doubleToBits(x);
    const u64 absBits = bits & 0x7fffffffffffffffULL;
    const i32 exp = static_cast<i32>((bits >> 52) & 0x7ffu);

    if (absBits > 0x7ff0000000000000ULL) {
        return core_crt_handle_nan_d(x);
    }
    if (exp < 0x3c7) {
        const double res = g_acosPiOver2Hi;
        core_crt_raise_fp_exc(0x20);
        return res;
    }
    if (exp >= 0x3ff) {
        if (x == g_acosOne) {
            return 0.0;
        }
        if (x == g_acosNegOne) {
            const double res = g_acosPi;
            core_crt_raise_fp_exc(0x20);
            return res;
        }
        return core_crt_math_err_d(0x0d, g_acosName, x, 0.0, bitsToDouble(0xfff8000000000000ULL),
                                   0x21, 8);
    }

    double y = x;
    if (static_cast<std::int64_t>(bits) < 0) {
        y = -y;
    }

    double z = 0.0;
    double s = 0.0;
    if (exp >= 0x3fe) {
        z = (g_acosOne - y) * g_acosHalf;
        s = std::sqrt(z);
        y = s;
    } else {
        z = y * y;
    }

    double num = g_acosP5 * z + g_acosP4;
    num = num * z - g_acosP3;
    num = num * z + g_acosP2;
    num = num * z - g_acosP1;
    num = num * z + g_acosP0;
    num *= z;

    double den = g_acosQ4 * z - g_acosQ3;
    den = den * z + g_acosQ2;
    den = den * z - g_acosQ1;
    den = den * z + g_acosQ0;

    const double r = num / den;
    if (exp < 0x3fe) {
        return g_acosPiOver2Hi - (x - (g_acosPiOver2Lo - x * r));
    }
    if (static_cast<std::int64_t>(bits) < 0) {
        const double t = (y * r - g_acosPiOver2Lo) + s;
        return g_acosPi - (t + t);
    }

    const double hi = bitsToDouble(doubleToBits(s) & 0xffffffff00000000ULL);
    const double lo = (z - hi * hi) / (hi + s);
    return (y + y) * r + (lo + lo) + hi * g_acosPiOver4Lo;
}

} // namespace core
} // namespace wow
