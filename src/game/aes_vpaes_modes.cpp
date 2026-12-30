// SSSE3 vectorized AES (vpaes) block cipher modes: ECB, CBC, CBC-MAC, OFB, PCBC, CTR-LE/BE.
// Exact 1-to-1 behavior matching orig/wow_ida_clean.exe 0x1421145E0..0x14211947F (REAL +0xC00).
#include "wow/core.h"
#include <cstdint>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

extern "C" {
    extern const __m128i w63a_vp_mask;     // 0x142909920 (inv at -2, inv_l at -1, sb/mc at +3..+6)
    extern const __m128i w63a_vp_ipt_lo;   // 0x142909930
    extern const __m128i w63a_vp_ipt_hi;   // 0x142909940
    extern const __m128i w63a_vp_mc_tbl[]; // 0x1429099F0 (sbo at -6,-5; sr at -4; out at +4)
    extern const __m128i w63a_vp_drot;     // 0x1429099E0
    extern const __m128i w63a_vp_dipt_lo;  // 0x142909B50
    extern const __m128i w63a_vp_dipt_hi;  // 0x142909B60
    extern const __m128i w63a_vp_dsb0;     // 0x142909B70
    extern const __m128i w63a_vp_dsb1;     // 0x142909B80
    extern const __m128i w63a_vp_dsb_mid[];// 0x142909B90
    extern const __m128i w63a_vp_dsb_sr0;  // 0x142909BB0
    extern const __m128i w63a_vp_dsb_sr1;  // 0x142909BC0
    extern const __m128i w63a_vp_bswap;    // 0x142909C10
}

static __forceinline __m128i w63a_vp_encrypt_block(
    __m128i x, const __m128i* rk, i32 midRounds) noexcept {
    const __m128i inv  = _mm_loadu_si128(&w63a_vp_mask - 2);
    const __m128i invL = _mm_loadu_si128(&w63a_vp_mask - 1);
    const __m128i mask = _mm_loadu_si128(&w63a_vp_mask);
    const __m128i t0   = _mm_loadu_si128(&w63a_vp_mask + 3);
    const __m128i t1   = _mm_loadu_si128(&w63a_vp_mask + 4);
    const __m128i t2   = _mm_loadu_si128(&w63a_vp_mask + 5);
    const __m128i t3   = _mm_loadu_si128(&w63a_vp_mask + 6);

    __m128i st = _mm_xor_si128(
        _mm_xor_si128(
            _mm_shuffle_epi8(_mm_load_si128(&w63a_vp_ipt_lo), _mm_and_si128(x, mask)),
            _mm_loadu_si128(rk)),
        _mm_shuffle_epi8(_mm_load_si128(&w63a_vp_ipt_hi), _mm_srli_epi32(_mm_andnot_si128(mask, x), 4)));

    auto gfInv = [&](__m128i v, __m128i& outLo, __m128i& outHi) {
        __m128i hi = _mm_srli_epi32(_mm_andnot_si128(mask, v), 4);
        __m128i lo = _mm_and_si128(v, mask);
        __m128i s  = _mm_shuffle_epi8(invL, lo);
        __m128i xr = _mm_xor_si128(hi, lo);
        outLo = _mm_xor_si128(_mm_shuffle_epi8(inv, _mm_xor_si128(_mm_shuffle_epi8(inv, hi), s)), xr);
        outHi = _mm_xor_si128(_mm_shuffle_epi8(inv, _mm_xor_si128(_mm_shuffle_epi8(inv, xr), s)), hi);
    };

    __m128i a, b;
    gfInv(st, a, b);

    const __m128i* k = rk + 1;
    u32 idx = 16;
    __m128i kvec = _mm_loadu_si128(k);
    for (i32 r = 0; r < midRounds; ++r) {
        u32 cur = idx;
        ++k;
        idx = (idx + 16u) & 0x30u;
        const __m128i sr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(
            reinterpret_cast<const u8*>(w63a_vp_mc_tbl - 4) + cur));
        const __m128i mc = _mm_loadu_si128(reinterpret_cast<const __m128i*>(
            reinterpret_cast<const u8*>(w63a_vp_mc_tbl) + cur));
        __m128i u = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(t0, a), kvec), _mm_shuffle_epi8(t1, b));
        kvec = _mm_loadu_si128(k);
        __m128i v = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(t3, b), _mm_shuffle_epi8(t2, a)), _mm_shuffle_epi8(u, sr));
        __m128i w = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(u, mc), v), _mm_shuffle_epi8(v, sr));
        gfInv(w, a, b);
    }

    const __m128i outSr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(
        reinterpret_cast<const u8*>(w63a_vp_mc_tbl + 4) + idx));
    return _mm_shuffle_epi8(
        _mm_xor_si128(
            _mm_xor_si128(_mm_shuffle_epi8(_mm_loadu_si128(w63a_vp_mc_tbl - 6), a), kvec),
            _mm_shuffle_epi8(_mm_loadu_si128(w63a_vp_mc_tbl - 5), b)),
        outSr);
}

