// AES-NI hardware-accelerated block modes, vpaes key schedule, and GHASH-128.
// Exact 1-to-1 behavior matching orig/wow_ida_clean.exe 0x14211C1C0..0x1421247DC (REAL +0xC00).
#include "wow/core.h"
#include <cstdint>
#include <cstdlib>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <wmmintrin.h>

namespace wow {

extern "C" {
    u64 w63b_gf_clmul64(u64 a, u64 b) noexcept; // 0x142124DE0

    extern const __m128i w63b_bswap_mask;   // 0x142907620
    extern const i32     w63b_ghash_off[];  // 0x142907098
    extern const __m128i w63b_ks_mask;      // 0x142909920
    extern const __m128i w63b_ks_ipt;       // 0x142909930
    extern const __m128i w63b_ks_sbox;      // 0x1429099B0
    extern const __m128i w63b_ks_sr[];      // 0x142909A30
    extern const __m128i w63b_ks_rcon;      // 0x142909A70
    extern const __m128i w63b_ks_aff;       // 0x142909A80
    extern const __m128i w63b_ks_final[2];  // 0x142909A90
}

static __forceinline __m128i w63b_aesni_enc(__m128i s, const __m128i* rk, i32 midRounds) noexcept {
    s = _mm_xor_si128(s, _mm_loadu_si128(rk));
    for (i32 r = 1; r <= midRounds; ++r) s = _mm_aesenc_si128(s, _mm_loadu_si128(rk + r));
    return _mm_aesenclast_si128(s, _mm_loadu_si128(rk + midRounds + 1));
}

static __forceinline u64 w63b_bitrev64(u64 v) noexcept {
    v = (2uLL * v) ^ ((2uLL * v) ^ (v >> 1)) & 0x5555555555555555uLL;
    v = (4uLL * v) ^ ((4uLL * v) ^ (v >> 2)) & 0x3333333333333333uLL;
    return _byteswap_uint64((16uLL * v) ^ ((16uLL * v) ^ (v >> 4)) & 0x0F0F0F0F0F0F0F0FuLL);
}

static __forceinline __m128i w63b_ks_gf_inv_sub(__m128i x, __m128i mask, __m128i inv, __m128i invL, __m128i sb1, __m128i sb2) noexcept {
    __m128i hi = _mm_srli_epi32(_mm_andnot_si128(mask, x), 4);
    __m128i lo = _mm_and_si128(x, mask);
    __m128i s  = _mm_shuffle_epi8(invL, lo);
    __m128i xr = _mm_xor_si128(hi, lo);
    __m128i a  = _mm_xor_si128(_mm_shuffle_epi8(inv, _mm_xor_si128(_mm_shuffle_epi8(inv, hi), s)), xr);
    __m128i b  = _mm_xor_si128(_mm_shuffle_epi8(inv, _mm_xor_si128(_mm_shuffle_epi8(inv, xr), s)), hi);
    return _mm_xor_si128(_mm_shuffle_epi8(sb2, b), _mm_shuffle_epi8(sb1, a));
}

static __forceinline __m128i w63b_ks_pack(__m128i v, __m128i sbMask, __m128i aff, u32 srOff) noexcept {
    __m128i t = _mm_shuffle_epi8(_mm_xor_si128(v, aff), sbMask);
    __m128i u = _mm_shuffle_epi8(t, sbMask);
    const __m128i sr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const u8*>(w63b_ks_sr) + srOff));
    return _mm_shuffle_epi8(_mm_xor_si128(_mm_xor_si128(t, u), _mm_shuffle_epi8(u, sbMask)), sr);
}

