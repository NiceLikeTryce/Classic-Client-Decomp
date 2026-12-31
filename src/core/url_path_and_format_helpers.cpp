#include "wow/core.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <immintrin.h>
#include <intrin.h>

namespace wow {

struct PlatformDateTime {
    std::int32_t nsec;      // [0]
    std::int32_t sec;       // [1]
    std::int32_t min;       // [2]
    std::int32_t hour;      // [3]
    std::int32_t mday;      // [4]
    std::int32_t mon;       // [5]
    std::int32_t year;      // [6] (since 1900)
    std::int32_t pad7;      // [7]
    std::int32_t pad8;      // [8]
    std::int32_t tz_min;    // [9]
};
static_assert(sizeof(PlatformDateTime) == 40, "PlatformDateTime size");

struct UrlParsedParts {
    std::uint8_t pad0[0x28];
    const char* query;      // +0x28
};
static_assert(offsetof(UrlParsedParts, query) == 0x28, "query");

struct UrlQuerySlice {
    const char* data;
    std::size_t len;
};
static_assert(sizeof(UrlQuerySlice) == 0x10, "UrlQuerySlice size");

struct CpuInfoState {
    std::uint8_t pad0[0x10];
    std::uint64_t freq_hz;          // +0x10
    std::int32_t arch_group;        // +0x18
    std::int32_t arch_id;           // +0x1C
    std::uint8_t feat[6];           // +0x20..+0x25
    std::uint8_t pad26[0x04];
    std::uint8_t vm_flag;           // +0x2A
    char vendor[13];                // +0x2B..+0x37
    std::uint8_t pad38[0x33];
    char brand[49];                 // +0x6B..+0x9B
};
static_assert(offsetof(CpuInfoState, freq_hz) == 0x10, "freq_hz");
static_assert(offsetof(CpuInfoState, arch_group) == 0x18, "arch_group");
static_assert(offsetof(CpuInfoState, arch_id) == 0x1C, "arch_id");
static_assert(offsetof(CpuInfoState, vm_flag) == 0x2A, "vm_flag");
static_assert(offsetof(CpuInfoState, vendor) == 0x2B, "vendor");
static_assert(offsetof(CpuInfoState, brand) == 0x6B, "brand");

struct SystemInfoHeader {
    std::uint16_t processor_arch;
    std::uint16_t reserved;
    std::uint8_t tail[44];
};

struct FloatDigitsBlock {
    std::uint64_t significand;
    std::int32_t exponent;
};
static_assert(sizeof(FloatDigitsBlock) == 16, "FloatDigitsBlock size");

extern char* platform_str_append_1404df0a0(char* dst, std::size_t cap, const char* src); // 0x1404DFCA0
extern int platform_strnicmp_1404df400(const char* a, const char* b, std::size_t n); // 0x1404E0000
extern const std::uint8_t g_base64_decode_lut_1426c96c0[256]; // 0x1426C96C0
extern std::size_t cpu_strnlen_1404df540(const char* s, std::size_t max_len); // 0x1404E0140
extern double cpu_strtod_1404e5970(const char* s, char** end_ptr, void* loc); // 0x1404E6570
extern void cpu_fallback_freq_1404e2050(std::uint64_t* out_hz); // 0x1404E2C50
extern std::uint32_t dragonbox_count_digits_1404f26d0(std::uint64_t val); // 0x1404F32D0

static int hex_nibble(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

static bool rdrand64_retry(std::uint64_t* out) {
    for (int i = 0; i < 5; ++i) {
        if (_rdrand64_step(out)) {
            return true;
        }
    }
    return false;
}

// 0x1404F07F0 (820B)
std::int64_t platform_tm_to_unix_ns(const PlatformDateTime* dt) {
    const std::int32_t year_since_1900 = dt->year;
    const std::int32_t full_year = year_since_1900 + 1900;
    const std::int32_t mon_shift = (dt->mon >= 2) ? -2 : 10;
    const std::int32_t yday = dt->mday + (153 * (dt->mon + mon_shift) + 2) / 5;
    std::int32_t day_adj = -307;
    if (yday <= 306) {
        const bool is_leap = (full_year % 4 == 0) &&
                             (full_year % 100 != 0 || full_year % 400 == 0);
        day_adj = is_leap ? 59 : 58;
    }
    const std::int64_t days = (year_since_1900 - 69) / 4
                            + 365LL * (year_since_1900 - 70)
                            + (year_since_1900 + 299) / 400
                            + yday + day_adj
                            - static_cast<std::int64_t>((year_since_1900 - 1) / 100);
    const std::int64_t hours = dt->hour + 24LL * days;
    const std::int64_t mins = dt->min - dt->tz_min + 60LL * hours;
    const std::int64_t secs = dt->sec + 60LL * mins;
    return static_cast<std::int64_t>(dt->nsec) + 1000000000LL * secs;
}

// 0x1404DE740 (744B)
char* platform_build_relative_path(char* dst,
                                   std::size_t dst_cap,
                                   const char* from_path,
                                   const char* to_path) {
    const char* last_sep = from_path;
    if (*from_path != '\0') {
        for (const char* p = from_path; *p != '\0'; ++p) {
            if (*p == '/' || *p == '\\') {
                last_sep = p;
            }
        }
        while (*from_path != '\0' && *to_path != '\0' && from_path != last_sep && *from_path == *to_path) {
            ++from_path;
            ++to_path;
        }
    }
    if (*from_path == '/' || *from_path == '\\') {
        ++from_path;
    }
    if (*to_path == '/' || *to_path == '\\') {
        ++to_path;
    }
    int up_count = 0;
    for (const char* p = from_path; *p != '\0'; ++p) {
        if (*p == '/' || *p == '\\') {
            ++up_count;
        }
    }
    dst[0] = '\0';
    for (int i = 0; i < up_count; ++i) {
        platform_str_append_1404df0a0(dst, dst_cap, "../");
    }
    return platform_str_append_1404df0a0(dst, dst_cap, to_path);
}

// 0x1404EF420 (736B)
std::int64_t url_percent_decode(char* dst,
                                std::size_t dst_cap,
                                const char* src,
                                std::size_t src_len) {
    std::size_t out_pos = 0;
    bool truncated = false;
    std::int64_t total_len = 0;
    for (std::size_t i = 0; i < src_len; ++i) {
        if (out_pos >= dst_cap) {
            truncated = true;
        }
        const char c = src[i];
        if (c == '%') {
            const int hi = hex_nibble(src[i + 1]);
            if (hi < 0) return -1;
            const int lo = hex_nibble(src[i + 2]);
            if (lo < 0) return -1;
            if (!truncated) {
                dst[out_pos++] = static_cast<char>((hi << 4) | lo);
            }
            i += 2;
        } else if (!truncated) {
            dst[out_pos++] = c;
        }
        ++total_len;
    }
    return total_len;
}

// 0x1404EF820 (736B)
bool base64_decode_bytes(std::uint8_t* dst,
                         std::size_t* in_out_len,
                         const std::uint8_t* src,
                         std::size_t src_len) {
    if (*in_out_len < ((3u * src_len) >> 2)) {
        return false;
    }
    std::uint8_t* out = dst;
    while (src_len >= 4) {
        const std::uint8_t a = g_base64_decode_lut_1426c96c0[src[0]];
        const std::uint8_t b = g_base64_decode_lut_1426c96c0[src[1]];
        const std::uint8_t c = g_base64_decode_lut_1426c96c0[src[2]];
        const std::uint8_t d = g_base64_decode_lut_1426c96c0[src[3]];
        if (a == 0xFF || b == 0xFF || c == 0xFF || d == 0xFF) {
            return false;
        }
        const std::uint32_t v = (static_cast<std::uint32_t>(a) << 18) |
                                (static_cast<std::uint32_t>(b) << 12) |
                                (static_cast<std::uint32_t>(c) << 6) | d;
        out[0] = static_cast<std::uint8_t>((v >> 16) & 0xFFu);
        out[1] = static_cast<std::uint8_t>((v >> 8) & 0xFFu);
        out[2] = static_cast<std::uint8_t>(v & 0xFFu);
        out += 3;
        src += 4;
        src_len -= 4;
    }
    if (src_len == 1) {
        return false;
    }
    if (src_len >= 2) {
        const std::uint8_t a = g_base64_decode_lut_1426c96c0[src[0]];
        const std::uint8_t b = g_base64_decode_lut_1426c96c0[src[1]];
        const std::uint8_t c = (src_len == 3) ? g_base64_decode_lut_1426c96c0[src[2]] : 0;
        if (a == 0xFF || b == 0xFF || c == 0xFF) {
            return false;
        }
        const std::uint32_t v = ((static_cast<std::uint32_t>(a) << 12) |
                                 (static_cast<std::uint32_t>(b) << 6) | c) << 6;
        *out++ = static_cast<std::uint8_t>((v >> 16) & 0xFFu);
        if (src_len == 3) {
            *out++ = static_cast<std::uint8_t>((v >> 8) & 0xFFu);
        }
    }
    *in_out_len = static_cast<std::size_t>(out - dst);
    return true;
}

// 0x1404E73E0 (735B)
std::uint8_t wide_str_parse_u8(const std::uint16_t* s,
                               const std::uint16_t** end_ptr,
                               std::uint32_t base,
                               bool* out_overflow) {
    std::uint16_t ch = *s;
    const std::uint16_t* p = s + 1;
    std::uint16_t sign = ch;
    while (ch == ' ' || (ch >= 9 && ch <= 13)) {
        ch = *p++;
        sign = ch;
    }
    if (ch == '+' || ch == '-') {
        ch = *p++;
    }
    std::uint32_t radix = base;
    if (radix == 0) {
        if (ch != '0') {
            radix = 10;
        } else if (*p == 'x' || *p == 'X') {
            radix = 16;
            ch = p[1];
            p += 2;
        } else {
            radix = 8;
        }
    } else if (radix == 16 && ch == '0' && (*p == 'x' || *p == 'X')) {
        ch = p[1];
        p += 2;
    }
    const std::uint8_t max_pre = static_cast<std::uint8_t>(255u / radix);
    const std::uint32_t max_rem = 255u % radix;
    std::uint8_t val = 0;
    bool overflow = false;
    for (;;) {
        std::uint32_t digit = 0xFFFFFFFFu;
        if (ch >= '0' && ch <= '9') {
            digit = ch - '0';
        } else if (ch >= 'a' && ch <= 'z') {
            digit = ch - 'a' + 10;
        } else if (ch >= 'A' && ch <= 'Z') {
            digit = ch - 'A' + 10;
        }
        if (digit >= radix) {
            break;
        }
        if (val < max_pre || (val == max_pre && digit <= max_rem)) {
            val = static_cast<std::uint8_t>(digit + val * radix);
        } else {
            overflow = true;
        }
        ch = *p++;
    }
    if (end_ptr) {
        *end_ptr = p - 1;
    }
    std::uint8_t result = overflow ? 0xFFu : val;
    if (out_overflow) {
        *out_overflow = overflow;
    }
    if (sign == '-' && !overflow) {
        result = static_cast<std::uint8_t>(0u - result);
    }
    return result;
}

// 0x1404EE930 (716B)
bool url_query_find_param(const UrlParsedParts* url,
                          const char* name,
                          UrlQuerySlice* out_slice) {
    out_slice->data = nullptr;
    out_slice->len = 0;
    const char* p = url->query;
    if (!p) {
        return false;
    }
    for (;;) {
        const char* val_start = nullptr;
        const char* key_start = p;
        while (*p != '\0' && *p != '&') {
            if (*p == '=') {
                const std::size_t key_len = static_cast<std::size_t>(p - key_start);
                ++p;
                if (platform_strnicmp_1404df400(key_start, name, key_len) == 0) {
                    val_start = p;
                }
            } else {
                ++p;
            }
        }
        if (val_start != nullptr) {
            out_slice->data = val_start;
            out_slice->len = static_cast<std::size_t>(p - val_start);
            return true;
        }
        if (platform_strnicmp_1404df400(key_start, name, static_cast<std::size_t>(p - key_start)) == 0) {
            return true;
        }
        if (*p == '\0') {
            return false;
        }
        ++p;
    }
}

// 0x1404E32D0 (684B)
void cpu_probe_arch_and_freq(CpuInfoState* info) {
    info->arch_id = 0;
    HMODULE k32 = LoadLibraryW(L"kernel32.dll");
    using IsWow64Process2Fn = BOOL(WINAPI*)(HANDLE, USHORT*, USHORT*);
    IsWow64Process2Fn wow64_fn = k32
        ? reinterpret_cast<IsWow64Process2Fn>(GetProcAddress(k32, "IsWow64Process2"))
        : nullptr;
    USHORT proc_mach = 0;
    USHORT native_mach = 0;
    if (wow64_fn && wow64_fn(GetCurrentProcess(), &proc_mach, &native_mach)) {
        switch (native_mach) {
            case 0x014Cu: info->arch_id = 1; break;
            case 0x8664u: info->arch_id = 2; break;
            case 0x01C4u: info->arch_id = 3; break;
            case 0xAA64u: info->arch_id = 4; break;
            default: break;
        }
    }
    if (info->arch_id == 0) {
        SYSTEM_INFO si{};
        GetNativeSystemInfo(&si);
        switch (si.wProcessorArchitecture) {
            case 0:  info->arch_id = 1; break;
            case 9:  info->arch_id = 2; break;
            case 5:  info->arch_id = 3; break;
            case 12: info->arch_id = 4; break;
            default: break;
        }
    }
    switch (info->arch_id) {
        case 1: case 2: info->arch_group = 1; break;
        case 3: case 4: info->arch_group = 2; break;
        case 5:         info->arch_group = 3; break;
        default:        info->arch_group = 0; break;
    }
    if (info->freq_hz == 0) {
        const char* brand = info->brand;
        const std::size_t n = cpu_strnlen_1404df540(brand, 64);
        if (n >= 4) {
            const char* p = brand + n - 1;
            if (p > brand && *p == 'z' && p[-1] == 'H') {
                p -= 2;
                double scale = 0.0;
                if (*p == 'G') scale = 1.0e9;
                else if (*p == 'M') scale = 1.0e6;
                else if (*p == 'T') scale = 1.0e12;
                if (scale != 0.0) {
                    const char* start = p - 1;
                    while (start > brand && ((*start >= '0' && *start <= '9') || *start == '.')) {
                        --start;
                    }
                    const double val = cpu_strtod_1404e5970(start, nullptr, nullptr);
                    if (val != 0.0) {
                        double hz = val * scale;
                        std::uint64_t high_bit = 0;
                        if (hz >= 9.223372036854776e18) {
                            hz -= 9.223372036854776e18;
                            if (hz < 9.223372036854776e18) {
                                high_bit = 0x8000000000000000ULL;
                            }
                        }
                        info->freq_hz = high_bit + static_cast<std::uint64_t>(static_cast<std::int64_t>(hz));
                    }
                }
            }
        }
    }
    if (info->freq_hz == 0) {
        cpu_fallback_freq_1404e2050(&info->freq_hz);
    }
    (void)rdrand64_retry;
}

// 0x1404F36F0 (576B)
std::uint32_t float_format_scientific(const FloatDigitsBlock* block,
                                      bool negative,
                                      char* out) {
    static const char kDigits200[] =
        "0001020304050607080910111213141516171819"
        "2021222324252627282930313233343536373839"
        "4041424344454647484950515253545556575859"
        "6061626364656667686970717273747576777879"
        "8081828384858687888990919293949596979899";

    std::uint32_t pos = 0;
    if (negative) {
        out[pos++] = '-';
    }
    std::uint64_t sig = block->significand;
    const std::uint32_t num_digits = dragonbox_count_digits_1404f26d0(sig);
    std::uint32_t written = 0;
    if ((sig >> 32) != 0) {
        char* tail = out + pos + num_digits;
        written = 8;
        const std::uint32_t rem8 = static_cast<std::uint32_t>(sig % 100000000ULL);
        sig /= 100000000ULL;
        const std::uint32_t hi4 = (rem8 / 10000u) % 10000u;
        const std::uint32_t lo4 = rem8 % 10000u;
        std::memcpy(tail - 1, &kDigits200[2u * (lo4 % 100u)], 2);
        std::memcpy(tail - 3, &kDigits200[2u * (lo4 / 100u)], 2);
        std::memcpy(tail - 5, &kDigits200[2u * (hi4 % 100u)], 2);
        std::memcpy(tail - 7, &kDigits200[2u * (hi4 / 100u)], 2);
    }
    std::uint32_t s32 = static_cast<std::uint32_t>(sig);
    while (s32 >= 10000u) {
        const std::uint32_t rem4 = s32 % 10000u;
        s32 /= 10000u;
        const std::uint32_t offset = num_digits + pos - written;
        written += 4;
        std::memcpy(&out[offset - 1], &kDigits200[2u * (rem4 % 100u)], 2);
        std::memcpy(&out[offset - 3], &kDigits200[2u * (rem4 / 100u)], 2);
    }
    if (s32 >= 100u) {
        const std::uint32_t rem2 = s32 % 100u;
        s32 /= 100u;
        const std::uint32_t offset = num_digits + pos - written;
        written += 2;
        std::memcpy(&out[offset - 1], &kDigits200[2u * rem2], 2);
    }
    if (s32 < 10u) {
        out[pos] = static_cast<char>('0' + s32);
    } else {
        out[pos + num_digits - written] = kDigits200[2u * s32 + 1u];
        out[pos] = kDigits200[2u * s32];
    }
    if (num_digits > 1u) {
        out[pos + 1u] = '.';
        pos += num_digits;
    }
    out[pos + 1u] = 'e';
    std::uint32_t exp_pos = pos + 2u;
    std::int32_t exp = static_cast<std::int32_t>(num_digits) + block->exponent - 1;
    if (exp < 0) {
        out[exp_pos++] = '-';
        exp = -exp;
    }
    char* ep = out + exp_pos;
    if (exp < 10) {
        *ep = static_cast<char>('0' + exp);
        return exp_pos + 1u;
    }
    if (exp < 100) {
        std::memcpy(ep, &kDigits200[2 * exp], 2);
        return exp_pos + 2u;
    }
    std::memcpy(ep, &kDigits200[2 * (exp / 10)], 2);
    ep[2] = static_cast<char>('0' + (exp % 10));
    return exp_pos + 3u;
}

} // namespace wow
