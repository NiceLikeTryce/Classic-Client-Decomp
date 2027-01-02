// Wave 98: FMOD DSPDelay::readInternal & GeometryI::serialize (Tier 5 sound)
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
void sub_141C97A20(void* pool, const void* ptr, const char* file, std::int64_t line);
std::int64_t sw_w_141c984c0(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t flags);
void sub_141CB3E50(std::int64_t dsp, std::int64_t a2);
void sub_1404FF230(void* dst, const void* src, std::size_t sz);

std::int64_t sub_141C97500(void* pool, std::int32_t sz, const char* file, std::int32_t line, std::int32_t a5, std::int32_t a6);
void sub_141CA04F0(std::int64_t crit);
void sub_141CA0570(std::int64_t crit);
std::uint32_t sub_141CE0090(std::int64_t mgr);
void sub_1404FFA10(void* dst, std::int32_t val, std::size_t sz);
void sub_141D4AC90(std::int64_t tree, std::int64_t node);
void sub_141CDA1E0(std::int64_t geom);

extern void** off_142BCD7B0;
}

// 0x141CB39A0 (4042B) [IDA 0x141CB2DA0]
std::uint32_t FmodDspDelayRead(std::int64_t a1, std::uint32_t* inbuf, std::uint32_t* outbuf,
                               std::uint32_t length, std::int32_t inchannels, std::int32_t outchannels) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_dsp_delay.cpp";

    if (!inbuf) return 0;
    std::uintptr_t d = static_cast<std::uintptr_t>(a1);
    std::int32_t rate = w98_at<std::int32_t>(w98_at<std::uintptr_t>(d, 40), 1984);

    bool need_reset = false;
    if (w98_at<std::int32_t>(d, 776) != inchannels) {
        w98_at<std::int32_t>(d, 776) = inchannels;
        need_reset = true;
    }

    float max_ms = w98_at<float>(d, 480);
    float target_max_ms = w98_at<float>(d, 484);
    if (max_ms != target_max_ms) {
        w98_at<float>(d, 480) = target_max_ms;
        max_ms = target_max_ms;
        need_reset = true;
    }

    if (need_reset || !w98_at<std::uintptr_t>(d, 680)) {
        std::int32_t buf_samples = static_cast<std::int32_t>(static_cast<float>(rate) * max_ms * 0.001f + 0.5f) + 1;
        w98_at<std::int32_t>(d, 700) = buf_samples;
        if (void* old_mem = w98_at<void*>(d, 688)) {
            sub_141C97A20(off_142BCD7B0[1], old_mem, kFile, 326);
            w98_at<std::uintptr_t>(d, 680) = 0;
            w98_at<std::uintptr_t>(d, 688) = 0;
        }
        std::int32_t byte_sz = 4 * w98_at<std::int32_t>(d, 776) * w98_at<std::int32_t>(d, 700);
        w98_at<std::int32_t>(d, 696) = byte_sz;
        std::int64_t mem = sw_w_141c984c0(off_142BCD7B0[1], byte_sz + 16, kFile, 338, 0);
        w98_at<std::int64_t>(d, 688) = mem;
        w98_at<std::uintptr_t>(d, 680) = (static_cast<std::uintptr_t>(mem) + 15) & ~std::uintptr_t(15);
        if (!mem) return 43;
    }

    std::int32_t buf_len = w98_at<std::int32_t>(d, 700);
    std::int32_t wr_pos = w98_at<std::int32_t>(d, 704);
    float cur_max_ms = w98_at<float>(d, 480);
    for (std::int32_t ch = 0; ch < inchannels; ++ch) {
        float& cur_ms = w98_at<float>(d, 488 + 4 * ch);
        float& req_ms = w98_at<float>(d, 552 + 4 * ch);
        if (req_ms != cur_ms) {
            if (req_ms > cur_max_ms) req_ms = cur_max_ms;
            cur_ms = req_ms;
            std::int32_t samp = static_cast<std::int32_t>(static_cast<float>(rate) * cur_ms * 0.001f + 0.5f);
            w98_at<std::int32_t>(d, 616 + 4 * ch) = samp;
            std::int32_t rd_pos = wr_pos - samp;
            if (rd_pos < 0) rd_pos += buf_len;
            w98_at<std::int32_t>(d, 708 + 4 * ch) = rd_pos;
        }
    }

    if (need_reset || !w98_at<std::uintptr_t>(d, 680)) {
        sub_141CB3E50(a1, 0);
    }

    std::uint16_t prev_mask = w98_at<std::uint16_t>(d, 780);
    std::uint16_t spk_mask = w98_at<std::uint16_t>(d, 72);
    if (spk_mask != prev_mask) {
        std::uint16_t diff = static_cast<std::uint16_t>(prev_mask ^ spk_mask);
        std::int32_t total = w98_at<std::int32_t>(d, 700) * inchannels;
        std::uint32_t* ring = w98_at<std::uint32_t*>(d, 680);
        for (std::int32_t ch = 0; ch < inchannels; ++ch) {
            if ((diff & (1U << (ch & 15))) != 0) {
                for (std::int32_t idx = ch; idx < total; idx += inchannels) {
                    ring[idx] = 0;
                }
            }
        }
        w98_at<std::uint16_t>(d, 780) = spk_mask;
    }

    std::uint32_t* ring = w98_at<std::uint32_t*>(d, 680);
    if (!ring || ((((1U << inchannels) - 1U) & spk_mask) == 0)) {
        sub_1404FF230(outbuf, inbuf, 4ULL * static_cast<std::uint32_t>(outchannels) * length);
        return 0;
    }

    std::int32_t max_len = w98_at<std::int32_t>(d, 700);
    std::int32_t* rd_idx = reinterpret_cast<std::int32_t*>(d + 708);
    std::uint32_t* rd_ptrs[16];
    for (std::int32_t ch = 0; ch < inchannels; ++ch) {
        rd_ptrs[ch] = ring + static_cast<std::ptrdiff_t>(rd_idx[ch]) * inchannels + ch;
    }

    std::int32_t wp = w98_at<std::int32_t>(d, 704);
    std::uint32_t* wr_ptr = ring + static_cast<std::ptrdiff_t>(wp) * inchannels;
    std::uint32_t rem = length;

    while (rem > 0) {
        std::uint32_t chunk = static_cast<std::uint32_t>(max_len - wp);
        if (rem < chunk) chunk = rem;

        for (std::uint32_t s = 0; s < chunk; ++s) {
            for (std::int32_t ch = 0; ch < inchannels; ++ch) {
                wr_ptr[ch] = inbuf[ch];
                outbuf[ch] = *rd_ptrs[ch];
                if (++rd_idx[ch] < max_len) {
                    rd_ptrs[ch] += inchannels;
                } else {
                    rd_idx[ch] = 0;
                    rd_ptrs[ch] = ring + ch;
                }
            }
            wr_ptr += inchannels;
            inbuf += inchannels;
            outbuf += inchannels;
        }

        wp += static_cast<std::int32_t>(chunk);
        if (wp >= max_len) {
            wp = 0;
            wr_ptr = ring;
        }
        w98_at<std::int32_t>(d, 704) = wp;
        rem -= chunk;
    }
    return 0;
}