// 0x14211CDC0 (1222B)
void Vpaes256KeyExpand(u32 srStart, const void* keyPtr, void* rkPtr) noexcept {
    auto* key = static_cast<const __m128i*>(keyPtr);
    auto* rk  = static_cast<__m128i*>(rkPtr);
    const __m128i mask = _mm_loadu_si128(&w63b_ks_mask);
    const __m128i invL = _mm_loadu_si128(&w63b_ks_mask - 1);
    const __m128i inv  = _mm_loadu_si128(&w63b_ks_mask - 2);
    const __m128i sb1  = _mm_loadu_si128(&w63b_ks_mask + 3);
    const __m128i sb2  = _mm_loadu_si128(&w63b_ks_mask + 4);
    const __m128i sbM  = _mm_load_si128(&w63b_ks_sbox);
    const __m128i aff  = _mm_load_si128(&w63b_ks_aff);
    __m128i rcon = _mm_load_si128(&w63b_ks_rcon);

    auto ipt = [&](__m128i v) {
        return _mm_xor_si128(
            _mm_shuffle_epi8(_mm_loadu_si128(&w63b_ks_ipt), _mm_and_si128(v, mask)),
            _mm_shuffle_epi8(_mm_loadu_si128(&w63b_ks_ipt + 1), _mm_srli_epi32(_mm_andnot_si128(mask, v), 4)));
    };

    __m128i k0 = ipt(_mm_loadu_si128(key));
    __m128i k1 = ipt(_mm_loadu_si128(key + 1));
    rk[0] = k0;
    rk[1] = w63b_ks_pack(k1, sbM, aff, srStart);
    u32 off = (srStart - 16u) & 0x30u;

    __m128i r1 = _mm_xor_si128(_mm_alignr_epi8(_mm_setzero_si128(), rcon, 15), k0);
    rcon = _mm_alignr_epi8(rcon, rcon, 15);
    __m128i t = _mm_shuffle_epi32(k1, 255);
    __m128i sub = w63b_ks_gf_inv_sub(_mm_alignr_epi8(t, t, 1), mask, inv, invL, sb1, sb2);
    r1 = _mm_xor_si128(_mm_slli_si128(r1, 4), r1);
    k0 = _mm_xor_si128(_mm_xor_si128(_mm_xor_si128(_mm_slli_si128(r1, 8), r1), aff), sub);

    __m128i* out = rk + 1;
    for (i32 i = 0; i < 6; ++i) {
        out += 2;
        out[-1] = w63b_ks_pack(k0, sbM, aff, off);
        u32 nextOff = (off - 16u) & 0x30u;
        off = (nextOff - 16u) & 0x30u;

        __m128i s1 = _mm_xor_si128(_mm_slli_si128(k1, 4), k1);
        __m128i sSub = w63b_ks_gf_inv_sub(_mm_shuffle_epi32(k0, 255), mask, inv, invL, sb1, sb2);
        k1 = _mm_xor_si128(_mm_xor_si128(_mm_xor_si128(_mm_slli_si128(s1, 8), s1), aff), sSub);
        out[0] = w63b_ks_pack(k1, sbM, aff, nextOff);

        __m128i u = _mm_xor_si128(_mm_alignr_epi8(_mm_setzero_si128(), rcon, 15), k0);
        rcon = _mm_alignr_epi8(rcon, rcon, 15);
        __m128i wt = _mm_shuffle_epi32(k1, 255);
        __m128i wSub = w63b_ks_gf_inv_sub(_mm_alignr_epi8(wt, wt, 1), mask, inv, invL, sb1, sb2);
        u = _mm_xor_si128(_mm_slli_si128(u, 4), u);
        k0 = _mm_xor_si128(_mm_xor_si128(_mm_xor_si128(_mm_slli_si128(u, 8), u), aff), wSub);
    }

    const __m128i srFinal = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const u8*>(w63b_ks_sr) + off));
    __m128i f = _mm_xor_si128(_mm_shuffle_epi8(k0, srFinal), aff);
    out[1] = _mm_xor_si128(
        _mm_shuffle_epi8(_mm_loadu_si128(&w63b_ks_final[1]), _mm_srli_epi32(_mm_andnot_si128(mask, f), 4)),
        _mm_shuffle_epi8(_mm_loadu_si128(&w63b_ks_final[0]), _mm_and_si128(f, mask)));
}

