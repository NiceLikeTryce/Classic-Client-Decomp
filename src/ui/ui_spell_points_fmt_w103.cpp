#include "wow/ui.h"

#include <cstdio>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FormatIntFn = void (*)(char*, uint32_t, int64_t);
using GetLocStrFn = const char* (*)(const char*);
using GetPlayerCtxFn = void* (*)();
using GetUnitStatAFn = int32_t (*)(void*, int32_t, uint32_t);
using GetUnitStatBFn = int32_t (*)(void*, int32_t, uint32_t);

const auto fn_fmt_int = reinterpret_cast<FormatIntFn>(0x141632570ULL);
const auto fn_get_loc = reinterpret_cast<GetLocStrFn>(0x141635910ULL);
const auto fn_get_player = reinterpret_cast<GetPlayerCtxFn>(0x141635EB0ULL);
const auto fn_get_stat_a = reinterpret_cast<GetUnitStatAFn>(0x14126AC30ULL);
const auto fn_get_stat_b = reinterpret_cast<GetUnitStatBFn>(0x14126AA70ULL);

static void append_cstr(char* dst, uint32_t dst_cap, const char* src) {
    size_t len = std::strlen(dst);
    if (len + 1 >= dst_cap) {
        return;
    }
    size_t rem = dst_cap - len;
    size_t s_len = std::strlen(src);
    if (s_len >= rem) {
        s_len = rem - 1;
    }
    std::memcpy(dst + len, src, s_len);
    dst[len + s_len] = '\0';
}

} // namespace

// 0x1418F160C (874B) - UiFormatSpellDamageSpread
float __fastcall UiFormatSpellDamageSpread(
    float min_val,
    float max_val,
    bool force_int,
    bool show_decimals,
    bool is_percent,
    bool use_prefix,
    char* out_buf,
    uint32_t out_cap) {
    char tmp[32]{};
    char lo_s[32]{};
    char hi_s[32]{};
    float avg = (min_val + max_val) * 0.5f;

    if (min_val == max_val) {
        if (!force_int && show_decimals) {
            std::snprintf(tmp, sizeof(tmp), "%.1f", static_cast<double>(min_val));
        } else {
            fn_fmt_int(tmp, sizeof(tmp), static_cast<int64_t>(min_val));
        }
    } else if (force_int && !show_decimals) {
        fn_fmt_int(lo_s, sizeof(lo_s), static_cast<int64_t>(min_val));
        fn_fmt_int(hi_s, sizeof(hi_s), static_cast<int64_t>(max_val));
        std::snprintf(tmp, sizeof(tmp), fn_get_loc("INT_SPELL_POINTS_SPREAD_TEMPLATE"), lo_s, hi_s);
    } else if (show_decimals) {
        std::snprintf(
            tmp,
            sizeof(tmp),
            fn_get_loc("SPELL_POINTS_SPREAD_TEMPLATE"),
            static_cast<double>(min_val),
            static_cast<double>(max_val));
    } else {
        fn_fmt_int(lo_s, sizeof(lo_s), static_cast<int64_t>(min_val));
        fn_fmt_int(hi_s, sizeof(hi_s), static_cast<int64_t>(max_val) + 1);
        std::snprintf(tmp, sizeof(tmp), fn_get_loc("INT_SPELL_POINTS_SPREAD_TEMPLATE"), lo_s, hi_s);
    }

    if (is_percent) {
        append_cstr(tmp, sizeof(tmp), "%");
    }
    if (use_prefix) {
        append_cstr(out_buf, out_cap, "");
    } else {
        append_cstr(out_buf, out_cap, tmp);
    }

    void* player = fn_get_player();
    if (!player) {
        return 0.0f;
    }
    int32_t school_val = fn_get_stat_a(player, 2, 0) + fn_get_stat_b(player, 2, 0);
    int32_t best_val = fn_get_stat_a(player, 4, 0) + fn_get_stat_b(player, 4, 0);
    (void)school_val;
    (void)best_val;
    return avg;
}

} // namespace wow
