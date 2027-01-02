#include "wow/sound.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
static inline T& w98_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + static_cast<std::uintptr_t>(offset));
}
#endif

extern "C" {
extern std::int64_t** off_142BCD7B0;
extern std::uintptr_t vftable_sound_fmod_channelgroupi_90F0;
extern std::uintptr_t* off_142BD1E00;
extern std::uintptr_t** off_142BD1E08;

std::int64_t sub_141CA3670(std::uintptr_t file, std::uint64_t pos, std::int64_t whence);
std::int64_t sub_141CA30C0(std::uintptr_t file, void* buf, std::int32_t elem_size, std::uint32_t count, std::int64_t* read_out);
std::uint32_t sub_141CA0190(const void* a, const void* b, std::size_t n);
const char* common_getenv_char(const char* name);
int _stat64i32(const char* path, void* buf);
std::int64_t sub_141C7DB50(std::uintptr_t sys, const char* path, std::int32_t mode, void* exinfo, std::uintptr_t* out_sound);
std::uintptr_t sub_141C97500(std::int64_t* pool, std::int32_t size, const char* file, std::int32_t line, std::int32_t a5, std::int32_t a6);
void sub_141CA01D0(void* dst, const char* src, std::size_t n);
std::uintptr_t sw_w_141c984c0(std::int64_t* pool, std::int32_t size, const char* file, std::int32_t line, std::int32_t a5);
void sub_141C91D50(std::uintptr_t ch);
void sub_141CFA6B0(std::uintptr_t codec);
void sub_141CFC460(std::uintptr_t codec, std::uint8_t flag);
void sub_141CFD250(std::uintptr_t track, std::uint32_t flag);
std::int64_t sub_141CA41E0(std::uintptr_t codec, std::int32_t type, const char* name, void* data, std::int32_t len, std::int32_t a6, std::int32_t a7);
std::int64_t sub_141C8C4F0(std::uintptr_t dls, std::uint32_t idx, std::int64_t flags);
void sub_141C97A20(std::int64_t* pool, std::uintptr_t ptr, const char* file, std::int64_t line);
void sub_141C9FFE0(void* dst, const char* src);
std::int64_t sub_141C7CF80(std::uintptr_t sys, void* desc, std::uintptr_t* out_dsp, std::uint8_t flag);
std::uintptr_t cfg2_141cd03a0(std::uintptr_t mem);
std::int64_t sub_141CCFA70(std::uintptr_t pool, std::uintptr_t sys, std::int64_t a3, std::uint32_t count);
void struct_ctor_141d39b30(std::uintptr_t ch);
std::int64_t sub_141CCFBB0(std::uintptr_t pool, std::uint32_t idx, std::uintptr_t ch, std::uintptr_t dsp);

void sub_141CA1D70(std::uintptr_t crit, std::uint32_t arg);
void sub_141CA1D90(std::uintptr_t crit, std::int64_t arg);
std::int64_t sub_141D37A70(std::uintptr_t dst, std::uintptr_t src, std::int32_t dst_fmt, std::int32_t src_fmt,
                           std::int32_t samples, std::int32_t a6, std::int32_t a7, std::int32_t gain_bits);
std::int64_t sub_141CCFDF0(std::uintptr_t out, std::uintptr_t buf);

extern std::uintptr_t qword_142BD6AA0;
extern std::uintptr_t qword_142BD6AA8;
extern std::uintptr_t qword_142BD6AB0;
extern std::uintptr_t qword_142BD6AC8;
extern std::uintptr_t qword_142BD6AD0;
extern std::uintptr_t qword_142BD6AD8;
extern std::uintptr_t qword_142BD6AE0;
extern std::int32_t dword_142BD6B18;
extern std::int32_t dword_142BD6B1C;
extern std::uintptr_t qword_142BD6B30;
extern std::uintptr_t qword_142BD6B38;
extern std::uintptr_t qword_142BD6B40;
extern std::uintptr_t qword_142BD6B48;
extern std::uintptr_t qword_142BD6B50;
extern std::uintptr_t qword_142BD6B58;
extern std::uintptr_t qword_142BD6B60;
extern std::uintptr_t qword_142BD6B68;
extern std::uintptr_t qword_142BD6B80;
extern std::uintptr_t qword_142BD6B88;
extern std::uintptr_t qword_142BD6B90;
extern std::uintptr_t qword_142BD6B98;
extern std::uintptr_t qword_142BD6BA0;
extern std::uintptr_t qword_142BD6BA8;
extern std::uintptr_t qword_142BD6BB0;
extern std::uintptr_t qword_142BD6BB8;
extern std::uintptr_t qword_142BD6BD0;
void sub_141D41D30();
void sub_141D417D0();
void sub_141D419C0();
void sub_141D414F0();
void sub_141D42870();
void sub_141D44D20();
void sub_141D41AE0();
void sub_141D44FB0();
void sub_141D43E90();
void sub_141D43B50();
void sub_141D43D40();
void sub_141D438D0();
void sub_141D44730();
void sub_141D43FC0();
void sub_141D41B10();

std::int64_t sub_141C92690(std::uintptr_t ch, const void* pos, std::uintptr_t vel);
std::int64_t sub_141C955E0(std::uintptr_t ch, std::uint32_t mode, std::int64_t a3, std::int64_t a4);
void sub_141C95040(std::uintptr_t ch, std::int32_t speaker, const void* levels, std::int64_t num, std::int32_t flag);
void sub_141C953C0(std::uintptr_t ch, std::uint32_t a2, std::int64_t a3, std::int64_t a4,
                   std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t flag);
void sub_141C94720(std::uintptr_t ch, std::uint32_t mode, std::uint8_t flag, std::int64_t a4);
std::int64_t sub_141C95E80(std::uintptr_t ch, std::int64_t a2, std::int64_t a3);
void sub_141C92BC0(std::uintptr_t ch, std::uint32_t mode, std::int64_t a3, std::uint8_t flag);
}