// 0x14211E5F0 (323B)
void AesNi128CtrBe32(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* c = static_cast<__m128i*>(ctr);
    __m128i cur = _mm_loadu_si128(c);
    const __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < blocks; ++i) {
        __m128i v = _mm_loadu_si128(&d[i]);
        __m128i ks = w63b_aesni_enc(_mm_shuffle_epi8(cur, w63b_bswap_mask), k, 9);
        cur = _mm_add_epi32(cur, one);
        d[i] = _mm_xor_si128(ks, v);
    }
    *c = cur;
}

// 0x14211F520 (374B)
void AesNi192CtrBe32(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* c = static_cast<__m128i*>(ctr);
    __m128i cur = _mm_loadu_si128(c);
    const __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < blocks; ++i) {
        __m128i v = _mm_loadu_si128(&d[i]);
        __m128i ks = w63b_aesni_enc(_mm_shuffle_epi8(cur, w63b_bswap_mask), k, 11);
        cur = _mm_add_epi32(cur, one);
        d[i] = _mm_xor_si128(ks, v);
    }
    *c = cur;
}

// 0x14211F6A0 (374B)
void AesNi192CtrBe64(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* c = static_cast<__m128i*>(ctr);
    __m128i cur = _mm_loadu_si128(c);
    const __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < blocks; ++i) {
        __m128i v = _mm_loadu_si128(&d[i]);
        __m128i ks = w63b_aesni_enc(_mm_shuffle_epi8(cur, w63b_bswap_mask), k, 11);
        cur = _mm_add_epi64(cur, one);
        d[i] = _mm_xor_si128(ks, v);
    }
    *c = cur;
}

// 0x14211FD40 (344B)
void AesNi192CbcEncrypt(void* data, std::int64_t blocks, const void* rk, void* ivp) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* iv = static_cast<__m128i*>(ivp);
    __m128i st = iv[0];
    __m128i keep = iv[1];
    for (std::int64_t i = 0; i < blocks; ++i) {
        st = w63b_aesni_enc(_mm_xor_si128(st, _mm_loadu_si128(&d[i])), k, 11);
        d[i] = st;
    }
    iv[0] = st;
    iv[1] = keep;
}

// 0x1421201B0 (422B)
void AesNi256CtrLe(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* c = static_cast<__m128i*>(ctr);
    __m128i cur = _mm_loadu_si128(c);
    const __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < blocks; ++i) {
        __m128i ks = w63b_aesni_enc(cur, k, 13);
        cur = _mm_add_epi64(cur, one);
        d[i] = _mm_xor_si128(_mm_loadu_si128(&d[i]), ks);
    }
    *c = cur;
}

// 0x142120850 (420B)
void AesNi256CtrBe(void* data, std::int64_t blocks, const void* rk, void* ctr) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* c = static_cast<__m128i*>(ctr);
    __m128i cur = _mm_loadu_si128(c);
    const __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < blocks; ++i) {
        __m128i v = _mm_loadu_si128(&d[i]);
        __m128i ks = w63b_aesni_enc(_mm_shuffle_epi8(cur, w63b_bswap_mask), k, 13);
        cur = _mm_add_epi64(cur, one);
        d[i] = _mm_xor_si128(ks, v);
    }
    *c = cur;
}

// 0x142122170 (344B)
void AesNi192CbcEncryptAlt(const void* rk, void* data, std::int64_t blocks, void* ivp) noexcept {
    AesNi192CbcEncrypt(data, blocks, rk, ivp);
}

// 0x142123210 (355B)
void AesNi256Ofb(const void* rk, void* data, std::int64_t blocks, void* ivp) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* iv = static_cast<__m128i*>(ivp);
    __m128i cur = _mm_loadu_si128(iv);
    for (std::int64_t i = 0; i < blocks; ++i) {
        __m128i v = _mm_loadu_si128(&d[i]);
        cur = w63b_aesni_enc(cur, k, 13);
        d[i] = _mm_xor_si128(v, cur);
    }
    *iv = cur;
}

