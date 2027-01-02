// Wave 98: FMOD CodecMOD::openInternal (Tier 5 sound)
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
std::uint32_t sub_141CA3670(std::int64_t file, std::uint32_t pos, std::int64_t origin);
std::uint32_t sub_141CA30C0(std::int64_t file, void* buf, std::int32_t elem_sz, std::int32_t cnt, std::int32_t* out_rd);
std::uint32_t sub_141CA0190(const void* a, const void* b, std::size_t n);
std::uint32_t sub_141CA41E0(std::int64_t codec, std::int32_t tag_type, const char* name,
                            const void* data, std::int32_t len, std::int32_t dtype, std::int32_t uniq);
void sub_1402F73C0(char* dst, const char* fmt, ...);
std::uint32_t sub_141CA2CA0(std::int64_t file, std::uint32_t* out_u16);
std::uint32_t sub_141CA2940(std::int64_t file, void* out_u8);
void sub_141D52BE0(std::int64_t codec, std::uint8_t finetune, void* out_rate);
std::uint32_t sub_141CA2840(std::int64_t file, void* out_u8);
void sub_1404FFA10(void* dst, std::int32_t val, std::size_t sz);
std::uint32_t sub_141C7DB50(std::int64_t sys, std::int32_t a2, std::uint32_t mode, void* exinfo, void* out_snd);
std::uint32_t sub_141CA2900(std::int64_t file, void* out_u8);
std::uint32_t sub_141CA2980(std::int64_t file, void* out_u32);
std::int64_t sw_w_141c984c0(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t flags);
void cfg2_141c90110(void* ch);
std::uint32_t sub_141CA3A30(std::int64_t file, std::uint32_t* out_pos);
void sub_141CA01D0(void* dst, const void* src, std::size_t sz);
void sub_141C9FFE0(void* dst, const char* src);
std::uint32_t sub_141C7CF80(std::int64_t sys, void* desc, void* out_dsp, std::uint8_t a4);
std::int64_t cfg2_141cd03a0(std::int64_t mem);
std::uint32_t sub_141CCFA70(std::int64_t pool, std::int64_t sys, std::int64_t a3, std::uint32_t count);
void struct_ctor_141d39b30(std::int64_t obj);
std::uint32_t sub_141CCFBB0(std::int64_t pool, std::uint32_t idx, std::int64_t ch, std::int64_t dsp);
void sub_141D53110(std::int64_t codec, std::uint8_t reset);
void sub_141D03750(std::int64_t codec, std::int64_t a2);
void sub_141D53970(std::int64_t codec);

extern void** off_142BCD7B0;
extern std::uint32_t dword_142BD6F80[];
}

static std::uint32_t w98_mod_bytes_for_samples(std::int32_t fmt, std::uint32_t samples, std::uint32_t ch) {
    switch (fmt) {
        case 1: return ch * samples;
        case 2: return ch * (2 * samples);
        case 3: return ch * (3 * samples);
        case 4:
        case 5: return ch * (4 * samples);
        case 6: return ch * (((samples + 13) / 14) * 8);
        case 7: return ch * (36 * ((samples + 63) >> 6));
        case 8:
        case 9: return ch * (((samples + 27) / 28) * 16);
        case 10:
        case 11:
        case 12:
        case 13:
        case 15: return samples;
        default: return 0;
    }
}

