// Wave 98: FMOD CodecFSB::openInternal (Tier 5 sound)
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
std::int32_t sub_141CA00F0(const char* s);
std::uint32_t sub_141CA0190(const void* a, const void* b, std::size_t n);
void sub_141CA04F0(void* crit);
void sub_141CA0570(void* crit);
std::uint32_t sub_141C9FE30(const void* a, const void* b, std::size_t n);
std::int64_t sw_w_141c984c0(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t flags);
void sub_141CA0A70(std::int64_t ms);
void sub_141C97A20(void* pool, const void* ptr, const char* file, std::int64_t line);
void sub_141CEE010(std::int64_t codec, std::int64_t idx, void* out_wf, std::int64_t a4);
void sub_141CABB10();
void sub_141CABB30();
void sub_141CABB40();
const void* fmod_init_desc_141cae850();
std::uint32_t sub_141CAB0D0(std::int64_t pool, std::int32_t type, std::int32_t blk, std::uint32_t cnt);
void fmod_mpeg_reset(std::int64_t codec);
void v40_141caca10();
const void* fmod_init_desc_141cac770();
const void* cfg20_141d0df90();
std::int64_t celt_celt_mode_create_141d329a0(std::int64_t rate, std::int64_t frame_sz, std::uint32_t* err);
std::uint32_t sub_141D33470(std::int64_t mode, std::int64_t ch);
const void* cfg20_141cafe50();
void celt_decoder_init_custom(std::int64_t dec, std::int64_t mode, std::uint32_t ch, std::uint32_t* err);

extern void** off_142BCD7B0;
extern void* off_142BD1790;
extern void* off_142BD1798;
extern void* vftable_sound_fmod_codec_fsb_9780;
extern void* off_14285A620[];
extern std::uint8_t loc_141CAAF68[];
extern std::uint8_t byte_14325F840;
}

static std::uint8_t w98_fsb_bitrev(std::uint8_t b) {
    std::uint8_t r = 0;
    for (int i = 0; i < 8; ++i) {
        r = static_cast<std::uint8_t>((r << 1) | ((b >> i) & 1));
    }
    return r;
}

static void w98_fsb_init_subcodec(std::uintptr_t sc, const void* desc, std::uintptr_t file) {
    w98_at<std::int32_t>(sc, 32) = -1;
    w98_at<std::int64_t>(sc, 24) = 0;
    w98_at<std::uintptr_t>(sc, 8) = sc + 8;
    w98_at<std::uintptr_t>(sc, 16) = sc + 8;
    w98_at<void*>(sc, 0) = vftable_sound_fmod_codec_fsb_9780;
    w98_at<void**>(sc, 48) = off_142BCD7B0;
    w98_at<std::int32_t>(sc, 256) = -1;
    w98_at<std::uintptr_t>(sc, 232) = sc + 232;
    w98_at<std::uintptr_t>(sc, 240) = sc + 232;
    w98_at<std::int64_t>(sc, 248) = 0;
    w98_at<void (*)()>(sc, 96) = sub_141CABB10;
    w98_at<void (*)()>(sc, 104) = sub_141CABB30;
    w98_at<void (*)()>(sc, 112) = sub_141CABB40;
    w98_at<void*>(sc, 0) = off_14285A620;
    w98_at<std::int32_t>(sc, 136) = 0;
    w98_at<std::int64_t>(sc, 472) = 0;
    std::memcpy(reinterpret_cast<void*>(sc + 144), desc, 248);
    w98_at<void*>(sc, 224) = loc_141CAAF68 + 8;
    w98_at<std::uintptr_t>(sc, 480) = file;
}

