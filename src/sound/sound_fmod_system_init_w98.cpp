// Wave 98: FMOD SystemI::init, CodecTag ASF reader, DSPCodecPool::init (Tier 5 sound)
#include "wow/sound.h"
#include <cstdint>
#include <cstdlib>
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
std::uint32_t sub_141C7C400(std::int64_t sys, std::uint8_t flag);
void sub_141CA09D0(std::int64_t ptr);
std::uint32_t sub_141C87130(std::int64_t sys, std::uint32_t mode);
std::uint32_t sub_141CE1440(std::int64_t a1, std::int64_t a2, std::int64_t a3);
std::uint32_t sub_141C87890(std::int64_t sys, std::uint32_t spk);
void sub_141CD0300();
std::int64_t sub_141C97500(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t a5, std::int32_t a6);
std::int64_t sub_141CD1F90(std::int64_t mem);
std::uint32_t sub_141CA0470(void* out_crit, std::int64_t a2);
std::int64_t sw_w_141c984c0(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t flags);
std::uint32_t sub_141CDD6D0(std::int64_t dsp, std::int64_t sys, std::int32_t a3, std::int32_t a4, std::int32_t a5);
void sub_1404FFA10(void* dst, std::int32_t val, std::size_t sz);
void sub_141C9FFE0(void* dst, const char* src);
std::uint32_t sub_141C7CF80(std::int64_t sys, void* desc, void* out_dsp, std::uint8_t a4);
std::uint32_t sub_141C7CE10(std::int64_t sys, void* desc, void* out_dsp);
std::uint32_t sub_141C7CAB0(std::int64_t sys, const char* name, void* out_cg, std::uint8_t has_dsp, std::int32_t a5);
std::uintptr_t cfg2_141c9b020(std::int64_t mem);
void sub_141CA04F0(std::int64_t crit);
void sub_141CA0570(std::int64_t crit);
std::uintptr_t cfg28_141ca0c10(const char* s);
void sub_141C9A780(void* obj);
std::uint32_t sub_141CD1810();
std::int64_t struct_ctor_141cd20e0(std::int64_t mem);
std::uint32_t sub_141CD15A0(std::int64_t pool, std::uint32_t max_ch);
void sub_141C8F450(std::int64_t ch, std::uint32_t idx, std::int64_t sys);
void sub_141C92D60(std::int64_t ch, std::int64_t cg);
void sub_141CA0510(std::int64_t crit, std::int64_t a2);
std::uint32_t sub_141CA13E0(void* thread, const char* name, void (*fn)(), std::int64_t arg,
                            std::int32_t prio, std::int64_t a6, std::int32_t stack, std::int32_t a8,
                            std::int32_t sleep_ms, std::int64_t sys);
void sub_141C88DF0();
std::uint32_t sub_141CAB0D0(std::int64_t pool, std::int32_t type, std::int32_t blk, std::uint32_t cnt);
std::uint32_t sub_141CD62D0(std::int64_t mgr, std::uint32_t handle, void* out_desc);
std::uint32_t sub_141CDEDC0(std::int64_t rev, std::int64_t sys, std::int64_t a3, std::int64_t a4);
std::uint32_t sub_141C874C0(std::int64_t sys, void* props, std::int64_t a3);
std::uint32_t sub_141C86570(std::int64_t sys, void* props, std::int64_t a3);
std::uint32_t sub_141D15490(std::uint16_t port);
std::uint32_t sub_141D165B0();
std::uint32_t sub_141D16E20();
std::uint32_t sub_141D17060();
std::uint32_t sub_141D17310();
std::uint32_t sub_141CDDF50(std::int64_t dst, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
std::uint32_t sub_141CDE370(std::int64_t dst, std::uint32_t a2, std::uint32_t a3);
void sub_141C98A30(void* globals);
void sub_141D155E0();

std::uint32_t sub_141CA3670(std::int64_t file, std::uint32_t pos, std::int64_t origin);
std::uint32_t sub_141CA3A30(std::int64_t file, std::uint32_t* out_pos);
std::uint32_t sub_141CA30C0(std::int64_t file, void* buf, std::int32_t elem_sz, std::int32_t cnt, std::int32_t* out_rd);
std::uint32_t sub_141CA41E0(std::int64_t codec, std::int32_t tag_type, const char* name,
                            const void* data, std::int32_t data_len, std::int32_t data_type, std::int32_t unique);
void sub_141C97A20(void* pool, const void* ptr, const char* file, std::int64_t line);

const void* sub_141D26F40();
void sub_141CA97E0(std::int64_t dsp, std::int64_t a2, std::uint8_t a3);
const void* cfg20_141d26b40();
void cfg2_141d278d0(std::int64_t a1, std::int64_t a2, std::int64_t a3);
const void* fmod_init_desc_141cb0580();

extern void** off_142BCD7B0;
extern std::int64_t qword_143254DA8;
extern std::uint64_t xmmword_1427DEB70[2];
extern std::uint64_t xmmword_1426B5540[2];
extern wchar_t word_14327D480[];
extern char Dest[];
extern wchar_t word_1432804B0[];
extern char byte_14327F4A0[];
extern std::uint8_t loc_141CAAF68[];
}