static __forceinline __m128i w63a_vp_decrypt_block(
    __m128i x, const __m128i* rk, i32 midRounds) noexcept {
    const __m128i inv  = _mm_loadu_si128(&w63a_vp_mask - 2);
    const __m128i invL = _mm_loadu_si128(&w63a_vp_mask - 1);
    const __m128i mask = _mm_loadu_si128(&w63a_vp_mask);
    const __m128i d0   = _mm_load_si128(&w63a_vp_dsb0);
    const __m128i d1   = _mm_load_si128(&w63a_vp_dsb1);
    const __m128i sr0  = _mm_load_si128(&w63a_vp_dsb_sr0);
    const __m128i sr1  = _mm_load_si128(&w63a_vp_dsb_sr1);
    const __m128i m0   = _mm_loadu_si128(w63a_vp_dsb_mid);
    const __m128i m1   = _mm_loadu_si128(w63a_vp_dsb_mid + 1);
    const __m128i m4   = _mm_loadu_si128(w63a_vp_dsb_mid + 4);
    const __m128i m5   = _mm_loadu_si128(w63a_vp_dsb_mid + 5);
    __m128i rot = _mm_load_si128(&w63a_vp_drot);

    __m128i st = _mm_xor_si128(
        _mm_shuffle_epi8(_mm_load_si128(&w63a_vp_dipt_hi), _mm_srli_epi32(_mm_andnot_si128(mask, x), 4)),
        _mm_xor_si128(
            _mm_shuffle_epi8(_mm_load_si128(&w63a_vp_dipt_lo), _mm_and_si128(x, mask)),
            _mm_loadu_si128(rk)));

    auto gfInv = [&](__m128i v, __m128i& outLo, __m128i& outHi) {
        __m128i hi = _mm_srli_epi32(_mm_andnot_si128(mask, v), 4);
        __m128i lo = _mm_and_si128(v, mask);
        __m128i s  = _mm_shuffle_epi8(invL, lo);
        __m128i xr = _mm_xor_si128(hi, lo);
        outLo = _mm_xor_si128(_mm_shuffle_epi8(inv, _mm_xor_si128(_mm_shuffle_epi8(inv, hi), s)), xr);
        outHi = _mm_xor_si128(_mm_shuffle_epi8(inv, _mm_xor_si128(_mm_shuffle_epi8(inv, xr), s)), hi);
    };

    __m128i a, b;
    gfInv(st, a, b);

    const __m128i* k = rk + 1;
    __m128i kvec = _mm_loadu_si128(k);
    for (i32 r = 0; r < midRounds; ++r) {
        ++k;
        __m128i p0 = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(d0, a), kvec), _mm_shuffle_epi8(d1, b));
        __m128i p1 = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(p0, rot), _mm_shuffle_epi8(m0, a)), _mm_shuffle_epi8(m1, b));
        __m128i p2 = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(p1, rot), _mm_shuffle_epi8(sr0, a)), _mm_shuffle_epi8(sr1, b));
        __m128i w  = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(m4, a), _mm_shuffle_epi8(p2, rot)), _mm_shuffle_epi8(m5, b));
        rot = _mm_alignr_epi8(rot, rot, 12);
        kvec = _mm_loadu_si128(k);
        gfInv(w, a, b);
    }

    return _mm_shuffle_epi8(
        _mm_xor_si128(
            _mm_xor_si128(_mm_shuffle_epi8(_mm_loadu_si128(w63a_vp_dsb_mid + 6), a), kvec),
            _mm_shuffle_epi8(_mm_loadu_si128(w63a_vp_dsb_mid + 7), b)),
        _mm_loadu_si128(w63a_vp_dsb_mid - 22));
}

