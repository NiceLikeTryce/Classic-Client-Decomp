#include "wow/game.h"
#include <algorithm>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
static inline T& w100gf_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnFindHdr = uintptr_t* (*)(uintptr_t, const char*);
using FnStrCaseCmpN = uint32_t (*)(uintptr_t, const char*, uint64_t);
using FnSplitView = void (*)(void*, const void*, uint8_t);
using FnFreeMem = void (*)(uintptr_t, const char*, uint64_t);
using FnCheckKey = uint8_t (*)(const void*);
using FnVoidCall = void (*)();
using FnPtrCall = void (*)(uintptr_t);
using FnSetHook = void (*)(uintptr_t);
using FnUnregEvt = void (*)(uintptr_t, int64_t, uintptr_t, void*);
using FnFreeSized = void (*)(uintptr_t, int64_t);
using FnRecycle = void (*)(void*, void*, int64_t, int64_t);
using FnSmallStr = void (*)(void*, uint64_t, uint64_t);
using FnBnlAllocTag = void (*)(void*, const void*);
using FnStrResize = void (*)(void*, uint64_t);
using FnImGetId = uint32_t (*)(uintptr_t, const char*, const char*);
using FnImCalcText = void (*)(float*, const char*, const char*, uint8_t, float);
using FnImItemSize = void (*)(const float*, const void*, float);
using FnImSameLine = void (*)();
using FnImAddSpace = void (*)(const float*);
using FnImItemAdd = uint8_t (*)(const float*, uint32_t, uintptr_t, uintptr_t);
using FnImBtnBehav = uint8_t (*)(const float*, uint32_t, uint8_t*, uint8_t*, int32_t);
using FnImGetCol = uint32_t (*)(int64_t);
using FnImRenderFrame = void (*)(uint64_t, uint32_t, uint32_t, uint8_t, uint32_t);
using FnImRenderCheck = void (*)(uintptr_t, uint64_t, uint32_t);
using FnImLogText = void (*)(const void*, const char*, const char*);
using FnImRenderText = void (*)(uint64_t, const char*, const char*, uint8_t);
using FnFindSpecial = uintptr_t (*)(uintptr_t, int32_t*, uint32_t*, uintptr_t);
using FnQueryStance = uint8_t (*)(uintptr_t, int32_t*, int64_t);
using FnCheckBool1 = uint8_t (*)(uintptr_t);
using FnCheckBool2 = uint8_t (*)(uintptr_t, uint64_t);

} // namespace

// 0x142261300 (687B) - BnlHttpValidateWebSocketUpgradeHeaders
bool BnlHttpValidateWebSocketUpgradeHeaders(uintptr_t headers) {
    auto find_hdr = reinterpret_cast<FnFindHdr>(0x142263A20ULL);
    auto cmp_ci = reinterpret_cast<FnStrCaseCmpN>(0x1404E0040ULL);
    auto free_mem = reinterpret_cast<FnFreeMem>(0x14020BD90ULL);

    const char* expect_upg = w100gf_at<const char*>(0x142BDEA00ULL, 0);
    uintptr_t* upg = find_hdr(headers, w100gf_at<const char*>(0x142BDEC00ULL, 0));
    if (upg[1] != 1) return false;
    auto* v0 = reinterpret_cast<uintptr_t*>(upg[0]);
    if (v0[1] != std::strlen(expect_upg) || cmp_ci(v0[0], expect_upg, v0[1]) != 0) return false;

    uintptr_t* conn = find_hdr(headers, w100gf_at<const char*>(0x142BDEB80ULL, 0));
    const char* expect_conn = w100gf_at<const char*>(0x142BDEA80ULL, 0);
    size_t expect_conn_len = std::strlen(expect_conn);
    bool conn_ok = false;
    for (uint64_t i = 0; i < conn[1] && !conn_ok; ++i) {
        uint64_t sv[2] = {
            w100gf_at<uint64_t>(conn[0], 16 * i),
            w100gf_at<uint64_t>(conn[0], 16 * i + 8)
        };
        uint64_t parts[3] = {};
        reinterpret_cast<FnSplitView>(0x142261BE0ULL)(parts, sv, ',');
        for (uint64_t j = 0; j < parts[1]; ++j) {
            uintptr_t p_str = w100gf_at<uintptr_t>(parts[0], 16 * j);
            uint64_t p_len = w100gf_at<uint64_t>(parts[0], 16 * j + 8);
            if (p_len == expect_conn_len && cmp_ci(p_str, expect_conn, p_len) == 0) {
                conn_ok = true;
                break;
            }
        }
        if (static_cast<int64_t>(parts[2]) >= 0) {
            free_mem(parts[0], ".?AV?$basic_string_view@DU?$char_traits@D@blz@@@blz@@", 4294967290ULL);
        }
    }
    if (!conn_ok) return false;

    uintptr_t* key = find_hdr(headers, w100gf_at<const char*>(0x142BDED00ULL, 0));
    if (key[1] != 1) return false;
    uint64_t ksv[2] = {w100gf_at<uint64_t>(key[0], 0), w100gf_at<uint64_t>(key[0], 8)};
    if (!reinterpret_cast<FnCheckKey>(0x1422608A0ULL)(ksv)) return false;

    uintptr_t* ver = find_hdr(headers, w100gf_at<const char*>(0x142BDED80ULL, 0));
    if (ver[1] != 1) return false;
    const char* expect_ver = w100gf_at<const char*>(0x142BDEA90ULL, 0);
    size_t expect_ver_len = std::strlen(expect_ver);
    uint64_t vlen = w100gf_at<uint64_t>(ver[0], 8);
    return vlen == expect_ver_len &&
           (vlen == 0 || std::memcmp(w100gf_at<const void*>(ver[0], 0), expect_ver, vlen) == 0);
}

