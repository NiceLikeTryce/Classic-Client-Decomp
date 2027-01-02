#include "wow/game.h"
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w100g_at(void* base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + off);
}

template <typename T>
static inline T& w100g_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnSsoReserve = void(__fastcall*)(std::uintptr_t, std::uint64_t);
using FnBlzAlloc = std::uintptr_t(__fastcall*)(std::uint64_t, std::int32_t, std::uintptr_t, std::int32_t, std::int32_t, std::int32_t);
using FnBlzFree = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint64_t);
using FnBufAlloc = std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint64_t);
using FnMemSet = void(__fastcall*)(void*, std::int32_t, std::uint64_t);
using FnBufShrink = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint64_t);
using FnCbQuery = void(__fastcall*)(std::uintptr_t, void*);
using FnCbClone = void(__fastcall*)(std::uintptr_t, std::uintptr_t);
using FnCbDestroy = void(__fastcall*)(std::uintptr_t, std::uint64_t);

struct BlzCbLayout {
    std::uint64_t size;
    std::uint64_t align;
    std::uint8_t is_small;
};

static inline void w100g_init_sso(std::uintptr_t base, std::uintptr_t off) {
    w100g_at<std::uintptr_t>(base, off) = base + off + 24;
    w100g_at<std::uint64_t>(base, off + 8) = 0;
    w100g_at<std::uint64_t>(base, off + 16) = 0x800000000000000FULL;
    w100g_at<std::uint8_t>(base, off + 24) = 0;
}

static inline void w100g_clone_cb(std::uintptr_t dst_slot, const std::uint64_t* src_cb) {
    auto blz_alloc = reinterpret_cast<FnBlzAlloc>(0x14020BCA0ULL);
    w100g_at<std::uint64_t>(dst_slot, 0) = 1;
    std::uintptr_t src_obj = 0;
    if ((*reinterpret_cast<const std::uint8_t*>(src_cb) & 1u) != 0) {
        src_obj = static_cast<std::uintptr_t>(*src_cb & ~1ULL);
        if (src_obj == 0) {
            return;
        }
    } else {
        src_obj = reinterpret_cast<std::uintptr_t>(src_cb);
    }
    BlzCbLayout layout = {};
    std::uintptr_t vtbl = w100g_at<std::uintptr_t>(src_obj, 0);
    w100g_at<FnCbQuery>(vtbl, 16)(src_obj, &layout);
    std::uintptr_t target = dst_slot;
    if (!(layout.is_small && layout.size <= 0x28 && layout.align <= 8)) {
        target = blz_alloc(layout.size, 11, 0, 0, -6, 0);
        if (target != dst_slot) {
            w100g_at<std::uint64_t>(dst_slot, 0) = target | 1ULL;
        }
    }
    w100g_at<FnCbClone>(vtbl, 32)(src_obj, target);
}

static inline void w100g_destroy_cb(std::uint64_t* cb) {
    auto blz_free = reinterpret_cast<FnBlzFree>(0x14020BD90ULL);
    std::uintptr_t obj = 0;
    if ((*reinterpret_cast<const std::uint8_t*>(cb) & 1u) != 0) {
        obj = static_cast<std::uintptr_t>(*cb & ~1ULL);
        if (obj == 0) {
            return;
        }
    } else {
        obj = reinterpret_cast<std::uintptr_t>(cb);
    }
    std::uintptr_t vtbl = w100g_at<std::uintptr_t>(obj, 0);
    w100g_at<FnCbDestroy>(vtbl, 0)(obj, 0);
    if ((*reinterpret_cast<const std::uint8_t*>(cb) & 1u) != 0) {
        blz_free(static_cast<std::uintptr_t>(*cb & ~1ULL), 0, 4294967290ULL);
    }
    *cb = 1;
}