// 0x141CEF464 (1909B) [IDA 0x141CEE864]
std::uint32_t FmodCodecFsbOpen(std::int64_t a1, std::uint32_t a2, std::int64_t a3) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_fsb.cpp";

    std::uintptr_t c = static_cast<std::uintptr_t>(a1);
    bool shared_hit = false;
    off_142BCD7B0 = w98_at<void**>(c, 48);
    w98_at<std::int32_t>(c, 136) = 7;
    w98_at<std::int64_t>(c, 472) = 0;
    w98_at<std::int32_t>(c, 56) = 0;
    w98_at<std::int64_t>(c, 64) = 0;
    w98_at<std::int64_t>(c, 632) = 0;

    std::uint32_t err = sub_141CA3670(w98_at<std::int64_t>(c, 480), 0, 0);
    if (err) return err;

    std::int32_t rd = 0;
    err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), reinterpret_cast<void*>(c + 544), 1, 48, &rd);
    if (err) return err;
    if (rd != 48) return 19;

    if (a3) {
        const char* key = w98_at<const char*>(static_cast<std::uintptr_t>(a3), 88);
        if (key && sub_141CA0190(reinterpret_cast<const void*>(c + 544), "FSB3", 4) &&
            sub_141CA0190(reinterpret_cast<const void*>(c + 544), "FSB4", 4)) {
            std::int32_t klen = sub_141CA00F0(key);
            std::int32_t ki = 0;
            std::uint8_t* hdr = reinterpret_cast<std::uint8_t*>(c + 544);
            for (int i = 0; i < 48; ++i) {
                std::uint8_t v = w98_fsb_bitrev(static_cast<std::uint8_t>(hdr[i] ^ key[ki]));
                hdr[i] = w98_fsb_bitrev(static_cast<std::uint8_t>(v ^ key[ki]));
                ki = (ki + 1 < klen) ? (ki + 1) : 0;
            }
            w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 480), 424) |= 0x400U;
        }
    }

    if (sub_141CA0190(reinterpret_cast<const void*>(c + 544), "FSB4", 4)) {
        return 25;
    }

    std::uint32_t ver = w98_at<std::uint32_t>(c, 560);
    if (ver < 0x30001U) return 82;
    std::uint32_t mode_fl = w98_at<std::uint32_t>(c, 564);
    w98_at<std::int32_t>(c, 392) = 0;
    std::uint32_t cfl = w98_at<std::uint32_t>(c, 408) | 2U;
    if (mode_fl & 0x20) cfl |= 8U;
    else if (mode_fl & 0x40) cfl |= 0x80U;
    w98_at<std::uint32_t>(c, 408) = cfl;

    std::int32_t num_sub = w98_at<std::int32_t>(c, 548);
    if (num_sub < 1) return 19;
    std::int32_t incl_cnt = num_sub;
    if (a3 && w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(a3), 40)) {
        std::int32_t n = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 48);
        if (n && w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 32) == n) {
            incl_cnt = n;
        }
    }

    if ((mode_fl & 1) != 0) return 25;
    bool is_sync = (mode_fl & 0x10) != 0;
    w98_at<std::uint8_t>(c, 488) = is_sync ? 1 : 0;
    if (is_sync && ((a2 & 0x80) != 0 || (a2 & 0x40) != 0)) return 25;

    std::uintptr_t sh_buf = 0;
    if (ver >= 0x40000U) {
        std::uint8_t zero16[16] = {};
        sub_141CA04F0(off_142BCD7B0[9]);
        std::uint8_t cmp_hdr[48];
        std::memcpy(cmp_hdr, reinterpret_cast<const void*>(c + 544), 48);
        w98_at<std::int32_t>(cmp_hdr, 4) = incl_cnt;

        std::uintptr_t found_node = 0;
        if (sub_141C9FE30(cmp_hdr + 32, zero16, 16) != 0) {
            void* head = &off_142BD1790;
            for (void* it = off_142BD1790; it != head; it = w98_at<void*>(it, 0)) {
                if (sub_141C9FE30(cmp_hdr, reinterpret_cast<const std::uint8_t*>(it) + 24, 48) == 0) {
                    found_node = reinterpret_cast<std::uintptr_t>(it);
                    break;
                }
            }
        }

        if (found_node) {
            ++w98_at<std::int32_t>(found_node, 104);
            shared_hit = true;
            sub_141CA0570(off_142BCD7B0[9]);
            while (w98_at<std::uint8_t>(found_node, 108)) sub_141CA0A70(5);
            err = sub_141CA3670(w98_at<std::int64_t>(c, 480), w98_at<std::uint32_t>(c, 552), 1);
            if (err) {
                --w98_at<std::int32_t>(found_node, 104);
                return err;
            }
            sh_buf = w98_at<std::uintptr_t>(found_node, 88);
            w98_at<std::uintptr_t>(c, 592) = w98_at<std::uintptr_t>(found_node, 72);
            w98_at<std::uintptr_t>(c, 600) = w98_at<std::uintptr_t>(found_node, 80);
            w98_at<std::uintptr_t>(c, 616) = w98_at<std::uintptr_t>(found_node, 96);
            w98_at<std::uintptr_t>(c, 632) = found_node;
        } else {
            std::uintptr_t node = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 112, kFile, 357, 0));
            w98_at<std::uintptr_t>(node, 0) = node;
            w98_at<std::uintptr_t>(node, 8) = node;
            w98_at<std::int64_t>(node, 16) = 0;
            w98_at<std::uintptr_t>(c, 632) = node;
            w98_at<std::int64_t>(node, 72) = 0;
            w98_at<std::int64_t>(node, 80) = 0;
            w98_at<std::int64_t>(node, 88) = 0;
            w98_at<std::int64_t>(node, 96) = 0;
            w98_at<void*>(node, 8) = off_142BD1798;
            w98_at<void*>(node, 0) = &off_142BD1790;
            off_142BD1798 = reinterpret_cast<void*>(node);
            w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(node, 8), 0) = node;
            w98_at<std::int32_t>(node, 104) = 0;
            std::memcpy(reinterpret_cast<void*>(node + 24), reinterpret_cast<const void*>(c + 544), 48);
            if (incl_cnt != num_sub) {
                w98_at<std::int32_t>(node, 28) = incl_cnt;
                w98_at<std::int64_t>(node, 72) = 0;
                w98_at<std::int64_t>(node, 80) = 0;
                w98_at<std::int64_t>(node, 96) = 0;
            }
            w98_at<std::uint8_t>(node, 108) = 1;
            sub_141CA0570(off_142BCD7B0[9]);
        }
    }

    if (!w98_at<std::uintptr_t>(c, 600) && !w98_at<std::uintptr_t>(c, 592)) {
        if ((w98_at<std::uint8_t>(c, 564) & 2) != 0) {
            std::int64_t p = sw_w_141c984c0(off_142BCD7B0[1], 8 * incl_cnt, kFile, 393, 0);
            w98_at<std::int64_t>(c, 600) = p;
            if (!p) return 43;
        } else {
            std::int64_t p = sw_w_141c984c0(off_142BCD7B0[1], 8 * incl_cnt, kFile, 401, 0);
            w98_at<std::int64_t>(c, 592) = p;
            if (!p) return 43;
        }
    }

    std::uint32_t sh_size = w98_at<std::uint32_t>(c, 552);
    if (!sh_buf) {
        sh_buf = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(sh_size), kFile, 414, 0));
        if (!sh_buf) return 43;
        err = sub_141CA30C0(w98_at<std::int64_t>(c, 480), reinterpret_cast<void*>(sh_buf), 1, static_cast<std::int32_t>(sh_size), &rd);
        if (err) { sub_141C97A20(off_142BCD7B0[1], reinterpret_cast<void*>(sh_buf), kFile, 423); return err; }
        if (static_cast<std::uint32_t>(rd) != sh_size) { sub_141C97A20(off_142BCD7B0[1], reinterpret_cast<void*>(sh_buf), kFile, 428); return 19; }
    }

    if (!w98_at<std::uintptr_t>(c, 616)) {
        std::int64_t offs = sw_w_141c984c0(off_142BCD7B0[1], 4 * incl_cnt, kFile, 439, 0);
        w98_at<std::int64_t>(c, 616) = offs;
        if (!offs) { sub_141C97A20(off_142BCD7B0[1], reinterpret_cast<void*>(sh_buf), kFile, 442); return 43; }
    }

    if (!shared_hit && w98_at<std::uintptr_t>(c, 632)) {
        std::uintptr_t node = w98_at<std::uintptr_t>(c, 632);
        w98_at<std::uintptr_t>(node, 88) = sh_buf;
        if (incl_cnt == num_sub) {
            w98_at<std::uintptr_t>(node, 72) = w98_at<std::uintptr_t>(c, 592);
            w98_at<std::uintptr_t>(node, 80) = w98_at<std::uintptr_t>(c, 600);
            w98_at<std::uintptr_t>(node, 96) = w98_at<std::uintptr_t>(c, 616);
        }
    }

    std::uint32_t data_off = sh_size + ((w98_at<std::uint32_t>(c, 560) < 0x40000U) ? 24U : 48U);
    w98_at<std::int64_t>(c, 64) = 0;
    w98_at<std::int64_t>(c, 608) = 0;
    w98_at<std::uint32_t>(c, 392) = data_off;
    if ((a2 & 0x60) != 0 && (w98_at<std::uint8_t>(c, 468) & 0x60) == 0) a2 &= ~0x60U;
    if ((w98_at<std::uint32_t>(c, 464) & 0x60) != 0 && (w98_at<std::uint8_t>(c, 468) & 0x60) == 0) {
        w98_at<std::uint32_t>(c, 464) &= ~0x60U;
    }
    w98_at<std::uint32_t>(c, 652) = a2;

    std::uint32_t cur_off = 0;
    std::int32_t out_idx = 0;
    for (std::int32_t i = 0; i < w98_at<std::int32_t>(c, 548); ++i) {
        bool include = true;
        if (a3 && w98_at<std::int32_t*>(static_cast<std::uintptr_t>(a3), 40)) {
            std::int32_t* list = w98_at<std::int32_t*>(static_cast<std::uintptr_t>(a3), 40);
            std::int32_t cnt = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 48);
            if (cnt && w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 32) == cnt) {
                include = false;
                for (std::int32_t k = 0; k < cnt; ++k) {
                    if (list[k] >= w98_at<std::int32_t>(c, 548)) return 37;
                    if (list[k] == i) { include = true; break; }
                }
            }
        }

        bool basic_hdrs = (w98_at<std::uint32_t>(c, 564) & 2) != 0;
        if (basic_hdrs && i > 0) {
            std::uintptr_t bh = sh_buf + cur_off;
            if (include) {
                w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(c, 600), 8 * out_idx) = bh;
                w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 616), 4 * out_idx) = data_off;
            }
            cur_off += 8;
            data_off += (w98_at<std::uint32_t>(bh, 4) + 31U) & ~31U;
            std::uintptr_t first = w98_at<std::uintptr_t>(c, 608);
            std::int32_t chs = w98_at<std::uint16_t>(first, 62);
            w98_at<std::int32_t>(c, 648) = chs;
            if ((w98_at<std::uint8_t>(c, 464) & 0x40) != 0 && chs > w98_at<std::int32_t>(w98_at<std::uintptr_t>(c, 40), 1992)) return 77;
            std::uint32_t smode = w98_at<std::uint32_t>(first, 48);
            if ((smode & 0x3000000U) != 0) return 25;
            if (smode & 0x400000U) {
                std::int32_t mch = chs < 2 ? 2 : chs;
                w98_at<std::int32_t>(c, 448) = 64;
                w98_at<std::int32_t>(c, 424) = 36 * mch;
                w98_at<std::int32_t>(c, 452) = mch << 7;
            } else if (((smode & 0x200U) != 0 || (smode & 0x8000000U) != 0) && chs > 2 && (a2 & 0x80) == 0) {
                return 77;
            }
            if (a3) {
                std::int32_t pri = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 168);
                if (pri == 1) w98_at<std::uint32_t>(first, 48) |= 0x400U;
                else if (pri == 2) w98_at<std::uint32_t>(first, 48) |= 0x800U;
                else if (pri == 3) w98_at<std::uint32_t>(first, 48) |= 0x10000U;
            }
        } else {
            std::uintptr_t hdr = sh_buf + cur_off;
            if (i == 0) w98_at<std::uintptr_t>(c, 608) = hdr;
            if (include) {
                if (!basic_hdrs) w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(c, 592), 8 * out_idx) = hdr;
                if (w98_at<std::uint8_t>(hdr, 2)) {
                    w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 616), 4 * out_idx) = data_off;
                } else {
                    if (i == 0) return 19;
                    w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 616), 4 * out_idx) =
                        w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 616), 4 * (out_idx - 1));
                }
            }
            if (w98_at<std::uint8_t>(hdr, 2)) {
                data_off += (w98_at<std::uint32_t>(hdr, 36) + 31U) & ~31U;
            }
            std::uint32_t hsz = w98_at<std::uint16_t>(hdr, 0);
            if (hsz == 0xFFFF) {
                hsz = w98_at<std::uint32_t>(hdr, 72);
                if (static_cast<std::int32_t>(hsz) < 0xFFFF) return 80;
            }
            cur_off += hsz;
            w98_at<std::uint16_t>(hdr, 76) *= 4;
            w98_at<std::uint16_t>(hdr, 78) *= 4;
            if (w98_at<float>(hdr, 64) == w98_at<float>(hdr, 68)) {
                w98_at<float>(hdr, 64) = 1.0f;
                w98_at<float>(hdr, 68) = 10000.0f;
            }
            if ((a2 & 0x200) != 0 && (w98_at<std::uint32_t>(hdr, 48) & 0x200) != 0) {
                w98_at<std::uint32_t>(hdr, 40) = 576 * (w98_at<std::uint32_t>(hdr, 40) / 576);
            }
            std::int32_t chs = w98_at<std::uint16_t>(hdr, 62);
            if (!chs) return 19;
            if (include && chs > w98_at<std::int32_t>(c, 648)) w98_at<std::int32_t>(c, 648) = chs;
            if ((w98_at<std::uint8_t>(c, 464) & 0x40) != 0 && w98_at<std::int32_t>(c, 648) > w98_at<std::int32_t>(w98_at<std::uintptr_t>(c, 40), 1992)) return 77;
            std::uint32_t smode = w98_at<std::uint32_t>(hdr, 48);
            if ((smode & 0x2000000U) != 0 || ((smode & 0x1000000U) != 0 && (a2 & 0x20) == 0)) return 25;
            if (smode & 0x400000U) {
                std::int32_t mch = w98_at<std::int32_t>(c, 648);
                w98_at<std::int32_t>(c, 448) = 64;
                if (mch >= 2) { w98_at<std::int32_t>(c, 452) = mch << 7; w98_at<std::int32_t>(c, 424) = 36 * mch; }
                else { w98_at<std::int32_t>(c, 424) = 72; w98_at<std::int32_t>(c, 452) = 256; }
            } else if (((smode & 0x200U) != 0 || (smode & 0x8000000U) != 0) && chs > 2 && (a2 & 0x80) == 0) {
                return 77;
            }
            if (a3) {
                std::int32_t pri = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 168);
                if (pri == 1) w98_at<std::uint32_t>(hdr, 48) |= 0x400U;
                else if (pri == 2) w98_at<std::uint32_t>(hdr, 48) |= 0x800U;
                else if (pri == 3) w98_at<std::uint32_t>(hdr, 48) |= 0x10000U;
            }
        }
        if (include) ++out_idx;
    }

    if (w98_at<std::uint8_t>(c, 488)) {
        std::uintptr_t drv = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(c, 40), 1968);
        if (w98_at<std::uintptr_t>(drv, 416)) {
            std::uint8_t wf_tmp[296];
            sub_141CEE010(a1, 0, wf_tmp, 0);
            using chk_t = std::int32_t (*)(std::uintptr_t, std::uint32_t, std::uint32_t);
            if (w98_at<chk_t>(drv, 416)(drv ? drv + 56 : 0, a2, w98_at<std::uint32_t>(wf_tmp, 256)) > 1) return 25;
        }
    }

    std::uint32_t fmode = w98_at<std::uint32_t>(w98_at<std::uintptr_t>(c, 608), 48);
    if (fmode & 0x2000000U) {
        if ((w98_at<std::uint32_t>(c, 464) & 0x60) == 0) w98_at<std::uint32_t>(c, 464) |= 0x20U;
        return 25;
    }
    if (fmode & 0x1000000U) return 25;

    if (fmode & 0x400000U) {
        if ((a2 & 0x200) != 0) w98_at<std::uint8_t>(c, 504) = 1;
        if (w98_at<std::uint8_t>(c, 504)) {
            std::uintptr_t sc = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 616, kFile, 1245, 0));
            w98_fsb_init_subcodec(sc, fmod_init_desc_141cae850(), w98_at<std::uintptr_t>(c, 480));
            w98_at<std::uintptr_t>(c, 496) = sc;
            std::uintptr_t wf = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 296, kFile, 1255, 0));
            w98_at<std::uintptr_t>(sc, 128) = wf;
            if (!wf) return 43;
            w98_at<std::uintptr_t>(sc, 64) = wf;
            w98_at<std::int32_t>(sc, 452) = w98_at<std::int32_t>(c, 452);
        }
    } else if (fmode & 0x200U) {
        std::uintptr_t sc = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 544, kFile, 1278, 0));
        if (!byte_14325F840) { v40_141caca10(); byte_14325F840 = 1; }
        w98_fsb_init_subcodec(sc, fmod_init_desc_141cac770(), w98_at<std::uintptr_t>(c, 480));
        w98_at<std::uintptr_t>(c, 512) = sc;
        std::uintptr_t wf = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 296, kFile, 1294, 0));
        w98_at<std::uintptr_t>(sc, 128) = wf;
        if (!wf) return 43;
        w98_at<std::uintptr_t>(sc, 64) = wf;
        w98_at<std::int64_t>(sc, 40) = w98_at<std::int64_t>(c, 40);
        w98_at<std::int32_t>(c, 448) = 1152;
        w98_at<std::int32_t>(sc, 448) = 1152;
        std::int32_t mch = w98_at<std::int32_t>(c, 648);
        if (mch < 2) mch = 2;
        w98_at<std::int32_t>(sc, 452) = 2304 * mch;
        w98_at<std::int32_t>(sc, 524) = 2304 * mch;
        w98_at<std::int32_t>(sc, 536) = 0;
        w98_at<std::uint32_t>(sc, 408) |= 2U;
        if (w98_at<std::uint32_t>(c, 564) & 0x20) w98_at<std::uint32_t>(sc, 408) |= 8U;
        else if (w98_at<std::uint32_t>(c, 564) & 0x40) w98_at<std::uint32_t>(sc, 408) |= 0x80U;

        if ((a2 & 0x200) == 0) {
            std::int32_t ndec = (w98_at<std::int32_t>(c, 648) > 2) ? w98_at<std::int32_t>(c, 648) : 1;
            std::uintptr_t dmem = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 18752 * ndec + 16, kFile, 1319, 0));
            w98_at<std::uintptr_t>(sc, 504) = dmem;
            if (!dmem) return 43;
            std::uintptr_t dbase = (dmem + 15) & ~std::uintptr_t(15);
            w98_at<std::uintptr_t>(sc, 496) = dbase;
            std::uintptr_t bmem = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], w98_at<std::int32_t>(sc, 452) + 16, kFile, 1326, 0));
            w98_at<std::uintptr_t>(sc, 528) = bmem;
            if (!bmem) return 43;
            w98_at<std::uintptr_t>(sc, 432) = (bmem + 15) & ~std::uintptr_t(15);
            if (w98_at<std::int32_t>(c, 648) > 2) w98_at<std::int32_t>(sc, 536) = w98_at<std::int32_t>(c, 648);
            fmod_mpeg_reset(static_cast<std::int64_t>(sc));
            for (std::int32_t k = 0; k < ndec; ++k) {
                std::uintptr_t slot = dbase + 18752 * static_cast<std::ptrdiff_t>(k);
                w98_at<std::uint8_t>(slot, 18748) = 0;
                w98_at<std::uint8_t>(slot, 18749) = 0;
                w98_at<std::int32_t>(slot, 18644) = -1;
                w98_at<std::int32_t>(slot, 18596) = 1;
                w98_at<std::int32_t>(slot, 18624) = 0;
                w98_at<std::uintptr_t>(slot, 9280) = (slot + 4623) & ~std::uintptr_t(15);
            }
        }
    } else if (fmode & 0x808000U) {
        std::uintptr_t sc = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 976, kFile, 1383, 0));
        w98_fsb_init_subcodec(sc, cfg20_141d0df90(), w98_at<std::uintptr_t>(c, 480));
        w98_at<std::uintptr_t>(c, 520) = sc;
        std::int32_t chs = w98_at<std::int32_t>(c, 648);
        w98_at<std::int32_t>(c, 448) = 28 * chs;
        w98_at<std::int32_t>(c, 452) = 56 * chs;
        std::uintptr_t wf = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 296, kFile, 1396, 0));
        w98_at<std::uintptr_t>(sc, 128) = wf;
        if (!wf) return 43;
        w98_at<std::uintptr_t>(sc, 64) = wf;
        w98_at<std::int32_t>(sc, 452) = w98_at<std::int32_t>(c, 452);
    } else if (fmode & 0x8000000U) {
        std::uintptr_t sc = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 888, kFile, 1419, 0));
        w98_fsb_init_subcodec(sc, cfg20_141cafe50(), w98_at<std::uintptr_t>(c, 480));
        w98_at<std::uintptr_t>(c, 528) = sc;
        if (w98_at<std::int32_t>(w98_at<std::uintptr_t>(c, 608), 80) != static_cast<std::int32_t>(0x80000010U)) return 25;
        std::uint32_t cerr = 0;
        std::int64_t cmode = celt_celt_mode_create_141d329a0(44100, 512, &cerr);
        w98_at<std::int64_t>(sc, 504) = cmode;
        if (cerr || sub_141D33470(cmode, 2) != 18412) return 33;
        w98_at<std::int64_t>(sc, 40) = w98_at<std::int64_t>(c, 40);
        std::uintptr_t wf = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 296, kFile, 1458, 0));
        w98_at<std::uintptr_t>(sc, 128) = wf;
        if (!wf) return 43;
        w98_at<std::uintptr_t>(sc, 64) = wf;
        w98_at<std::int32_t>(c, 448) = 512;
        w98_at<std::int32_t>(sc, 448) = 512;
        std::int32_t mch = w98_at<std::int32_t>(c, 648);
        if (mch < 2) mch = 2;
        w98_at<std::int32_t>(sc, 452) = mch << 10;
        if ((a2 & 0x200) == 0) {
            std::int32_t ndec = (w98_at<std::int32_t>(c, 648) + 1) / 2;
            std::uintptr_t bmem = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], w98_at<std::int32_t>(sc, 452) + 16, kFile, 1477, 0));
            w98_at<std::uintptr_t>(sc, 440) = bmem;
            if (!bmem) return 43;
            w98_at<std::uintptr_t>(sc, 432) = (bmem + 15) & ~std::uintptr_t(15);
            std::uintptr_t dmem = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], 18412 * ndec + 16, kFile, 1484, 0));
            w98_at<std::uintptr_t>(sc, 520) = dmem;
            if (!dmem) return 43;
            std::uintptr_t dbase = (dmem + 15) & ~std::uintptr_t(15);
            w98_at<std::uintptr_t>(sc, 512) = dbase;
            for (std::int32_t k = 0; k < ndec; ++k) {
                std::uintptr_t dec = dbase + 18412 * static_cast<std::ptrdiff_t>(k);
                w98_at<std::uintptr_t>(sc, 824 + 8 * k) = dec;
                celt_decoder_init_custom(static_cast<std::int64_t>(dec), cmode, (w98_at<std::int32_t>(c, 648) >= 2) ? 2U : 1U, &cerr);
                if (cerr) return 33;
            }
        }
    }

    if (w98_at<std::uintptr_t>(c, 632)) w98_at<std::uint8_t>(w98_at<std::uintptr_t>(c, 632), 108) = 0;

    if ((w98_at<std::uint8_t>(c, 564) & 2) == 0) {
        std::uint32_t off = 0;
        std::int32_t idx = 0;
        for (std::int32_t i = 0; i < w98_at<std::int32_t>(c, 548) && idx < incl_cnt; ++i) {
            bool inc = true;
            if (a3 && w98_at<std::int32_t*>(static_cast<std::uintptr_t>(a3), 40)) {
                std::int32_t* list = w98_at<std::int32_t*>(static_cast<std::uintptr_t>(a3), 40);
                std::int32_t cnt = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 48);
                if (cnt && w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 32) == cnt) {
                    inc = false;
                    for (std::int32_t k = 0; k < cnt; ++k) if (list[k] == i) { inc = true; break; }
                }
            }
            std::uintptr_t hdr = sh_buf + off;
            if (w98_at<std::int32_t>(hdr, 48) < 0 && inc && !sub_141CA0190(reinterpret_cast<const void*>(hdr + 80), "SYNC", 4)) {
                if (!w98_at<std::uintptr_t>(c, 640)) {
                    std::int64_t sp = sw_w_141c984c0(off_142BCD7B0[1], 8 * incl_cnt, kFile, 1591, 0);
                    w98_at<std::int64_t>(c, 640) = sp;
                    if (!sp) return 43;
                }
                w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(c, 640), 8 * idx) = hdr + 80;
            }
            std::uint32_t hsz = w98_at<std::uint16_t>(hdr, 0);
            if (hsz == 0xFFFF) {
                hsz = w98_at<std::uint32_t>(hdr, 72);
                if (static_cast<std::int32_t>(hsz) < 0xFFFF) return 80;
            }
            off += hsz;
            if (inc) ++idx;
        }
    }

    bool is_create_compressed = (a2 & 0x200) != 0;
    if (!is_create_compressed) {
        if (std::int32_t rsz = w98_at<std::int32_t>(c, 424)) {
            std::int64_t p = sw_w_141c984c0(off_142BCD7B0[1], rsz, kFile, 1635, 0);
            w98_at<std::int64_t>(c, 416) = p;
            if (!p) return 43;
        }
        if (std::int32_t dsz = w98_at<std::int32_t>(c, 452)) {
            std::uintptr_t p = static_cast<std::uintptr_t>(sw_w_141c984c0(off_142BCD7B0[1], dsz + 16, kFile, 1644, 0));
            w98_at<std::uintptr_t>(c, 440) = p;
            if (!p) return 43;
            w98_at<std::uintptr_t>(c, 432) = (p + 15) & ~std::uintptr_t(15);
        }
    }

    w98_at<std::int32_t>(c, 56) = incl_cnt;
    if (a3 && w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(a3), 40)) {
        std::int32_t n = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 48);
        if (n && w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 32) == n) {
            w98_at<std::int32_t>(c, 548) = incl_cnt;
            w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(a3), 40) = 0;
            w98_at<std::int32_t>(static_cast<std::uintptr_t>(a3), 48) = 0;
        }
    }

    if (!is_create_compressed) return 0;

    std::uintptr_t sys = w98_at<std::uintptr_t>(c, 40);
    if (std::uintptr_t sc = w98_at<std::uintptr_t>(c, 496)) {
        if (w98_at<std::int32_t>(c, 648) > 2) return 77;
        w98_at<std::int32_t>(sc, 424) = w98_at<std::int32_t>(c, 424);
        w98_at<std::int64_t>(sc, 416) = 0;
        w98_at<std::int32_t>(sc, 560) = 64;
        sub_141CEE010(a1, 0, w98_at<void*>(sc, 64), 0);
        if (!w98_at<std::int32_t>(sys, 40664)) {
            std::uint32_t n = w98_at<std::uint32_t>(sys, 38112);
            err = sub_141CAB0D0(static_cast<std::int64_t>(sys + 40648), 2, 64, n ? n : 32);
            if (err) return err;
            for (std::int32_t k = 0; k < w98_at<std::int32_t>(sys, 40664); ++k) {
                std::uintptr_t pc = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(sys, 40672), 8 * k), 1520);
                w98_at<std::int32_t>(pc, 392) = 0;
                w98_at<std::uintptr_t>(pc, 608) = pc + 564;
                w98_at<std::uint16_t>(pc, 564) = 17;
            }
        }
    } else if (std::uintptr_t sc = w98_at<std::uintptr_t>(c, 512)) {
        if (w98_at<std::int32_t>(c, 648) > 2) return 77;
        w98_at<std::int32_t>(sc, 424) = w98_at<std::int32_t>(c, 424);
        w98_at<std::uintptr_t>(sc, 416) = w98_at<std::uintptr_t>(c, 416);
        sub_141CEE010(a1, 0, w98_at<void*>(sc, 64), 0);
        if (!w98_at<std::int32_t>(sys, 40368)) {
            std::uint32_t n = w98_at<std::uint32_t>(sys, 38108);
            err = sub_141CAB0D0(static_cast<std::int64_t>(sys + 40352), 1, 1152, n ? n : 32);
            if (err) return err;
            for (std::int32_t k = 0; k < w98_at<std::int32_t>(sys, 40368); ++k) {
                std::uintptr_t pc = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(sys, 40376), 8 * k), 1520);
                w98_at<std::int32_t>(pc, 392) = 0;
                w98_at<std::int64_t>(pc, 128) = 0;
                fmod_mpeg_reset(static_cast<std::int64_t>(pc));
            }
        }
    } else if (w98_at<std::uintptr_t>(c, 528)) {
        if (!w98_at<std::int32_t>(sys, 40960)) {
            std::uint32_t n = w98_at<std::uint32_t>(sys, 38120);
            err = sub_141CAB0D0(static_cast<std::int64_t>(sys + 40944), 5, 512, n ? n : 32);
            if (err) return err;
            for (std::int32_t k = 0; k < w98_at<std::int32_t>(sys, 40960); ++k) {
                std::uintptr_t pc = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(sys, 40968), 8 * k), 1520);
                w98_at<std::int32_t>(pc, 392) = 0;
                w98_at<std::int64_t>(pc, 128) = 0;
            }
        }
    }
    return 0;
}
