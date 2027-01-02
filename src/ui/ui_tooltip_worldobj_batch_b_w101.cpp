#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101ub_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x141A20EB0 (2152B) - GameTooltipSetWorldObject
std::uintptr_t GameTooltipSetWorldObject(std::uintptr_t tooltip, const std::uint64_t* guid) {
    static const char kTooltipSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";
    auto add_line = reinterpret_cast<void(__fastcall*)(std::uintptr_t, const char*, std::int32_t, const std::uint32_t*, const std::uint32_t*, std::int32_t, std::int32_t)>(0x141A0ABD0ULL);
    auto get_str = reinterpret_cast<const char*(__fastcall*)(const char*, std::uint32_t, std::int64_t)>(0x140963600ULL);
    auto fmt_str = reinterpret_cast<void(__cdecl*)(char*, std::int32_t, const char*, ...)>(0x14020D130ULL);
    auto finish_tip = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1408F1490ULL);

    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(0x141A10980ULL)(tooltip);
    std::uintptr_t gobj = reinterpret_cast<std::uintptr_t(__fastcall*)(const std::uint64_t*, std::int64_t, const char*, std::int64_t)>(0x141485370ULL)(
        guid, 64, kTooltipSrc, 2315);
    std::uintptr_t mgr = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x141305230ULL)();
    std::uintptr_t fallback = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, const std::uint64_t*)>(0x141305240ULL)(mgr, guid);
    if (gobj == 0 && fallback == 0) {
        return reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1408EC060ULL)(tooltip);
    }

    w101ub_at<std::uint64_t>(tooltip, 1264) = guid[0];
    w101ub_at<std::uint64_t>(tooltip, 1272) = guid[1];
    const auto* title_col = reinterpret_cast<const std::uint32_t*>(0x142BC1734ULL);
    if (gobj != 0 && reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x141364BF0ULL)(gobj) != 0) {
        const char* nm = reinterpret_cast<const char*(__fastcall*)(std::uintptr_t)>(0x14135A5C0ULL)(gobj);
        add_line(tooltip, nm, 0, title_col, title_col, 0, 0);
    } else {
        if (fallback != 0) {
            add_line(tooltip, w101ub_at<const char*>(fallback, 192), 0, title_col, title_col, 0, 0);
        }
        if (gobj == 0) {
            w101ub_at<std::uint64_t>(tooltip, 1344) = 0;
            w101ub_at<std::uint64_t>(tooltip, 1352) = 0;
            return finish_tip(tooltip);
        }
    }

    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x141354DE0ULL)(gobj, tooltip);
    const char* empty_str = reinterpret_cast<const char*>(0x1425E2615ULL);
    char line_buf[4096]{};

    if ((w101ub_at<std::uint32_t>(w101ub_at<std::uintptr_t>(gobj, 384), 36) & 2u) != 0) {
        std::uint32_t col = *reinterpret_cast<const std::uint32_t*>(0x142BC1790ULL);
        std::int32_t req_skill = 0;
        std::uint32_t skill_val = 0;
        std::uint32_t lock_id = 0;
        std::uint64_t lock_item = 0;

        std::uintptr_t cvar = reinterpret_cast<std::uintptr_t(__fastcall*)(const char*)>(0x1406CDB60ULL)("colorblindMode");
        const char* prefix = (cvar != 0 && w101ub_at<std::uint32_t>(cvar, 92) != 0)
                                 ? *reinterpret_cast<const char* const*>(0x142BC1910ULL)
                                 : empty_str;
        if (!reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::int32_t*, std::uint32_t*, std::uint32_t*, std::uint64_t*, std::int64_t)>(0x14135E760ULL)(
                gobj, &req_skill, &skill_val, &lock_id, &lock_item, 0)) {
            if (req_skill == 0 || lock_item != 0) {
                prefix = empty_str;
                col = *reinterpret_cast<const std::uint32_t*>(0x142BC1784ULL);
            } else {
                const std::uint32_t* cptr = reinterpret_cast<const std::uint32_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char**)>(0x141A15170ULL)(
                    lock_id, skill_val, &prefix);
                col = *cptr;
            }
        }
        std::strncpy(line_buf, prefix, 4095);
        line_buf[4095] = '\0';
        const char* locked_txt = get_str("LOCKED", 0xFFFFFFFFu, 0);
        std::size_t cur_len = std::strlen(line_buf);
        if (cur_len < 4095) {
            std::strncpy(line_buf + cur_len, locked_txt, 4095 - cur_len);
            line_buf[4095] = '\0';
        }
        add_line(tooltip, line_buf, 0, &col, &col, 0, 0);
    }

    const auto* lock_rec = reinterpret_cast<const std::uint32_t*(__fastcall*)(std::uintptr_t)>(0x14135A110ULL)(gobj);
    if (lock_rec != nullptr &&
        reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uint8_t)>(0x14135F250ULL)(
            gobj, reinterpret_cast<const std::uint8_t*>(lock_rec)[56]) != 0) {
        std::uint8_t lock_kind = reinterpret_cast<const std::uint8_t*>(lock_rec)[48];
        if (lock_kind == 1u) {
            std::uint32_t item_id = lock_rec[0];
            std::uintptr_t item_name = 0;
            struct ItemCb {
                std::uintptr_t vtbl;
                std::uintptr_t tip;
                std::uintptr_t* out_name;
            } cb{0x1428290F8ULL, tooltip, &item_name};
            std::uint8_t cached = 0;
            std::uintptr_t cache_obj = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint32_t, std::uint8_t, std::uint8_t*)>(0x140885B80ULL)(
                0x142CFD0B0ULL, item_id, 1, &cached);
            auto invoke_cb = [&](std::uintptr_t obj, std::int32_t missing) {
                std::uintptr_t fptr = *reinterpret_cast<const std::uintptr_t*>(cb.vtbl + 8);
                reinterpret_cast<void(__fastcall*)(ItemCb*, std::uint32_t*, std::uintptr_t*, std::int32_t*)>(fptr)(
                    &cb, &item_id, &obj, &missing);
                if (obj != 0) {
                    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(0x1407E5A60ULL)(obj);
                }
            };
            if (cached != 0) {
                if (cache_obj != 0) {
                    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(0x1407E5860ULL)(cache_obj);
                    invoke_cb(cache_obj, 0);
                    const char* fmt = get_str("LOCKED_WITH_ITEM", 0xFFFFFFFFu, 0);
                    fmt_str(line_buf, 4096, fmt, reinterpret_cast<const char*>(item_name));
                    const auto* col = reinterpret_cast<const std::uint32_t*>(0x142BC1740ULL);
                    add_line(tooltip, line_buf, 0, col, col, 0, 0);
                } else {
                    invoke_cb(0, 1);
                }
            } else {
                std::uintptr_t cache_vt = *reinterpret_cast<const std::uintptr_t*>(0x142CFD0B0ULL);
                if (!reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uint32_t, std::uintptr_t)>(
                        w101ub_at<std::uintptr_t>(cache_vt, 216))(0x142CFD0B0ULL, item_id, tooltip)) {
                    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t, ItemCb*, std::uintptr_t)>(0x141A0B4F0ULL)(
                        0x142CFD0B0ULL, item_id, &cb, tooltip);
                }
            }
            std::uintptr_t dtor = *reinterpret_cast<const std::uintptr_t*>(cb.vtbl);
            reinterpret_cast<void(__fastcall*)(ItemCb*, std::int64_t)>(dtor)(&cb, 0);
        } else if (lock_kind == 2u) {
            const char* prefix = empty_str;
            std::uint32_t req_skill = 0, skill_val = 0, lock_id = 0;
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t*, std::uint32_t*, std::uint32_t*, std::int64_t, std::int64_t)>(0x14135E760ULL)(
                gobj, &req_skill, &skill_val, &lock_id, 0, 0);
            std::uint32_t col = 0xFFFF0000u;
            const char* fmt_key = "LOCKED_WITH_SPELL";
            bool emit = true;
            if (req_skill != 0) {
                col = *reinterpret_cast<const std::uint32_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char**)>(0x141A15170ULL)(
                    lock_id, skill_val, &prefix);
                reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t, std::uint32_t, std::uint32_t*, std::uint32_t)>(0x141360C20ULL)(
                    gobj, lock_id, skill_val, &col, req_skill);
                fmt_key = "LOCKED_WITH_SPELL_KNOWN";
            } else if ((w101ub_at<std::uint32_t>(w101ub_at<std::uintptr_t>(gobj, 384), 36) & 2u) != 0) {
                emit = false;
            }
            if (emit) {
                char fmt_buf[128]{};
                reinterpret_cast<void(__fastcall*)(const char*, char*, std::int32_t, std::int32_t, std::int32_t, std::int32_t)>(0x140963940ULL)(
                    fmt_key, fmt_buf, 128, -1, 0, 0);
                std::uint8_t ok = 0;
                const auto* sp_rec = reinterpret_cast<const std::int32_t*(__fastcall*)(std::uintptr_t, std::uint32_t, std::int64_t, std::uint8_t*)>(0x1408644B0ULL)(
                    0x142D07700ULL, lock_rec[0], 0, &ok);
                std::strncpy(line_buf, prefix, 4095);
                line_buf[4095] = '\0';
                const char* sp_name = empty_str;
                if (sp_rec != nullptr) {
                    if (sp_rec[0] != 0) {
                        sp_name = reinterpret_cast<const char*>(sp_rec) + sp_rec[0];
                    }
                } else {
                    sp_name = "UNKNOWN";
                }
                reinterpret_cast<void(__fastcall*)(char*, const char*, const char*)>(0x1411C84B0ULL)(line_buf, fmt_buf, sp_name);
                add_line(tooltip, line_buf, 0, &col, &col, 0, 0);
            }
        } else if (lock_kind == 3u &&
                   reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uint32_t)>(0x1408870C0ULL)(0x142CCD020ULL, lock_rec[0]) != 0) {
            struct SpellCb {
                std::uintptr_t vtbl;
                std::uintptr_t tip;
            } scb{0x1428290C8ULL, tooltip};
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t, const char*, SpellCb*)>(0x141A0C240ULL)(
                tooltip, lock_rec[0], "LOCKED_WITH_SPELL", &scb);
        }
    }

    std::uintptr_t req_info = w101ub_at<std::uintptr_t>(gobj, 1144);
    std::uintptr_t player = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x1412696F0ULL)();
    if (req_info != 0) {
        std::uint32_t min_lvl = w101ub_at<std::uint32_t>(req_info, 216);
        if (min_lvl != 0 && player != 0 &&
            w101ub_at<std::int32_t>(w101ub_at<std::uintptr_t>(player, 392), 292) < static_cast<std::int32_t>(min_lvl)) {
            const char* fmt = get_str("ITEM_MIN_LEVEL", 0xFFFFFFFFu, 0);
            fmt_str(line_buf, 4096, fmt, min_lvl);
            const auto* col = reinterpret_cast<const std::uint32_t*>(0x142BC1744ULL);
            add_line(tooltip, line_buf, 0, col, col, 0, 0);
        }
    }

    std::uintptr_t sub_tip = w101ub_at<std::uintptr_t>(tooltip, 896);
    if (sub_tip == 0 || !reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x1411F5710ULL)(gobj + 384)) {
        w101ub_at<std::uint64_t>(tooltip, 1344) = 0;
        w101ub_at<std::uint64_t>(tooltip, 1352) = 0;
        return finish_tip(tooltip);
    }

    w101ub_at<std::uint64_t>(tooltip, 1344) = w101ub_at<std::uint64_t>(tooltip, 1264);
    w101ub_at<std::uint64_t>(tooltip, 1352) = w101ub_at<std::uint64_t>(tooltip, 1272);
    reinterpret_cast<void(__fastcall*)(
        std::uintptr_t, std::uint8_t, std::int32_t, std::int32_t, std::uintptr_t, std::int32_t,
        std::uintptr_t, std::int32_t, std::int32_t, std::int32_t, std::int64_t, std::int64_t)>(0x141485860ULL)(
        tooltip + 1264, 6, 67, 1, 0x141A18AB0ULL, 0, sub_tip, 0, 0, 0, 0, 0);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(0x14244D970ULL)(sub_tip);
    std::uintptr_t svt = *reinterpret_cast<const std::uintptr_t*>(sub_tip);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t)>(w101ub_at<std::uintptr_t>(svt, 536))(sub_tip);
    finish_tip(sub_tip);
    return finish_tip(tooltip);
}

}  // namespace wow
