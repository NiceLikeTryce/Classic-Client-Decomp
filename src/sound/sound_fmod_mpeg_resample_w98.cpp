#include "wow/sound.h"
#include <cmath>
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
std::uint32_t fmod_mpeg_read_bits(std::uintptr_t codec, std::uint32_t nbits);
std::uint32_t fmod_mpeg_read_bits_fast(std::uintptr_t codec, std::uint32_t nbits);

extern std::int32_t unk_143291440[];
extern std::int32_t unk_142BD6670[];
extern std::uintptr_t qword_143290380[];
extern std::uintptr_t qword_143290388[];
extern std::uintptr_t qword_143290390[];
extern std::uintptr_t qword_143290460[];
extern std::uintptr_t qword_143290468[];
extern std::uintptr_t unk_143290470[];
extern std::uint8_t unk_142BD6450[];
extern std::int16_t* off_142BD6658[];
extern std::int32_t dword_14328CCC0[];
extern std::int32_t dword_14328D004[];
extern float dword_143284170[];
extern float unk_14328C670[];
extern float unk_142BD66C8[];
extern float dword_14328C1D0[];
extern float dword_14328C1B0[];
extern float unk_14328C1F0[];
extern float unk_14328C3D0[];
extern float dword_14328CC60[];
extern float dword_14328CC88[];
extern float unk_14328C310[];
extern std::int32_t dword_14328C1AC;
extern std::int32_t dword_14328CC58;
extern std::int32_t dword_14328CC98;
extern std::int32_t dword_14328CC9C;
extern std::int32_t dword_14328CCA0;
extern std::int32_t dword_14328CCA8;
extern std::int32_t dword_14328CCAC;
extern std::int32_t dword_14328CCB0;
extern std::int32_t unk_142BD66E8[];
extern float unk_14328C430[];
extern float unk_143291140[];
extern float unk_143291180[];
extern float unk_1432911C0[];
extern float unk_143291200[];
extern float unk_143291240[];
extern float unk_1432912C0[];
extern float unk_143291340[];
extern float unk_1432913C0[];
extern std::int32_t unk_14328E760[];
extern std::int32_t unk_142BD4370[];
extern std::int32_t unk_14328FD58[];
extern std::int32_t unk_14328D274[];
extern std::int32_t unk_142BD42F0[];
extern std::int32_t unk_142BD43A4[];
extern std::int32_t unk_14328D000[];
extern std::int32_t unk_143290D44[];
extern std::int32_t unk_143291014[];
extern std::int32_t unk_143291104[];
extern std::int32_t unk_143290D04[];
extern std::int32_t unk_143290544[];
extern std::int32_t unk_143290B84[];
extern std::uint8_t unk_14328CA70[];
}

namespace {

static inline void refill_mpeg_bits(std::uintptr_t codec, std::int32_t& bit_cnt,
                                    std::int32_t& bit_rem, std::int32_t& bit_buf) {
    while (bit_cnt < 24) {
        std::uintptr_t state = w98_at<std::uintptr_t>(codec, 496);
        auto*& ptr = w98_at<std::uint8_t*>(state, 18608);
        std::uint8_t b = *ptr++;
        bit_buf |= static_cast<std::int32_t>(static_cast<std::uint32_t>(b) << (24 - bit_cnt));
        bit_cnt += 8;
        bit_rem -= 8;
    }
}

static inline std::int16_t decode_huff_tree(const std::int16_t* tbl, std::int32_t& bit_cnt,
                                            std::int32_t& bit_buf) {
    std::int16_t val = *tbl;
    const std::int16_t* p = tbl + 1;
    while (val < 0) {
        if (bit_buf < 0) p -= val;
        val = *p++;
        --bit_cnt;
        bit_buf = static_cast<std::int32_t>(static_cast<std::uint32_t>(bit_buf) << 1);
    }
    return val;
}

static inline std::uint32_t read_one_mpeg_bit(std::uintptr_t codec) {
    std::uintptr_t state = w98_at<std::uintptr_t>(codec, 496);
    std::int32_t bit_idx = w98_at<std::int32_t>(state, 18600);
    std::uint8_t v = static_cast<std::uint8_t>((*w98_at<std::uint8_t*>(state, 18608)) << bit_idx);
    w98_at<std::int32_t>(state, 18600) = bit_idx + 1;
    w98_at<std::uint8_t*>(state, 18608) += (w98_at<std::int32_t>(state, 18600) >> 3);
    w98_at<std::int32_t>(state, 18600) &= 7;
    return static_cast<std::uint32_t>(v >> 7);
}

static inline float read_s24_sample(const std::uint8_t* base, std::uint32_t idx) {
    const std::uint8_t* p = base + 3ULL * idx;
    std::int32_t raw = static_cast<std::int32_t>(
        (static_cast<std::uint32_t>(p[0]) |
         (static_cast<std::uint32_t>(*reinterpret_cast<const std::uint16_t*>(p + 1)) << 8)) << 8) >> 8;
    return static_cast<float>(raw) * 0.00000011920929f;
}

}  // namespace