// 0x141D031E8 (2380B) [IDA 0x141D025E8]
std::uint32_t FmodCodecModOpen(std::int64_t a1, std::uint32_t a2, std::int64_t a3) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_mod.cpp";

    std::uintptr_t c = static_cast<std::uintptr_t>(a1);
    std::uintptr_t file = w98_at<std::uintptr_t>(c, 480);
    if ((w98_at<std::uint32_t>(file, 424) & 1) == 0) return 25;

    off_142BCD7B0 = w98_at<void**>(c, 48);
    w98_at<std::int32_t>(c, 136) = 11;
    w98_at<std::int64_t>(c, 472) = 0;
    w98_at<std::int32_t>(c, 56) = 0;
    w98_at<std::int64_t>(c, 64) = 0;

    std::uint32_t err = sub_141CA3670(static_cast<std::int64_t>(file), 0, 0);
    if (err) return err;

    std::uint32_t file_len = 0;
    using get_size_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t*);
    file = w98_at<std::uintptr_t>(c, 480);
    err = w98_at<get_size_t>(w98_at<std::uintptr_t>(file, 0), 24)(file, &file_len);
    if (err) return err;

    w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 480), 424) |= 8U;
    auto clear_be_and_ret = [&](std::uint32_t code) -> std::uint32_t {
        w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 480), 424) &= ~8U;
        return code;
    };

    err = sub_141CA3670(w98_at<std::int64_t>(c, 480), 1080, 0);
    if (err) return clear_be_and_ret(err);

    char sig[4] = {};
    err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), sig, 1, 4, nullptr);
    if (err) return clear_be_and_ret(err);

    if (sub_141CA0190(sig, "M.K.", 4) && sub_141CA0190(sig, "M!K!", 4) &&
        sub_141CA0190(sig, "6CHN", 4) && sub_141CA0190(sig, "8CHN", 4) &&
        sub_141CA0190(sig + 2, "CH", 2) && sub_141CA0190(sig + 1, "CHN", 3)) {
        return clear_be_and_ret(25);
    }

    std::int32_t num_ch = 0;
    if (!sub_141CA0190(sig, "M.K.", 4) || !sub_141CA0190(sig, "M!K!", 4) || !sub_141CA0190(sig, "FLT4", 4)) {
        num_ch = 4;
    } else if (!sub_141CA0190(sig, "6CHN", 4)) {
        num_ch = 6;
    } else if (!sub_141CA0190(sig, "8CHN", 4)) {
        num_ch = 8;
    } else if (!sub_141CA0190(sig + 2, "CH", 2)) {
        char tmp[3] = {sig[0], sig[1], '\0'};
        num_ch = std::atoi(tmp);
    } else if (!sub_141CA0190(sig + 1, "CHN", 3)) {
        num_ch = sig[0] - '0';
    }
    w98_at<std::int32_t>(c, 1032) = num_ch;
    if (num_ch < 1 || num_ch > 32) return clear_be_and_ret(25);

    err = sub_141CA41E0(a1, 9, "Number of channels", reinterpret_cast<void*>(c + 1032), 4, 1, 0);
    if (err) return err;

    err = sub_141CA3670(w98_at<std::int64_t>(c, 480), 0, 0);
    if (err) return clear_be_and_ret(err);

    std::memset(reinterpret_cast<void*>(c + 1040), 0, 512);
    w98_at<std::int64_t>(c, 752) = 0;
    w98_at<float>(c, 2792) = 0.8f;
    w98_at<float>(c, 2788) = 1.0f;
    w98_at<std::uint8_t>(c, 2810) = 1;
    w98_at<std::int32_t>(c, 2060) = 31;
    w98_at<std::int32_t>(c, 1904) = 6;
    w98_at<std::int32_t>(c, 1908) = 125;
    w98_at<std::int32_t>(c, 2048) = 0;
    w98_at<std::int32_t>(c, 2784) = 0;

    err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), reinterpret_cast<void*>(c + 496), 1, 20, nullptr);
    if (err) return clear_be_and_ret(err);

    for (std::int32_t s = 0; s < w98_at<std::int32_t>(c, 2060); ++s) {
        std::uintptr_t smp = c + 2848 + 56 * static_cast<std::ptrdiff_t>(s);
        std::memset(reinterpret_cast<void*>(smp), 0, 56);
        char sname[24] = {};
        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), sname, 1, 22, nullptr);
        if (err) return clear_be_and_ret(err);
        for (int i = 0; i < 22; ++i) {
            if (sname[i] < 32) sname[i] = 0;
        }
        char tag_buf[264];
        sub_1402F73C0(tag_buf, "Sample name %d", s);
        err = sub_141CA41E0(a1, 9, tag_buf, sname, 22, 3, 0);
        if (err) return err;

        std::uint32_t slen = 0, lstart = 0, llen = 0;
        std::uint8_t vol = 0;
        err = sub_141CA2CA0(w98_at<std::int64_t>(c, 480), &slen);
        if (err) return clear_be_and_ret(err);
        slen *= 2;
        err = sub_141CA2940(w98_at<std::int64_t>(c, 480), reinterpret_cast<void*>(smp + 8));
        if (err) return clear_be_and_ret(err);
        sub_141D52BE0(a1, w98_at<std::uint8_t>(smp, 8), reinterpret_cast<void*>(smp + 8));
        err = sub_141CA2840(w98_at<std::int64_t>(c, 480), &vol);
        if (err) return clear_be_and_ret(err);
        w98_at<std::uint8_t>(smp, 12) = vol;
        err = sub_141CA2CA0(w98_at<std::int64_t>(c, 480), &lstart);
        if (err) return clear_be_and_ret(err);
        if (2 * lstart < slen) lstart *= 2;
        err = sub_141CA2CA0(w98_at<std::int64_t>(c, 480), &llen);
        if (err) return clear_be_and_ret(err);
        llen *= 2;
        if (lstart + llen > slen) llen = slen - lstart;

        bool looping = (llen > 2);
        std::uint32_t smode = looping ? 1098U : 1097U;
        if (!looping) { lstart = 0; llen = slen; }

        if (slen) {
            std::uint32_t exinfo[56];
            sub_1404FFA10(exinfo, 0, 216);
            exinfo[0] = 216;
            exinfo[1] = slen;
            exinfo[3] = 1;
            exinfo[4] = w98_at<std::uint32_t>(smp, 8);
            exinfo[5] = 1;
            err = sub_141C7DB50(w98_at<std::int64_t>(c, 40), 0, smode, exinfo, reinterpret_cast<void*>(smp));
            if (err) return clear_be_and_ret(err);
            if (looping) {
                std::uintptr_t snd = w98_at<std::uintptr_t>(smp, 0);
                using set_loop_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t, std::int64_t, std::uint32_t, std::int32_t);
                err = w98_at<set_loop_t>(w98_at<std::uintptr_t>(snd, 0), 344)(snd, lstart, 2, lstart + llen - 1, 2);
                if (err) return clear_be_and_ret(err);
            }
            w98_at<std::uint32_t>(smp, 16) = lstart;
            w98_at<std::uint32_t>(smp, 20) = llen;
        }
    }

    err = sub_141CA2900(w98_at<std::int64_t>(c, 480), reinterpret_cast<void*>(c + 2044));
    if (err) return clear_be_and_ret(err);
    err = sub_141CA2840(w98_at<std::int64_t>(c, 480), nullptr);
    if (err) return clear_be_and_ret(err);
    sub_1404FFA10(reinterpret_cast<void*>(c + 776), 0, 256);
    err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), reinterpret_cast<void*>(c + 776), 1, 128, nullptr);
    if (err) return clear_be_and_ret(err);

    std::int32_t max_pat = w98_at<std::int32_t>(c, 2048);
    for (int i = 0; i < 128; ++i) {
        std::int32_t v = w98_at<std::uint8_t>(c, 776 + i);
        if (v > max_pat) max_pat = v;
    }
    w98_at<std::int32_t>(c, 2048) = max_pat + 1;

    err = sub_141CA2980(w98_at<std::int64_t>(c, 480), nullptr);
    if (err) return clear_be_and_ret(err);

    for (std::int32_t ch = 0; ch < w98_at<std::int32_t>(c, 1032); ++ch) {
        std::uintptr_t slot = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 960, kFile, 1604, 0));
        w98_at<std::uintptr_t>(slot, 0) = slot;
        w98_at<std::uintptr_t>(slot, 8) = slot;
        w98_at<std::uintptr_t>(slot, 16) = 0;
        cfg2_141c90110(reinterpret_cast<void*>(slot + 32));
        w98_at<std::uintptr_t>(c, 1040 + 8 * ch) = slot;
    }

    for (std::int32_t ch = 0; ch < w98_at<std::int32_t>(c, 1032); ++ch) {
        w98_at<std::uint8_t>(c, 1912 + ch) = (((ch + 1) & 2) != 0) ? 0xFF : 0x00;
    }

    std::int32_t npats = w98_at<std::int32_t>(c, 2048);
    w98_at<std::int32_t>(c, 2052) = npats;
    std::int64_t pat_arr = sw_w_141c984c0(off_142BCD7B0[1], 16 * npats, kFile, 1624, 0);
    w98_at<std::int64_t>(c, 752) = pat_arr;
    if (!pat_arr) return clear_be_and_ret(43);

    for (std::int32_t p = 0; p < w98_at<std::int32_t>(c, 2048); ++p) {
        std::uintptr_t pslot = w98_at<std::uintptr_t>(c, 752) + 16 * static_cast<std::ptrdiff_t>(p);
        w98_at<std::int32_t>(pslot, 0) = 64;
        std::uint8_t* pdata = reinterpret_cast<std::uint8_t*>(
            sw_w_141c984c0(off_142BCD7B0[1], 320 * w98_at<std::int32_t>(c, 1032), kFile, 1647, 0));
        w98_at<std::uint8_t*>(pslot, 8) = pdata;
        if (!pdata) return clear_be_and_ret(43);

        std::int32_t total_notes = 64 * w98_at<std::int32_t>(c, 1032);
        for (std::int32_t n = 0; n < total_notes; ++n, pdata += 5) {
            std::uint8_t b[4] = {};
            err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), b, 1, 4, nullptr);
            if (err) return clear_be_and_ret(err);
            pdata[1] = static_cast<std::uint8_t>((b[2] >> 4) + (b[0] & 0xF0));
            std::uint16_t period = static_cast<std::uint16_t>(((b[0] & 0x0F) << 8) + b[1]);
            pdata[0] = 0;
            for (std::uint32_t k = 0; k < 0x6C; ++k) {
                if (period >= dword_142BD6F80[k + 24]) {
                    pdata[0] = static_cast<std::uint8_t>(k + 1);
                    break;
                }
            }
            pdata[2] = 0;
            pdata[3] = static_cast<std::uint8_t>(b[2] & 0x0F);
            pdata[4] = b[3];
        }
    }

    std::uint32_t cur_pos = 0, total_file = 0;
    err = sub_141CA3A30(w98_at<std::int64_t>(c, 480), &cur_pos);
    if (err) return clear_be_and_ret(err);
    file = w98_at<std::uintptr_t>(c, 480);
    err = w98_at<get_size_t>(w98_at<std::uintptr_t>(file, 0), 24)(file, &total_file);
    if (err) return clear_be_and_ret(err);

    std::uint32_t total_smp_bytes = 0;
    for (std::int32_t s = 0; s < w98_at<std::int32_t>(c, 2060); ++s) {
        std::uintptr_t snd = w98_at<std::uintptr_t>(c, 2848 + 56 * s);
        if (snd) total_smp_bytes += w98_at<std::uint32_t>(snd, 60);
    }
    std::uint32_t expected_start = total_file - total_smp_bytes;
    if (expected_start > 0x438 && total_file < total_smp_bytes + cur_pos) {
        err = sub_141CA3670(w98_at<std::int64_t>(c, 480), expected_start, 0);
        if (err) return clear_be_and_ret(err);
    }

    for (std::int32_t s = 0; s < w98_at<std::int32_t>(c, 2060); ++s) {
        std::uintptr_t snd = w98_at<std::uintptr_t>(c, 2848 + 56 * s);
        if (!snd) continue;
        std::uint32_t lock_bytes = w98_mod_bytes_for_samples(
            w98_at<std::int32_t>(snd, 40), w98_at<std::uint32_t>(snd, 60), w98_at<std::uint32_t>(snd, 96));
        void* p1 = nullptr; void* p2 = nullptr;
        std::uint32_t l1 = 0, l2 = 0;
        using lock_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t, std::uint32_t, void**, void**, std::uint32_t*, std::uint32_t*);
        err = w98_at<lock_t>(w98_at<std::uintptr_t>(snd, 0), 56)(snd, 0, lock_bytes, &p1, &p2, &l1, &l2);
        if (err) return clear_be_and_ret(err);
        if (p1 && l1) {
            err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), p1, 1, static_cast<std::int32_t>(l1), nullptr);
            if (err && err != 22) return clear_be_and_ret(err);
        }
        using unlock_t = std::uint32_t (*)(std::uintptr_t, void*, void*, std::uint32_t, std::uint32_t);
        err = w98_at<unlock_t>(w98_at<std::uintptr_t>(snd, 0), 64)(snd, p1, p2, l1, l2);
        if (err) return clear_be_and_ret(err);
    }

    w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 480), 424) &= ~8U;

    std::uintptr_t wf = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 296, kFile, 1809, 0));
    w98_at<std::uintptr_t>(c, 128) = wf;
    if (!wf) return 43;
    w98_at<std::uintptr_t>(c, 64) = wf;
    w98_at<std::uint32_t>(wf, 268) = file_len;
    if (a3 && w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 20)) {
        w98_at<std::int32_t>(wf, 256) = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 20);
    } else {
        w98_at<std::int32_t>(wf, 256) = (a2 & 0x40) ? 5 : 2;
    }
    w98_at<std::int32_t>(wf, 260) = 2;
    sub_141CA01D0(reinterpret_cast<void*>(wf), reinterpret_cast<const void*>(c + 496), 256);
    w98_at<std::int32_t>(wf, 264) = w98_at<std::int32_t>(w98_at<std::uintptr_t>(c, 40), 1984);
    w98_at<std::int32_t>(c, 392) = 0;

    std::int32_t fmt = w98_at<std::int32_t>(wf, 256);
    std::int32_t chs = w98_at<std::int32_t>(wf, 260);
    std::int32_t balign = 0;
    if (fmt >= 1 && fmt <= 5) balign = chs * ((fmt == 5) ? 4 : fmt);
    else if (fmt == 6) balign = chs * 8;
    else if (fmt == 7) balign = chs * 36;
    else if (fmt == 8 || fmt == 9) balign = chs * 16;
    else if ((fmt >= 10 && fmt <= 13) || fmt == 15) balign = 1;
    w98_at<std::int32_t>(wf, 276) = balign;

    std::uint8_t dsp_desc[232];
    sub_1404FFA10(dsp_desc, 0, sizeof(dsp_desc));
    sub_141C9FFE0(dsp_desc, "FMOD MOD Target Unit");
    w98_at<std::int32_t>(dsp_desc, 32) = 0x10100;
    w98_at<std::int32_t>(dsp_desc, 36) = w98_at<std::int32_t>(wf, 260);
    w98_at<std::int32_t>(dsp_desc, 160) = w98_at<std::int32_t>(wf, 256);
    w98_at<std::int32_t>(dsp_desc, 172) = 9;
    err = sub_141C7CF80(w98_at<std::int64_t>(c, 40), dsp_desc, reinterpret_cast<void*>(c + 760), 1);
    if (err) return err;
    w98_at<float>(w98_at<std::uintptr_t>(c, 760), 420) = static_cast<float>(w98_at<std::int32_t>(wf, 264));

    std::int32_t n_vch = w98_at<std::int32_t>(c, 1032);
    w98_at<std::int32_t>(c, 1552) = n_vch;
    std::int64_t vch_arr = sw_w_141c984c0(off_142BCD7B0[1], 864 * n_vch, kFile, 1876, 0);
    w98_at<std::int64_t>(c, 1560) = vch_arr;
    if (!vch_arr) return 43;
    for (std::int32_t i = 0; i < n_vch; ++i) {
        std::uintptr_t vc = static_cast<std::uintptr_t>(vch_arr) + 864 * static_cast<std::ptrdiff_t>(i);
        w98_at<std::uintptr_t>(vc, 0) = vc;
        w98_at<std::uintptr_t>(vc, 8) = vc;
        w98_at<std::uintptr_t>(vc, 16) = 0;
        cfg2_141c90110(reinterpret_cast<void*>(vc + 32));
    }

    std::int32_t n_real = 2 * n_vch;
    std::int64_t pool_mem = sw_w_141c984c0(off_142BCD7B0[1], 40, kFile, 1893, 0);
    std::int64_t pool = cfg2_141cd03a0(pool_mem);
    w98_at<std::int64_t>(c, 1568) = pool;
    if (!pool) return 43;
    err = sub_141CCFA70(pool, w98_at<std::int64_t>(c, 40), 0, static_cast<std::uint32_t>(n_real));
    if (err) return err;

    std::int64_t real_arr = sw_w_141c984c0(off_142BCD7B0[1], 1224 * n_real, kFile, 1905, 0);
    w98_at<std::int64_t>(c, 1576) = real_arr;
    if (!real_arr) return 43;
    for (std::int32_t i = 0; i < n_real; ++i) {
        std::uintptr_t rc = static_cast<std::uintptr_t>(real_arr) + 1224 * static_cast<std::ptrdiff_t>(i);
        struct_ctor_141d39b30(static_cast<std::int64_t>(rc));
        err = sub_141CCFBB0(pool, static_cast<std::uint32_t>(i), static_cast<std::int64_t>(rc), w98_at<std::int64_t>(c, 760));
        if (err) return err;
        w98_at<std::uint32_t>(rc, 76) |= 0x800U;
    }

    if ((a2 & 0x4100) == 0) {
        w98_at<std::int64_t>(c, 768) = 0;
        w98_at<std::int32_t>(wf, 272) = -1;
        w98_at<std::int32_t>(c, 56) = 0;
        sub_141D53110(a1, 1);
        return 0;
    }

    std::int64_t vis = sw_w_141c984c0(off_142BCD7B0[1], w98_at<std::int32_t>(c, 2044) << 8, kFile, 1921, 0);
    w98_at<std::int64_t>(c, 768) = vis;
    if (!vis) return 43;
    w98_at<std::int32_t>(wf, 272) = 0;
    sub_141D53110(a1, 0);
    while (!w98_at<std::uint8_t>(c, 2809)) {
        sub_141D03750(a1, 0);
        w98_at<std::int32_t>(wf, 272) += w98_at<std::int32_t>(c, 1892);
    }
    sub_141D53970(a1);
    w98_at<std::int32_t>(c, 56) = 0;
    sub_141D53110(a1, 1);
    return 0;
}