// 0x141C84B80 (4084B) [IDA 0x141C83F80]
std::uint32_t FmodSystemInit(std::int64_t a1, std::int32_t a2, std::uint32_t a3, std::int64_t a4) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_systemi.cpp";

    std::uintptr_t sys = static_cast<std::uintptr_t>(a1);
    std::uint32_t old_spk = 10;
    std::int32_t old_fmt = 16;
    std::int32_t old_rate = 0;
    std::int64_t cleanup_sys = 0;
    std::int64_t* cleanup_global_crit = nullptr;
    void** cleanup_c8 = nullptr;
    void** cleanup_c9 = nullptr;
    bool profile_started = false;
    std::uint32_t err = 0;

    auto do_cleanup = [&]() -> std::uint32_t {
        if (cleanup_sys) {
            std::uintptr_t cs = static_cast<std::uintptr_t>(cleanup_sys);
            if (old_spk != 10) sub_141C87890(cleanup_sys, old_spk);
            if (old_fmt != 16) w98_at<std::int32_t>(cs, 1980) = old_fmt;
            if (old_rate) w98_at<std::int32_t>(cs, 1984) = old_rate;
            if (profile_started && !w98_at<std::uint8_t>(cs, 33)) sub_141D155E0();
            sub_141C7C400(cleanup_sys, 0);
        }
        if (cleanup_c9) {
            sub_141CA0510(reinterpret_cast<std::int64_t>(*cleanup_c9), 0);
            *cleanup_c9 = nullptr;
        }
        if (cleanup_c8) {
            sub_141CA0510(reinterpret_cast<std::int64_t>(*cleanup_c8), 0);
            *cleanup_c8 = nullptr;
        }
        if (cleanup_global_crit) {
            sub_141CA0510(*cleanup_global_crit, 0);
            *cleanup_global_crit = 0;
        }
        return err;
    };

    if (static_cast<std::uint32_t>(a2) > 0xFFFU) { err = 37; return do_cleanup(); }
    if (w98_at<std::uint8_t>(sys, 33)) { err = 32; return do_cleanup(); }

    err = sub_141C7C400(a1, 1);
    if (err) return do_cleanup();

    old_spk = w98_at<std::uint32_t>(sys, 38760);
    old_rate = w98_at<std::int32_t>(sys, 1984);
    old_fmt = w98_at<std::int32_t>(sys, 1980);
    cleanup_sys = a1;
    w98_at<std::uint32_t>(sys, 48) = a3;
    sub_141CA09D0(a1 + 40);

    err = sub_141C87130(a1, w98_at<std::uint32_t>(sys, 1976));
    if (err) return do_cleanup();

    if ((w98_at<std::uint32_t>(sys, 48) & 0x8000000U) == 0 &&
        w98_at<std::uint32_t>(sys, 38760) == 2 &&
        !sub_141CE1440(0, 0, 0)) {
        err = sub_141C87890(a1, 9);
        if (err) return do_cleanup();
        w98_at<std::uint32_t>(sys, 48) &= ~0x10U;
    }

    std::uintptr_t out_drv = w98_at<std::uintptr_t>(sys, 1968);
    if (w98_at<std::uintptr_t>(out_drv, 456)) {
        std::uint32_t spk_mode = w98_at<std::uint32_t>(sys, 38760);
        std::int32_t ch = (spk_mode == 2 || spk_mode == 7 || spk_mode == 8 || spk_mode == 9 || spk_mode == 1000)
            ? 2 : w98_at<std::int32_t>(sys, 1996);
        w98_at<void (*)()>(out_drv, 64) = sub_141CD0300;
        using init_ex_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t, std::uint32_t, std::uintptr_t,
                                            std::int32_t, std::uintptr_t, std::uint32_t*, std::int32_t,
                                            std::int32_t, std::uintptr_t, std::int64_t);
        std::int32_t blk = w98_at<std::int32_t>(sys, 2028);
        err = w98_at<init_ex_t>(out_drv, 456)(
            out_drv ? out_drv + 56 : 0, w98_at<std::uint32_t>(sys, 2000), a3,
            sys + 1984, ch, sys + 1980, &spk_mode, blk, w98_at<std::int32_t>(sys, 2032) / blk,
            sys + 38308, a4);
        if (err) return do_cleanup();
        if (spk_mode != w98_at<std::uint32_t>(sys, 38760)) sub_141C87890(a1, spk_mode);
    } else if (w98_at<std::uintptr_t>(out_drv, 312)) {
        std::uint32_t spk_mode = w98_at<std::uint32_t>(sys, 38760);
        std::int32_t ch = (spk_mode == 2 || spk_mode == 7 || spk_mode == 8 || spk_mode == 9 || spk_mode == 1000)
            ? 2 : w98_at<std::int32_t>(sys, 1996);
        w98_at<void (*)()>(out_drv, 64) = sub_141CD0300;
        using init_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t, std::uint32_t, std::uintptr_t,
                                         std::int32_t, std::uintptr_t, std::int32_t, std::int32_t, std::int64_t);
        std::int32_t blk = w98_at<std::int32_t>(sys, 2028);
        err = w98_at<init_t>(out_drv, 312)(
            out_drv ? out_drv + 56 : 0, w98_at<std::uint32_t>(sys, 2000), a3,
            sys + 1984, ch, sys + 1980, blk, w98_at<std::int32_t>(sys, 2032) / blk, a4);
        if (err) return do_cleanup();
    }

    if ((w98_at<std::uint8_t>(sys, 48) & 4) == 0) {
        std::int64_t pool_mem = sub_141C97500(off_142BCD7B0[1], 600, kFile, 6591, 0, 0);
        std::int64_t dsp_pool = sub_141CD1F90(pool_mem);
        w98_at<std::int64_t>(sys, 2016) = dsp_pool;
        if (!dsp_pool) { err = 43; return do_cleanup(); }
        w98_at<std::int64_t>(static_cast<std::uintptr_t>(dsp_pool), 96) = a1;

        const std::ptrdiff_t crit_offs[4] = {3080, 3088, 8400, 3096};
        for (int ci = 0; ci < 4; ++ci) {
            std::ptrdiff_t off = crit_offs[ci];
            if (!w98_at<std::int64_t>(sys, off)) {
                err = sub_141CA0470(reinterpret_cast<void*>(sys + off), 0);
                if (err) return do_cleanup();
            }
        }

        w98_at<std::uintptr_t>(sys, 37080) = sys + 37080;
        w98_at<std::uintptr_t>(sys, 37088) = sys + 37080;
        w98_at<std::uintptr_t>(sys, 37096) = 0;
        w98_at<std::uintptr_t>(sys, 37136) = sys + 37136;
        w98_at<std::uintptr_t>(sys, 37144) = sys + 37136;
        w98_at<std::uintptr_t>(sys, 37152) = 0;

        for (int i = 0; i < 512; ++i) {
            std::uintptr_t node = sys + 8408 + 56 * i;
            w98_at<std::uintptr_t>(node, 16) = 0;
            std::uintptr_t prev = w98_at<std::uintptr_t>(sys, 37144);
            w98_at<std::uintptr_t>(node, 8) = prev;
            w98_at<std::uintptr_t>(node, 0) = sys + 37136;
            w98_at<std::uintptr_t>(sys, 37144) = node;
            w98_at<std::uintptr_t>(prev, 0) = node;
        }

        std::int32_t out_ch = w98_at<std::int32_t>(sys, 1996);
        std::int32_t max_ch = w98_at<std::int32_t>(sys, 1992);
        std::int32_t fmt = w98_at<std::int32_t>(sys, 1980);
        if (max_ch < out_ch) {
            w98_at<std::int32_t>(sys, 1992) = out_ch;
            max_ch = out_ch;
        }
        std::int64_t mix_buf = sw_w_141c984c0(off_142BCD7B0[1], 4 * w98_at<std::int32_t>(sys, 2028) * max_ch + 16, kFile, 6659, 0);
        w98_at<std::int64_t>(sys, 2048) = mix_buf;
        if (!mix_buf) { err = 43; return do_cleanup(); }
        w98_at<std::uintptr_t>(sys, 2040) = (static_cast<std::uintptr_t>(mix_buf) + 15) & ~std::uintptr_t(15);

        std::int32_t dsp_ch = (out_ch < 2) ? 2 : out_ch;
        err = sub_141CDD6D0(a1 + 3192, a1, 2 * w98_at<std::int32_t>(sys, 38304) + 1, dsp_ch, w98_at<std::int32_t>(sys, 1992));
        if (err) return do_cleanup();

        std::uint8_t sc_desc[232];
        sub_1404FFA10(sc_desc, 0, sizeof(sc_desc));
        sub_141C9FFE0(sc_desc, "FMOD SoundCard Unit");
        w98_at<std::int32_t>(sc_desc, 32) = 0x10100;
        w98_at<std::int32_t>(sc_desc, 36) = out_ch;
        w98_at<std::int32_t>(sc_desc, 160) = fmt;
        w98_at<std::int32_t>(sc_desc, 172) = 9;
        err = sub_141C7CF80(a1, sc_desc, reinterpret_cast<void*>(sys + 3112), 1);
        if (err) return do_cleanup();
        std::uintptr_t sc_unit = w98_at<std::uintptr_t>(sys, 3112);
        w98_at<std::uint32_t>(sc_unit, 448) |= 2U;

        std::uint8_t cg_desc[136];
        std::memset(cg_desc, 0, sizeof(cg_desc));
        sub_141C9FFE0(cg_desc, "FMOD ChannelGroup Target Unit");
        w98_at<std::uint64_t>(cg_desc, 32) = 0x10100ULL;
        err = sub_141C7CE10(a1, cg_desc, reinterpret_cast<void*>(sys + 3120));
        if (err) return do_cleanup();
        std::uintptr_t cg_unit = w98_at<std::uintptr_t>(sys, 3120);
        using active_t = void (*)(std::uintptr_t);
        w98_at<active_t>(w98_at<std::uintptr_t>(cg_unit, 0), 160)(cg_unit);
        w98_at<std::uint32_t>(cg_unit, 448) |= 2U;
        using add_in_t = std::uint32_t (*)(std::uintptr_t, std::uintptr_t, std::int64_t);
        err = w98_at<add_in_t>(w98_at<std::uintptr_t>(sc_unit, 0), 80)(sc_unit, cg_unit, 0);
        if (err) return do_cleanup();
    }

    if (a1 == -38320) { err = 37; return do_cleanup(); }
    err = sub_141C7CAB0(a1, "FMOD master group", reinterpret_cast<void*>(sys + 38320),
                        w98_at<std::int64_t>(sys, 2016) != 0 ? 1 : 0, 1);
    if (err) return do_cleanup();

    std::int64_t gcrit = qword_143254DA8;
    if (!gcrit) {
        err = sub_141CA0470(&qword_143254DA8, 0);
        if (err) return do_cleanup();
        gcrit = qword_143254DA8;
        cleanup_global_crit = &qword_143254DA8;
    }
    if (a1 == -38496) { err = 37; return do_cleanup(); }

    std::int64_t sg_mem = sw_w_141c984c0(off_142BCD7B0[1], 136, kFile, 9761, 0);
    std::uintptr_t sg = cfg2_141c9b020(sg_mem);
    if (!sg) { err = 43; return do_cleanup(); }
    sub_141CA04F0(qword_143254DA8);
    std::uintptr_t sg_next = w98_at<std::uintptr_t>(sys, 38528);
    w98_at<std::uintptr_t>(sg, 8) = sys + 38528;
    w98_at<std::uintptr_t>(sg, 0) = sg_next;
    w98_at<std::uintptr_t>(sg_next, 8) = sg;
    w98_at<std::uintptr_t>(sys, 38528) = sg;
    w98_at<std::int64_t>(sg, 32) = a1;
    sub_141CA0570(qword_143254DA8);

    std::uintptr_t sg_name = cfg28_141ca0c10("FMOD master group");
    w98_at<std::uintptr_t>(sg, 104) = sg_name;
    if (!sg_name) {
        if (gcrit) { sub_141CA04F0(gcrit); sub_141C9A780(reinterpret_cast<void*>(sg)); sub_141CA0570(gcrit); }
        else { sub_141C9A780(reinterpret_cast<void*>(sg)); }
        err = 43;
        return do_cleanup();
    }
    w98_at<std::uintptr_t>(sys, 38496) = sg;

    if ((w98_at<std::uint8_t>(sys, 48) & 4) == 0) {
        std::uintptr_t dsp_pool = w98_at<std::uintptr_t>(sys, 2016);
        using init_pool_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t);
        err = w98_at<init_pool_t>(w98_at<std::uintptr_t>(dsp_pool, 0), 16)(dsp_pool, w98_at<std::uint32_t>(sys, 38304));
        if (err) return do_cleanup();

        std::uintptr_t drv = w98_at<std::uintptr_t>(sys, 1968);
        if (w98_at<std::uintptr_t>(drv, 464)) {
            w98_at<void (*)()>(drv, 64) = sub_141CD0300;
            using start_t = std::uint32_t (*)(std::uintptr_t);
            err = w98_at<start_t>(drv, 464)(drv ? drv + 56 : 0);
            if (err) return do_cleanup();
        } else if (w98_at<std::uint32_t>(drv, 284)) {
            err = sub_141CD1810();
            if (err) return do_cleanup();
        }
    }

    if (a2 > 0) {
        std::int64_t ch_pool_mem = sub_141C97500(off_142BCD7B0[1], 600, kFile, 6798, 0, 0);
        std::int64_t ch_pool = struct_ctor_141cd20e0(ch_pool_mem);
        w98_at<std::int64_t>(sys, 2008) = ch_pool;
        if (!ch_pool) { err = 43; return do_cleanup(); }
        w98_at<std::int64_t>(static_cast<std::uintptr_t>(ch_pool), 96) = a1;
        err = sub_141CD15A0(ch_pool, static_cast<std::uint32_t>(a2));
        if (err) return do_cleanup();

        std::int64_t ch_arr = sw_w_141c984c0(off_142BCD7B0[1], 672 * a2, kFile, 6820, 0);
        w98_at<std::int64_t>(sys, 584) = ch_arr;
        if (!ch_arr) { err = 43; return do_cleanup(); }
        w98_at<std::int32_t>(sys, 576) = a2;
        std::uintptr_t list_head = (a1 == -1264) ? 0 : (sys + 1272);
        for (std::int32_t i = 0; i < w98_at<std::int32_t>(sys, 576); ++i) {
            std::uintptr_t ch_ptr = w98_at<std::uintptr_t>(sys, 584) + 672 * static_cast<std::ptrdiff_t>(i);
            sub_141C8F450(static_cast<std::int64_t>(ch_ptr), static_cast<std::uint32_t>(i), a1);
            std::uintptr_t first = w98_at<std::uintptr_t>(list_head, 0);
            std::uintptr_t node = ch_ptr + 8;
            w98_at<std::uintptr_t>(node, 0) = first;
            w98_at<std::uintptr_t>(node, 8) = list_head;
            w98_at<std::uintptr_t>(first, 8) = node;
            w98_at<std::uintptr_t>(list_head, 0) = node;
            sub_141C92D60(static_cast<std::int64_t>(ch_ptr), w98_at<std::int64_t>(sys, 38320));
        }
    }

    if (!w98_at<std::int64_t>(sys, 38576)) {
        err = sub_141CA0470(reinterpret_cast<void*>(sys + 38576), 0);
        if (err) return do_cleanup();
    }

    if (!w98_at<std::uint8_t>(sys, 40200) && (w98_at<std::uint8_t>(sys, 48) & 1) == 0) {
        err = sub_141CA0470(reinterpret_cast<void*>(sys + 40208), 0);
        if (err) return do_cleanup();
        std::int64_t c0 = w98_at<std::int64_t>(sys, 40208);
        err = sub_141CA0470(reinterpret_cast<void*>(sys + 40216), 0);
        if (err) { if (c0) sub_141CA0510(c0, 0); return do_cleanup(); }
        std::int64_t c1 = w98_at<std::int64_t>(sys, 40216);
        err = sub_141CA0470(reinterpret_cast<void*>(sys + 40224), 0);
        if (err) { if (c1) sub_141CA0510(c1, 0); if (c0) sub_141CA0510(c0, 0); return do_cleanup(); }
        std::int64_t c2 = w98_at<std::int64_t>(sys, 40224);
        err = sub_141CA13E0(reinterpret_cast<void*>(sys + 39864), "FMOD stream thread", sub_141C88DF0, a1,
                            2, 0, w98_at<std::int32_t>(sys, 38220), 0, 10, a1);
        if (err) {
            if (c2) sub_141CA0510(c2, 0);
            if (c1) sub_141CA0510(c1, 0);
            if (c0) sub_141CA0510(c0, 0);
            return do_cleanup();
        }
        w98_at<std::uint8_t>(sys, 40200) = 1;
    }

    if (!off_142BCD7B0[8]) {
        err = sub_141CA0470(off_142BCD7B0 + 8, 0);
        if (err) return do_cleanup();
        cleanup_c8 = off_142BCD7B0 + 8;
    }
    if (!off_142BCD7B0[9]) {
        err = sub_141CA0470(off_142BCD7B0 + 9, 0);
        if (err) return do_cleanup();
        cleanup_c9 = off_142BCD7B0 + 9;
    }

    if ((w98_at<std::uint8_t>(sys, 48) & 4) == 0) {
        if (std::uint32_t n = w98_at<std::uint32_t>(sys, 38112)) {
            err = sub_141CAB0D0(a1 + 40648, 2, 64, n);
            if (err) return do_cleanup();
            for (std::int32_t i = 0; i < w98_at<std::int32_t>(sys, 40664); ++i) {
                std::uintptr_t codec = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(sys, 40672), 8 * i), 1520);
                w98_at<std::uintptr_t>(codec, 608) = codec + 564;
                w98_at<std::int64_t>(codec, 416) = w98_at<std::int64_t>(sys, 40936);
                w98_at<std::uint16_t>(codec, 564) = 17;
            }
        }
        if (std::uint32_t n = w98_at<std::uint32_t>(sys, 38108)) {
            err = sub_141CAB0D0(a1 + 40352, 1, 1152, n);
            if (err) return do_cleanup();
            for (std::int32_t i = 0; i < w98_at<std::int32_t>(sys, 40368); ++i) {
                std::uintptr_t codec = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(sys, 40376), 8 * i), 1520);
                w98_at<std::uint32_t>(codec, 392) = 0;
                w98_at<std::int64_t>(codec, 128) = 0;
                w98_at<std::uint32_t>(codec, 456) = 0;
                if (void* buf = w98_at<void*>(codec, 432)) sub_1404FFA10(buf, 0, w98_at<std::uint32_t>(codec, 452));
                using rst_t = void (*)(std::uintptr_t);
                if (rst_t rst = w98_at<rst_t>(codec, 296)) rst(codec + 56);
            }
        }
        if (std::uint32_t n = w98_at<std::uint32_t>(sys, 38120)) {
            std::uint32_t tmp_desc = 0;
            err = sub_141CD62D0(w98_at<std::int64_t>(sys, 37824), w98_at<std::uint32_t>(sys, 38100), &tmp_desc);
            if (err) return do_cleanup();
            err = sub_141CAB0D0(a1 + 40944, 5, 512, n);
            if (err) { sub_141C7C400(a1, 0); return do_cleanup(); }
            for (std::int32_t i = 0; i < w98_at<std::int32_t>(sys, 40960); ++i) {
                std::uintptr_t codec = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(sys, 40968), 8 * i), 1520);
                w98_at<std::uint32_t>(codec, 392) = 0;
                w98_at<std::int64_t>(codec, 128) = 0;
            }
        }
        if (std::uint32_t n = w98_at<std::uint32_t>(sys, 38124)) {
            err = sub_141CAB0D0(a1 + 41240, 6, 1024, n);
            if (err) { sub_141C7C400(a1, 0); return do_cleanup(); }
            for (std::int32_t i = 0; i < w98_at<std::int32_t>(sys, 41256); ++i) {
                std::uintptr_t codec = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(sys, 41264), 8 * i), 1520);
                w98_at<std::uint32_t>(codec, 392) = 0;
                w98_at<std::int64_t>(codec, 128) = 0;
            }
        }
    }

    std::uint8_t rev_props[128];
    std::memset(rev_props, 0, sizeof(rev_props));
    w98_at<std::int32_t>(rev_props, 4) = -1;
    w98_at<float>(rev_props, 8) = 1.0f;
    w98_at<std::int32_t>(rev_props, 12) = -10000;
    w98_at<std::int32_t>(rev_props, 16) = -10000;
    w98_at<float>(rev_props, 24) = 1.0f;
    w98_at<float>(rev_props, 28) = 1.0f;
    w98_at<float>(rev_props, 32) = 1.0f;
    w98_at<std::int32_t>(rev_props, 36) = -2602;
    w98_at<float>(rev_props, 40) = 0.007f;
    w98_at<std::int32_t>(rev_props, 44) = 200;
    std::memcpy(rev_props + 48, xmmword_1427DEB70, 16);
    w98_at<float>(rev_props, 64) = 250.0f;
    w98_at<std::int32_t>(rev_props, 76) = 831;
    std::memcpy(rev_props + 80, xmmword_1426B5540, 16);
    std::memcpy(rev_props + 96, xmmword_1426B5540, 16);

    err = sub_141CDEDC0(a1 + 39184, a1, 0, 1);
    if (err) return do_cleanup();
    err = sub_141C874C0(a1, rev_props, 0);
    if (err) return do_cleanup();
    err = sub_141CDEDC0(a1 + 42064, a1, 0, 1);
    if (err) return do_cleanup();
    err = sub_141C86570(a1, rev_props, 0);
    if (err) return do_cleanup();

    if ((w98_at<std::uint8_t>(sys, 48) & 0x20) != 0) {
        err = sub_141D15490(w98_at<std::uint16_t>(sys, 38200));
        if (err) return do_cleanup();
        profile_started = true;
        if ((err = sub_141D165B0()) != 0) return do_cleanup();
        if ((err = sub_141D16E20()) != 0) return do_cleanup();
        if ((err = sub_141D17060()) != 0) return do_cleanup();
        if ((err = sub_141D17310()) != 0) return do_cleanup();
    }

    err = sub_141CDDF50(a1 + 38680, w98_at<std::uint32_t>(sys, 576),
                        w98_at<std::uint32_t>(sys, 1992), w98_at<std::uint32_t>(sys, 1996));
    if (err) return do_cleanup();

    std::int32_t max_spk = w98_at<std::int32_t>(sys, 1996);
    if (max_spk <= w98_at<std::int32_t>(sys, 1992)) max_spk = w98_at<std::int32_t>(sys, 1992);
    err = sub_141CDE370(a1 + 38712, w98_at<std::uint32_t>(sys, 38208), static_cast<std::uint32_t>(max_spk));
    if (err) return do_cleanup();

    w98_at<std::uint8_t>(sys, 33) = 1;
    sub_141C98A30(off_142BCD7B0);
    return 0;
}