// 0x141F83E80 (675B) - BnlWebSocketSessionCtor
std::uintptr_t BnlWebSocketSessionCtor(std::uintptr_t self, std::uint64_t* on_msg, std::uint64_t* on_close) {
    auto sso_reserve = reinterpret_cast<FnSsoReserve>(0x1401FF710ULL);
    auto buf_alloc = reinterpret_cast<FnBufAlloc>(0x141F89920ULL);
    auto blz_free = reinterpret_cast<FnBlzFree>(0x14020BD90ULL);
    auto mem_set = reinterpret_cast<FnMemSet>(0x140500610ULL);
    auto buf_shrink = reinterpret_cast<FnBufShrink>(0x1404FFE30ULL);

    w100g_init_sso(self, 0);
    w100g_init_sso(self, 40);
    w100g_init_sso(self, 80);
    w100g_init_sso(self, 120);
    w100g_init_sso(self, 160);
    sso_reserve(self + 160, 2);
    std::memcpy(w100g_at<char*>(self, 160), "13", 3);
    w100g_at<std::uint64_t>(self, 168) = 2;

    w100g_at<std::uint32_t>(self, 200) = 0;
    w100g_init_sso(self, 208);
    w100g_at<std::uint32_t>(self, 248) = 0;
    w100g_init_sso(self, 256);
    w100g_init_sso(self, 296);

    w100g_at<std::uint64_t>(self, 336) = 0;
    w100g_at<std::uint64_t>(self, 344) = 0;
    w100g_at<std::uint64_t>(self, 352) = 0;
    w100g_at<std::uint64_t>(self, 360) = 0;
    w100g_at<std::uint64_t>(self, 368) = 0;
    w100g_at<std::uint64_t>(self, 376) = 0;
    w100g_at<std::uint64_t>(self, 384) = 0;
    w100g_at<std::uint64_t>(self, 392) = 0;
    w100g_at<std::uint64_t>(self, 400) = 0x2000;

    w100g_clone_cb(self + 408, on_msg);
    w100g_clone_cb(self + 448, on_close);

    w100g_at<std::uint64_t>(self, 488) = 1;
    w100g_at<std::uint64_t>(self, 496) = 0;
    w100g_at<std::uint64_t>(self, 504) = 0;
    w100g_at<std::uint64_t>(self, 512) = 0;
    w100g_at<std::uint64_t>(self, 520) = 0;
    w100g_at<std::uint16_t>(self, 528) = 0;

    w100g_init_sso(self, 536);
    sso_reserve(self + 536, 2);
    std::memcpy(w100g_at<char*>(self, 536), "\r\n", 3);
    w100g_at<std::uint64_t>(self, 544) = 2;

    std::uint64_t desired = w100g_at<std::uint64_t>(self, 400);
    std::uint64_t current = w100g_at<std::uint64_t>(self, 368);
    if (desired > current) {
        char* buf = w100g_at<char*>(self, 360);
        if (desired > (w100g_at<std::uint64_t>(self, 376) & 0x7FFFFFFFFFFFFFFFULL)) {
            auto* next_buf = reinterpret_cast<char*>(buf_alloc(self + 360, desired));
            if (current > 0 && buf != nullptr) {
                std::memcpy(next_buf, buf, current);
            }
            std::int64_t cap_flags = w100g_at<std::int64_t>(self, 376);
            if (cap_flags >= 0) {
                blz_free(reinterpret_cast<std::uintptr_t>(buf), 0x142BE55A0ULL, 4294967290ULL);
                cap_flags = w100g_at<std::int64_t>(self, 376);
            }
            w100g_at<char*>(self, 360) = next_buf;
            w100g_at<std::int64_t>(self, 376) = cap_flags & 0x7FFFFFFFFFFFFFFFLL;
            buf = next_buf;
        }
        mem_set(buf + current, 0, desired - current);
        w100g_at<std::uint64_t>(self, 368) = desired;
    } else if (desired < current) {
        char* buf = w100g_at<char*>(self, 360);
        std::uintptr_t trim_begin = reinterpret_cast<std::uintptr_t>(buf + desired);
        std::uintptr_t trim_end = reinterpret_cast<std::uintptr_t>(buf + current);
        if (trim_begin != trim_end) {
            buf_shrink(trim_begin, trim_end, 0);
            w100g_at<std::uint64_t>(self, 368) = trim_begin - reinterpret_cast<std::uintptr_t>(buf);
        }
    }

    w100g_destroy_cb(on_msg);
    w100g_destroy_cb(on_close);
    return self;
}

using FnJamReadBits = void(__fastcall*)(std::uintptr_t, void*);
using FnJamReadU32 = void(__fastcall*)(std::uintptr_t, std::uint32_t*);
using FnJamResizeVec = std::uint64_t(__fastcall*)(std::uintptr_t, std::uint32_t);