namespace {

static inline std::uint16_t bswap16(std::uint16_t v) {
    return static_cast<std::uint16_t>((v << 8) | (v >> 8));
}

static inline std::uint32_t bswap32(std::uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8) |
           ((v & 0x00FF0000u) >> 8) |
           ((v & 0xFF000000u) >> 24);
}

static void upmix_mono_or_stereo_to_multichan(const float* src, float* dst,
                                              std::int32_t src_ch, std::int32_t frames, std::int32_t dst_ch) {
    std::memset(dst, 0, static_cast<std::size_t>(frames) * static_cast<std::size_t>(dst_ch) * sizeof(float));
    for (std::int32_t i = 0; i < frames; ++i) {
        float* out = dst + static_cast<std::size_t>(i) * static_cast<std::size_t>(dst_ch);
        if (src_ch == 1) {
            float s = src[i] * 0.70700002f;
            out[0] = s;
            out[1] = s;
        } else if (src_ch == 2) {
            out[0] = src[2 * i];
            out[1] = src[2 * i + 1];
        }
    }
}

}  // namespace

// 0x141CFCE50 (1810B) [IDA 0x141CFC250]
std::int64_t FmodCodecMidiOpen(std::uintptr_t codec, std::uint8_t mode_flags, std::uintptr_t exinfo) {
    static constexpr const char* kSrcFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_midi.cpp";

    std::uintptr_t chan_group = codec + 528;
    off_142BCD7B0 = w98_at<std::int64_t**>(codec, 48);
    w98_at<std::int32_t>(codec, 56) = 0;
    w98_at<std::uintptr_t>(codec, 64) = 0;
    w98_at<std::uintptr_t>(codec, 536) = codec + 536;
    w98_at<std::uintptr_t>(codec, 544) = codec + 536;
    w98_at<std::uintptr_t>(codec, 552) = 0;
    w98_at<std::uintptr_t>(codec, 632) = 0;
    w98_at<std::uintptr_t>(codec, 528) = vftable_sound_fmod_channelgroupi_90F0;
    w98_at<std::int32_t>(codec, 136) = 10;
    w98_at<std::uintptr_t>(codec, 616) = codec + 616;
    w98_at<std::uintptr_t>(codec, 624) = codec + 616;
    w98_at<std::uintptr_t>(codec, 472) = 0;
    w98_at<float>(codec, 656) = 1.0f;
    w98_at<float>(codec, 660) = 1.0f;
    w98_at<std::uintptr_t>(codec, 664) = 0;
    w98_at<float>(codec, 672) = 1.0f;
    w98_at<float>(codec, 676) = 1.0f;
    w98_at<float>(codec, 680) = 1.0f;
    w98_at<float>(codec, 684) = 1.0f;

    std::uintptr_t file = w98_at<std::uintptr_t>(codec, 480);
    std::int32_t file_size = 0;
    std::int64_t res = sub_141CA3670(file, 0, 0);
    if (static_cast<std::int32_t>(res)) return res;

    using GetSizeFn = std::int64_t (*)(std::uintptr_t, std::int32_t*);
    std::uintptr_t file_vt = w98_at<std::uintptr_t>(file, 0);
    res = w98_at<GetSizeFn>(file_vt, 24)(file, &file_size);
    if (static_cast<std::int32_t>(res)) return res;

    struct MidiHeader {
        char id[4];
        std::uint32_t header_len;
        std::uint16_t format;
        std::uint16_t num_tracks;
        std::uint16_t division;
    } hdr{};

    res = sub_141CA30C0(w98_at<std::uintptr_t>(codec, 480), &hdr, 1, 14, nullptr);
    if (static_cast<std::int32_t>(res)) return res;

    hdr.format = bswap16(hdr.format);
    hdr.num_tracks = bswap16(hdr.num_tracks);
    hdr.division = bswap16(hdr.division);
    hdr.header_len = bswap32(hdr.header_len);

    if (sub_141CA0190(hdr.id, "MThd", 4)) return 25;

    w98_at<std::int32_t>(codec, 16768) = 500000;
    w98_at<std::int32_t>(codec, 16736) = static_cast<std::int32_t>(hdr.num_tracks) + 1;
    w98_at<std::int32_t>(codec, 16740) = hdr.format;
    w98_at<std::int32_t>(codec, 16744) = hdr.division;
    w98_at<float>(codec, 16784) = 1.0f;

    std::int32_t max_poly = (exinfo && w98_at<std::int32_t>(exinfo, 96)) ? w98_at<std::int32_t>(exinfo, 96) : 32;
    w98_at<std::int32_t>(codec, 520) = max_poly;
    std::int32_t mix_len = (exinfo && w98_at<std::int32_t>(exinfo, 204)) ? w98_at<std::int32_t>(exinfo, 204) : 512;
    w98_at<std::int32_t>(codec, 16720) = mix_len;

    std::int32_t incl_sub = -1;
    char dls_path[256];
    std::memset(dls_path, 0, sizeof(dls_path));
    if (exinfo && w98_at<const char*>(exinfo, 80)) {
        std::strncpy(dls_path, w98_at<const char*>(exinfo, 80), sizeof(dls_path));
    } else if (const char* windir = common_getenv_char("windir")) {
        std::uint8_t stat_buf[144];
        std::strncpy(dls_path, windir, sizeof(dls_path));
        std::strcat(dls_path, "/system32/drivers/gm.dls");
        if (_stat64i32(dls_path, stat_buf)) {
            std::strncpy(dls_path, windir, sizeof(dls_path));
            std::strcat(dls_path, "/system32/drivers/etc/gm.dls");
            if (_stat64i32(dls_path, stat_buf)) return 67;
        }
    }

    std::uint8_t sub_exinfo[232];
    std::memset(sub_exinfo, 0, 216);
    w98_at<std::uintptr_t>(codec, 16792) = 0;
    *reinterpret_cast<std::int32_t*>(sub_exinfo + 0) = 216;
    *reinterpret_cast<std::int32_t**>(sub_exinfo + 40) = &incl_sub;
    *reinterpret_cast<std::int32_t*>(sub_exinfo + 48) = 1;

    std::uintptr_t sentinel = reinterpret_cast<std::uintptr_t>(&off_142BD1E00);
    std::uintptr_t node = reinterpret_cast<std::uintptr_t>(off_142BD1E00);
    while (node != sentinel) {
        if (!sub_141CA0190(reinterpret_cast<const void*>(node + 24), dls_path, 256)) {
            w98_at<std::uintptr_t>(codec, 16792) = node;
            ++w98_at<std::int32_t>(node, 288);
            break;
        }
        node = w98_at<std::uintptr_t>(node, 0);
    }

    std::uintptr_t dls_entry = w98_at<std::uintptr_t>(codec, 16792);
    if (!dls_entry) {
        std::uintptr_t dls_sound = 0;
        res = sub_141C7DB50(w98_at<std::uintptr_t>(codec, 40), dls_path, 8, sub_exinfo, &dls_sound);
        if (static_cast<std::int32_t>(res) == 23) return 67;
        if (static_cast<std::int32_t>(res)) return res;

        dls_entry = sub_141C97500(off_142BCD7B0[1], 296, kSrcFile, 3106, 0, 0);
        w98_at<std::uintptr_t>(dls_entry, 0) = dls_entry;
        w98_at<std::uintptr_t>(dls_entry, 8) = dls_entry;
        w98_at<std::uintptr_t>(dls_entry, 16) = 0;
        w98_at<std::uintptr_t>(codec, 16792) = dls_entry;
        sub_141CA01D0(reinterpret_cast<void*>(dls_entry + 24), dls_path, 256);
        w98_at<std::int32_t>(dls_entry, 288) = 1;
        w98_at<std::uintptr_t>(dls_entry, 280) = dls_sound;

        std::uintptr_t tail = reinterpret_cast<std::uintptr_t>(off_142BD1E08);
        w98_at<std::uintptr_t>(dls_entry, 8) = tail;
        w98_at<std::uintptr_t>(dls_entry, 0) = sentinel;
        off_142BD1E08 = reinterpret_cast<std::uintptr_t**>(dls_entry);
        w98_at<std::uintptr_t>(tail, 0) = dls_entry;
    }

    std::uintptr_t dls_obj = w98_at<std::uintptr_t>(dls_entry, 280);
    w98_at<std::uintptr_t>(codec, 16800) = dls_obj;
    w98_at<std::uintptr_t>(codec, 16808) = w98_at<std::uintptr_t>(dls_obj, 88);

    std::uintptr_t tracks = sw_w_141c984c0(off_142BCD7B0[1], 40 * w98_at<std::int32_t>(codec, 16736), kSrcFile, 3125, 0);
    w98_at<std::uintptr_t>(codec, 16760) = tracks;
    if (!tracks) return 43;

    std::uintptr_t voices = sw_w_141c984c0(off_142BCD7B0[1], 912 * w98_at<std::int32_t>(codec, 520), kSrcFile, 3131, 0);
    w98_at<std::uintptr_t>(codec, 696) = voices;
    if (!voices) return 43;

    for (std::int32_t i = 0; i < w98_at<std::int32_t>(codec, 520); ++i) {
        std::uintptr_t v = w98_at<std::uintptr_t>(codec, 696) + 912ULL * static_cast<std::uintptr_t>(i);
        w98_at<std::uintptr_t>(v, 0) = v;
        w98_at<std::uintptr_t>(v, 8) = v;
        w98_at<std::uintptr_t>(v, 16) = 0;
        sub_141C91D50(v + 32);
        w98_at<std::uint32_t>(v, 308) |= 0x800u;
        w98_at<std::int32_t>(v, 432) = 1000;
        w98_at<std::uintptr_t>(v, 24) = codec;
        w98_at<std::uintptr_t>(v, 344) = chan_group;
    }

    std::uintptr_t wave_fmt = sw_w_141c984c0(off_142BCD7B0[1], 296, kSrcFile, 3147, 0);
    w98_at<std::uintptr_t>(codec, 128) = wave_fmt;
    if (!wave_fmt) return 43;

    w98_at<std::uintptr_t>(codec, 64) = wave_fmt;
    w98_at<std::int32_t>(wave_fmt, 268) = file_size;

    std::int32_t trk_idx = 0;
    std::uint32_t chunk_off = 6;
    while (true) {
        res = sub_141CA3670(w98_at<std::uintptr_t>(codec, 480), chunk_off + 8, 0);
        if (static_cast<std::int32_t>(res)) return res;

        struct ChunkHdr {
            char tag[4];
            std::uint32_t len;
        } chdr{};
        res = sub_141CA30C0(w98_at<std::uintptr_t>(codec, 480), &chdr, 1, 8, nullptr);
        if (static_cast<std::int32_t>(res)) return res;

        chdr.len = bswap32(chdr.len);
        if (sub_141CA0190(chdr.tag, "MTrk", 4)) {
            sub_141CA3670(w98_at<std::uintptr_t>(codec, 480), chdr.len, 1);
        } else {
            std::uintptr_t trk = w98_at<std::uintptr_t>(codec, 16760) + 40ULL * static_cast<std::uintptr_t>(trk_idx);
            std::uintptr_t data = sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(chdr.len), kSrcFile, 3191, 0);
            w98_at<std::uintptr_t>(trk, 8) = data;
            if (!data) return 43;
            res = sub_141CA30C0(w98_at<std::uintptr_t>(codec, 480), reinterpret_cast<void*>(data), 1, chdr.len, nullptr);
            if (static_cast<std::int32_t>(res) && static_cast<std::int32_t>(res) != 22) return res;
            w98_at<std::int32_t>(trk, 24) = trk_idx++;
            w98_at<std::uint32_t>(trk, 20) = chdr.len;
            w98_at<std::int32_t>(trk, 16) = 0;
            w98_at<std::uintptr_t>(trk, 0) = codec;
        }

        std::uintptr_t wf = w98_at<std::uintptr_t>(codec, 64);
        chunk_off += chdr.len + 8;
        if (chunk_off >= static_cast<std::uint64_t>(w98_at<std::uint32_t>(wf, 268)) - 16 || !chunk_off) {
            std::int32_t fmt = (exinfo && w98_at<std::int32_t>(exinfo, 20))
                                   ? w98_at<std::int32_t>(exinfo, 20)
                                   : ((mode_flags & 0x40) ? 5 : 2);
            w98_at<std::int32_t>(wf, 256) = fmt;
            w98_at<std::int32_t>(wf, 260) = 2;
            w98_at<std::int32_t>(wf, 264) = w98_at<std::int32_t>(w98_at<std::uintptr_t>(codec, 40), 1984);

            std::int32_t bps = 0;
            bool block_one = false;
            switch (fmt) {
                case 0: bps = 0; break;
                case 1: bps = 1; break;
                case 2: bps = 2; break;
                case 3: bps = 3; break;
                case 4:
                case 5: bps = 4; break;
                case 6: bps = 8; break;
                case 7: bps = 36; break;
                case 8:
                case 9: bps = 16; break;
                case 10:
                case 11:
                case 12:
                case 13:
                case 15:
                    block_one = true;
                    break;
                default:
                    bps = -1;
                    break;
            }
            if (block_one) {
                w98_at<std::int32_t>(wf, 276) = 1;
            } else if (bps >= 0) {
                w98_at<std::int32_t>(wf, 276) = w98_at<std::int32_t>(wf, 260) * bps;
            }

            sub_141CFA6B0(codec);
            sub_141CFC460(codec, 1);

            std::uintptr_t used_tbl = sw_w_141c984c0(
                off_142BCD7B0[1], w98_at<std::int32_t>(w98_at<std::uintptr_t>(codec, 16800), 184), kSrcFile, 3261, 0);
            w98_at<std::uintptr_t>(codec, 16816) = used_tbl;
            if (!used_tbl) return 43;

            w98_at<std::int32_t>(w98_at<std::uintptr_t>(codec, 64), 272) = 0;
            if (w98_at<std::int32_t>(codec, 16736)) {
                while (true) {
                    std::int32_t done_cnt = 0;
                    std::int32_t ntrk = w98_at<std::int32_t>(codec, 16736);
                    for (std::int32_t t = 0; t < ntrk; ++t) {
                        std::uintptr_t trk = w98_at<std::uintptr_t>(codec, 16760) + 40ULL * static_cast<std::uintptr_t>(t);
                        sub_141CFD250(trk, 1u);
                        trk = w98_at<std::uintptr_t>(codec, 16760) + 40ULL * static_cast<std::uintptr_t>(t);
                        if (w98_at<std::uint8_t>(trk, 36) || !w98_at<std::uintptr_t>(trk, 8)) ++done_cnt;
                        ntrk = w98_at<std::int32_t>(codec, 16736);
                    }
                    w98_at<float>(codec, 16772) += 10.0f;
                    w98_at<float>(codec, 16780) +=
                        (static_cast<float>(w98_at<std::int32_t>(codec, 16768)) /
                         static_cast<float>(w98_at<std::int32_t>(codec, 16744))) * 0.010000001f;
                    if (done_cnt == ntrk) break;
                }
            }

            std::uintptr_t wf2 = w98_at<std::uintptr_t>(codec, 64);
            if (exinfo && w98_at<std::int32_t>(exinfo, 4) == -1) {
                w98_at<std::int32_t>(wf2, 272) = -1;
            } else {
                w98_at<std::int32_t>(wf2, 272) = static_cast<std::int32_t>(
                    static_cast<float>(w98_at<std::int32_t>(wf2, 264)) * w98_at<float>(codec, 16780) * 0.001f);
            }

            std::int32_t active_ch = 0;
            for (int c = 0; c < 16; ++c) {
                if (w98_at<std::uintptr_t>(codec, 728 + 1000LL * c)) ++active_ch;
            }
            res = sub_141CA41E0(codec, 9, "Number of channels", &active_ch, 4, 1, 0);
            if (static_cast<std::int32_t>(res)) return res;

            std::uintptr_t dls = w98_at<std::uintptr_t>(codec, 16800);
            for (std::int32_t i = 0; i < w98_at<std::int32_t>(dls, 184); ++i) {
                if (w98_at<std::uint8_t>(w98_at<std::uintptr_t>(codec, 16816), i)) {
                    if (!w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(dls, 168), 8LL * i)) {
                        res = sub_141C8C4F0(dls, static_cast<std::uint32_t>(i), 72);
                        if (static_cast<std::int32_t>(res)) return res;
                    }
                }
                dls = w98_at<std::uintptr_t>(codec, 16800);
            }

            sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(codec, 16816), kSrcFile, 3345);
            w98_at<std::uintptr_t>(codec, 16816) = 0;

            std::memset(sub_exinfo, 0, 232);
            sub_141C9FFE0(sub_exinfo, "FMOD MIDI Target Unit");
            std::uintptr_t wf3 = w98_at<std::uintptr_t>(codec, 64);
            *reinterpret_cast<std::int32_t*>(sub_exinfo + 32) = 65792;
            *reinterpret_cast<std::int32_t*>(sub_exinfo + 36) = w98_at<std::int32_t>(wf3, 260);
            *reinterpret_cast<std::int32_t*>(sub_exinfo + 160) = w98_at<std::int32_t>(wf3, 256);
            *reinterpret_cast<std::int32_t*>(sub_exinfo + 172) = 9;
            res = sub_141C7CF80(w98_at<std::uintptr_t>(codec, 40), sub_exinfo,
                                &w98_at<std::uintptr_t>(codec, 496), 1);
            if (static_cast<std::int32_t>(res)) return res;

            std::uintptr_t target_dsp = w98_at<std::uintptr_t>(codec, 496);
            w98_at<float>(target_dsp, 420) = static_cast<float>(w98_at<std::int32_t>(w98_at<std::uintptr_t>(codec, 64), 264));
            w98_at<std::uintptr_t>(codec, 584) = target_dsp;
            w98_at<std::uintptr_t>(codec, 592) = target_dsp;
            w98_at<float>(codec, 656) = 1.0f;

            std::uintptr_t pool_mem = sw_w_141c984c0(off_142BCD7B0[1], 40, kSrcFile, 3383, 0);
            std::uintptr_t pool = cfg2_141cd03a0(pool_mem);
            w98_at<std::uintptr_t>(codec, 504) = pool;
            if (!pool) return 43;

            res = sub_141CCFA70(pool, w98_at<std::uintptr_t>(codec, 40), 0, w98_at<std::uint32_t>(codec, 520));
            if (static_cast<std::int32_t>(res)) return res;

            std::uintptr_t ch_mem = sw_w_141c984c0(off_142BCD7B0[1], 1224 * w98_at<std::int32_t>(codec, 520), kSrcFile, 3395, 0);
            w98_at<std::uintptr_t>(codec, 512) = ch_mem;
            if (!ch_mem) return 43;

            for (std::int32_t i = 0; i < w98_at<std::int32_t>(codec, 520); ++i) {
                std::uintptr_t ch = w98_at<std::uintptr_t>(codec, 512) + 1224ULL * static_cast<std::uintptr_t>(i);
                struct_ctor_141d39b30(ch);
                res = sub_141CCFBB0(w98_at<std::uintptr_t>(codec, 504), static_cast<std::uint32_t>(i),
                                    ch, w98_at<std::uintptr_t>(codec, 496));
                if (static_cast<std::int32_t>(res)) return res;
                w98_at<std::uint32_t>(ch, 76) |= 0x800u;
            }

            sub_141CFC460(codec, 0);
            w98_at<std::int32_t>(codec, 56) = 0;
            w98_at<std::int32_t>(codec, 16732) = 1;
            return 0;
        }
    }
}

