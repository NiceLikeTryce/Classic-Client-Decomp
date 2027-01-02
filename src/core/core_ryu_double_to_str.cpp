#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct FloatDecimal {
    u64 digits; // +0x00
    i32 exponent; // +0x08
    u32 pad0c;
};

extern "C" {
char* core_tls_get_scratch(u32 minSize); // 0x14051d78c
FloatDecimal* core_ryu_d2d(FloatDecimal* out, u64 mantissa, u32 biasedExp); // 0x1404f2130
i32 core_ryu_format_chars(const FloatDecimal* dec, u8 sign, char* outBuf); // 0x1404f2a30
extern const char g_nanStr[]; // 0x1426c8c50
extern const char g_infStr[]; // 0x1426c8dd0
extern const char g_zeroStr[]; // 0x1426cc2c8
}

} // namespace

// 0x1404F2CF0 (407B)
extern "C" char* core_ryu_double_to_str(double value) {
    char* buf = core_tls_get_scratch(0x19);
    u64 bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));

    const u64 sign = bits >> 63;
    const u32 biasedExp = static_cast<u32>((bits >> 52) & 0x7ffu);
    const u64 mantissa = bits & 0x000fffffffffffffULL;

    if (biasedExp == 0x7ffu || (biasedExp == 0 && mantissa == 0)) {
        if (sign != 0) {
            buf[0] = '-';
        }
        const char* special = (mantissa != 0)
            ? g_nanStr
            : ((biasedExp != 0) ? g_infStr : g_zeroStr);
        buf[sign] = special[0];
        buf[sign + 1] = special[1];
        buf[sign + 2] = special[2];
        buf[sign + 3] = '\0';
        return buf;
    }

    FloatDecimal dec{};
    const u64 sig = mantissa | (1ULL << 52);
    const u32 shiftedExp = biasedExp - 0x3ffu;
    bool handledSmallInt = false;
    if (shiftedExp <= 52u) {
        const u32 rshift = 0x433u - biasedExp;
        const u64 fracMask = (1ULL << rshift) - 1ULL;
        if ((sig & fracMask) == 0) {
            u64 intVal = sig >> rshift;
            i32 exp10 = 0;
            while (intVal >= 10ULL && (intVal % 10ULL) == 0) {
                intVal /= 10ULL;
                ++exp10;
            }
            dec.digits = intVal;
            dec.exponent = exp10;
            handledSmallInt = true;
        }
    }

    if (!handledSmallInt) {
        dec = *core_ryu_d2d(&dec, mantissa, biasedExp);
    }

    const i32 len = core_ryu_format_chars(&dec, static_cast<u8>(sign), buf);
    buf[len] = '\0';
    return buf;
}

} // namespace core
} // namespace wow