// 0x141D29839 (4204B) [IDA 0x141D28C39]
std::int64_t FmodMpegLayer3HuffmanDecode(std::uintptr_t codec, std::uintptr_t out_addr,
                                         std::int32_t* scf, std::uintptr_t gr_info,
                                         std::int32_t sfreq, std::int32_t part2_bits) {
    std::int32_t scale_shift = w98_at<std::int32_t>(gr_info, 80) + 1;
    std::int32_t bit_cnt = (-w98_at<std::int32_t>(w98_at<std::uintptr_t>(codec, 496), 18600)) & 7;
    std::int32_t bit_rem = w98_at<std::int32_t>(gr_info, 4) - part2_bits - bit_cnt;
    std::int32_t bit_buf = static_cast<std::int32_t>(fmod_mpeg_read_bits(codec, static_cast<std::uint32_t>(bit_cnt)) << (32 - bit_cnt));

    std::int32_t r1 = w98_at<std::int32_t>(gr_info, 68);
    std::int32_t r2 = w98_at<std::int32_t>(gr_info, 72);
    std::int32_t big_vals = w98_at<std::int32_t>(gr_info, 8);
    if (r1 > r2) return 19;

    std::int32_t count1_limit = (288 - big_vals) >> 1;
    std::int32_t reg_cnt[3];
    if (big_vals <= r1) {
        reg_cnt[0] = big_vals;
        reg_cnt[1] = 0;
        reg_cnt[2] = 0;
    } else if (big_vals <= r2) {
        reg_cnt[0] = r1;
        reg_cnt[1] = big_vals - r1;
        reg_cnt[2] = 0;
    } else {
        reg_cnt[0] = r1;
        reg_cnt[1] = r2 - r1;
        reg_cnt[2] = big_vals - r2;
    }
    for (int r = 0; r < 3; ++r) {
        if (reg_cnt[r] < 0) reg_cnt[r] = 0;
    }

    std::uintptr_t dst = out_addr;
    float gain = 0.0f;
    std::int32_t max_b = 0;

    if (w98_at<std::int32_t>(gr_info, 16) != 2) {
        std::int32_t* pretab = w98_at<std::int32_t>(gr_info, 76) ? unk_142BD6670 : unk_143291440;
        const std::int32_t* band_tbl = reinterpret_cast<const std::int32_t*>(qword_143290390[3 * sfreq]);
        std::int32_t cur_band = 0;
        std::int32_t max_band = -1;
        std::int32_t band_rem = 0;

        for (int r = 0; r < 3; ++r) {
            std::int32_t pairs = reg_cnt[r];
            std::uintptr_t huff_entry = reinterpret_cast<std::uintptr_t>(unk_142BD6450) +
                                        16ULL * w98_at<std::uint32_t>(gr_info, 24 + 4 * r);
            std::int32_t linbits = *reinterpret_cast<const std::int32_t*>(huff_entry);
            const std::int16_t* huff_tbl = *reinterpret_cast<const std::int16_t* const*>(huff_entry + 8);

            while (pairs-- > 0) {
                if (!band_rem) {
                    band_rem = band_tbl[0];
                    cur_band = band_tbl[1];
                    band_tbl += 2;
                    if (cur_band == 21) {
                        gain = 0.0f;
                    } else {
                        std::int32_t idx = (*pretab++ + *scf++) << scale_shift;
                        gain = w98_at<const float*>(gr_info, 112)[idx];
                    }
                }
                refill_mpeg_bits(codec, bit_cnt, bit_rem, bit_buf);
                std::uint32_t sym = static_cast<std::uint16_t>(decode_huff_tree(huff_tbl, bit_cnt, bit_buf));
                std::uint32_t xy[2] = {sym >> 4, sym & 0xFu};

                for (int k = 0; k < 2; ++k) {
                    float val = 0.0f;
                    if (xy[k] == 15 && linbits) {
                        max_band = cur_band;
                        refill_mpeg_bits(codec, bit_cnt, bit_rem, bit_buf);
                        std::uint32_t ext = static_cast<std::uint32_t>(bit_buf) >> (32 - linbits);
                        bit_cnt -= (1 + linbits);
                        std::int32_t shifted = static_cast<std::int32_t>(static_cast<std::uint32_t>(bit_buf) << linbits);
                        val = gain * dword_143284170[ext + 15];
                        if (shifted < 0) val = -val;
                        bit_buf = static_cast<std::int32_t>(static_cast<std::uint32_t>(shifted) << 1);
                    } else if (xy[k] != 0) {
                        max_band = cur_band;
                        val = gain * dword_143284170[xy[k]];
                        if (bit_buf < 0) val = -val;
                        --bit_cnt;
                        bit_buf = static_cast<std::int32_t>(static_cast<std::uint32_t>(bit_buf) << 1);
                    }
                    *reinterpret_cast<float*>(dst + 4ULL * static_cast<std::size_t>(k)) = val;
                }
                dst += 8;
                --band_rem;
            }
        }

        while (count1_limit > 0) {
            if (bit_cnt + bit_rem <= 0) break;
            const std::int16_t* c1_tbl = off_142BD6658[2 * w98_at<std::uint32_t>(gr_info, 84)];
            refill_mpeg_bits(codec, bit_cnt, bit_rem, bit_buf);
            std::uint16_t quad = static_cast<std::uint16_t>(decode_huff_tree(c1_tbl, bit_cnt, bit_buf));
            std::int32_t avail = bit_cnt + bit_rem;
            if (avail <= 0) {
                bit_cnt = -bit_rem;
                break;
            }
            for (int q = 0; q < 4; ++q) {
                if ((q & 1) == 0) {
                    if (!band_rem) {
                        band_rem = band_tbl[0];
                        cur_band = band_tbl[1];
                        band_tbl += 2;
                        if (cur_band == 21) {
                            gain = 0.0f;
                        } else {
                            std::int32_t idx = (*pretab++ + *scf++) << scale_shift;
                            gain = w98_at<const float*>(gr_info, 112)[idx];
                        }
                    }
                    --band_rem;
                }
                if (((8u >> q) & quad) != 0) {
                    max_band = cur_band;
                    if (avail <= 0) break;
                    float v = (bit_buf < 0) ? -gain : gain;
                    --bit_cnt;
                    --avail;
                    *reinterpret_cast<float*>(dst) = v;
                    bit_buf = static_cast<std::int32_t>(static_cast<std::uint32_t>(bit_buf) << 1);
                } else {
                    *reinterpret_cast<std::int32_t*>(dst) = 0;
                }
                dst += 4;
            }
            --count1_limit;
        }

        std::int32_t mb = max_band + 1;
        w98_at<std::int32_t>(gr_info, 60) = mb;
        max_b = dword_14328CCC0[23 * sfreq + mb];
    } else {
        const std::int32_t* band_tbl = nullptr;
        std::uintptr_t band_end = 0;
        std::int32_t win_max[4];
        if (w98_at<std::int32_t>(gr_info, 20)) {
            band_tbl = reinterpret_cast<const std::int32_t*>(qword_143290380[3 * sfreq]);
            band_end = qword_143290460[3 * sfreq];
            win_max[0] = 2;
            win_max[1] = 2;
            win_max[2] = 2;
            win_max[3] = -1;
        } else {
            band_tbl = reinterpret_cast<const std::int32_t*>(qword_143290388[3 * sfreq]);
            band_end = qword_143290468[3 * sfreq];
            win_max[0] = -1;
            win_max[1] = -1;
            win_max[2] = -1;
            win_max[3] = -1;
        }

        std::int32_t cur_win = 3;
        std::int32_t cur_sfb = 0;
        std::int32_t stride = 0;
        std::int32_t band_rem = 0;

        for (int r = 0; r < 2; ++r) {
            std::int32_t pairs = reg_cnt[r];
            std::uintptr_t huff_entry = reinterpret_cast<std::uintptr_t>(unk_142BD6450) +
                                        16ULL * w98_at<std::uint32_t>(gr_info, 24 + 4 * r);
            std::int32_t linbits = *reinterpret_cast<const std::int32_t*>(huff_entry);
            const std::int16_t* huff_tbl = *reinterpret_cast<const std::int16_t* const*>(huff_entry + 8);

            while (pairs-- > 0) {
                if (!band_rem) {
                    band_rem = band_tbl[0];
                    dst = out_addr + 4ULL * static_cast<std::uint32_t>(band_tbl[1]);
                    cur_win = band_tbl[2];
                    cur_sfb = band_tbl[3];
                    band_tbl += 4;
                    std::int32_t idx = (*scf++) << scale_shift;
                    if (cur_win == 3) {
                        stride = 1;
                        gain = w98_at<const float*>(gr_info, 112)[idx];
                    } else {
                        stride = 3;
                        gain = w98_at<const float*>(gr_info, 88 + 8 * cur_win)[idx];
                    }
                }
                refill_mpeg_bits(codec, bit_cnt, bit_rem, bit_buf);
                std::uint32_t sym = static_cast<std::uint16_t>(decode_huff_tree(huff_tbl, bit_cnt, bit_buf));
                std::uint32_t xy[2] = {sym >> 4, sym & 0xFu};

                for (int k = 0; k < 2; ++k) {
                    float* out_p = reinterpret_cast<float*>(dst + 4ULL * static_cast<std::size_t>(k * stride));
                    if (xy[k] == 15 && linbits) {
                        win_max[cur_win] = cur_sfb;
                        refill_mpeg_bits(codec, bit_cnt, bit_rem, bit_buf);
                        std::uint32_t ext = static_cast<std::uint32_t>(bit_buf) >> (32 - linbits);
                        bit_cnt -= (1 + linbits);
                        std::int32_t shifted = static_cast<std::int32_t>(static_cast<std::uint32_t>(bit_buf) << linbits);
                        float v = gain * dword_143284170[ext + 15];
                        if (shifted < 0) v = -v;
                        *out_p = v;
                        bit_buf = static_cast<std::int32_t>(static_cast<std::uint32_t>(shifted) << 1);
                    } else if (xy[k] != 0) {
                        win_max[cur_win] = cur_sfb;
                        float v = gain * dword_143284170[xy[k]];
                        if (bit_buf < 0) v = -v;
                        --bit_cnt;
                        *out_p = v;
                        bit_buf = static_cast<std::int32_t>(static_cast<std::uint32_t>(bit_buf) << 1);
                    } else {
                        *out_p = 0.0f;
                    }
                }
                --band_rem;
                dst += 8ULL * static_cast<std::size_t>(stride);
            }
        }

        while (count1_limit > 0) {
            if (bit_cnt + bit_rem <= 0) break;
            if (dst >= out_addr + 2324) return 19;
            const std::int16_t* c1_tbl = off_142BD6658[2 * w98_at<std::uint32_t>(gr_info, 84)];
            refill_mpeg_bits(codec, bit_cnt, bit_rem, bit_buf);
            std::uint16_t quad = static_cast<std::uint16_t>(decode_huff_tree(c1_tbl, bit_cnt, bit_buf));
            std::int32_t avail = bit_cnt + bit_rem;
            if (avail <= 0) {
                bit_cnt = -bit_rem;
                break;
            }
            for (int q = 0; q < 4; ++q) {
                if ((q & 1) == 0) {
                    if (!band_rem) {
                        band_rem = band_tbl[0];
                        dst = out_addr + 4ULL * static_cast<std::uint32_t>(band_tbl[1]);
                        cur_win = band_tbl[2];
                        cur_sfb = band_tbl[3];
                        band_tbl += 4;
                        std::int32_t idx = (*scf++) << scale_shift;
                        if (cur_win == 3) {
                            stride = 1;
                            gain = w98_at<const float*>(gr_info, 112)[idx];
                        } else {
                            stride = 3;
                            gain = w98_at<const float*>(gr_info, 88 + 8 * cur_win)[idx];
                        }
                    }
                    --band_rem;
                }
                if (((8u >> q) & quad) != 0) {
                    win_max[cur_win] = cur_sfb;
                    if (avail <= 0) break;
                    float v = (bit_buf < 0) ? -gain : gain;
                    --bit_cnt;
                    --avail;
                    *reinterpret_cast<float*>(dst) = v;
                    bit_buf = static_cast<std::int32_t>(static_cast<std::uint32_t>(bit_buf) << 1);
                } else {
                    *reinterpret_cast<std::int32_t*>(dst) = 0;
                }
                dst += 4ULL * static_cast<std::size_t>(stride);
            }
            --count1_limit;
        }

        if (cur_win < 3) {
            while (true) {
                while (band_rem > 0) {
                    *reinterpret_cast<std::int32_t*>(dst) = 0;
                    *reinterpret_cast<std::int32_t*>(dst + 12) = 0;
                    dst += 24;
                    --band_rem;
                }
                if (reinterpret_cast<std::uintptr_t>(band_tbl) >= band_end) break;
                band_rem = band_tbl[0];
                dst = out_addr + 4ULL * static_cast<std::uint32_t>(band_tbl[1]);
                if (!band_tbl[2]) break;
                band_tbl += 4;
            }
        }

        w98_at<std::int32_t>(gr_info, 48) = win_max[0] + 1;
        w98_at<std::int32_t>(gr_info, 52) = win_max[1] + 1;
        w98_at<std::int32_t>(gr_info, 56) = win_max[2] + 1;
        w98_at<std::int32_t>(gr_info, 60) = win_max[3] + 1;

        std::int32_t max_short = win_max[0];
        if (win_max[1] > max_short) max_short = win_max[1];
        if (win_max[2] > max_short) max_short = win_max[2];
        max_b = (max_short == -1) ? dword_14328CCC0[23 * sfreq + win_max[3] + 1]
                                  : dword_14328D004[14 * sfreq + max_short];
    }

    w98_at<std::int32_t>(gr_info, 64) = max_b;
    std::int32_t left_bits = bit_cnt + bit_rem;
    std::uintptr_t state = w98_at<std::uintptr_t>(codec, 496);
    w98_at<std::int32_t>(state, 18600) -= bit_cnt;
    w98_at<std::uint8_t*>(state, 18608) += (w98_at<std::int32_t>(state, 18600) >> 3);
    w98_at<std::int32_t>(state, 18600) &= 7;

    if (dst < out_addr + 2304) {
        std::memset(reinterpret_cast<void*>(dst), 0, out_addr + 2304 - dst);
    }

    while (left_bits > 16) {
        fmod_mpeg_read_bits(codec, 16);
        left_bits -= 16;
    }
    if (left_bits > 0) {
        fmod_mpeg_read_bits(codec, static_cast<std::uint32_t>(left_bits));
        return 0;
    }
    return (left_bits >= 0) ? 0 : 19;
}