// 0x141D43B10 (1711B) [IDA 0x141D42F10]
std::int64_t FmodOutputMixBlocks(std::uintptr_t out) {
    std::int32_t* block_len = &w98_at<std::int32_t>(out, 1868);
    std::int32_t cur_block = w98_at<std::int32_t>(out, 1880) / *block_len;
    std::uint32_t rem_pos = static_cast<std::uint32_t>(w98_at<std::int32_t>(out, 1876) % *block_len);
    std::int32_t target_block = w98_at<std::int32_t>(out, 1876) / *block_len;

    std::uintptr_t sys = w98_at<std::uintptr_t>(out, 96);
    sub_141CA1D70(sys + 3128, rem_pos);

    std::int32_t spk_mode = w98_at<std::int32_t>(sys, 38760);
    std::int32_t mix_ch = (spk_mode == 2 || spk_mode == 7 || spk_mode == 8 || spk_mode == 9 || spk_mode == 1000)
                              ? 2
                              : w98_at<std::int32_t>(sys, 1996);

    while (cur_block != target_block) {
        std::uintptr_t dsp_head = w98_at<std::uintptr_t>(out, 1888);
        std::uintptr_t mix_buf = w98_at<std::uintptr_t>(out, 1912);
        std::uintptr_t conv_buf = w98_at<std::uintptr_t>(out, 1896);
        std::uintptr_t out_ptr = w98_at<std::uintptr_t>(out, 1856) +
                                 static_cast<std::uint32_t>(cur_block * w98_at<std::int32_t>(out, 1148) * (*block_len));

        using ReadFn = std::int64_t (*)(std::uintptr_t, std::uintptr_t*, std::int32_t*, std::int32_t*,
                                        std::uint32_t, std::int32_t, std::int32_t);
        std::int64_t res = 0;

        if (dsp_head) {
            if (mix_buf) {
                w98_at<std::uintptr_t>(dsp_head, 432) = mix_buf;
                std::uintptr_t vt = w98_at<std::uintptr_t>(dsp_head, 0);
                res = w98_at<ReadFn>(vt, 32)(dsp_head, &w98_at<std::uintptr_t>(out, 1912), &mix_ch,
                                             block_len, 0, mix_ch, w98_at<std::int32_t>(out, 120));
                if (static_cast<std::int32_t>(res)) return res;

                std::int32_t dst_ch = w98_at<std::int32_t>(out, 1156);
                if (static_cast<std::uint32_t>(mix_ch - 1) > 1u || dst_ch < mix_ch) return 37;

                float* dst_f = reinterpret_cast<float*>(conv_buf ? conv_buf : out_ptr);
                upmix_mono_or_stereo_to_multichan(
                    reinterpret_cast<const float*>(w98_at<std::uintptr_t>(out, 1912)),
                    dst_f, mix_ch, *block_len, dst_ch);

                if (conv_buf) {
                    res = sub_141D37A70(out_ptr, w98_at<std::uintptr_t>(out, 1896),
                                        w98_at<std::int32_t>(out, 1152), 5, dst_ch * (*block_len),
                                        1, 1, 1065353216);
                    if (static_cast<std::int32_t>(res)) return res;
                }
                ++w98_at<std::int32_t>(out, 120);
            } else if (conv_buf) {
                w98_at<std::uintptr_t>(dsp_head, 432) = conv_buf;
                std::uintptr_t vt = w98_at<std::uintptr_t>(dsp_head, 0);
                res = w98_at<ReadFn>(vt, 32)(dsp_head, &w98_at<std::uintptr_t>(out, 1896), &mix_ch,
                                             block_len, 0, mix_ch, w98_at<std::int32_t>(out, 120));
                if (static_cast<std::int32_t>(res)) return res;
                res = sub_141D37A70(out_ptr, w98_at<std::uintptr_t>(out, 1896),
                                    w98_at<std::int32_t>(out, 1152), 5, (*block_len) * w98_at<std::int32_t>(out, 1156),
                                    1, 1, 1065353216);
                if (static_cast<std::int32_t>(res)) return res;
                ++w98_at<std::int32_t>(out, 120);
            } else {
                w98_at<std::uintptr_t>(dsp_head, 432) = out_ptr;
                std::uintptr_t vt = w98_at<std::uintptr_t>(dsp_head, 0);
                res = w98_at<ReadFn>(vt, 32)(dsp_head, &out_ptr, &mix_ch,
                                             block_len, 0, mix_ch, w98_at<std::int32_t>(out, 120));
                if (static_cast<std::int32_t>(res)) return res;
                ++w98_at<std::int32_t>(out, 120);
            }
        } else if (mix_buf) {
            res = sub_141CCFDF0(out, mix_buf);
            if (static_cast<std::int32_t>(res)) return res;
            std::int32_t dst_ch = w98_at<std::int32_t>(out, 1156);
            if (static_cast<std::uint32_t>(mix_ch - 1) > 1u || dst_ch < mix_ch) return 37;
            float* dst_f = reinterpret_cast<float*>(conv_buf ? conv_buf : out_ptr);
            upmix_mono_or_stereo_to_multichan(
                reinterpret_cast<const float*>(w98_at<std::uintptr_t>(out, 1912)),
                dst_f, mix_ch, *block_len, dst_ch);
            if (conv_buf) {
                res = sub_141D37A70(out_ptr, w98_at<std::uintptr_t>(out, 1896),
                                    w98_at<std::int32_t>(out, 1152), 5, dst_ch * (*block_len),
                                    1, 1, 1065353216);
                if (static_cast<std::int32_t>(res)) return res;
            }
        } else if (conv_buf) {
            res = sub_141CCFDF0(out, conv_buf);
            if (static_cast<std::int32_t>(res)) return res;
            res = sub_141D37A70(out_ptr, w98_at<std::uintptr_t>(out, 1896),
                                w98_at<std::int32_t>(out, 1152), 5, (*block_len) * w98_at<std::int32_t>(out, 1156),
                                1, 1, 1065353216);
            if (static_cast<std::int32_t>(res)) return res;
        } else {
            res = sub_141CCFDF0(out, out_ptr);
            if (static_cast<std::int32_t>(res)) return res;
        }

        cur_block = (cur_block + 1) % w98_at<std::int32_t>(out, 1872);
    }

    w98_at<std::int32_t>(out, 1880) = (*block_len) * cur_block;
    sub_141CA1D90(w98_at<std::uintptr_t>(out, 96) + 3128, 95);
    return 0;
}