// 0x141B9D130 (686B) - ClientInputManagerDestroy
void* ClientInputManagerDestroy(void* self, uint8_t flags) {
    uintptr_t base = reinterpret_cast<uintptr_t>(self);
    w100gf_at<uintptr_t>(base, 0) = 0x142833BD0ULL;
    w100gf_at<uintptr_t>(base, 40) = 0x142833DE8ULL;
    w100gf_at<uintptr_t>(base, 472) = 0x142833ED0ULL;

    reinterpret_cast<FnSetHook>(0x14022ABD0ULL)(0);
    w100gf_at<uintptr_t>(0x1432545F8ULL, 0) = 0;
    for (uint32_t i = 0; i < 2u; ++i) {
        uintptr_t slot = 0x143254698ULL + 8ULL * i;
        if (w100gf_at<uintptr_t>(slot, 0) != 0) {
            reinterpret_cast<FnPtrCall>(0x1414C6480ULL)(slot);
        }
        w100gf_at<uintptr_t>(slot, 0) = 0;
    }

    reinterpret_cast<FnVoidCall>(0x141968E80ULL)();
    reinterpret_cast<FnVoidCall>(0x141102A00ULL)();
    auto clear_vec = reinterpret_cast<FnPtrCall>(0x141B9F880ULL);
    clear_vec(base + 768);
    clear_vec(base + 792);
    clear_vec(base + 816);

    uintptr_t sub = w100gf_at<uintptr_t>(base, 14560);
    if (sub) {
        reinterpret_cast<FnPtrCall>(0x1419573A0ULL)(sub);
        reinterpret_cast<FnFreeSized>(0x14020AE60ULL)(sub, 968);
    }
    w100gf_at<uintptr_t>(base, 14560) = 0;

    reinterpret_cast<FnSetHook>(0x1425127D0ULL)(0x141BAC0F0ULL);
    auto unreg = reinterpret_cast<FnUnregEvt>(0x141A52400ULL);
    uintptr_t disp = w100gf_at<uintptr_t>(base, 840);
    unreg(disp, 0, 0x141BA6FC0ULL, self);
    unreg(disp, 1, 0x141BA6F80ULL, self);
    unreg(disp, 2, 0x141BA7340ULL, self);
    unreg(disp, 3, 0x141BA7030ULL, self);
    reinterpret_cast<FnPtrCall>(0x141A4E110ULL)(disp);
    w100gf_at<uintptr_t>(base, 840) = 0;

    reinterpret_cast<FnPtrCall>(0x141B9ACA0ULL)(base + 1120);
    auto dtor_vec = reinterpret_cast<FnPtrCall>(0x140256BC0ULL);
    dtor_vec(base + 816);
    dtor_vec(base + 792);
    dtor_vec(base + 768);
    reinterpret_cast<FnPtrCall>(0x1408E8DA0ULL)(base);

    if ((flags & 1u) != 0 && (flags & 4u) == 0) {
        reinterpret_cast<FnRecycle>(0x142363720ULL)(reinterpret_cast<void*>(0x143254638ULL), self, 0, 0);
    }
    return self;
}