// 0x141D2E2C0 (3072B) [IDA 0x141D2D6C0]
std::int64_t FmodMpegInitTables(std::int32_t max_subbands) {
    for (std::int32_t i = -256; i < 122; ++i) {
        unk_14328C670[i + 256] = static_cast<float>(std::pow(2.0, static_cast<double>(i + 210) * -0.25));
    }

    for (std::int32_t i = 0; i < 8207; ++i) {
        dword_143284170[i] = std::powf(static_cast<float>(i), 1.3333334f);
    }

    for (int i = 0; i < 8; ++i) {
        float c = unk_142BD66C8[i];
        float inv = 1.0f / std::sqrtf(c * c + 1.0f);
        dword_14328C1D0[i] = inv;
        dword_14328C1B0[i] = inv * c;
    }

    for (int j = 0; j < 18; ++j) {
        int k = 2 * j + 1;
        float v1 = (0.5f / std::cosf(static_cast<float>(k + 18) * 0.043633234f)) *
                   std::sinf(static_cast<float>(k) * 0.043633234f);
        unk_14328C1F0[j] = v1;
        unk_14328C1F0[j + 36] = v1;

        float v2 = (0.5f / std::cosf(static_cast<float>(k + 54) * 0.043633234f)) *
                   std::sinf(static_cast<float>(k + 36) * 0.043633234f);
        unk_14328C1F0[j + 18] = v2;
        unk_14328C1F0[j + 126] = v2;
    }

    for (int idx = 0; idx < 6; ++idx) {
        int k = 43 + 2 * idx;
        unk_14328C3D0[idx - 66] = 0.5f / std::cosf(static_cast<float>(k + 12) * 0.043633234f);
        unk_14328C3D0[idx] = 0.5f / std::cosf(static_cast<float>(k) * 0.043633234f);
        unk_14328C3D0[idx - 12] = 0.0f;
        unk_14328C3D0[idx - 54] = 0.0f;
        unk_14328C3D0[idx - 60] = (0.5f / std::cosf(static_cast<float>(k + 24) * 0.043633234f)) *
                                  std::sinf(static_cast<float>(k - 30) * 0.1308997f);
        unk_14328C3D0[idx - 6] = (0.5f / std::cosf(static_cast<float>(k - 12) * 0.043633234f)) *
                                 std::sinf(static_cast<float>(k - 42) * 0.1308997f);
    }

    for (int m = 0; m < 9; ++m) {
        dword_14328CC60[m] = 0.5f / std::cosf(static_cast<float>(2 * m + 1) * 0.087266468f);
    }
    for (int n = 0; n < 3; ++n) {
        dword_14328CC88[n] = 0.5f / std::cosf(static_cast<float>(2 * n + 1) * 0.2617994f);
    }

    dword_14328C1AC = 1063105495;
    dword_14328CC58 = 1056964607;
    dword_14328CC98 = 1064341426;
    dword_14328CC9C = -1104031529;
    dword_14328CCA0 = -1086055554;
    dword_14328CCA8 = 1065098332;
    dword_14328CCAC = -1095819963;
    dword_14328CCB0 = -1088123461;

    for (int i = 0; i < 12; ++i) {
        int k = 2 * i + 1;
        unk_14328C310[i] = (0.5f / std::cosf(static_cast<float>(k + 6) * 0.1308997f)) *
                           std::sinf(static_cast<float>(k) * 0.1308997f);
    }

    for (int b = 0; b < 4; ++b) {
        std::int32_t cnt = unk_142BD66E8[b];
        for (std::int32_t j = 0; j < cnt; ++j) {
            float v = unk_14328C1F0[b * 36 + j];
            unk_14328C430[b * 36 + j] = (j & 1) ? -v : v;
        }
    }

    for (int i = 0; i < 16; ++i) {
        float t = std::tanf(static_cast<float>(i) * 0.2617994f);
        float denom = t + 1.0f;
        float k0, k1, k2, k3;
        if (denom == 0.0f) {
            k1 = 8388629.0f;
            k0 = t * 8388629.0f;
            k3 = 11863313.0f;
            k2 = t * 11863313.0f;
        } else {
            k1 = 1.0f / denom;
            k0 = k1 * t;
            k3 = k1 * 1.4142135f;
            k2 = k0 * 1.4142135f;
        }
        unk_143291140[i] = k0;
        unk_143291180[i] = k1;
        unk_1432911C0[i] = k2;
        unk_143291200[i] = k3;

        for (int s = 0; s < 2; ++s) {
            float p0 = 1.0f;
            float p1 = 1.0f;
            float base = static_cast<float>(std::pow(2.0, -0.25 - 0.25 * static_cast<double>(s)));
            if (i != 0) {
                float exp_v = static_cast<float>(i) * 0.5f;
                if (i & 1) p0 = std::powf(base, exp_v + 0.5f);
                else p1 = std::powf(base, exp_v);
            }
            unk_143291240[s * 16 + i] = p0;
            unk_1432912C0[s * 16 + i] = p1;
            unk_143291340[s * 16 + i] = p0 * 1.4142135f;
            unk_1432913C0[s * 16 + i] = p1 * 1.4142135f;
        }
    }

    std::int32_t* p_short_tbl = unk_14328E760;
    std::int32_t* p_src = unk_142BD4370;
    std::int32_t* p_long_tbl = unk_14328FD58;
    std::int32_t* p_mix_tbl = unk_14328D274;
    for (int sf = 0; sf < 9; ++sf) {
        qword_143290380[sf * 3] = reinterpret_cast<std::uintptr_t>(p_mix_tbl - 29);
        std::int32_t pos = 0;
        for (int b = 0; b < 8; ++b) {
            std::int32_t w = p_src[b - 9];
            p_mix_tbl[-29 + b * 4] = w >> 1;
            p_mix_tbl[-28 + b * 4] = pos;
            p_mix_tbl[-27 + b * 4] = 3;
            p_mix_tbl[-26 + b * 4] = b;
            pos += w;
        }
        std::int32_t* m_out = p_mix_tbl + 3;
        for (int b = 3; b < 13; ++b) {
            std::int32_t w = p_src[27 + b] >> 1;
            for (int widx = 0; widx < 3; ++widx) {
                m_out[0] = w;
                m_out[1] = pos + widx;
                m_out[2] = widx;
                m_out[3] = b;
                m_out += 4;
            }
            pos += 6 * w;
        }
        qword_143290460[sf * 3] = reinterpret_cast<std::uintptr_t>(m_out);
        qword_143290388[sf * 3] = reinterpret_cast<std::uintptr_t>(p_short_tbl);

        std::int32_t spos = 0;
        std::int32_t* s_out = p_short_tbl;
        for (int b = 0; b < 13; ++b) {
            std::int32_t w = p_src[27 + b] >> 1;
            for (int widx = 0; widx < 3; ++widx) {
                s_out[0] = w;
                s_out[1] = spos + widx;
                s_out[2] = widx;
                s_out[3] = b;
                s_out += 4;
            }
            spos += 6 * w;
        }
        qword_143290468[sf * 3] = reinterpret_cast<std::uintptr_t>(s_out);

        qword_143290390[sf * 3] = reinterpret_cast<std::uintptr_t>(p_long_tbl - 2);
        for (int b = 0; b < 22; ++b) {
            p_long_tbl[-2 + b * 2] = p_src[b - 9] >> 1;
            p_long_tbl[-1 + b * 2] = b;
        }
        unk_143290470[sf * 3] = reinterpret_cast<std::uintptr_t>(p_long_tbl + 42);

        p_mix_tbl += 152;
        p_short_tbl += 156;
        p_long_tbl += 44;
        p_src += 72;
    }

    for (int sf = 0; sf < 9; ++sf) {
        for (int b = 0; b < 23; ++b) {
            std::int32_t v = (unk_142BD42F0[sf * 72 + b] + 7) / 18 + 1;
            if (v > max_subbands) v = max_subbands;
            dword_14328CCC0[sf * 23 + b] = v;
        }
        for (int b = 0; b < 14; ++b) {
            std::int32_t v = (unk_142BD43A4[sf * 72 + b] - 1) / 18 + 1;
            if (v > max_subbands) v = max_subbands;
            unk_14328D000[sf * 14 + b] = v;
        }
    }

    std::int32_t* p = unk_143290D44 - 1;
    for (int a = 0; a < 5; ++a) {
        for (int b = 0; b < 6; ++b) {
            std::int32_t base = a | (8 * (b | 0x600));
            for (int c = 0; c < 6; ++c) *p++ = base | (c << 6);
        }
    }
    p = unk_143291014 - 1;
    for (int a = 0; a < 4; ++a) {
        for (int b = 0; b < 4; ++b) {
            std::int32_t base = a | (8 * (b | 0x800));
            for (int c = 0; c < 4; ++c) *p++ = base | (c << 6);
        }
    }
    for (int a = 0; a < 4; ++a) {
        for (int b = 0; b < 3; ++b) {
            unk_143291104[a * 3 + b + 3] = a | 0x5000 | (b << 3);
            unk_143290D04[a * 3 + b + 3] = a | 0xA000 | (b << 3);
        }
    }
    p = unk_143290544 - 1;
    for (int a = 0; a < 5; ++a) {
        for (int b = 0; b < 5; ++b) {
            for (int c = 0; c < 4; ++c) {
                std::int32_t base = a | (8 * (b | (8 * c)));
                for (int d = 0; d < 4; ++d) *p++ = base | (d << 9);
            }
        }
    }
    p = unk_143290B84 - 1;
    for (int a = 0; a < 5; ++a) {
        for (int b = 0; b < 5; ++b) {
            std::int32_t base = a | (8 * (b | 0x200));
            for (int c = 0; c < 4; ++c) *p++ = base | (c << 6);
        }
    }
    return 0;
}

