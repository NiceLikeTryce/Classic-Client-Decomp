// Wave 98: FMOD SystemI::createSample (Tier 5 sound - 10,953B)
#include "wow/sound.h"
#include <cstdint>
#include <cstring>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
static inline T& w98_at(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}
template <typename T>
static inline T& w98_at(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}
#endif

extern "C" {
std::uint32_t sub_141C82590(std::int64_t sys, std::int32_t* out_hw);
std::int64_t sw_w_141c984c0(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t flags);
std::int64_t struct_ctor_141cd8f80(std::int64_t mem);
std::int64_t cfg27_141c98470(std::int64_t pool, std::int64_t sz, const char* tag, std::int64_t a4);
void sub_141C9FFE0(void* dst, const void* src);
void sub_141CD0300();
std::uint32_t sub_141CD2050(std::int64_t pool, std::uint32_t mode, const void* wf, std::int64_t* out_smp);

extern void** off_142BCD7B0;
extern const char Buf[];
}

// 0x141C7E2E3 (10953B) [IDA 0x141C7D6E3]
std::uint32_t FmodSystemCreateSample(std::int64_t a1, std::uint32_t a2, std::uint32_t* a3, std::int64_t* a4) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_systemi.cpp";

    std::uintptr_t sys = static_cast<std::uintptr_t>(a1);
    std::int64_t parent_smp = 0;
    std::int64_t owned_smp = 0;
    std::uint32_t err = 0;

    auto fail = [&](std::uint32_t code) -> std::uint32_t {
        if (owned_smp) {
            std::uintptr_t o = static_cast<std::uintptr_t>(owned_smp);
            using rel_t = void (*)(std::int64_t, std::uint8_t);
            w98_at<rel_t>(w98_at<std::uintptr_t>(o, 0), 40)(owned_smp, 1);
        }
        return code;
    };

    if (!a4) return 37;
    if (a3[68] == 0xFFFFFFFFU) return 43;

    std::uint32_t mode = a2;
    if ((mode & 0x60) == 0) {
        mode |= (a3[72] & 0x78U);
        std::int32_t hw = 0;
        err = sub_141C82590(a1, &hw);
        if (err) return fail(err);
        if (!hw) mode |= 0x40U;
    }

    std::uintptr_t backend = 0;
    if ((mode & 0x40) != 0) {
        backend = w98_at<std::uintptr_t>(sys, 2016);
        if (!backend) return fail(49);
        mode &= ~0x20U;
    } else {
        backend = w98_at<std::uintptr_t>(sys, 1968);
        mode |= 0x20U;
    }

    std::uint32_t wf_mode = a3[72];
    if ((mode & 0x18) == 0) mode |= (wf_mode & 0x18U);
    if ((mode & 0x10) == 0) mode |= 8U; else mode &= ~8U;
    if ((mode & 7) == 0) mode |= (wf_mode & 7U);
    if ((mode & 2) != 0) mode = (mode & ~7U) | 2U;
    else if ((mode & 4) != 0) mode = (mode & ~5U) | 4U;
    else mode |= 1U;
    if ((wf_mode & 0x200) != 0) mode = (mode & ~0x300U) | 0x200U;

    std::int32_t ch = static_cast<std::int32_t>(a3[65]);
    using get_max_ch_t = std::int32_t (*)(std::uintptr_t, std::uint32_t, std::uint32_t);
    get_max_ch_t get_max = w98_at<get_max_ch_t>(backend, 416);

    if (ch > 16) {
        if (!get_max || ch > get_max(backend + 56, mode, a3[64])) return fail(77);
    }

    std::int32_t split_cnt = 1;
    std::int32_t sub_ch = ch;
    if (ch > 1 && (!get_max || ch > get_max(backend + 56, mode, a3[64]))) {
        split_cnt = ch;
        parent_smp = *a4;
        if (!parent_smp) {
            std::int64_t mem = sw_w_141c984c0(off_142BCD7B0[1], 544, kFile, 1798, 0);
            parent_smp = struct_ctor_141cd8f80(mem);
            owned_smp = parent_smp;
            if (!parent_smp) return fail(43);
        }
        std::uintptr_t ps = static_cast<std::uintptr_t>(parent_smp);
        w98_at<std::int32_t>(ps, 232) = ch;
        if (!w98_at<void*>(ps, 48)) {
            if ((mode & 0x8000000U) == 0) {
                void* nm = reinterpret_cast<void*>(sw_w_141c984c0(off_142BCD7B0[1], 256, kFile, 1810, 0));
                w98_at<void*>(ps, 48) = nm;
                if (!nm) return fail(43);
                sub_141C9FFE0(nm, a3);
            }
        } else {
            sub_141C9FFE0(w98_at<void*>(ps, 48), a3);
        }
        w98_at<float>(ps, 104) = static_cast<float>(static_cast<std::int32_t>(a3[66]));
        w98_at<std::uint32_t>(ps, 116) = a3[73];
        w98_at<std::uint32_t>(ps, 68) = 0;
        w98_at<std::uint32_t>(ps, 60) = a3[68];
        w98_at<std::uint32_t>(ps, 44) = mode;
        w98_at<std::uint32_t>(ps, 72) = a3[68];
        w98_at<std::int64_t>(ps, 88) = 0;
        w98_at<std::uint32_t>(ps, 40) = a3[64];
        w98_at<std::int32_t>(ps, 96) = ch;
        w98_at<std::int32_t>(ps, 36) = 18;
        w98_at<std::int64_t>(ps, 392) = a1;
        w98_at<float>(ps, 132) = w98_at<float>(sys, 37804);
        w98_at<float>(ps, 136) = w98_at<float>(sys, 37804) * 10000.0f;
        std::int64_t tmp_buf = cfg27_141c98470(a1 + 38560, 0x4000, Buf, 0);
        w98_at<std::int64_t>(ps, 528) = tmp_buf;
        if (!tmp_buf) return fail(43);
        sub_ch = 1;
    }

    for (std::int32_t i = 0; i < split_cnt; ++i) {
        std::int64_t cur_smp = (split_cnt == 1) ? *a4 : 0;
        std::uint8_t wf_copy[296];
        std::memcpy(wf_copy, a3, sizeof(wf_copy));
        w98_at<std::int32_t>(wf_copy, 260) = sub_ch;

        using create_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t, const void*, std::int64_t*);
        create_t create_fn = w98_at<create_t>(backend, 480);
        if (create_fn) {
            w98_at<void (*)()>(backend, 64) = sub_141CD0300;
            err = create_fn(backend + 56, mode, wf_copy, &cur_smp);
            w98_at<std::uint8_t>(sys, 38317) = 1;
        } else {
            err = sub_141CD2050(w98_at<std::int64_t>(sys, 2016), mode, wf_copy, &cur_smp);
        }

        if (err) {
            using rel_t = void (*)(std::int64_t, std::uint8_t);
            if (split_cnt > 1) {
                w98_at<rel_t>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(parent_smp), 0), 40)(parent_smp, 0);
            } else if (cur_smp && cur_smp != *a4) {
                w98_at<rel_t>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(cur_smp), 0), 40)(cur_smp, 1);
            }
            return fail(err);
        }

        std::uintptr_t cs = static_cast<std::uintptr_t>(cur_smp);
        if (split_cnt <= 1) {
            parent_smp = cur_smp;
            if (cur_smp != *a4) owned_smp = cur_smp;
            if (!w98_at<void*>(cs, 48) && (mode & 0x8000000U) == 0) {
                void* nm = reinterpret_cast<void*>(sw_w_141c984c0(off_142BCD7B0[1], 256, kFile, 1913, 0));
                w98_at<void*>(cs, 48) = nm;
                if (!nm) return fail(43);
            }
        } else {
            w98_at<std::int64_t>(static_cast<std::uintptr_t>(parent_smp), 240 + 8 * i) = cur_smp;
        }

        if (void* nm = w98_at<void*>(cs, 48)) {
            sub_141C9FFE0(nm, a3);
        }
        w98_at<float>(cs, 104) = static_cast<float>(static_cast<std::int32_t>(a3[66]));
        w98_at<std::uint32_t>(cs, 116) = a3[73];
        w98_at<std::uint32_t>(cs, 44) = mode;
        w98_at<std::uint32_t>(cs, 68) = 0;
        w98_at<std::uint32_t>(cs, 72) = w98_at<std::uint32_t>(cs, 60);
        w98_at<std::uint32_t>(cs, 40) = a3[64];
        w98_at<std::int32_t>(cs, 96) = sub_ch;
        w98_at<std::int64_t>(cs, 88) = 0;
        w98_at<std::int32_t>(cs, 36) = 18;
        w98_at<std::int64_t>(cs, 392) = a1;
        w98_at<float>(cs, 132) = w98_at<float>(sys, 37804);
        w98_at<float>(cs, 136) = w98_at<float>(sys, 37804) * 10000.0f;
        w98_at<std::int64_t>(cs, 224) = parent_smp;
    }

    using set_loop_t = void (*)(std::int64_t, std::uint32_t, std::int64_t);
    w98_at<set_loop_t>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(parent_smp), 0), 344)(parent_smp, a3[70], 2);
    *a4 = parent_smp;
    return 0;
}