// 0x141D41E2A (1602B) [IDA 0x141D4122A]
std::uintptr_t* FmodOutputWasapiGetDescription() {
    qword_142BD6AA8 = 65792;
    qword_142BD6AC8 = 0;
    qword_142BD6B30 = 0;
    qword_142BD6B50 = 0;
    qword_142BD6AA0 = reinterpret_cast<std::uintptr_t>("FMOD WASAPI Output");
    qword_142BD6AB0 = reinterpret_cast<std::uintptr_t>(&sub_141D41D30);
    qword_142BD6B38 = reinterpret_cast<std::uintptr_t>(&sub_141D417D0);
    qword_142BD6B40 = reinterpret_cast<std::uintptr_t>(&sub_141D419C0);
    qword_142BD6B48 = reinterpret_cast<std::uintptr_t>(&sub_141D414F0);
    qword_142BD6B58 = reinterpret_cast<std::uintptr_t>(&sub_141D42870);
    qword_142BD6B68 = reinterpret_cast<std::uintptr_t>(&sub_141D44D20);
    qword_142BD6AE0 = reinterpret_cast<std::uintptr_t>(&sub_141D41AE0);
    qword_142BD6AD8 = reinterpret_cast<std::uintptr_t>(&sub_141D44FB0);
    qword_142BD6B80 = reinterpret_cast<std::uintptr_t>(&sub_141D43E90);
    qword_142BD6B88 = reinterpret_cast<std::uintptr_t>(&sub_141D43B50);
    qword_142BD6B90 = reinterpret_cast<std::uintptr_t>(&sub_141D43D40);
    qword_142BD6B98 = reinterpret_cast<std::uintptr_t>(&sub_141D438D0);
    qword_142BD6BA8 = reinterpret_cast<std::uintptr_t>(&sub_141D44730);
    qword_142BD6BB8 = reinterpret_cast<std::uintptr_t>(&sub_141D43FC0);
    qword_142BD6BD0 = reinterpret_cast<std::uintptr_t>(&sub_141D41B10);
    dword_142BD6B18 = 8;
    dword_142BD6B1C = 2800;
    return &qword_142BD6AA0;
}