static std::uint32_t w98_asf_read_meta_str(std::int64_t codec, std::int64_t file, std::int32_t byte_len, const char* tag_name) {
    if (!byte_len) return 0;
    std::int32_t rd = 0;
    std::uint32_t err = sub_141CA30C0(file, word_14327D480, 1, byte_len, &rd);
    if (err || rd != byte_len) return err;
    std::int32_t wchars = byte_len / 2;
    const void* out_ptr = word_14327D480;
    std::int32_t out_len = byte_len - 2;
    std::int32_t out_type = 4;
    if (std::wcstombs(Dest, word_14327D480, 0x1000) == static_cast<std::size_t>(wchars - 1)) {
        out_ptr = Dest;
        out_len = wchars - 1;
        out_type = 3;
    }
    return sub_141CA41E0(codec, 6, tag_name, out_ptr, out_len, out_type, 0);
}

// 0x141D0C7EF (2304B) [IDA 0x141D0BBEF]
std::uint32_t FmodCodecTagReadAsf(std::int64_t a1) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_tag.cpp";

    std::uintptr_t c = static_cast<std::uintptr_t>(a1);
    std::int64_t file = w98_at<std::int64_t>(c, 480);
    std::uint32_t err = sub_141CA3670(file, 0, 2);
    if (err) return err;
    std::uint32_t file_size = 0;
    err = sub_141CA3A30(w98_at<std::int64_t>(c, 480), &file_size);
    if (err) return err;
    err = sub_141CA3670(w98_at<std::int64_t>(c, 480), 0, 0);
    if (err) return err;

    std::uint64_t pos = 0;
    while (true) {
        err = sub_141CA3670(w98_at<std::int64_t>(c, 480), static_cast<std::uint32_t>(pos), 0);
        if (err) return err;
        std::uint64_t hdr[3] = {};
        std::int32_t rd = 0;
        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), hdr, 1, 24, &rd);
        if (err || rd != 24) return err;

        if (hdr[0] == 0x11CF668E75B22630ULL && hdr[1] == 0x6CCE6200AA00D9A6ULL) {
            std::int32_t obj_count = 0;
            err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), &obj_count, 1, 6, &rd);
            if (err || rd != 6) return err;

            std::int32_t sub_off = 30;
            for (std::int32_t i = 0; i < obj_count; ++i) {
                err = sub_141CA3670(w98_at<std::int64_t>(c, 480), static_cast<std::uint32_t>(pos + sub_off), 0);
                if (err) return err;
                std::uint64_t sub_hdr[3] = {};
                err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), sub_hdr, 1, 24, &rd);
                if (err || rd != 24) return err;

                if (sub_hdr[0] == 0x11CF668E75B22633ULL && sub_hdr[1] == 0x6CCE6200AA00D9A6ULL) {
                    std::int32_t lens[5] = {};
                    const char* names[5] = {"TITLE", "AUTHOR", "COPYRIGHT", "DESCRIPTION", "RATING"};
                    for (int k = 0; k < 5; ++k) {
                        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), &lens[k], 2, 1, &rd);
                        if (err || rd != 1) return err;
                    }
                    for (int k = 0; k < 5; ++k) {
                        err = w98_asf_read_meta_str(a1, w98_at<std::int64_t>(c, 480), lens[k], names[k]);
                        if (err) return err;
                    }
                } else if (sub_hdr[0] == 0x11D2E307D2D0A440ULL && sub_hdr[1] == 0x50A85EC9A000F097ULL) {
                    std::uint16_t desc_cnt = 0;
                    err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), &desc_cnt, 2, 1, &rd);
                    if (err || rd != 1) return err;
                    for (std::uint16_t d = 0; d < desc_cnt; ++d) {
                        std::uint16_t name_len = 0, val_type = 0, val_len = 0;
                        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), &name_len, 2, 1, &rd);
                        if (err || rd != 1) return err;
                        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), word_1432804B0, 1, name_len, &rd);
                        if (err || rd != name_len) return err;
                        std::wcstombs(byte_14327F4A0, word_1432804B0, 0x1000);
                        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), &val_type, 2, 1, &rd);
                        if (err || rd != 1) return err;
                        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), &val_len, 2, 1, &rd);
                        if (err || rd != 1) return err;

                        void* buf = reinterpret_cast<void*>(sw_w_141c984c0(off_142BCD7B0[1], val_len, kFile, 1152, 0));
                        if (!buf) return 43;
                        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), buf, 1, val_len, &rd);
                        if (err || rd != val_len) return err;

                        if (val_type == 0) {
                            std::size_t wchars = val_len >> 1;
                            if (std::wcstombs(reinterpret_cast<char*>(word_1432804B0),
                                              static_cast<const wchar_t*>(buf), 0x1000) == wchars - 1) {
                                err = sub_141CA41E0(a1, 6, byte_14327F4A0, word_1432804B0,
                                                    static_cast<std::int32_t>(wchars - 1), 3, 0);
                            } else {
                                err = sub_141CA41E0(a1, 6, byte_14327F4A0, buf, val_len - 2, 4, 0);
                            }
                        } else if (val_type == 2) {
                            err = sub_141CA41E0(a1, 6, byte_14327F4A0, buf, val_len, 0, 0);
                        } else if (val_type == 3 || (val_type >= 4 && val_type <= 5)) {
                            err = sub_141CA41E0(a1, 6, byte_14327F4A0, buf, val_len, 1, 0);
                        } else {
                            err = sub_141CA41E0(a1, 6, byte_14327F4A0, buf, val_len, 3, 0);
                        }
                        if (err) return err;
                        sub_141C97A20(off_142BCD7B0[1], buf, kFile, 1213);
                    }
                }
                sub_off += static_cast<std::int32_t>(sub_hdr[2]);
            }
        }

        pos += hdr[2];
        if (pos >= file_size || !hdr[2]) return 0;
    }
}