using w98_geom_io_fn = std::uint32_t (*)(std::int64_t, std::uint32_t, std::uint32_t*, void*, std::int32_t);

static void w98_geom_mark_dirty(std::uintptr_t g) {
    std::uintptr_t mgr = w98_at<std::uintptr_t>(g, 40);
    w98_at<std::uint8_t>(mgr, 24) = 1;
    if (!w98_at<std::uint8_t>(g, 328)) {
        w98_at<std::uint8_t>(g, 328) = 1;
        w98_at<std::uintptr_t>(g, 320) = w98_at<std::uintptr_t>(mgr, 448);
        w98_at<std::uintptr_t>(mgr, 448) = g;
    }
}

// 0x141CDC05C (1915B) [IDA 0x141CDB45C]
std::uint32_t FmodGeometrySerialize(std::int64_t a1, std::int64_t a2, std::uint32_t* a3,
                                    std::uint8_t saving, std::uint8_t loading, w98_geom_io_fn io) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_geometryi.cpp";

    std::uintptr_t g = static_cast<std::uintptr_t>(a1);
    bool sizing = (!saving && !loading);
    std::uint32_t offset = 0;

    std::int32_t magic = 1146047814;
    std::uint32_t err = io(a2, *a3, &offset, &magic, 4);
    if (err) return err;
    if (magic != 1146047814) return 37;

    std::uint32_t total_sz = *a3;
    err = io(a2, total_sz, &offset, &total_sz, 4);
    if (err) return err;
    if (loading && *a3 != total_sz) return 37;

    std::int32_t num_polys = 0;
    if (saving || sizing) num_polys = w98_at<std::int32_t>(g, 60);
    err = io(a2, *a3, &offset, &num_polys, 4);
    if (err) return err;

    std::int32_t max_polys = 0, max_verts = 0;
    if (saving || sizing) {
        max_polys = w98_at<std::int32_t>(g, 56);
        max_verts = w98_at<std::int32_t>(g, 48);
    }
    err = io(a2, *a3, &offset, &max_polys, 4);
    if (err) return err;
    err = io(a2, *a3, &offset, &max_verts, 4);
    if (err) return err;

    void* vert_buf = reinterpret_cast<void*>(sub_141C97500(off_142BCD7B0[1], 768, kFile, 1552, 0, 0));
    if (!vert_buf) return 43;

    if (loading) {
        std::uintptr_t mgr = w98_at<std::uintptr_t>(g, 40);
        std::int64_t crit = w98_at<std::int64_t>(mgr, 424);
        sub_141CA04F0(crit);
        if (w98_at<std::uintptr_t>(g, 80) || w98_at<std::uintptr_t>(g, 64)) {
            sub_141CA0570(crit);
            sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1558);
            return 33;
        }
        w98_at<std::int32_t>(g, 48) = max_verts;
        w98_at<std::int32_t>(g, 52) = 0;
        w98_at<std::int32_t>(g, 60) = 0;
        w98_at<std::int32_t>(g, 56) = max_polys;

        std::int64_t p_off = sub_141C97500(off_142BCD7B0[1], 4 * max_verts, kFile, 487, 0, 0);
        w98_at<std::int64_t>(g, 64) = p_off;
        if (!p_off) {
            sub_141CA0570(crit);
            sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1558);
            return 43;
        }
        w98_at<std::int32_t>(g, 72) = 0;
        std::int64_t p_data = sub_141C97500(off_142BCD7B0[1], 188 * max_polys + 12 * max_verts, kFile, 496, 0, 0);
        w98_at<std::int64_t>(g, 80) = p_data;
        if (!p_data) {
            sub_141CA0570(crit);
            sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1558);
            return 43;
        }
        err = sub_141CE0090(static_cast<std::int64_t>(mgr));
        if (err) {
            sub_141CA0570(crit);
            sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1558);
            return err;
        }
        std::int64_t oct = sub_141C97500(off_142BCD7B0[1], 168, kFile, 508, 0, 0);
        w98_at<std::int64_t>(g, 280) = oct;
        if (!oct) {
            sub_141CA0570(crit);
            sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1558);
            return 43;
        }
        sub_1404FFA10(reinterpret_cast<void*>(oct), 0, 168);
        w98_at<std::int64_t>(static_cast<std::uintptr_t>(oct), 160) = a1;
        sub_141D4AC90(w98_at<std::int64_t>(mgr, 432), oct + 80);
        sub_141CA0570(crit);
    }

    for (std::int32_t pi = 0; pi < num_polys; ++pi) {
        std::int32_t nv = 0;
        if (saving || sizing) {
            if (pi >= w98_at<std::int32_t>(g, 60)) {
                sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1565);
                return 37;
            }
            std::int32_t poff = w98_at<std::int32_t>(w98_at<std::uintptr_t>(g, 64), 4 * pi);
            nv = w98_at<std::uint16_t>(w98_at<std::uintptr_t>(g, 80) + poff, 184);
        }
        err = io(a2, *a3, &offset, &nv, 4);
        if (err) {
            sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1567);
            return err;
        }
        if (nv > 64) {
            sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1573);
            vert_buf = reinterpret_cast<void*>(sub_141C97500(off_142BCD7B0[1], 768, kFile, 1574, 0, 0));
            if (!vert_buf) return 43;
        }

        for (std::int32_t vi = 0; vi < nv; ++vi) {
            float* dst = reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(vert_buf) + 12 * vi);
            if (saving) {
                if (pi >= w98_at<std::int32_t>(g, 60)) {
                    sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1584);
                    return 37;
                }
                std::uintptr_t poly = w98_at<std::uintptr_t>(g, 80) + w98_at<std::int32_t>(w98_at<std::uintptr_t>(g, 64), 4 * pi);
                if (vi >= w98_at<std::uint16_t>(poly, 184)) {
                    sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1584);
                    return 37;
                }
                std::memcpy(dst, reinterpret_cast<const void*>(poly + 188 + 12 * vi), 12);
            }
            for (int c = 0; c < 3; ++c) {
                err = io(a2, *a3, &offset, &dst[c], 4);
                if (err) {
                    sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1586 + c);
                    return err;
                }
            }
        }

        float direct_occ = 0.0f, reverb_occ = 0.0f;
        std::int32_t dbl_sided = 0;
        if (saving || sizing) {
            if (pi >= w98_at<std::int32_t>(g, 60)) {
                sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1596);
                return 37;
            }
            std::int64_t crit = w98_at<std::int64_t>(w98_at<std::uintptr_t>(g, 40), 424);
            sub_141CA04F0(crit);
            std::uintptr_t poly = w98_at<std::uintptr_t>(g, 80) + w98_at<std::int32_t>(w98_at<std::uintptr_t>(g, 64), 4 * pi);
            direct_occ = w98_at<float>(poly, 176);
            reverb_occ = w98_at<float>(poly, 180);
            dbl_sided = w98_at<std::uint8_t>(poly, 186) & 1;
            sub_141CA0570(crit);
        }

        if ((err = io(a2, *a3, &offset, &direct_occ, 4)) != 0 ||
            (err = io(a2, *a3, &offset, &reverb_occ, 4)) != 0 ||
            (err = io(a2, *a3, &offset, &dbl_sided, 4)) != 0) {
            sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1599);
            return err;
        }

        if (loading) {
            std::int64_t crit = w98_at<std::int64_t>(w98_at<std::uintptr_t>(g, 40), 424);
            sub_141CA04F0(crit);
            std::int32_t cur_np = w98_at<std::int32_t>(g, 60);
            std::int32_t new_nv = w98_at<std::int32_t>(g, 52) + nv;
            if (nv < 3 || cur_np >= w98_at<std::int32_t>(g, 56) || new_nv > w98_at<std::int32_t>(g, 48)) {
                sub_141CA0570(crit);
                sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1606);
                return 37;
            }
            std::int32_t poff = w98_at<std::int32_t>(g, 72);
            w98_at<std::int32_t>(g, 52) = new_nv;
            w98_at<std::int32_t>(w98_at<std::uintptr_t>(g, 64), 4 * cur_np) = poff;
            w98_at<std::int32_t>(g, 60) = cur_np + 1;
            std::uintptr_t poly = w98_at<std::uintptr_t>(g, 80) + poff;
            w98_at<std::int32_t>(g, 72) = poff + 12 * nv + 188;
            sub_1404FFA10(reinterpret_cast<void*>(poly), 0, 160);
            w98_at<float>(poly, 176) = direct_occ;
            w98_at<float>(poly, 180) = reverb_occ;
            w98_at<std::uint32_t>(poly, 184) = static_cast<std::uint32_t>(nv) | (dbl_sided ? 0x10000U : 0U);
            std::memcpy(reinterpret_cast<void*>(poly + 188), vert_buf, 12ULL * static_cast<std::uint32_t>(nv));
            w98_at<std::uintptr_t>(poly, 72) = w98_at<std::uintptr_t>(g, 96);
            w98_at<std::uintptr_t>(g, 96) = poly;
            w98_geom_mark_dirty(g);
            sub_141CA0570(crit);
        }
    }

    sub_141C97A20(off_142BCD7B0[1], vert_buf, kFile, 1610);

    float rot[6] = {};
    if (saving || sizing) std::memcpy(rot, reinterpret_cast<const void*>(g + 132), sizeof(rot));
    for (int i = 0; i < 6; ++i) {
        if ((err = io(a2, *a3, &offset, &rot[i], 4)) != 0) return err;
    }
    if (loading) {
        std::int64_t crit = w98_at<std::int64_t>(w98_at<std::uintptr_t>(g, 40), 424);
        sub_141CA04F0(crit);
        if (std::memcmp(rot, reinterpret_cast<const void*>(g + 132), sizeof(rot)) != 0) {
            std::memcpy(reinterpret_cast<void*>(g + 132), rot, sizeof(rot));
            sub_141CDA1E0(a1);
            w98_geom_mark_dirty(g);
        }
        sub_141CA0570(crit);
    }

    float pos[3] = {};
    if (saving || sizing) std::memcpy(pos, reinterpret_cast<const void*>(g + 156), sizeof(pos));
    for (int i = 0; i < 3; ++i) {
        if ((err = io(a2, *a3, &offset, &pos[i], 4)) != 0) return err;
    }
    if (loading) {
        std::int64_t crit = w98_at<std::int64_t>(w98_at<std::uintptr_t>(g, 40), 424);
        sub_141CA04F0(crit);
        if (std::memcmp(pos, reinterpret_cast<const void*>(g + 156), sizeof(pos)) != 0) {
            std::memcpy(reinterpret_cast<void*>(g + 156), pos, sizeof(pos));
            w98_geom_mark_dirty(g);
        }
        sub_141CA0570(crit);
    }

    float scale[3] = {};
    if (saving || sizing) std::memcpy(scale, reinterpret_cast<const void*>(g + 168), sizeof(scale));
    for (int i = 0; i < 3; ++i) {
        if ((err = io(a2, *a3, &offset, &scale[i], 4)) != 0) return err;
    }

    if (!loading) {
        if (!saving) { *a3 = offset; return 0; }
        return (*a3 == offset) ? 0 : 37;
    }

    std::int64_t crit = w98_at<std::int64_t>(w98_at<std::uintptr_t>(g, 40), 424);
    sub_141CA04F0(crit);
    if (scale[0] == 0.0f || scale[1] == 0.0f || scale[2] == 0.0f) {
        sub_141CA0570(crit);
        return 37;
    }
    if (std::memcmp(scale, reinterpret_cast<const void*>(g + 168), sizeof(scale)) != 0) {
        std::memcpy(reinterpret_cast<void*>(g + 168), scale, sizeof(scale));
        sub_141CDA1E0(a1);
        w98_geom_mark_dirty(g);
    }
    sub_141CA0570(crit);
    return (*a3 == offset) ? 0 : 37;
}