// 0x141D211A0 (1871B) [IDA 0x141D205A0]
std::uint64_t FmodResampleLinear(float* out, std::int32_t count, std::uintptr_t in_buf,
                                 std::int32_t format, std::uint64_t* pos_fp,
                                 const std::uint64_t* step_fp, std::int32_t channels) {
    std::uint64_t pos = *pos_fp;
    const std::uint64_t step = *step_fp;
    if (count <= 0) return pos;

    for (std::int32_t f = 0; f < count; ++f) {
        std::uint32_t idx = static_cast<std::uint32_t>(pos >> 32);
        float frac = static_cast<float>(static_cast<std::int32_t>(pos & 0xFFFFFFFFu)) * 2.3283064e-10f;
        float inv = 1.0f - frac;

        for (std::int32_t c = 0; c < channels; ++c) {
            std::uint32_t i0 = idx * static_cast<std::uint32_t>(channels) + static_cast<std::uint32_t>(c);
            std::uint32_t i1 = (idx + 1u) * static_cast<std::uint32_t>(channels) + static_cast<std::uint32_t>(c);
            float s0 = 0.0f;
            float s1 = 0.0f;

            switch (format) {
                case 1: {
                    const auto* p = reinterpret_cast<const std::int8_t*>(in_buf);
                    s0 = static_cast<float>(p[i0]) * 0.0078125f;
                    s1 = static_cast<float>(p[i1]) * 0.0078125f;
                    break;
                }
                case 2: {
                    const auto* p = reinterpret_cast<const std::int16_t*>(in_buf);
                    s0 = static_cast<float>(p[i0]) * 0.000030517578f;
                    s1 = static_cast<float>(p[i1]) * 0.000030517578f;
                    break;
                }
                case 3: {
                    const auto* p = reinterpret_cast<const std::uint8_t*>(in_buf);
                    s0 = read_s24_sample(p, i0);
                    s1 = read_s24_sample(p, i1);
                    break;
                }
                case 4: {
                    const auto* p = reinterpret_cast<const std::int32_t*>(in_buf);
                    s0 = static_cast<float>(p[i0]) * 4.6566129e-10f;
                    s1 = static_cast<float>(p[i1]) * 4.6566129e-10f;
                    break;
                }
                case 5: {
                    const auto* p = reinterpret_cast<const float*>(in_buf);
                    s0 = p[i0];
                    s1 = p[i1];
                    break;
                }
                default:
                    break;
            }
            *out++ = s0 * inv + s1 * frac;
        }
        pos += step;
        *pos_fp = pos;
    }
    return pos;
}