// 0x1422650D0 (685B) - BnlInvokeResultCallbackShared
uintptr_t BnlInvokeResultCallbackShared(uintptr_t state, uintptr_t out_res, uintptr_t* fn_box) {
    auto release_ctrl = [](int32_t* ctrl) {
        if (!ctrl) return;
        if (--ctrl[2] == 0) {
            using FnDrop = void (*)(int32_t*);
            w100gf_at<FnDrop>(w100gf_at<uintptr_t>(reinterpret_cast<uintptr_t>(ctrl), 0), 16)(ctrl);
            if (--ctrl[3] == 0) {
                w100gf_at<FnDrop>(w100gf_at<uintptr_t>(reinterpret_cast<uintptr_t>(ctrl), 0), 24)(ctrl);
            }
        }
    };

    uintptr_t payload = w100gf_at<uintptr_t>(state, 8);
    if (w100gf_at<uint8_t>(state, 0)) {
        uintptr_t fn_obj = (*fn_box & 1ULL) ? (*fn_box & ~1ULL) : reinterpret_cast<uintptr_t>(fn_box);
        struct InnerRes { uint8_t ok; uintptr_t val; int32_t* ctrl; };
        InnerRes ir = {};
        using FnInvoke = void (*)(uintptr_t, InnerRes*, uintptr_t);
        w100gf_at<FnInvoke>(w100gf_at<uintptr_t>(fn_obj, 0), 8)(fn_obj, &ir, payload);

        w100gf_at<uint8_t>(out_res, 0) = 1;
        w100gf_at<uint8_t>(out_res, 8) = ir.ok;
        if (ir.ok) {
            w100gf_at<uint32_t>(out_res, 16) = static_cast<uint32_t>(ir.val);
        } else {
            if (ir.ctrl && ir.ctrl[2] > 0) {
                ++ir.ctrl[2];
                w100gf_at<uintptr_t>(out_res, 16) = ir.val;
            } else {
                w100gf_at<uintptr_t>(out_res, 16) = 0;
            }
            w100gf_at<int32_t*>(out_res, 24) = ir.ctrl;
            release_ctrl(ir.ctrl);
        }
    } else {
        uint64_t str_tmp[6] = {};
        reinterpret_cast<FnSmallStr>(0x140200E10ULL)(
            str_tmp, w100gf_at<uint64_t>(payload, 0), w100gf_at<uint64_t>(payload, 8));
        w100gf_at<uint32_t>(reinterpret_cast<uintptr_t>(str_tmp), 40) = w100gf_at<uint32_t>(payload, 40);

        uintptr_t tag_pair[2] = {};
        reinterpret_cast<FnBnlAllocTag>(0x142264860ULL)(tag_pair, str_tmp);
        if (static_cast<int64_t>(str_tmp[2]) >= 0) {
            reinterpret_cast<FnFreeMem>(0x14020BD90ULL)(str_tmp[0], ".D", 4294967290ULL);
        }
        w100gf_at<uint8_t>(out_res, 0) = 0;
        w100gf_at<uintptr_t>(out_res, 8) = tag_pair[0];
        w100gf_at<uintptr_t>(out_res, 16) = tag_pair[1];
    }

    uintptr_t dtor_obj = (*fn_box & 1ULL) ? (*fn_box & ~1ULL) : reinterpret_cast<uintptr_t>(fn_box);
    if (dtor_obj) {
        using FnDestroy = void (*)(uintptr_t, uint64_t);
        w100gf_at<FnDestroy>(w100gf_at<uintptr_t>(dtor_obj, 0), 0)(dtor_obj, 0);
        if (*fn_box & 1ULL) {
            reinterpret_cast<FnFreeMem>(0x14020BD90ULL)(*fn_box & ~1ULL, nullptr, 4294967290ULL);
        }
        *fn_box = 1;
    }
    return out_res;
}

