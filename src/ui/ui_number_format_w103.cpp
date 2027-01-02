#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FormatFn = void (*)(char*, int64_t, const char*, ...);
using GetGlobalStrFn = const char* (*)(const char*, int32_t, int32_t, int32_t);
using GetLocaleFn = int32_t (*)();
using FormatAbbrFn = void (*)(char*, int64_t, int64_t, const void*, uint64_t);
using StrAssignFn = void (*)(void*, const char*);
using RehashFn = void (*)(void*, uint64_t);
using AllocNodeFn = uint8_t* (*)();
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);

const auto fn_format = reinterpret_cast<FormatFn>(0x14020D130ULL);
const auto fn_getGlobalStr = reinterpret_cast<GetGlobalStrFn>(0x140963600ULL);
const auto fn_getLocale = reinterpret_cast<GetLocaleFn>(0x1408A5AE0ULL);
const auto fn_formatAbbr = reinterpret_cast<FormatAbbrFn>(0x141635770ULL);
const auto fn_strAssign = reinterpret_cast<StrAssignFn>(0x140216D70ULL);
const auto fn_rehash = reinterpret_cast<RehashFn>(0x1412FA8F0ULL);
const auto fn_allocNode = reinterpret_cast<AllocNodeFn>(0x140861B20ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

static const uint8_t* const g_formatCfg = reinterpret_cast<const uint8_t*>(0x143172678ULL);

struct AbbrTier {
    int64_t threshold;
    const char* token;
};
static_assert(sizeof(AbbrTier) == 0x10, "AbbrTier size");

static inline uint64_t mix64(int64_t k) {
    uint64_t x = static_cast<uint64_t>(k);
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

static inline bool hasFrac(double absVal) {
    double truncated = std::trunc(absVal);
    return (absVal - truncated) > 0.0;
}

} // namespace

// 0x141631F70 (1536B) - FormatLargeNumber
void FormatLargeNumber(char* dst, int32_t dstCap, double value) {
    double absVal = std::fabs(value);
    bool neg = value < 0.0;
    if (g_formatCfg && reinterpret_cast<const UiNumberFormat_GFormatcfgLayout*>(g_formatCfg)->off_0x5C_int32_t == 0) {
        if (hasFrac(absVal)) fn_format(dst, dstCap, "%.1f", absVal);
        else fn_format(dst, dstCap, "%lld", static_cast<int64_t>(absVal));
        return;
    }

    const char* sep = fn_getGlobalStr("LARGE_NUMBER_SEPERATOR", -1, 0, 0);
    if (absVal >= 1e15) {
        int32_t p = static_cast<int32_t>(absVal * 1e-15); absVal -= p * 1e15;
        int32_t t = (absVal > 1e12) ? static_cast<int32_t>(absVal * 1e-12) : 0; absVal -= t * 1e12;
        int32_t b = (absVal >= 1e9) ? static_cast<int32_t>(absVal * 1e-9) : 0; absVal -= b * 1e9;
        int32_t m = (absVal >= 1e6) ? static_cast<int32_t>(absVal * 1e-6) : 0; absVal -= m * 1e6;
        int32_t k = (absVal >= 1e3) ? static_cast<int32_t>(absVal * 1e-3) : 0; absVal -= k * 1e3;
        fn_format(dst, dstCap, neg ? "-%d%s%.3d%s%.3d%s%.3d%s%.3d%s%.3d" : "%d%s%.3d%s%.3d%s%.3d%s%.3d%s%.3d",
                  p, sep, t, sep, b, sep, m, sep, k, sep, static_cast<int32_t>(absVal));
    } else if (absVal >= 1e12) {
        int32_t t = static_cast<int32_t>(absVal * 1e-12); absVal -= t * 1e12;
        int32_t b = (absVal >= 1e9) ? static_cast<int32_t>(absVal * 1e-9) : 0; absVal -= b * 1e9;
        int32_t m = (absVal >= 1e6) ? static_cast<int32_t>(absVal * 1e-6) : 0; absVal -= m * 1e6;
        int32_t k = (absVal >= 1e3) ? static_cast<int32_t>(absVal * 1e-3) : 0; absVal -= k * 1e3;
        fn_format(dst, dstCap, neg ? "-%d%s%.3d%s%.3d%s%.3d%s%.3d" : "%d%s%.3d%s%.3d%s%.3d%s%.3d",
                  t, sep, b, sep, m, sep, k, sep, static_cast<int32_t>(absVal));
    } else if (absVal >= 1e9) {
        int32_t b = static_cast<int32_t>(absVal * 1e-9); absVal -= b * 1e9;
        int32_t m = (absVal >= 1e6) ? static_cast<int32_t>(absVal * 1e-6) : 0; absVal -= m * 1e6;
        int32_t k = (absVal >= 1e3) ? static_cast<int32_t>(absVal * 1e-3) : 0; absVal -= k * 1e3;
        fn_format(dst, dstCap, neg ? "-%d%s%.3d%s%.3d%s%.3d" : "%d%s%.3d%s%.3d%s%.3d",
                  b, sep, m, sep, k, sep, static_cast<int32_t>(absVal));
    } else if (absVal >= 1e6) {
        int32_t m = static_cast<int32_t>(absVal * 1e-6); absVal -= m * 1e6;
        int32_t k = (absVal >= 1e3) ? static_cast<int32_t>(absVal * 1e-3) : 0; absVal -= k * 1e3;
        fn_format(dst, dstCap, neg ? "-%d%s%.3d%s%.3d" : "%d%s%.3d%s%.3d",
                  m, sep, k, sep, static_cast<int32_t>(absVal));
    } else if (absVal >= 1e3) {
        int32_t k = static_cast<int32_t>(absVal * 1e-3); absVal -= k * 1e3;
        fn_format(dst, dstCap, neg ? "-%d%s%.3d" : "%d%s%.3d",
                  k, sep, static_cast<int32_t>(absVal));
    } else if (hasFrac(absVal)) {
        fn_format(dst, dstCap, neg ? "-%.1f" : "%.1f", absVal);
    } else {
        fn_format(dst, dstCap, "%d", static_cast<int32_t>(value));
    }
}

// 0x141632570 (306B) - FormatAbbreviatedNumber
void FormatAbbreviatedNumber(char* dst, int32_t dstCap, int64_t value) {
    if (g_formatCfg && reinterpret_cast<const UiNumberFormat_GFormatcfgLayout*>(g_formatCfg)->off_0x5C_int32_t == 0) {
        fn_format(dst, dstCap, "%lld", value);
        return;
    }
    int32_t loc = fn_getLocale();
    bool asian = (loc == 1 || loc == 4 || loc == 5);
    AbbrTier tiers[3]{
        { 1000000000LL, "FOURTH_NUMBER" },
        { asian ? 100000LL : 1000000LL, "THIRD_NUMBER" },
        { asian ? 0LL : 1000LL, "SECOND_NUMBER" },
    };
    fn_formatAbbr(dst, dstCap, value, tiers, 3);
}

// 0x1416326B0 (476B) - RegisterHashMapStringEntry
void RegisterHashMapStringEntry(uint8_t* owner, int32_t key, const char* text, void* payload) {
    uint64_t tmpStr[5]{ 1, 0, 0, 0, reinterpret_cast<uint64_t>(payload) };
    fn_strAssign(tmpStr, text);

    uint64_t* buckets = reinterpret_cast<uint64_t*>(reinterpret_cast<UiNumberFormat_OwnerLayout*>(owner)->off_0x368_void);
    if (!buckets) {
        fn_rehash(owner + 0x360, reinterpret_cast<UiNumberFormat_OwnerLayout*>(owner)->off_0x360_uint64_t);
    }
    uint8_t* node = fn_allocNode();
    if (node) {
        *reinterpret_cast<uint64_t*>(node) = 0;
        reinterpret_cast<UiNumberFormat_NodeLayout*>(node)->off_0x8_int32_t = key;
        reinterpret_cast<UiNumberFormat_NodeLayout*>(node)->off_0x10_uint64_t = 1;
        fn_strAssign(node + 0x10, reinterpret_cast<const char*>(tmpStr));
        reinterpret_cast<UiNumberFormat_NodeLayout*>(node)->off_0x38_void = payload;
    }
    uint64_t cap = reinterpret_cast<UiNumberFormat_OwnerLayout*>(owner)->off_0x360_uint64_t;
    buckets = reinterpret_cast<uint64_t*>(reinterpret_cast<UiNumberFormat_OwnerLayout*>(owner)->off_0x368_void);
    uint64_t slot = mix64(key) & (cap - 1);
    uint64_t* link = &buckets[slot];
    for (uint8_t* cur = reinterpret_cast<uint8_t*>(*link); cur; cur = *reinterpret_cast<uint8_t**>(cur)) {
        if (reinterpret_cast<const UiNumberFormat_CurLayout*>(cur)->off_0x8_int32_t == key) break;
        link = reinterpret_cast<uint64_t*>(cur);
    }
    *reinterpret_cast<uint64_t*>(node) = *link;
    *link = reinterpret_cast<uint64_t>(node);
    uint64_t count = ++(reinterpret_cast<UiNumberFormat_OwnerLayout*>(owner)->off_0x370_uint64_t);
    cap = reinterpret_cast<UiNumberFormat_OwnerLayout*>(owner)->off_0x360_uint64_t;
    if (static_cast<float>(count) / static_cast<float>(cap) > reinterpret_cast<const UiNumberFormat_OwnerLayout*>(owner)->off_0x378_float) {
        fn_rehash(owner + 0x360, cap * 2);
    }
    if (tmpStr[0] & 1u) {
        uint64_t p = tmpStr[0] & ~1ULL;
        if (p) {
            using DtorFn = void (*)(void*, int32_t);
            reinterpret_cast<DtorFn>(*reinterpret_cast<void***>(tmpStr)[0])(tmpStr, 0);
            fn_free(reinterpret_cast<void*>(p), nullptr, -6, 0);
        }
    }
}

} // namespace wow
