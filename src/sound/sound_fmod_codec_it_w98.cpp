// Wave 98: FMOD CodecIT::openInternal (Tier 5 sound - 12,756B mega-boss)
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
std::uint32_t sub_141CA3670(std::int64_t file, std::uint32_t pos, std::int64_t origin);
std::uint32_t sub_141CA30C0(std::int64_t file, void* buf, std::int32_t elem_sz, std::int32_t cnt, std::int32_t* out_rd);
std::uint32_t sub_141CA0190(const void* a, const void* b, std::size_t n);
void sub_1404FFA10(void* dst, std::int32_t val, std::size_t sz);
std::int64_t sw_w_141c984c0(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t flags);
std::uint32_t sub_141CA2C60(std::int64_t file, void* out_u16_as_u32);
std::uint32_t sub_141CA2C20(std::int64_t file, void* out_u16);
std::uint32_t sub_141CA2840(std::int64_t file, void* out_u8);
std::uint32_t sub_141CA2940(std::int64_t file, void* out_u8_as_u32);
std::uint32_t sub_141CA2900(std::int64_t file, void* out_u8_as_u32);
std::uint32_t sub_141CA2980(std::int64_t file, void* out_u32);
std::uint32_t sub_141CA3A30(std::int64_t file, std::uint32_t* out_pos);
void sub_141CF1B70(std::int64_t fx);
std::uint32_t sub_141C7D190(std::int64_t sys, std::int64_t dsp_type, void* out_dsp);
void sub_141C97A20(void* pool, const void* ptr, const char* file, std::int64_t line);
std::uint32_t sub_141CA41E0(std::int64_t codec, std::int32_t tag_type, const char* name,
                            const void* data, std::int32_t len, std::int32_t dtype, std::int32_t uniq);
std::int64_t cfg2_141cf27f0(std::int64_t mem);
void sub_1402F73C0(char* dst, const char* fmt, ...);
std::uint32_t sub_141C7DB50(std::int64_t sys, std::int32_t a2, std::uint32_t mode, void* exinfo, void* out_snd);
std::int64_t sub_141C97500(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t a5, std::int32_t a6);
void sub_141CF2360(std::int64_t codec, void* src_ptr, std::uintptr_t dst, std::uint32_t n, std::uint8_t delta, std::int32_t stride);
void sub_141CF2050(std::int64_t codec, void* src_ptr, std::uintptr_t dst, std::uint32_t n, std::uint8_t delta, std::int32_t stride);
void sub_141CA01D0(void* dst, const void* src, std::size_t sz);
void sub_141C9FFE0(void* dst, const char* src);
std::uint32_t sub_141C7CF80(std::int64_t sys, void* desc, void* out_dsp, std::uint8_t a4);
std::uint32_t sub_141C9E0F0(std::int64_t dsp, std::int32_t a2, void* out_conn, std::int32_t a4, std::int32_t a5);
std::uint32_t sub_141C9D830(std::int64_t dsp, std::int64_t conn, std::int64_t a3);
std::int64_t cfg2_141cd03a0(std::int64_t mem);
std::uint32_t sub_141CCFA70(std::int64_t pool, std::int64_t sys, std::int64_t a3, std::uint32_t count);
void struct_ctor_141d39b30(std::int64_t obj);
std::uint32_t sub_141CCFBB0(std::int64_t pool, std::uint32_t idx, std::int64_t ch, std::int64_t dsp);
void cfg2_141cf2820(std::int64_t codec);
void sub_141CF5C40(std::int64_t codec, std::uint8_t reset);

extern void** off_142BCD7B0;
extern std::uint32_t dword_14327C470[];
extern std::uint32_t dword_14327C870[];
extern std::uint32_t dword_14327CC70[];
extern std::int32_t dword_14327D070[];
}

static std::uint32_t w98_it_read_envelope(std::int64_t file, std::uint8_t* env_base,
                                          std::ptrdiff_t loop_off, std::ptrdiff_t pts_off,
                                          bool has_filter_bit) {
    env_base[0] = 0;
    std::uint8_t fl = 0;
    std::uint32_t err = sub_141CA2840(file, &fl);
    if (err) return err;
    if (fl & 1) env_base[0] |= 1;
    if (fl & 2) env_base[0] |= 4;
    if (fl & 4) env_base[0] |= 2;
    if (fl & 8) env_base[0] |= 8;
    if (has_filter_bit && (static_cast<std::int8_t>(fl) < 0)) env_base[0] |= 16;

    if ((err = sub_141CA2840(file, env_base + 1)) != 0) return err;
    for (int k = 0; k < 4; ++k) {
        if ((err = sub_141CA2840(file, env_base + loop_off + k)) != 0) return err;
    }
    for (int p = 0; p < 25; ++p) {
        if ((err = sub_141CA2840(file, env_base + pts_off + 3 * p)) != 0) return err;
        std::uint16_t tick = 0;
        if ((err = sub_141CA2C20(file, &tick)) != 0) return err;
        w98_at<std::uint16_t>(env_base + pts_off + 3 * p, 1) = tick;
    }
    if ((err = sub_141CA2840(file, nullptr)) != 0) return err;
    if (env_base[1] < 2) env_base[0] = 0;
    return 0;
}