// 0x140A2ABB0 (684B) - ImGuiCheckboxWithFlags
uint8_t ImGuiCheckboxWithFlags(const char* label, bool* value, int32_t flags) {
    uintptr_t g = w100gf_at<uintptr_t>(0x14329DDA8ULL, 0);
    uintptr_t win = w100gf_at<uintptr_t>(g, 7448);
    w100gf_at<uint8_t>(win, 209) = 1;
    if (w100gf_at<uint8_t>(win, 212)) return 0;

    uint32_t id = reinterpret_cast<FnImGetId>(0x141FE94C0ULL)(win, label, nullptr);
    float text_sz[2] = {};
    reinterpret_cast<FnImCalcText>(0x141FD6750ULL)(text_sz, label, nullptr, 1, -1.0f);

    float pad_y = w100gf_at<float>(g, 5748);
    float sq_sz = pad_y * 2.0f + text_sz[1];
    float x0 = w100gf_at<float>(win, 280);
    float y0 = w100gf_at<float>(win, 284);
    float check_bb[4] = {x0, y0, x0 + sq_sz, y0 + sq_sz};
    reinterpret_cast<FnImItemSize>(0x141FEE690ULL)(check_bb, nullptr, check_bb[3]);

    float total_bb[4] = {check_bb[0], check_bb[1], check_bb[2], check_bb[3]};
    if (text_sz[0] > 0.0f) {
        reinterpret_cast<FnImSameLine>(0x141FF9500ULL)();
    }
    float label_bb[4] = {
        w100gf_at<float>(win, 280),
        w100gf_at<float>(win, 284) + pad_y,
        w100gf_at<float>(win, 280) + text_sz[0],
        w100gf_at<float>(win, 284) + pad_y + text_sz[1]
    };
    if (text_sz[0] > 0.0f) {
        float adv[2] = {text_sz[0], check_bb[3] - check_bb[1]};
        reinterpret_cast<FnImAddSpace>(0x141FEE6D0ULL)(adv);
        total_bb[0] = std::min(label_bb[0], check_bb[0]);
        total_bb[1] = std::min(label_bb[1], check_bb[1]);
        total_bb[2] = std::max(label_bb[2], check_bb[2]);
        total_bb[3] = std::max(label_bb[3], check_bb[3]);
    }
    if (!reinterpret_cast<FnImItemAdd>(0x141FEE1A0ULL)(total_bb, id, 0, 0)) return 0;

    uint8_t hovered = 0, held = 0;
    uint8_t pressed = reinterpret_cast<FnImBtnBehav>(0x14200DF40ULL)(total_bb, id, &hovered, &held, flags);
    if (pressed) *value = !*value;

    int64_t col_idx = (held && hovered) ? 9 : (hovered ? 8 : 7);
    uint32_t bg_col = reinterpret_cast<FnImGetCol>(0x141FE8DA0ULL)(col_idx);
    uint64_t min_p = 0;
    uint32_t max_x = 0;
    std::memcpy(&min_p, check_bb, 8);
    std::memcpy(&max_x, &check_bb[2], 4);
    reinterpret_cast<FnImRenderFrame>(0x141FF6600ULL)(min_p, max_x, bg_col, 1, w100gf_at<uint32_t>(g, 5752));

    if (*value) {
        float pad = std::max(1.0f, static_cast<float>(static_cast<int32_t>(std::min(check_bb[3] - check_bb[1], check_bb[2] - check_bb[0]) * 0.16666667f)));
        uint32_t cm_col = reinterpret_cast<FnImGetCol>(0x141FE8DA0ULL)(18);
        float cm_pos[2] = {check_bb[0] + pad, check_bb[1] + pad};
        uint64_t cm_packed = 0;
        std::memcpy(&cm_packed, cm_pos, 8);
        reinterpret_cast<FnImRenderCheck>(0x142037D60ULL)(w100gf_at<uintptr_t>(win, 808), cm_packed, cm_col);
    }
    if (w100gf_at<uint8_t>(g, 13052)) {
        reinterpret_cast<FnImLogText>(0x141FEF190ULL)(label_bb, *value ? "[x]" : "[ ]", nullptr);
    }
    if (text_sz[0] > 0.0f) {
        uint64_t lpos = 0;
        std::memcpy(&lpos, label_bb, 8);
        reinterpret_cast<FnImRenderText>(0x141FF6CA0ULL)(lpos, label, nullptr, 1);
    }
    return pressed;
}

// 0x14225FD70 (683B) - BnlWebSocketParseCloseFramePayload
uintptr_t BnlWebSocketParseCloseFramePayload(uintptr_t /*self*/, uintptr_t out_close, uintptr_t frame) {
    auto resize = reinterpret_cast<FnStrResize>(0x1401FF710ULL);
    auto init_str = [&](uint16_t code, uint8_t ok, const void* text, uint64_t len) {
        w100gf_at<uint8_t>(out_close, 0) = ok;
        w100gf_at<uint16_t>(out_close, 2) = code;
        w100gf_at<uintptr_t>(out_close, 8) = out_close + 32;
        w100gf_at<uint64_t>(out_close, 16) = 0;
        w100gf_at<uint64_t>(out_close, 24) = 0x800000000000000FULL;
        w100gf_at<uint8_t>(out_close, 32) = 0;
        resize(reinterpret_cast<void*>(out_close + 8), len);
        uintptr_t dst = w100gf_at<uintptr_t>(out_close, 8);
        if (len && text) std::memcpy(reinterpret_cast<void*>(dst), text, len);
        w100gf_at<uint8_t>(dst, len) = 0;
        w100gf_at<uint64_t>(out_close, 16) = len;
    };

    if (!w100gf_at<uint8_t>(frame, 0)) {
        init_str(1008, 0, nullptr, 0);
        return out_close;
    }
    uint64_t len = w100gf_at<uint64_t>(frame, 16);
    if (len < 2) {
        init_str(1005, 0, nullptr, 0);
        return out_close;
    }
    const auto* raw = w100gf_at<const uint8_t*>(frame, 8);
    uint16_t code = static_cast<uint16_t>((static_cast<uint16_t>(raw[0]) << 8) | raw[1]);
    init_str(code, 1, raw + 2, len - 2);
    return out_close;
}