static __forceinline void w63a_inc_ctr_be_carry(__m128i* ctr) noexcept {
    __m128i one = _mm_cvtsi32_si128(1);
    __m128i s = _mm_add_epi64(one, *ctr);
    __m128i z = _mm_slli_si128(_mm_cmpeq_epi32(_mm_setzero_si128(), s), 8);
    *ctr = _mm_sub_epi64(s, _mm_and_si128(_mm_shuffle_epi32(z, 177), z));
}

static __forceinline void w63a_ctr_le(void* p, std::int64_t n, const void* rk, void* c, i32 r) noexcept {
    auto* d = static_cast<__m128i*>(p);
    auto* ctr = static_cast<__m128i*>(c);
    auto* k = static_cast<const __m128i*>(rk);
    __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < n; ++i) {
        __m128i ks = w63a_vp_encrypt_block(_mm_loadu_si128(ctr), k, r);
        *ctr = _mm_add_epi64(one, *ctr);
        d[i] = _mm_xor_si128(ks, _mm_loadu_si128(&d[i]));
    }
}

static __forceinline void w63a_ctr_le_carry(void* p, std::int64_t n, const void* rk, void* c, i32 r) noexcept {
    auto* d = static_cast<__m128i*>(p);
    auto* ctr = static_cast<__m128i*>(c);
    auto* k = static_cast<const __m128i*>(rk);
    for (std::int64_t i = 0; i < n; ++i) {
        __m128i ks = w63a_vp_encrypt_block(_mm_loadu_si128(ctr), k, r);
        w63a_inc_ctr_be_carry(ctr);
        d[i] = _mm_xor_si128(ks, _mm_loadu_si128(&d[i]));
    }
}

static __forceinline void w63a_ctr_be(void* p, std::int64_t n, const void* rk, void* c, i32 r) noexcept {
    auto* d = static_cast<__m128i*>(p);
    auto* ctr = static_cast<__m128i*>(c);
    auto* k = static_cast<const __m128i*>(rk);
    __m128i one = _mm_cvtsi32_si128(1);
    for (std::int64_t i = 0; i < n; ++i) {
        __m128i v = _mm_shuffle_epi8(_mm_loadu_si128(ctr), w63a_vp_bswap);
        __m128i ks = w63a_vp_encrypt_block(v, k, r);
        *ctr = _mm_add_epi64(one, *ctr);
        d[i] = _mm_xor_si128(ks, _mm_loadu_si128(&d[i]));
    }
}

static __forceinline void w63a_ctr_be_carry(void* p, std::int64_t n, const void* rk, void* c, i32 r) noexcept {
    auto* d = static_cast<__m128i*>(p);
    auto* ctr = static_cast<__m128i*>(c);
    auto* k = static_cast<const __m128i*>(rk);
    for (std::int64_t i = 0; i < n; ++i) {
        __m128i v = _mm_shuffle_epi8(_mm_loadu_si128(ctr), w63a_vp_bswap);
        __m128i ks = w63a_vp_encrypt_block(v, k, r);
        w63a_inc_ctr_be_carry(ctr);
        d[i] = _mm_xor_si128(ks, _mm_loadu_si128(&d[i]));
    }
}

static __forceinline void w63a_ofb(void* p, std::int64_t n, const void* rk, void* ivp, i32 r) noexcept {
    if (!n) return;
    auto* d = static_cast<__m128i*>(p);
    auto* iv = static_cast<__m128i*>(ivp);
    auto* k = static_cast<const __m128i*>(rk);
    __m128i cur = _mm_loadu_si128(iv);
    for (std::int64_t i = 0; i < n; ++i) {
        cur = w63a_vp_encrypt_block(cur, k, r);
        d[i] = _mm_xor_si128(_mm_loadu_si128(&d[i]), cur);
        *iv = cur;
    }
}