static std::uint32_t w98_it_setup_fx(std::int64_t a1, std::uintptr_t fx_data, std::uint32_t fx_len,
                                     std::int32_t slot, std::int32_t dsp_type, std::int32_t param_bytes,
                                     int num_params, std::int32_t line_alloc, std::int32_t line_param,
                                     std::int32_t line_free) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_it.cpp";
    std::uintptr_t c = static_cast<std::uintptr_t>(a1);
    std::uintptr_t& fx_ptr = w98_at<std::uintptr_t>(c, 13000 + 8 * static_cast<std::ptrdiff_t>(slot));
    if (!fx_ptr) {
        fx_ptr = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 304, kFile, line_alloc, 0));
        if (!fx_ptr) return 43;
    }
    sub_141CF1B70(static_cast<std::int64_t>(fx_ptr));
    std::memcpy(reinterpret_cast<void*>(fx_ptr + 176), reinterpret_cast<const void*>(fx_data), 128);
    if (fx_len >= static_cast<std::uint32_t>(132 + param_bytes)) {
        void* pbuf = reinterpret_cast<void*>(sw_w_141c984c0(off_142BCD7B0[1], param_bytes, kFile, line_param, 0));
        if (!pbuf) return 43;
        std::memcpy(pbuf, reinterpret_cast<const void*>(fx_data + 132), static_cast<std::size_t>(param_bytes));
        w98_at<float>(fx_ptr, 128) = 1.0f;
        std::uint32_t err = sub_141C7D190(w98_at<std::int64_t>(c, 40), dsp_type, reinterpret_cast<void*>(fx_ptr + 56));
        if (err) return err;
        std::uintptr_t dsp = w98_at<std::uintptr_t>(fx_ptr, 56);
        w98_at<std::uintptr_t>(fx_ptr, 64) = dsp;
        w98_at<float>(dsp, 420) = static_cast<float>(w98_at<std::int32_t>(w98_at<std::uintptr_t>(c, 64), 264));
        using set_p_t = std::uint32_t (*)(std::uintptr_t, std::int64_t);
        set_p_t set_p = w98_at<set_p_t>(w98_at<std::uintptr_t>(dsp, 0), 104);
        for (int i = 0; i < num_params; ++i) {
            err = set_p(dsp, i);
            if (err) return err;
        }
        sub_141C97A20(off_142BCD7B0[1], pbuf, kFile, line_free);
    }
    return 0;
}