// 0x1414004E0 (682B) - UnitEvaluateCombatStanceAndSheathState
int64_t UnitEvaluateCombatStanceAndSheathState(uintptr_t unit, int32_t* out_stance, uint32_t* out_sheath, uintptr_t ctx) {
    *out_stance = 0;
    *out_sheath = 0;

    if ((w100gf_at<uint32_t>(0x1427BDFC0ULL, 4LL * w100gf_at<uint8_t>(unit, 32)) & 0x20u) != 0) {
        uintptr_t sp = reinterpret_cast<FnFindSpecial>(0x141BA16D0ULL)(0x140000000ULL, out_stance, out_sheath, ctx);
        if (sp && w100gf_at<uint32_t>(sp, 204) == 8u) {
            *out_stance = 1;
            *out_sheath = 3;
            return static_cast<int64_t>(sp);
        }
    }

    uintptr_t mover = w100gf_at<uintptr_t>(unit, 8);
    uintptr_t anim = w100gf_at<uintptr_t>(mover, 440);
    uint32_t uflags = w100gf_at<uint32_t>(unit, 6512);
    bool has_main = (uflags & 8u) != 0;
    bool has_off = (uflags & 0x10u) != 0;

    auto query = reinterpret_cast<FnQueryStance>(0x141312010ULL);
    int32_t base_st = 0;
    if (!query(anim, &base_st, 4)) query(anim, &base_st, -1);

    bool ranged_flag = (base_st & 0x40000000) != 0;
    bool sheath_bit = (base_st & 0x4000000) != 0;
    bool main_ready = false;
    bool off_ready = false;

    if (has_main) {
        int32_t st = base_st;
        query(anim, &st, 2);
        main_ready = (st & 0x50000000) == 0x10000000;
        sheath_bit = sheath_bit || ((st & 0x4000000) != 0);
    }
    if (has_off) {
        int32_t st = base_st;
        query(anim, &st, 3);
        off_ready = (st & 0x60000000) == 0x20000000;
        sheath_bit = sheath_bit || ((st & 0x4000000) != 0);
    }

    if (main_ready) {
        *out_stance = (!off_ready || ranged_flag) ? 4 : 3;
        *out_sheath = sheath_bit ? 1u : 2u;
    } else if (off_ready) {
        *out_stance = 5;
        *out_sheath = sheath_bit ? 1u : 2u;
    } else if (ranged_flag) {
        *out_stance = 0;
        *out_sheath = 0;
    } else if (sheath_bit) {
        *out_stance = 3;
        *out_sheath = 1;
    } else {
        bool in_combat = ((w100gf_at<uint32_t>(w100gf_at<uintptr_t>(unit, 392), 356) & 8u) != 0) &&
            (reinterpret_cast<FnCheckBool1>(0x1413EB050ULL)(mover) ||
             ((w100gf_at<uint32_t>(unit, 6504) & 0x4000000u) != 0 &&
              reinterpret_cast<FnCheckBool2>(0x1412D6C30ULL)(unit, 1)));
        bool moving_spell = w100gf_at<uintptr_t>(unit, 5816) != 0 &&
            !reinterpret_cast<FnCheckBool2>(0x141192F00ULL)(unit + 5600, 128) &&
            reinterpret_cast<FnCheckBool2>(0x141192F00ULL)(unit + 5600, 0x40000000);
        *out_stance = (in_combat || moving_spell) ? 3 : 2;
        *out_sheath = 2;
    }

    int32_t final_st = *out_stance;
    if (final_st >= 2 && final_st <= 5) {
        *out_stance = 2;
        *out_sheath = 2;
    } else {
        *out_stance = 0;
        *out_sheath = 0;
    }
    return final_st;
}

} // namespace wow