// 0x141C94FC0 (1567B) [IDA 0x141C943C0]
std::int64_t FmodChannelSetMode(std::uintptr_t ch, std::uint32_t mode, std::int64_t a3, std::int64_t a4) {
    std::uintptr_t real_ch = w98_at<std::uintptr_t>(ch, 144);
    if (!real_ch) return 36;

    std::int32_t old_mode = w98_at<std::int32_t>(real_ch, 72);
    std::int32_t num_real = w98_at<std::int32_t>(ch, 136);
    for (std::int32_t i = 0; i < num_real; ++i) {
        std::uintptr_t rch = w98_at<std::uintptr_t>(ch, 144 + 8LL * i);
        using SetModeFn = std::int64_t (*)(std::uintptr_t, std::uint32_t);
        std::uintptr_t vt = w98_at<std::uintptr_t>(rch, 0);
        std::int64_t res = w98_at<SetModeFn>(vt, 320)(rch, mode);
        if (static_cast<std::int32_t>(res)) return res;
    }

    real_ch = w98_at<std::uintptr_t>(ch, 144);
    if ((w98_at<std::uint8_t>(real_ch, 72) & 0x40) != 0) {
        if ((old_mode & 8) == 0 && (mode & 8) != 0) {
            std::int64_t res = sub_141C955E0(ch, mode, 0, a4);
            if (static_cast<std::int32_t>(res)) return res;

            std::uintptr_t snd = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(ch, 144), 56);
            if (snd && (w98_at<std::int32_t>(snd, 116) & 0xFFFFF) != 0) {
                std::int32_t spk_mask = w98_at<std::int32_t>(snd, 116);
                std::int32_t ch_cnt = w98_at<std::int32_t>(snd, 96);
                std::int32_t out_ch = w98_at<std::int32_t>(w98_at<std::uintptr_t>(ch, 128), 1996);
                std::int32_t bit = 1;
                std::int32_t level_idx = 0;
                for (std::int32_t s = 0; s < out_ch; ++s) {
                    if ((bit & spk_mask) != 0) {
                        float levels[16] = {};
                        levels[level_idx] = 1.0f;
                        sub_141C95040(ch, s, levels, ch_cnt, 1);
                        if (++level_idx >= ch_cnt) break;
                    }
                    bit *= 2;
                }
            } else {
                std::int32_t pan_mode = w98_at<std::int32_t>(ch, 280);
                if (pan_mode == 0) {
                    sub_141C94720(ch, mode, 1, a4);
                } else if (pan_mode == 1) {
                    sub_141C953C0(ch, mode, a3, a4,
                                  w98_at<std::int32_t>(ch, 428),
                                  w98_at<std::int32_t>(ch, 432),
                                  w98_at<std::int32_t>(ch, 436),
                                  w98_at<std::int32_t>(ch, 440),
                                  w98_at<std::int32_t>(ch, 444), 1);
                } else if (pan_mode == 2 && w98_at<std::uintptr_t>(ch, 512)) {
                    std::uintptr_t sys = w98_at<std::uintptr_t>(ch, 128);
                    std::int32_t out_ch = w98_at<std::int32_t>(sys, 1996);
                    std::int32_t in_ch = w98_at<std::int32_t>(sys, 1992);
                    for (std::int32_t s = 0; s < out_ch; ++s) {
                        const void* row = reinterpret_cast<const void*>(
                            w98_at<std::uintptr_t>(ch, 512) + 4ULL * static_cast<std::size_t>(s) * static_cast<std::size_t>(in_ch));
                        sub_141C95040(ch, s, row, in_ch, 1);
                    }
                }
            }
        } else if ((old_mode & 0x10) == 0 && (mode & 0x10) != 0) {
            float pos[3];
            pos[0] = w98_at<float>(ch, 532);
            pos[1] = w98_at<float>(ch, 536);
            pos[2] = w98_at<float>(ch, 540);
            w98_at<float>(ch, 532) = pos[0] + 1.0f;
            std::int64_t res = sub_141C92690(ch, pos, ch + 544);
            if (static_cast<std::int32_t>(res)) return res;
        }
    } else if ((mode & 0x10) != 0 &&
               ((mode & 0x4700000) != 0 || w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(ch, 128), 37816))) {
        std::int64_t res = sub_141C92690(ch, reinterpret_cast<const void*>(ch + 532), ch + 544);
        if (static_cast<std::int32_t>(res)) return res;
        w98_at<std::uint32_t>(ch, 276) |= 0x10u;
        res = sub_141C95E80(ch, 0, 0);
        if (static_cast<std::int32_t>(res)) return res;
        res = sub_141C955E0(ch, mode, 0, a4);
        if (static_cast<std::int32_t>(res)) return res;
    }

    std::uint32_t new_bit = mode & 0x40000000u;
    if (new_bit != (static_cast<std::uint32_t>(old_mode) & 0x40000000u)) {
        if (new_bit) {
            sub_141C92BC0(ch, mode, a3, 1);
        } else {
            w98_at<std::uint32_t>(ch, 276) |= 0x10u;
        }
    }
    return 0;
}