static std::uint32_t w98_it_sample_bytes(std::int32_t fmt, std::uint32_t samples, std::uint32_t ch) {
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

// 0x141CF34E0 (12756B) [IDA 0x141CF28E0]
std::uint32_t FmodCodecItOpen(std::int64_t a1, std::uint32_t a2, std::int64_t a3) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_it.cpp";

    std::uintptr_t c = static_cast<std::uintptr_t>(a1);
    if ((w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 480), 424) & 1) == 0) return 25;

    off_142BCD7B0 = w98_at<void**>(c, 48);
    w98_at<std::int32_t>(c, 136) = 9;
    w98_at<std::int64_t>(c, 472) = 0;
    w98_at<std::int32_t>(c, 56) = 0;
    w98_at<std::int64_t>(c, 64) = 0;

    std::uint32_t err = sub_141CA3670(w98_at<std::int64_t>(c, 480), 0, 0);
    if (err) return err;

    std::uint32_t file_size = 0;
    using get_size_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t*);
    std::uintptr_t fptr = w98_at<std::uintptr_t>(c, 480);
    err = w98_at<get_size_t>(w98_at<std::uintptr_t>(fptr, 0), 24)(fptr, &file_size);
    if (err) return err;

    err = sub_141CA3670(w98_at<std::int64_t>(c, 480), 0, 0);
    if (err) return err;

    char magic[4] = {};
    err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), magic, 1, 4, nullptr);
    if (err) return err;
    if (sub_141CA0190(magic, "IMPM", 4)) return 25;

    std::uint32_t end_size = 0;
    fptr = w98_at<std::uintptr_t>(c, 480);
    err = w98_at<get_size_t>(w98_at<std::uintptr_t>(fptr, 0), 24)(fptr, &end_size);
    if (err) return err;

    std::memset(reinterpret_cast<void*>(c + 1040), 0, 512);
    w98_at<std::int64_t>(c, 752) = 0;
    w98_at<float>(c, 2788) = 1.0f;
    w98_at<std::int32_t>(c, 1904) = 6;
    w98_at<std::int32_t>(c, 1908) = 125;
    w98_at<std::uint8_t>(c, 2040) = 64;
    w98_at<std::int32_t>(c, 2048) = 0;
    w98_at<std::int32_t>(c, 2784) = 0;
    w98_at<std::int32_t>(c, 2060) = 0;
    w98_at<std::int32_t>(c, 1032) = 64;
    w98_at<std::int32_t>(c, 2796) = 128;
    w98_at<std::int64_t>(c, 17192) = 0;
    sub_1404FFA10(reinterpret_cast<void*>(c + 2080), 0, 384);
    sub_1404FFA10(dword_14327D070, -1, 256);

    std::uintptr_t wf = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 296, kFile, 4246, 0));
    w98_at<std::uintptr_t>(c, 128) = wf;
    if (!wf) return 43;
    w98_at<std::uintptr_t>(c, 64) = wf;
    w98_at<std::uint32_t>(wf, 268) = file_size;
    w98_at<std::int32_t>(wf, 264) = w98_at<std::int32_t>(w98_at<std::uintptr_t>(c, 40), 1984);
    if (a3 && w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 16)) {
        w98_at<std::int32_t>(wf, 264) = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 16);
    }

    std::int64_t file = w98_at<std::int64_t>(c, 480);
    std::uint16_t num_pats = 0;
    std::int32_t cmwt = 0, msg_len = 0, edit_cnt = 0;
    std::uint32_t msg_off = 0;

    if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(c + 496), 1, 26, nullptr)) != 0) return err;
    if ((err = sub_141CA3670(file, 2, 1)) != 0) return err;
    if ((err = sub_141CA2C60(file, reinterpret_cast<void*>(c + 2044))) != 0) return err;
    if ((err = sub_141CA2C60(file, reinterpret_cast<void*>(c + 2056))) != 0) return err;
    if ((err = sub_141CA2C60(file, reinterpret_cast<void*>(c + 2060))) != 0) return err;
    if ((err = sub_141CA2C20(file, &num_pats)) != 0) return err;
    if ((err = sub_141CA3670(file, 2, 1)) != 0) return err;
    if ((err = sub_141CA2C60(file, &cmwt)) != 0) return err;
    if ((err = sub_141CA2C20(file, reinterpret_cast<void*>(c + 2806))) != 0) return err;
    if ((err = sub_141CA3670(file, 2, 1)) != 0) return err;
    if ((err = sub_141CA2840(file, reinterpret_cast<void*>(c + 2040))) != 0) return err;
    if ((err = sub_141CA2940(file, reinterpret_cast<void*>(c + 2796))) != 0) return err;
    if ((err = sub_141CA2900(file, reinterpret_cast<void*>(c + 1904))) != 0) return err;
    if ((err = sub_141CA2940(file, reinterpret_cast<void*>(c + 1908))) != 0) return err;
    if ((err = sub_141CA2840(file, nullptr)) != 0) return err;
    if ((err = sub_141CA2840(file, nullptr)) != 0) return err;
    if ((err = sub_141CA2C60(file, &msg_len)) != 0) return err;
    if ((err = sub_141CA2980(file, &msg_off)) != 0) return err;
    if ((err = sub_141CA2980(file, nullptr)) != 0) return err;
    if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(c + 1912), 1, 64, nullptr)) != 0) return err;
    if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(c + 1976), 1, 64, nullptr)) != 0) return err;
    if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(c + 776), 1, w98_at<std::int32_t>(c, 2044), nullptr)) != 0) return err;

    std::int32_t last_ord = 0;
    for (std::int32_t i = 0; i < w98_at<std::int32_t>(c, 2044); ++i) {
        if (w98_at<std::uint8_t>(c, 776 + i) != 0xFF && i > last_ord) last_ord = i;
    }
    w98_at<std::int32_t>(c, 2044) = last_ord + 1;

    if ((err = sub_141CA30C0(file, dword_14327C470, 4, w98_at<std::int32_t>(c, 2056), nullptr)) != 0) return err;
    if ((err = sub_141CA30C0(file, dword_14327CC70, 4, w98_at<std::int32_t>(c, 2060), nullptr)) != 0) return err;
    if ((err = sub_141CA30C0(file, dword_14327C870, 4, num_pats, nullptr)) != 0) return err;
    if ((err = sub_141CA2C60(file, &edit_cnt)) != 0) return err;
    if ((err = sub_141CA3670(file, static_cast<std::uint32_t>(8 * edit_cnt), 1)) != 0) return err;

    std::uint32_t pos = 0;
    if ((err = sub_141CA3A30(file, &pos)) != 0) return err;
    auto before_sections = [&](std::uint32_t p) -> bool {
        return (!msg_off || p < msg_off) && (!dword_14327C470[0] || p < dword_14327C470[0]) &&
               p < dword_14327CC70[0] && p < dword_14327C870[0];
    };

    if (before_sections(pos) && w98_at<std::int8_t>(c, 2806) < 0) {
        if ((err = sub_141CA3670(file, 4896, 1)) != 0) return err;
    }

    auto skip_optional_chunk = [&](const char* tag) -> std::uint32_t {
        std::uint32_t p = 0;
        std::uint32_t e = sub_141CA3A30(file, &p);
        if (e || !before_sections(p)) return e;
        char hdr[4] = {};
        if ((e = sub_141CA30C0(file, hdr, 1, 4, nullptr)) != 0) return e;
        if (!sub_141CA0190(hdr, tag, 4)) {
            std::uint32_t len = 0;
            if ((e = sub_141CA2980(file, &len)) != 0) return e;
            return sub_141CA3670(file, len, 1);
        }
        return sub_141CA3670(file, p, 0);
    };

    if ((err = skip_optional_chunk("PNAM")) != 0) return err;
    if ((err = skip_optional_chunk("CNAM")) != 0) return err;
    if ((err = sub_141CA3A30(file, &pos)) != 0) return err;

    while (before_sections(pos)) {
        char ch_tag[4] = {};
        std::uint32_t ch_len = 0;
        if ((err = sub_141CA30C0(file, ch_tag, 1, 4, nullptr)) != 0) return err;
        if ((err = sub_141CA2980(file, &ch_len)) != 0) return err;

        if (ch_tag[0] == 'C' && ch_tag[1] == 'H' && ch_tag[2] == 'F' && ch_tag[3] == 'X') {
            for (std::int32_t ch = 0; ch < 64; ++ch) {
                if (4 * ch < static_cast<std::int32_t>(ch_len)) {
                    if ((err = sub_141CA2980(file, reinterpret_cast<void*>(c + 4 * (ch + 4406)))) != 0) return err;
                }
            }
            continue;
        }
        if (ch_tag[0] == 'E' && ch_tag[1] == 'Q' && ch_tag[2] == 'F' && ch_tag[3] == 'X') {
            if ((err = sub_141CA3670(file, ch_len, 1)) != 0) return err;
            continue;
        }
        if (ch_tag[0] == 'F' && ch_tag[1] == 'X' && ch_tag[2] >= '0' && ch_tag[3] >= '0') {
            std::int32_t fx_code = ch_tag[3] + 10 * ch_tag[2];
            if (fx_code - 528 >= 50 || ch_len < 0x84) {
                if ((err = sub_141CA3670(file, ch_len, 1)) != 0) return err;
                continue;
            }
            std::uintptr_t fx_buf = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(ch_len), kFile, 4619, 0));
            if (!fx_buf) return 37;
            if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(fx_buf), 1, static_cast<std::int32_t>(ch_len), nullptr)) != 0) return err;
            std::int32_t psize = w98_at<std::int32_t>(fx_buf, 128);
            if (!sub_141CA0190(reinterpret_cast<const void*>(fx_buf + 64), "Echo", 4) && psize == 24) {
                err = w98_it_setup_fx(a1, fx_buf, ch_len, fx_code, 15, 24, 5, 4643, 4666, 4729);
            } else if (!sub_141CA0190(reinterpret_cast<const void*>(fx_buf + 64), "Flanger", 7) && psize == 32) {
                err = w98_it_setup_fx(a1, fx_buf, ch_len, fx_code, 7, 32, 4, 4737, 4760, 4818);
            } else if (!sub_141CA0190(reinterpret_cast<const void*>(fx_buf + 64), "Chorus", 6) && psize == 32) {
                err = w98_it_setup_fx(a1, fx_buf, ch_len, fx_code, 12, 32, 7, 4826, 4849, 4929);
            }
            if (err) return err;
            sub_141C97A20(off_142BCD7B0[1], reinterpret_cast<void*>(fx_buf), kFile, 4933);
            continue;
        }
        break;
    }

    if (msg_len) {
        if ((err = sub_141CA3670(file, msg_off, 0)) != 0) return err;
        char* msg = reinterpret_cast<char*>(sw_w_141c984c0(off_142BCD7B0[1], msg_len + 1, kFile, 4959, 0));
        if (!msg) return 43;
        if ((err = sub_141CA30C0(file, msg, msg_len, 1, nullptr)) != 0) return err;
        for (std::int32_t i = 0; i < msg_len; ++i) {
            if (msg[i] == 13) msg[i] = 10;
        }
        if ((err = sub_141CA41E0(a1, 9, "Song message", msg, msg_len, 3, 0)) != 0) return err;
        sub_141C97A20(off_142BCD7B0[1], msg, kFile, 4985);
    }

    for (std::int32_t i = 0; i < w98_at<std::int32_t>(c, 1032); ++i) {
        std::int64_t ch_mem = sw_w_141c984c0(off_142BCD7B0[1], 968, kFile, 4995, 0);
        std::int64_t ch_obj = cfg2_141cf27f0(ch_mem);
        w98_at<std::int64_t>(c, 1040 + 8 * i) = ch_obj;
        if (!ch_obj) return 43;
        w98_at<std::int64_t>(static_cast<std::uintptr_t>(ch_obj), 960) = a1;
    }

    if ((err = sub_141CA41E0(a1, 9, "Number of channels", reinterpret_cast<void*>(c + 1032), 4, 1, 0)) != 0) return err;

    std::int32_t num_inst = w98_at<std::int32_t>(c, 2056);
    std::int64_t inst_arr = sw_w_141c984c0(off_142BCD7B0[1], 1560 * num_inst, kFile, 5017, 0);
    w98_at<std::int64_t>(c, 2064) = inst_arr;
    if (!inst_arr) return 43;

    bool has_filter = false;
    for (std::int32_t i = 0; i < num_inst; ++i) {
        std::uint8_t* inst = reinterpret_cast<std::uint8_t*>(inst_arr) + 1560 * static_cast<std::ptrdiff_t>(i);
        if ((err = sub_141CA3670(file, dword_14327C470[i], 0)) != 0) return err;
        char itag[4] = {};
        if ((err = sub_141CA30C0(file, itag, 1, 4, nullptr)) != 0) return err;
        if (sub_141CA0190(itag, "IMPI", 4)) return 25;
        if ((err = sub_141CA3670(file, 12, 1)) != 0) return err;
        if ((err = sub_141CA2840(file, nullptr)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1296)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1297)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1298)) != 0) return err;
        if ((err = sub_141CA2C20(file, inst + 1292)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1299)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1300)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1294)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1295)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1301)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1302)) != 0) return err;
        if ((err = sub_141CA3670(file, 2, 1)) != 0) return err;
        if ((err = sub_141CA2900(file, inst + 28)) != 0) return err;
        if ((err = sub_141CA2840(file, nullptr)) != 0) return err;
        if ((err = sub_141CA30C0(file, inst, 1, 26, nullptr)) != 0) return err;
        if ((err = sub_141CA2940(file, inst + 1544)) != 0) return err;
        if (static_cast<std::int8_t>(inst[1544]) < 0) has_filter = true;
        if ((err = sub_141CA2940(file, inst + 1548)) != 0) return err;
        if ((err = sub_141CA2840(file, inst + 1552)) != 0) return err;
        if ((err = sub_141CA2840(file, nullptr)) != 0) return err;
        if ((err = sub_141CA3670(file, 2, 1)) != 0) return err;
        if ((err = sub_141CA30C0(file, inst + 1303, 1, 240, nullptr)) != 0) return err;
        if ((err = w98_it_read_envelope(file, inst + 1024, 83, 2, false)) != 0) return err;
        if ((err = w98_it_read_envelope(file, inst + 1111, 84, 3, false)) != 0) return err;
        if ((err = w98_it_read_envelope(file, inst + 1199, 84, 3, true)) != 0) return err;
    }

    std::int32_t num_smp = w98_at<std::int32_t>(c, 2060);
    w98_at<std::int64_t>(c, 2848) = 0;
    if (num_smp) {
        std::int64_t smp_ptrs = sw_w_141c984c0(off_142BCD7B0[1], 8 * num_smp, kFile, 5383, 0);
        w98_at<std::int64_t>(c, 2848) = smp_ptrs;
        if (!smp_ptrs) return 43;
    }

    std::uint8_t cvt_flags[360] = {};
    for (std::int32_t s = 0; s < num_smp; ++s) {
        std::uintptr_t smp = c + 56 * (s + 51LL);
        w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(c, 2848), 8 * s) = smp;
        if ((err = sub_141CA3670(file, dword_14327CC70[s], 0)) != 0) return err;
        char stag[4] = {};
        if ((err = sub_141CA30C0(file, stag, 1, 4, nullptr)) != 0) return err;
        if (sub_141CA0190(stag, "IMPS", 4)) return 25;
        if ((err = sub_141CA3670(file, 12, 1)) != 0) return err;
        if ((err = sub_141CA2840(file, nullptr)) != 0) return err;
        if ((err = sub_141CA2840(file, reinterpret_cast<void*>(smp + 37))) != 0) return err;
        if ((err = sub_141CA2840(file, reinterpret_cast<void*>(smp + 36))) != 0) return err;

        std::uint8_t sfl = w98_at<std::uint8_t>(smp, 36);
        std::int32_t sfmt = ((sfl & 2) != 0) ? 2 : 1;
        std::uint32_t sch = ((sfl & 4) != 0) ? 2 : 1;
        std::uint32_t smode = (sfl & 0x10) ? ((sfl & 0x40) ? 76U : 74U) : 73U;

        if ((err = sub_141CA2840(file, reinterpret_cast<void*>(smp + 12))) != 0) return err;
        char sname[40] = {};
        if ((err = sub_141CA30C0(file, sname, 1, 26, nullptr)) != 0) return err;
        char tag_name[256];
        sub_1402F73C0(tag_name, "Sample name %d", s);
        if ((err = sub_141CA41E0(a1, 9, tag_name, sname, 28, 3, 0)) != 0) return err;
        if ((err = sub_141CA2840(file, &cvt_flags[s])) != 0) return err;
        if ((err = sub_141CA2840(file, reinterpret_cast<void*>(smp + 13))) != 0) return err;

        std::uint32_t slen = 0;
        if ((err = sub_141CA30C0(file, &slen, 4, 1, nullptr)) != 0) return err;
        if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(smp + 16), 4, 1, nullptr)) != 0) return err;
        if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(smp + 20), 4, 1, nullptr)) != 0) return err;
        if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(smp + 8), 4, 1, nullptr)) != 0) return err;
        if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(smp + 40), 4, 1, nullptr)) != 0) return err;
        if ((err = sub_141CA30C0(file, reinterpret_cast<void*>(smp + 44), 4, 1, nullptr)) != 0) return err;
        if ((err = sub_141CA30C0(file, &dword_14327D070[s], 4, 1, nullptr)) != 0) return err;
        if ((err = sub_141CA2840(file, reinterpret_cast<void*>(smp + 48))) != 0) return err;
        if ((err = sub_141CA2840(file, reinterpret_cast<void*>(smp + 49))) != 0) return err;
        if ((err = sub_141CA2840(file, reinterpret_cast<void*>(smp + 51))) != 0) return err;
        if ((err = sub_141CA2840(file, reinterpret_cast<void*>(smp + 50))) != 0) return err;

        std::uint32_t lstart = w98_at<std::uint32_t>(smp, 16);
        std::uint32_t llen = w98_at<std::uint32_t>(smp, 20) - lstart;
        w98_at<std::uint32_t>(smp, 20) = llen;
        if (!w98_at<std::uint32_t>(smp, 8)) w98_at<std::uint32_t>(smp, 8) = 8363;
        if (!llen || (smode & 1) != 0) {
            w98_at<std::uint32_t>(smp, 16) = 0;
            smode = (smode & ~7U) | 1U;
            w98_at<std::uint32_t>(smp, 20) = slen;
        }
        if (slen) {
            std::uint32_t exinfo[56];
            sub_1404FFA10(exinfo, 0, 216);
            exinfo[0] = 216;
            exinfo[1] = w98_it_sample_bytes(sfmt, slen, sch);
            exinfo[3] = sch;
            exinfo[4] = w98_at<std::uint32_t>(smp, 8);
            exinfo[5] = static_cast<std::uint32_t>(sfmt);
            if ((err = sub_141C7DB50(w98_at<std::int64_t>(c, 40), 0, smode | 0x400U, exinfo, reinterpret_cast<void*>(smp))) != 0) return err;
            if ((smode & 6) != 0) {
                std::uintptr_t snd = w98_at<std::uintptr_t>(smp, 0);
                using set_loop_t = void (*)(std::uintptr_t, std::uint32_t, std::int64_t, std::uint32_t, std::int32_t);
                w98_at<set_loop_t>(w98_at<std::uintptr_t>(snd, 0), 344)(
                    snd, w98_at<std::uint32_t>(smp, 16), 2,
                    w98_at<std::uint32_t>(smp, 16) + w98_at<std::uint32_t>(smp, 20) - 1, 2);
            }
        }
    }
    dword_14327D070[num_smp] = static_cast<std::int32_t>(end_size);

    std::int32_t max_pat = 0;
    for (std::int32_t i = 0; i < w98_at<std::int32_t>(c, 2044); ++i) {
        std::uint8_t ord = w98_at<std::uint8_t>(c, 776 + i);
        if (ord < 0xFE && ord >= max_pat) max_pat = ord + 1;
    }
    w98_at<std::int32_t>(c, 2048) = max_pat;
    std::int32_t alloc_pats = (max_pat > num_pats) ? max_pat : num_pats;
    w98_at<std::int32_t>(c, 2052) = alloc_pats;
    std::int64_t pat_arr = sw_w_141c984c0(off_142BCD7B0[1], 16 * alloc_pats, kFile, 5638, 0);
    w98_at<std::int64_t>(c, 752) = pat_arr;
    if (!pat_arr) return 43;

    for (std::uint16_t p = 0; p < num_pats; ++p) {
        std::uintptr_t pslot = static_cast<std::uintptr_t>(pat_arr) + 16 * static_cast<std::ptrdiff_t>(p);
        if (dword_14327C870[p]) {
            if ((err = sub_141CA3670(file, dword_14327C870[p], 0)) != 0) return err;
            std::uint16_t packed_len = 0, rows = 0;
            if ((err = sub_141CA2C20(file, &packed_len)) != 0) return err;
            if ((err = sub_141CA2C20(file, &rows)) != 0) return err;
            if ((err = sub_141CA3670(file, 4, 1)) != 0) return err;
            w98_at<std::int32_t>(pslot, 0) = rows;
            void* pbuf = reinterpret_cast<void*>(sw_w_141c984c0(off_142BCD7B0[1], packed_len, kFile, 5705, 0));
            w98_at<void*>(pslot, 8) = pbuf;
            if ((err = sub_141CA30C0(file, pbuf, 1, packed_len, nullptr)) != 0) return err;
        } else {
            w98_at<std::int32_t>(pslot, 0) = 64;
            void* pbuf = reinterpret_cast<void*>(sw_w_141c984c0(off_142BCD7B0[1], 64, kFile, 5668, 0));
            w98_at<void*>(pslot, 8) = pbuf;
            if (!pbuf) return 43;
        }
    }
    for (std::int32_t p = num_pats; p < w98_at<std::int32_t>(c, 2048); ++p) {
        std::uintptr_t pslot = static_cast<std::uintptr_t>(pat_arr) + 16 * static_cast<std::ptrdiff_t>(p);
        w98_at<std::int32_t>(pslot, 0) = 64;
        void* pbuf = reinterpret_cast<void*>(sw_w_141c984c0(off_142BCD7B0[1], 64, kFile, 5836, 0));
        w98_at<void*>(pslot, 8) = pbuf;
        if (!pbuf) return 43;
    }

    void* comp_buf = nullptr;
    std::uint32_t comp_cap = 0;
    for (std::int32_t s = 0; s < num_smp; ++s) {
        std::uintptr_t smp = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(c, 2848), 8 * s);
        std::uintptr_t snd = w98_at<std::uintptr_t>(smp, 0);
        if (!snd) continue;

        std::uint32_t raw_len = 0;
        if (dword_14327D070[s + 1] > dword_14327D070[s]) {
            raw_len = static_cast<std::uint32_t>(dword_14327D070[s + 1] - dword_14327D070[s]);
        } else {
            using get_len_t = void (*)(std::uintptr_t, std::uint32_t*, std::int64_t);
            w98_at<get_len_t>(w98_at<std::uintptr_t>(snd, 0), 184)(snd, &raw_len, 4);
        }

        std::uint32_t pcm_bytes = 0;
        std::int32_t fmt = 0;
        using get_len_t = void (*)(std::uintptr_t, std::uint32_t*, std::int64_t);
        using get_fmt_t = void (*)(std::uintptr_t, std::int64_t, std::int32_t*, std::int64_t, std::int64_t);
        w98_at<get_len_t>(w98_at<std::uintptr_t>(snd, 0), 184)(snd, &pcm_bytes, 4);
        w98_at<get_fmt_t>(w98_at<std::uintptr_t>(snd, 0), 192)(snd, 0, &fmt, 0, 0);

        std::int32_t comp_mode = 0;
        if ((w98_at<std::uint8_t>(smp, 36) & 8) != 0) {
            comp_mode = (cmwt >= 533 && (cvt_flags[s] & 4) != 0) ? 215 : 214;
        }
        bool is_signed = (cvt_flags[s] & 1) != 0;

        if ((err = sub_141CA3670(file, static_cast<std::uint32_t>(dword_14327D070[s]), 0)) != 0) return err;
        void* p1 = nullptr; void* p2 = nullptr;
        std::uint32_t l1 = 0, l2 = 0;
        using lock_t = std::uint32_t (*)(std::uintptr_t, std::uint32_t, std::uint32_t, void**, void**, std::uint32_t*, std::uint32_t*);
        if ((err = w98_at<lock_t>(w98_at<std::uintptr_t>(snd, 0), 56)(snd, 0, pcm_bytes, &p1, &p2, &l1, &l2)) != 0) return err;

        if (p1 && l1) {
            if (comp_mode || !is_signed) {
                if (raw_len > comp_cap) {
                    if (comp_buf) sub_141C97A20(off_142BCD7B0[1], comp_buf, kFile, 6072);
                    comp_buf = reinterpret_cast<void*>(sub_141C97500(off_142BCD7B0[1], static_cast<std::int32_t>(raw_len), kFile, 6075, 0, 0));
                    if (!comp_buf) return 43;
                    comp_cap = raw_len;
                }
                sub_1404FFA10(comp_buf, 0, comp_cap);
                if ((err = sub_141CA30C0(file, comp_buf, 1, static_cast<std::int32_t>(raw_len), nullptr)) != 0) return err;
                void* cursor = comp_buf;
                std::int32_t nch = w98_at<std::int32_t>(snd, 96);
                std::uint8_t delta = (comp_mode == 215) ? 1 : 0;
                for (std::int32_t ch = 0; ch < nch; ++ch) {
                    if (fmt == 1) {
                        sub_141CF2360(a1, &cursor, reinterpret_cast<std::uintptr_t>(p1) + ch, pcm_bytes / nch, delta, nch);
                    } else {
                        sub_141CF2050(a1, &cursor, reinterpret_cast<std::uintptr_t>(p1) + 2 * ch, (pcm_bytes >> 1) / nch, delta, nch);
                    }
                }
            } else {
                std::int32_t nch = w98_at<std::int32_t>(snd, 96);
                if (fmt == 2) {
                    if (nch == 1) {
                        if ((err = sub_141CA30C0(file, p1, 2, static_cast<std::int32_t>(l1 >> 1), nullptr)) != 0) return err;
                    } else {
                        std::uint16_t tmp[512];
                        std::uint16_t* dst = static_cast<std::uint16_t*>(p1);
                        for (int ch = 0; ch < 2; ++ch) {
                            std::uint32_t rem = l1 >> 2, done = 0;
                            while (rem) {
                                std::uint32_t blk = rem > 512 ? 512 : rem;
                                if ((err = sub_141CA30C0(file, tmp, 2, static_cast<std::int32_t>(blk), nullptr)) != 0) return err;
                                for (std::uint32_t k = 0; k < blk; ++k) dst[2 * (done + k) + ch] = tmp[k];
                                done += blk; rem -= blk;
                            }
                        }
                    }
                } else {
                    if (nch == 1) {
                        if ((err = sub_141CA30C0(file, p1, 1, static_cast<std::int32_t>(l1), nullptr)) != 0) return err;
                    } else {
                        std::uint8_t tmp[512];
                        std::uint8_t* dst = static_cast<std::uint8_t*>(p1);
                        for (int ch = 0; ch < 2; ++ch) {
                            std::uint32_t rem = l1 >> 2, done = 0;
                            while (rem) {
                                std::uint32_t blk = rem > 512 ? 512 : rem;
                                sub_141CA30C0(file, tmp, 1, static_cast<std::int32_t>(blk), nullptr);
                                for (std::uint32_t k = 0; k < blk; ++k) dst[2 * (done + k) + ch] = tmp[k];
                                done += blk; rem -= blk;
                            }
                        }
                    }
                }
            }
        }
        using unlock_t = std::uint32_t (*)(std::uintptr_t, void*, void*, std::uint32_t, std::uint32_t);
        if ((err = w98_at<unlock_t>(w98_at<std::uintptr_t>(snd, 0), 64)(snd, p1, p2, l1, l2)) != 0) return err;
    }
    if (comp_buf) sub_141C97A20(off_142BCD7B0[1], comp_buf, kFile, 6121);

    if (a3 && w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 20)) {
        w98_at<std::int32_t>(wf, 256) = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 20);
    } else {
        w98_at<std::int32_t>(wf, 256) = (a2 & 0x40) ? 5 : 2;
    }
    w98_at<std::int32_t>(wf, 260) = 2;
    sub_141CA01D0(reinterpret_cast<void*>(wf), reinterpret_cast<const void*>(c + 496), 256);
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

    std::uint8_t mix_desc[232];
    sub_1404FFA10(mix_desc, 0, sizeof(mix_desc));
    w98_at<std::int32_t>(mix_desc, 32) = 0x10100;
    w98_at<std::int32_t>(mix_desc, 36) = w98_at<std::int32_t>(wf, 260);
    w98_at<std::int32_t>(mix_desc, 160) = w98_at<std::int32_t>(wf, 256);
    w98_at<std::int32_t>(mix_desc, 172) = 9;
    sub_141C9FFE0(mix_desc, "FMOD IT final mixdown unit");
    if ((err = sub_141C7CF80(w98_at<std::int64_t>(c, 40), mix_desc, reinterpret_cast<void*>(c + 17880), 1)) != 0) return err;
    std::uintptr_t mix_dsp = w98_at<std::uintptr_t>(c, 17880);
    w98_at<float>(mix_dsp, 420) = static_cast<float>(w98_at<std::int32_t>(wf, 264));
    w98_at<std::uint32_t>(mix_dsp, 448) |= 2U;

    std::uint8_t tgt_desc[232];
    sub_1404FFA10(tgt_desc, 0, sizeof(tgt_desc));
    w98_at<std::int32_t>(tgt_desc, 32) = 0x10100;
    w98_at<std::int32_t>(tgt_desc, 172) = 0;
    sub_141C9FFE0(tgt_desc, "FMOD IT Target Unit");
    if ((err = sub_141C7CF80(w98_at<std::int64_t>(c, 40), tgt_desc, reinterpret_cast<void*>(c + 760), 1)) != 0) return err;
    std::uintptr_t tgt_dsp = w98_at<std::uintptr_t>(c, 760);
    using add_in_t = std::uint32_t (*)(std::uintptr_t, std::uintptr_t, std::int64_t);
    if ((err = w98_at<add_in_t>(w98_at<std::uintptr_t>(mix_dsp, 0), 80)(mix_dsp, tgt_dsp, 0)) != 0) return err;
    w98_at<float>(tgt_dsp, 420) = static_cast<float>(w98_at<std::int32_t>(wf, 264));
    w98_at<std::uint32_t>(tgt_dsp, 448) |= 2U;

    for (std::int32_t i = 0; i < 50; ++i) {
        std::uintptr_t fx = w98_at<std::uintptr_t>(c, 17224 + 8 * i);
        if (!fx) continue;
        std::uintptr_t fdsp = w98_at<std::uintptr_t>(fx, 56);
        if (!fdsp) continue;
        std::uintptr_t dst_dsp = 0, src_dsp = 0;
        if ((w98_at<std::uint8_t>(fx, 184) & 1) != 0) {
            std::int64_t conn = 0;
            if ((err = sub_141C9E0F0(static_cast<std::int64_t>(mix_dsp), 0, &conn, 0, 1)) != 0) return err;
            if ((err = sub_141C9D830(static_cast<std::int64_t>(mix_dsp), conn, 0)) != 0) return err;
            if ((err = w98_at<add_in_t>(w98_at<std::uintptr_t>(mix_dsp, 0), 80)(mix_dsp, fdsp, 0)) != 0) return err;
            dst_dsp = fdsp; src_dsp = static_cast<std::uintptr_t>(conn);
        } else {
            std::int32_t route = w98_at<std::int32_t>(fx, 188) & 0x7F;
            dst_dsp = (!route || route == i) ? tgt_dsp : w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(c, 17224 + 8 * route), 56);
            src_dsp = fdsp;
        }
        if ((err = w98_at<add_in_t>(w98_at<std::uintptr_t>(dst_dsp, 0), 80)(dst_dsp, src_dsp, 0)) != 0) return err;
        std::uint32_t ffl = w98_at<std::uint32_t>(fdsp, 448);
        if ((w98_at<std::uint8_t>(fx, 184) & 2) != 0) ffl |= 4U;
        w98_at<std::uint32_t>(fdsp, 448) = ffl | 2U;
    }

    std::int32_t n_vch = (a3 && w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 96))
        ? w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 96)
        : w98_at<std::int32_t>(c, 1032);
    w98_at<std::int32_t>(c, 1552) = n_vch;
    std::int64_t vch_arr = sw_w_141c984c0(off_142BCD7B0[1], 864 * n_vch, kFile, 6304, 0);
    w98_at<std::int64_t>(c, 1560) = vch_arr;
    if (!vch_arr) return 43;
    for (std::int32_t j = 0; j < n_vch; ++j) cfg2_141cf27f0(vch_arr + 864LL * j);

    std::int32_t n_real = 2 * n_vch;
    w98_at<std::int32_t>(c, 17220) = n_real;
    std::int64_t pool_mem = sw_w_141c984c0(off_142BCD7B0[1], 40, kFile, 6321, 0);
    std::int64_t pool = cfg2_141cd03a0(pool_mem);
    w98_at<std::int64_t>(c, 1568) = pool;
    if (!pool) return 43;
    if ((err = sub_141CCFA70(pool, w98_at<std::int64_t>(c, 40), 0, static_cast<std::uint32_t>(n_real))) != 0) return err;

    std::int64_t real_arr = sw_w_141c984c0(off_142BCD7B0[1], 1224 * n_real, kFile, 6333, 0);
    w98_at<std::int64_t>(c, 1576) = real_arr;
    if (!real_arr) return 43;
    for (std::int32_t k = 0; k < n_real; ++k) {
        std::uintptr_t rc = static_cast<std::uintptr_t>(real_arr) + 1224 * static_cast<std::ptrdiff_t>(k);
        struct_ctor_141d39b30(static_cast<std::int64_t>(rc));
        if ((err = sub_141CCFBB0(pool, static_cast<std::uint32_t>(k), static_cast<std::int64_t>(rc), static_cast<std::int64_t>(tgt_dsp))) != 0) return err;
        w98_at<std::uint32_t>(rc, 76) |= 0x800U;
    }

    if (has_filter) {
        std::int64_t flt_arr = sw_w_141c984c0(off_142BCD7B0[1], 8 * n_real, kFile, 6348, 0);
        w98_at<std::int64_t>(c, 1584) = flt_arr;
        if (!flt_arr) return 43;
        for (std::int32_t k = 0; k < n_real; ++k) {
            if ((err = sub_141C7D190(w98_at<std::int64_t>(c, 40), 4, reinterpret_cast<void*>(flt_arr + 8 * k))) != 0) return err;
        }
    }

    if ((a2 & 0x4100) != 0) {
        std::int64_t vis = sw_w_141c984c0(off_142BCD7B0[1], w98_at<std::int32_t>(c, 2044) << 8, kFile, 6376, 0);
        w98_at<std::int64_t>(c, 768) = vis;
        if (!vis) return 43;
        cfg2_141cf2820(a1);
    } else {
        w98_at<std::int64_t>(c, 768) = 0;
        w98_at<std::int32_t>(wf, 272) = -1;
    }

    w98_at<std::int32_t>(c, 56) = 0;
    sub_141CF5C40(a1, 1);
    return 0;
}