static __forceinline void w63a_cbc_mac(const void* p, std::int64_t n, const void* rk, void* ivp, i32 r) noexcept {
    if (!n) return;
    auto* d = static_cast<const __m128i*>(p);
    auto* iv = static_cast<__m128i*>(ivp);
    auto* k = static_cast<const __m128i*>(rk);
    __m128i prev = _mm_loadu_si128(iv);
    for (std::int64_t i = 0; i < n; ++i) {
        prev = w63a_vp_encrypt_block(_mm_xor_si128(_mm_loadu_si128(&d[i]), prev), k, r);
        *iv = prev;
    }
}

static __forceinline void w63a_cbc(void* p, std::int64_t n, const void* rk, void* ivp, i32 r) noexcept {
    if (!n) return;
    auto* d = static_cast<__m128i*>(p);
    auto* iv = static_cast<__m128i*>(ivp);
    auto* k = static_cast<const __m128i*>(rk);
    __m128i prev = _mm_loadu_si128(iv);
    for (std::int64_t i = 0; i < n; ++i) {
        prev = w63a_vp_encrypt_block(_mm_xor_si128(_mm_loadu_si128(&d[i]), prev), k, r);
        d[i] = prev;
        *iv = prev;
    }
}

// 0x1421151E0 (828B)
void Vpaes192PcbcDecrypt(void* data, std::int64_t blocks, const void* rk, void* ivp) noexcept {
    auto* d = static_cast<__m128i*>(data);
    auto* iv = static_cast<__m128i*>(ivp);
    auto* k = static_cast<const __m128i*>(rk);
    for (std::int64_t i = 0; i < blocks; ++i) {
        iv[0] = _mm_loadu_si128(iv + 1);
        __m128i cur = _mm_loadu_si128(&d[i]);
        iv[1] = cur;
        __m128i dec = w63a_vp_decrypt_block(cur, k, 11);
        d[i] = _mm_xor_si128(dec, _mm_loadu_si128(iv));
    }
}

// 0x142115E80 (723B)
void Vpaes128CtrLe(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_le(d, n, rk, c, 9); }
// 0x142116160 (774B)
void Vpaes128CtrLeCarry(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_le_carry(d, n, rk, c, 9); }
// 0x142116470 (687B)
void Vpaes128Ofb(void* d, std::int64_t n, const void* rk, void* iv) noexcept { w63a_ofb(d, n, rk, iv, 9); }
// 0x142116A10 (739B)
void Vpaes128CtrBe(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_be(d, n, rk, c, 9); }
// 0x142116D00 (790B)
void Vpaes128CtrBeCarry(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_be_carry(d, n, rk, c, 9); }
// 0x142117020 (696B)
void Vpaes128CbcMac(const void* d, std::int64_t n, const void* rk, void* iv) noexcept { w63a_cbc_mac(d, n, rk, iv, 9); }
// 0x142117590 (701B)
void Vpaes128Cbc(void* d, std::int64_t n, const void* rk, void* iv) noexcept { w63a_cbc(d, n, rk, iv, 9); }
// 0x142117B30 (723B)
void Vpaes192CtrLe(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_le(d, n, rk, c, 11); }
// 0x142117E10 (774B)
void Vpaes192CtrLeCarry(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_le_carry(d, n, rk, c, 11); }
// 0x142118120 (687B)
void Vpaes192Ofb(void* d, std::int64_t n, const void* rk, void* iv) noexcept { w63a_ofb(d, n, rk, iv, 11); }
// 0x1421186C0 (739B)
void Vpaes192CtrBe(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_be(d, n, rk, c, 11); }
// 0x1421189B0 (790B)
void Vpaes192CtrBeCarry(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_be_carry(d, n, rk, c, 11); }
// 0x142118CD0 (696B)
void Vpaes192CbcMac(const void* d, std::int64_t n, const void* rk, void* iv) noexcept { w63a_cbc_mac(d, n, rk, iv, 11); }
// 0x142119240 (701B)
void Vpaes192Cbc(void* d, std::int64_t n, const void* rk, void* iv) noexcept { w63a_cbc(d, n, rk, iv, 11); }
// 0x142119AC0 (774B)
void Vpaes256CtrLeCarry(void* d, std::int64_t n, const void* rk, void* c) noexcept { w63a_ctr_le_carry(d, n, rk, c, 13); }
// 0x142119DD0 (687B)
void Vpaes256Ofb(void* d, std::int64_t n, const void* rk, void* iv) noexcept { w63a_ofb(d, n, rk, iv, 13); }

} // namespace wow