// 0x140B24FE0 (674B) - JamReadBoolAndU32FlagPairList
std::uint64_t JamReadBoolAndU32FlagPairList(std::uintptr_t msg, std::uintptr_t stream) {
    auto read_bits = reinterpret_cast<FnJamReadBits>(0x1405B9080ULL);
    auto read_u32 = reinterpret_cast<FnJamReadU32>(0x1405B9120ULL);
    auto resize_vec = reinterpret_cast<FnJamResizeVec>(0x140B782B0ULL);

    std::uint32_t tmp = 0;
    read_bits(stream, &tmp);
    w100g_at<std::uint8_t>(msg, 32) = static_cast<std::uint8_t>(tmp & 0xFFu) >> 7;

    tmp = 0;
    read_u32(stream, &tmp);
    std::uint64_t result = resize_vec(msg + 40, tmp);

    std::int64_t count = w100g_at<std::int32_t>(msg, 48);
    for (std::int64_t i = 0; i < count; ++i) {
        std::uintptr_t elem = w100g_at<std::uintptr_t>(msg, 40) + 8ULL * i;
        tmp = 0;
        read_u32(stream, &tmp);
        w100g_at<std::uint32_t>(elem, 0) = tmp;

        tmp = 0;
        read_bits(stream, &tmp);
        result = static_cast<std::uint8_t>(tmp & 0xFFu) >> 6;
        w100g_at<std::uint8_t>(elem, 4) = static_cast<std::uint8_t>(result);
    }
    return result;
}

// 0x140BCC0D0 (672B) - UnitAuraDebugInfoVectorReserve
using FnAuraEffectVecCopy = void(__fastcall*)(std::uintptr_t, std::uintptr_t);

std::uint64_t UnitAuraDebugInfoVectorReserve(std::uint64_t* vec, std::uint64_t new_cap) {
    auto blz_alloc = reinterpret_cast<FnBlzAlloc>(0x14020BCA0ULL);
    auto blz_free = reinterpret_cast<FnBlzFree>(0x14020BD90ULL);
    auto copy_effects = reinterpret_cast<FnAuraEffectVecCopy>(0x140BCA280ULL);

    std::uint64_t cap_raw = vec[2];
    std::uint64_t cur_cap = cap_raw & 0x7FFFFFFFFFFFFFFFULL;
    if (new_cap <= cur_cap) {
        return cur_cap;
    }

    std::uint64_t grown = cur_cap + ((cap_raw >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grown < new_cap) {
        grown = new_cap;
    }
    vec[2] = cap_raw ^ ((grown ^ cap_raw) & 0x7FFFFFFFFFFFFFFFULL);

    const char* type_name = reinterpret_cast<const char*>(0x142C205D8ULL);
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = type_name; *p != '\0'; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uintptr_t new_buf = blz_alloc(848ULL * static_cast<std::uint32_t>(grown), 11, 0x142C205D8ULL, static_cast<std::int32_t>(hash), -6, 0);
    std::uintptr_t old_buf = static_cast<std::uintptr_t>(vec[0]);
    std::uint64_t count = vec[1];

    for (std::uint64_t i = 0; i < count; ++i) {
        std::uintptr_t src_elem = old_buf + 848ULL * i;
        std::uintptr_t dst_elem = new_buf + 848ULL * i;
        if (dst_elem != 0) {
            std::memcpy(reinterpret_cast<void*>(dst_elem), reinterpret_cast<const void*>(src_elem), 824);
            w100g_at<std::uint64_t>(dst_elem, 824) = 0;
            w100g_at<std::uint64_t>(dst_elem, 832) = 0;
            w100g_at<std::uint64_t>(dst_elem, 840) = 0;
            copy_effects(dst_elem + 824, src_elem + 824);
        }
    }

    for (std::uint64_t i = 0; i < count; ++i) {
        std::uintptr_t eff_vec = old_buf + 848ULL * i + 824;
        if (w100g_at<std::int64_t>(eff_vec, 16) >= 0) {
            blz_free(w100g_at<std::uintptr_t>(eff_vec, 0), 0x142C20D90ULL, 4294967290ULL);
            w100g_at<std::uintptr_t>(eff_vec, 0) = 0;
        }
    }

    std::int64_t flags = static_cast<std::int64_t>(vec[2]);
    if (flags >= 0) {
        blz_free(old_buf, 0x142C205D8ULL, 4294967290ULL);
        flags = static_cast<std::int64_t>(vec[2]);
    }

    std::uint64_t result = static_cast<std::uint64_t>(flags) & 0x7FFFFFFFFFFFFFFFULL;
    vec[0] = new_buf;
    vec[2] = result;
    return result;
}

} // namespace wow