// 0x141D2BF40 (1403B) [IDA 0x141D2B340]
std::int64_t FmodMpegLayer3SideInfo25(std::uintptr_t codec, std::int32_t* side_info,
                                      std::int32_t channels, std::int32_t ms_stereo,
                                      std::int32_t sfreq) {
    side_info[0] = static_cast<std::int32_t>(fmod_mpeg_read_bits(codec, 8));
    side_info[1] = (channels == 1)
                       ? static_cast<std::int32_t>(read_one_mpeg_bit(codec))
                       : static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 2));

    std::int32_t* gr = side_info + 20;
    for (std::int32_t ch = 0; ch < channels; ++ch, gr += 60) {
        gr[-17] = static_cast<std::int32_t>(fmod_mpeg_read_bits(codec, 12));
        std::uint32_t big_vals = fmod_mpeg_read_bits_fast(codec, 9);
        gr[-16] = static_cast<std::int32_t>(big_vals);
        if (big_vals > 0x120u) return 19;

        std::uintptr_t gain_ptr = reinterpret_cast<std::uintptr_t>(unk_14328CA70) -
                                  4ULL * fmod_mpeg_read_bits_fast(codec, 8);
        if (ms_stereo) gain_ptr += 8;
        *reinterpret_cast<std::uintptr_t*>(gr + 10) = gain_ptr;

        gr[-15] = static_cast<std::int32_t>(fmod_mpeg_read_bits(codec, 9));
        if (read_one_mpeg_bit(codec)) {
            gr[-14] = static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 2));
            gr[-13] = static_cast<std::int32_t>(read_one_mpeg_bit(codec));
            gr[-12] = static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
            gr[-11] = static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
            gr[-10] = 0;

            auto* sub_gains = reinterpret_cast<std::uintptr_t*>(gr + 4);
            for (int w = 0; w < 3; ++w) {
                sub_gains[w] = gain_ptr + 32ULL * fmod_mpeg_read_bits_fast(codec, 3);
            }
            std::int32_t btype = gr[-14];
            if (!btype) return 19;
            gr[-1] = (btype == 2) ? 18 : ((sfreq == 8) ? 54 : 27);
            gr[0] = 288;
        } else {
            gr[-12] = static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
            gr[-11] = static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
            gr[-10] = static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
            std::int32_t r0 = static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 4));
            std::int32_t r1 = static_cast<std::int32_t>(fmod_mpeg_read_bits_fast(codec, 3));
            gr[-1] = unk_142BD42F0[72 * sfreq + r0 + 1] >> 1;
            gr[0] = unk_142BD42F0[72 * sfreq + r0 + r1 + 2] >> 1;
            gr[-14] = 0;
            gr[-13] = 0;
        }
        gr[2] = static_cast<std::int32_t>(read_one_mpeg_bit(codec));
        gr[3] = static_cast<std::int32_t>(read_one_mpeg_bit(codec));
    }
    return 0;
}