// 0x141CABD3D (1886B) [IDA 0x141CAB13D]
std::uint32_t FmodDspCodecPoolInit(std::int64_t a1, std::int32_t a2, std::int32_t a3, std::int32_t a4) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_dsp_codecpool.cpp";

    std::uintptr_t pool = static_cast<std::uintptr_t>(a1);
    std::uintptr_t sys = w98_at<std::uintptr_t>(pool, 8);
    if (!w98_at<std::int64_t>(sys, 2016)) return 49;
    if (a4 >= 256) return 37;

    std::int64_t crit = w98_at<std::int64_t>(sys, 3096);
    sub_141CA04F0(crit);
    std::int32_t existing = w98_at<std::int32_t>(pool, 16);
    if (existing > 0) {
        sub_141CA0570(crit);
        return (existing == a4) ? 0 : 33;
    }

    std::uintptr_t* arr = reinterpret_cast<std::uintptr_t*>(
        sw_w_141c984c0(off_142BCD7B0[1], 8 * a4, kFile, 110, 0x200000));
    w98_at<std::uintptr_t*>(pool, 24) = arr;
    if (!arr) {
        sub_141CA0570(crit);
        return 43;
    }

    std::uint8_t desc[232];
    std::memcpy(desc, sub_141D26F40(), sizeof(desc));

    auto release_all = [&]() {
        for (std::int32_t k = 0; k < a4; ++k) {
            if (arr[k]) {
                using rel_t = void (*)(std::uintptr_t, std::uint8_t);
                w98_at<rel_t>(w98_at<std::uintptr_t>(arr[k], 0), 64)(arr[k], 1);
            }
        }
    };

    for (std::int32_t i = 0; i < a4; ++i) {
        w98_at<std::int32_t>(desc, 36) = 2;
        w98_at<std::int32_t>(desc, 160) = 2;
        w98_at<std::int32_t>(desc, 172) = a2;
        w98_at<std::int32_t>(desc, 192) = a3;
        switch (a2) {
            case 1: w98_at<std::int32_t>(desc, 168) = 30192; break;
            case 2: w98_at<std::int32_t>(desc, 168) = 2808; break;
            case 5: w98_at<std::int32_t>(desc, 168) = 25080; break;
            case 6: w98_at<std::int32_t>(desc, 168) = 22904; break;
            case 8:
                w98_at<std::int32_t>(desc, 192) = 256;
                w98_at<std::int32_t>(desc, 168) = 19760;
                break;
            default:
                sub_141CA0570(crit);
                release_all();
                return 25;
        }

        std::uintptr_t dsp = 0;
        std::uint32_t err = sub_141C7CF80(static_cast<std::int64_t>(sys), desc, &dsp, 1);
        if (err) {
            sub_141CA0570(crit);
            release_all();
            return err;
        }
        w98_at<std::uint32_t>(dsp, 448) = 0;

        std::uintptr_t codec_ptr = 0;
        const void* cdesc = nullptr;
        std::uintptr_t sys_cur = w98_at<std::uintptr_t>(pool, 8);
        if (a2 == 1) {
            err = sub_141CD62D0(w98_at<std::int64_t>(sys_cur, 37824), w98_at<std::uint32_t>(sys_cur, 38096), &cdesc);
            if (err) {
                using rel_t = void (*)(std::uintptr_t, std::uint8_t);
                w98_at<rel_t>(w98_at<std::uintptr_t>(dsp, 0), 64)(dsp, 1);
                sub_141CA0570(crit);
                release_all();
                return err;
            }
            std::memcpy(reinterpret_cast<void*>(dsp + 11040), cdesc, 248);
            w98_at<void*>(dsp, 11120) = loc_141CAAF68 + 8;
            codec_ptr = dsp + 10896;
            w98_at<std::uintptr_t>(dsp, 1520) = codec_ptr;
            w98_at<std::int32_t>(dsp, 1476) = 11;
            w98_at<std::uintptr_t>(dsp, 11392) = dsp + 11440;
        } else if (a2 == 2) {
            codec_ptr = dsp + 2192;
            err = sub_141CD62D0(w98_at<std::int64_t>(sys_cur, 37824), w98_at<std::uint32_t>(sys_cur, 38092), &cdesc);
            if (err) {
                using rel_t = void (*)(std::uintptr_t, std::uint8_t);
                w98_at<rel_t>(w98_at<std::uintptr_t>(dsp, 0), 64)(dsp, 1);
                sub_141CA0570(crit);
                release_all();
                return err;
            }
            std::memcpy(reinterpret_cast<void*>(dsp + 2336), cdesc, 248);
            w98_at<void*>(dsp, 2416) = loc_141CAAF68 + 8;
            w98_at<std::int32_t>(dsp, 1476) = 7;
            w98_at<std::uintptr_t>(dsp, 1520) = codec_ptr;
        } else if (a2 == 5) {
            err = sub_141CD62D0(w98_at<std::int64_t>(sys_cur, 37824), w98_at<std::uint32_t>(sys_cur, 38100), &cdesc);
            if (err) {
                using rel_t = void (*)(std::uintptr_t, std::uint8_t);
                w98_at<rel_t>(w98_at<std::uintptr_t>(dsp, 0), 64)(dsp, 1);
                sub_141CA0570(crit);
                release_all();
                return err;
            }
            std::memcpy(reinterpret_cast<void*>(dsp + 5920), cdesc, 248);
            w98_at<void*>(dsp, 6000) = loc_141CAAF68 + 8;
            codec_ptr = dsp + 5776;
            w98_at<std::uintptr_t>(dsp, 1520) = codec_ptr;
            w98_at<std::int32_t>(dsp, 1476) = 12;
            w98_at<std::uintptr_t>(dsp, 6600) = dsp + 6664;
        } else if (a2 == 6) {
            std::memcpy(reinterpret_cast<void*>(dsp + 10016), cfg20_141d26b40(), 248);
            w98_at<void*>(dsp, 10096) = loc_141CAAF68 + 8;
            codec_ptr = dsp + 9872;
            w98_at<std::uintptr_t>(dsp, 1520) = codec_ptr;
            w98_at<std::int32_t>(dsp, 1476) = 15;
            cfg2_141d278d0(static_cast<std::int64_t>(codec_ptr), static_cast<std::int64_t>(dsp + 10464), 2);
        } else {
            codec_ptr = dsp + 18960;
            std::memcpy(reinterpret_cast<void*>(dsp + 19104), fmod_init_desc_141cb0580(), 248);
            w98_at<void*>(dsp, 19184) = loc_141CAAF68 + 8;
            w98_at<std::int32_t>(dsp, 1476) = 2;
            w98_at<std::uintptr_t>(dsp, 1520) = codec_ptr;
        }

        w98_at<std::uintptr_t>(codec_ptr, 480) = dsp + 664;
        w98_at<std::uintptr_t>(codec_ptr, 64) = dsp + 1220;
        w98_at<std::uint32_t>(codec_ptr, 392) = 0;
        w98_at<std::uint32_t>(codec_ptr, 408) |= 1U;
        w98_at<std::int64_t>(dsp, 656) = a1;
        w98_at<std::int32_t>(dsp, 1208) = i;
        sub_141CA97E0(static_cast<std::int64_t>(dsp), 1, 1);
        w98_at<std::uint8_t>(pool, 32 + i) = 0;
        arr[i] = dsp;
    }

    w98_at<std::int32_t>(pool, 16) = a4;
    sub_141CA0570(crit);
    return 0;
}