// 0x1421243F0 (376B)
void AesNi192CtrLe(const void* rk, void* data, std::int64_t blocks, void* ctr) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* c = static_cast<__m128i*>(ctr);
    __m128i cur = _mm_loadu_si128(c);
    const __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < blocks; ++i) {
        __m128i ks = w63b_aesni_enc(cur, k, 11);
        cur = _mm_add_epi64(cur, one);
        d[i] = _mm_xor_si128(_mm_loadu_si128(&d[i]), ks);
    }
    *c = cur;
}

// 0x142124840 (401B)
void AesNi192CtrBe32Alt(const void* rk, void* data, std::int64_t blocks, void* ctr) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* k = static_cast<const __m128i*>(rk);
    auto* c = static_cast<__m128i*>(ctr);
    __m128i cur = _mm_shuffle_epi8(_mm_loadu_si128(c), w63b_bswap_mask);
    const __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < blocks; ++i) {
        __m128i v = _mm_loadu_si128(&d[i]);
        __m128i ks = w63b_aesni_enc(_mm_shuffle_epi8(cur, w63b_bswap_mask), k, 11);
        cur = _mm_add_epi32(cur, one);
        d[i] = _mm_xor_si128(ks, v);
    }
    *c = _mm_shuffle_epi8(cur, w63b_bswap_mask);
}

// 0x142124F60 (197B)
void GhashSetKey(u8* ctx, const u64* key) noexcept {
    auto* h = reinterpret_cast<u64*>(ctx + w63b_ghash_off[*ctx]);
    u64 h0 = _byteswap_uint64(key[0]);
    u64 h1 = _byteswap_uint64(key[1]);
    h[0] = h0;
    h[1] = h1;
    h[2] = w63b_bitrev64(h0);
    h[3] = w63b_bitrev64(h1);
}

// 0x142125030 (954B)
void GhashUpdateBlocks(u8* ctx, u64* state, const u64* data, u64 blocks) noexcept {
    state[2] += blocks;
    u64 x0 = state[0];
    u64 x1 = state[1];
    const auto* h = reinterpret_cast<const u64*>(ctx + w63b_ghash_off[*ctx]);
    u64 h0 = h[0], h1 = h[1], hr0 = h[2], hr1 = h[3];
    u64 hx = h0 ^ h1;
    u64 hrx = hr0 ^ hr1;

    for (u64 i = 0; i < blocks; ++i) {
        u64 y0 = _byteswap_uint64(data[0]) ^ x0;
        u64 y1 = _byteswap_uint64(data[1]) ^ x1;
        u64 yr0 = w63b_bitrev64(y0);
        u64 yr1 = w63b_bitrev64(y1);

        u64 p0 = w63b_gf_clmul64(y0, h0);
        u64 p1 = w63b_gf_clmul64(y1, h1);
        u64 pm = w63b_gf_clmul64(y0 ^ y1, hx);

        u64 pr0 = w63b_gf_clmul64(yr0, hr0);
        u64 pr1 = w63b_gf_clmul64(yr1, hr1);
        u64 prm = w63b_gf_clmul64(yr0 ^ yr1, hrx);

        u64 c0 = p0;
        u64 c1 = p0 ^ p1 ^ pm ^ (w63b_bitrev64(pr0) >> 1);
        u64 c2 = p1 ^ (w63b_bitrev64(pr0 ^ pr1 ^ prm) >> 1);
        u64 c3 = w63b_bitrev64(pr1) >> 1;

        u64 t = c3 ^ (c3 << 1) ^ (c3 << 6) ^ c2;
        u64 red = t ^ ((t << 1) ^ (t << 6));
        x0 = c0 ^ c2 ^ ((c2 ^ (c2 >> 5)) >> 1) ^ (red >> 1);
        x1 = c1 ^ c3 ^ (((c3 ^ (c3 >> 5)) >> 1) >> 1) ^ (t << 57);
        data += 2;
    }
    state[0] = x0;
    state[1] = x1;
}

} // namespace wow
