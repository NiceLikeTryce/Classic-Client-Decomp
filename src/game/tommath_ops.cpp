// LibTomMath 28-bit limb multi-precision arithmetic (40 functions, 0x1421261F0..0x14212B440).
// Exact 1-to-1 logic verified against live IDA Pro (orig/wow_ida_clean.exe.i64, session bc395bb0).
// Zero raw byte-offset casts; clean MpInt struct with static_assert.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <emmintrin.h>

namespace wow {

constexpr u32 kMpMask = 0x0FFFFFFFu;
constexpr i32 kMpDigitBits = 28;
constexpr i32 kMpOk = 0;
constexpr i32 kMpMem = -2;
constexpr i32 kMpVal = -3;

struct MpInt {
    i32  used;
    i32  alloc;
    i32  sign;
    i32  pad0C;
    u32* dp;
};
static_assert(sizeof(MpInt) == 24, "MpInt size mismatch");
static_assert(offsetof(MpInt, alloc) == 4, "MpInt::alloc offset");
static_assert(offsetof(MpInt, sign) == 8, "MpInt::sign offset");
static_assert(offsetof(MpInt, dp) == 16, "MpInt::dp offset");

extern "C" {
    void* w64_malloc_base(size_t sz) noexcept;                              // 0x14051D78C
    void* w64_realloc_base(void* p, size_t sz) noexcept;                    // 0x14051D794
    void  w64_free_base(void* p) noexcept;                                  // 0x14051D778
    void  w64_memcpy(void* dst, const void* src, size_t n) noexcept;        // 0x1404FF230
    void  w64_memset(void* dst, i32 v, size_t n) noexcept;                  // 0x1404FFA10

    void  w64_mp_zero(MpInt* a) noexcept;                                   // 0x142126490
    void  w64_mp_set(MpInt* a, u32 b) noexcept;                             // 0x1421264C0
    i32   w64_mp_cmp_d(const MpInt* a, u32 b) noexcept;                     // 0x142127000
    i32   w64_mp_count_bits(const MpInt* a) noexcept;                       // 0x1421276B0
    void  w64_mp_clamp(MpInt* a) noexcept;                                  // 0x1421276E0
    i32   w64_mp_cmp_mag(const MpInt* a, const MpInt* b) noexcept;          // 0x1421277B0
    void  w64_mp_exch(MpInt* a, MpInt* b) noexcept;                         // 0x142129380
    void  w64_mp_clear_multi(MpInt* a, ...) noexcept;                       // 0x142129DC0
    i32   w64_mp_init_multi(MpInt* a, ...) noexcept;                        // 0x14212AB60
    i32   w64_mp_reduce_setup(const MpInt* b, u32* mp) noexcept;            // 0x14212AF10
    void  w64_mp_dr_setup(const MpInt* a, u32* d) noexcept;                 // 0x14212B190
    i32   w64_mp_2expt(MpInt* a, i32 b) noexcept;                           // 0x14212BAB0
    i32   w64_fast_mp_montgomery_reduce(MpInt* x, const MpInt* n, u32 rho) noexcept; // 0x14212B440

    extern i32 w64_karatsuba_mul_cutoff;                                    // 0x142BDDA60
    extern i32 w64_karatsuba_sqr_cutoff;                                    // 0x142BDDA64
    extern i32 w64_toom_mul_cutoff;                                         // 0x142BDDA68
    extern i32 w64_toom_sqr_cutoff;                                         // 0x142BDDA6C
}

// Forward declarations for mutual calls within this TU
i32 MpGrow(MpInt* a, i32 size) noexcept;
i32 MpCopy(const MpInt* a, MpInt* b) noexcept;
i32 MpAdd(const MpInt* a, const MpInt* b, MpInt* c) noexcept;
i32 MpSub(const MpInt* a, const MpInt* b, MpInt* c) noexcept;
i32 MpMul(const MpInt* a, const MpInt* b, MpInt* c) noexcept;
i32 MpSqr(const MpInt* a, MpInt* b) noexcept;
i32 MpDiv(const MpInt* a, const MpInt* b, MpInt* c, MpInt* d) noexcept;
i32 MpMod(const MpInt* a, const MpInt* b, MpInt* c) noexcept;
i32 MpMulD(const MpInt* a, u32 b, MpInt* c) noexcept;
i32 MpLshd(MpInt* a, i32 b) noexcept;
void MpRshd(MpInt* a, i32 b) noexcept;
i32 MpMul2d(const MpInt* a, i32 b, MpInt* c) noexcept;
i32 MpDiv2d(const MpInt* a, i32 b, MpInt* c, MpInt* d) noexcept;
i32 MpDiv3(const MpInt* a, MpInt* c, u32* d) noexcept;
i32 SMpAdd(const MpInt* a, const MpInt* b, MpInt* c) noexcept;
i32 SMpSub(const MpInt* a, const MpInt* b, MpInt* c) noexcept;
i32 FastSMpMulDigs(const MpInt* a, const MpInt* b, MpInt* c, i32 digs) noexcept;
i32 SMpMulDigs(const MpInt* a, const MpInt* b, MpInt* c, i32 digs) noexcept;
i32 MpKaratsubaMul(const MpInt* a, const MpInt* b, MpInt* c) noexcept;
i32 MpToomMul(const MpInt* a, const MpInt* b, MpInt* c) noexcept;
i32 FastSMpSqr(const MpInt* a, MpInt* b) noexcept;
i32 SMpSqr(const MpInt* a, MpInt* b) noexcept;
i32 MpKaratsubaSqr(const MpInt* a, MpInt* b) noexcept;
i32 MpToomSqr(const MpInt* a, MpInt* b) noexcept;
i32 MpDiv2(const MpInt* a, MpInt* b) noexcept;
i32 MpMul2(const MpInt* a, MpInt* b) noexcept;
i32 MpMod2d(const MpInt* a, i32 b, MpInt* c) noexcept;
i32 MpMulmod(const MpInt* a, const MpInt* b, const MpInt* c, MpInt* d) noexcept;
i32 MpMontgomeryCalcNorm(MpInt* a, const MpInt* b) noexcept;
i32 MpMontgomeryReduce(MpInt* x, const MpInt* n, u32 rho) noexcept;
i32 MpDrReduce(MpInt* x, const MpInt* n, u32 k) noexcept;
i32 MpReduce2kSetup(const MpInt* a, u32* d) noexcept;
i32 MpReduce2k(MpInt* a, const MpInt* n, u32 d) noexcept;

// 0x1421261F0 (160B)
i32 MpInit(MpInt* a) noexcept {
    u32* p = static_cast<u32*>(w64_malloc_base(32u * sizeof(u32)));
    a->dp = p;
    if (!p) return kMpMem;
    w64_memset(p, 0, 32u * sizeof(u32));
    a->used = 0;
    a->alloc = 32;
    a->sign = 0;
    return kMpOk;
}

// 0x142126290 (86B)
void MpClear(MpInt* a) noexcept {
    if (a->dp) {
        for (i32 i = 0; i < a->used; ++i) a->dp[i] = 0;
        w64_free_base(a->dp);
        a->dp = nullptr;
        a->used = 0;
        a->alloc = 0;
        a->sign = 0;
    }
}

// 0x1421262F0 (145B)
i32 MpGrow(MpInt* a, i32 size) noexcept {
    if (a->alloc < size) {
        i32 alloc = size + (64 - (size % 32));
        u32* tmp = static_cast<u32*>(w64_realloc_base(a->dp, static_cast<size_t>(alloc) * sizeof(u32)));
        if (!tmp) return kMpMem;
        a->dp = tmp;
        i32 oldAlloc = a->alloc;
        a->alloc = alloc;
        for (i32 i = oldAlloc; i < alloc; ++i) a->dp[i] = 0;
    }
    return kMpOk;
}

// 0x142126390 (150B)
i32 MpInitSize(MpInt* a, i32 size) noexcept {
    i32 alloc = size + (64 - (size % 32));
    u32* p = static_cast<u32*>(w64_malloc_base(static_cast<size_t>(alloc) * sizeof(u32)));
    a->dp = p;
    if (!p) return kMpMem;
    a->used = 0;
    a->sign = 0;
    a->alloc = alloc;
    w64_memset(p, 0, static_cast<size_t>(alloc) * sizeof(u32));
    return kMpOk;
}

// 0x1421265A0 (132B)
i32 MpCopy(const MpInt* a, MpInt* b) noexcept {
    if (a == b) return kMpOk;
    if (b->alloc < a->used) {
        i32 r = MpGrow(b, a->used);
        if (r) return r;
    }
    i32 i = 0;
    for (; i < a->used; ++i) b->dp[i] = a->dp[i];
    for (; i < b->used; ++i) b->dp[i] = 0;
    b->used = a->used;
    b->sign = a->sign;
    return kMpOk;
}

// 0x142126630 (65B)
i32 MpInitCopy(MpInt* a, const MpInt* b) noexcept {
    i32 r = MpInitSize(a, b->used);
    if (r) return r;
    r = MpCopy(b, a);
    if (r) MpClear(a);
    return r;
}

// 0x142126680 (186B)
i32 MpMul2d(const MpInt* a, i32 b, MpInt* c) noexcept {
    if (a != c) {
        i32 r = MpCopy(a, c);
        if (r) return r;
    }
    i32 need = c->used + (b / kMpDigitBits) + 1;
    if (c->alloc < need) {
        i32 r = MpGrow(c, need);
        if (r) return r;
    }
    if (b >= kMpDigitBits) {
        i32 r = MpLshd(c, b / kMpDigitBits);
        if (r) return r;
    }
    i32 d = b % kMpDigitBits;
    if (d) {
        u32 mask = (1u << d) - 1u;
        i32 shift = kMpDigitBits - d;
        u32 rcarry = 0;
        for (i32 x = 0; x < c->used; ++x) {
            u32 rr = (c->dp[x] >> shift) & mask;
            c->dp[x] = ((c->dp[x] << d) | rcarry) & kMpMask;
            rcarry = rr;
        }
        if (rcarry && c->used > 0) c->dp[c->used++] = rcarry;
    }
    w64_mp_clamp(c);
    return kMpOk;
}

// 0x1421267E0 (124B)
i32 MpAdd(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    i32 sa = a->sign;
    i32 sb = b->sign;
    if (sa == sb) {
        c->sign = sa;
        return SMpAdd(a, b, c);
    }
    if (w64_mp_cmp_mag(a, b) == -1) {
        c->sign = sb;
        return SMpSub(b, a, c);
    }
    c->sign = sa;
    return SMpSub(a, b, c);
}

// 0x142126860 (114B)
i32 MpSub(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    i32 sa = a->sign;
    if (sa == b->sign) {
        if (w64_mp_cmp_mag(a, b) == -1) {
            c->sign = (sa == 0) ? 1 : 0;
            return SMpSub(b, a, c);
        }
        c->sign = sa;
        return SMpSub(a, b, c);
    }
    c->sign = sa;
    return SMpAdd(a, b, c);
}

// 0x1421268E0 (172B)
i32 MpMul(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    i32 neg = (a->sign != b->sign) ? 1 : 0;
    i32 minU = (a->used < b->used) ? a->used : b->used;
    i32 res;
    if (minU >= w64_toom_mul_cutoff) {
        res = MpToomMul(a, b, c);
    } else if (minU >= w64_karatsuba_mul_cutoff) {
        res = MpKaratsubaMul(a, b, c);
    } else {
        i32 digs = a->used + b->used + 1;
        if (digs < 512 && minU <= 256) res = FastSMpMulDigs(a, b, c, digs);
        else res = SMpMulDigs(a, b, c, digs);
    }
    c->sign = (c->used > 0) ? neg : 0;
    return res;
}

// 0x142126990 (129B)
i32 MpSqr(const MpInt* a, MpInt* b) noexcept {
    i32 used = a->used;
    i32 res;
    if (used >= w64_toom_sqr_cutoff) {
        res = MpToomSqr(a, b);
    } else if (used >= w64_karatsuba_sqr_cutoff) {
        res = MpKaratsubaSqr(a, b);
    } else if ((2 * used) < 511 && used < 128) {
        res = FastSMpSqr(a, b);
    } else {
        res = SMpSqr(a, b);
    }
    b->sign = 0;
    return res;
}

// 0x142126A20 (1320B)
i32 MpDiv(const MpInt* a, const MpInt* b, MpInt* c, MpInt* d) noexcept {
    if (b->used == 0) return kMpVal;
    if (w64_mp_cmp_mag(a, b) == -1) {
        if (d) {
            i32 r = MpCopy(a, d);
            if (r) return r;
        }
        if (c) w64_mp_zero(c);
        return kMpOk;
    }

    MpInt q{}, x{}, y{}, t1{}, t2{};
    i32 r = MpInitSize(&q, a->used + 2);
    if (r) return r;
    q.used = a->used + 2;
    r = MpInit(&t1);
    if (r) { MpClear(&q); return r; }
    r = MpInit(&t2);
    if (r) { MpClear(&t1); MpClear(&q); return r; }
    r = MpInitCopy(&x, a);
    if (r) { MpClear(&t2); MpClear(&t1); MpClear(&q); return r; }
    r = MpInitCopy(&y, b);
    if (r) { MpClear(&x); MpClear(&t2); MpClear(&t1); MpClear(&q); return r; }

    i32 neg = (a->sign != b->sign) ? 1 : 0;
    x.sign = 0;
    y.sign = 0;

    i32 norm = w64_mp_count_bits(&y) % kMpDigitBits;
    if (norm < kMpDigitBits - 1) {
        norm = (kMpDigitBits - 1) - norm;
        if ((r = MpMul2d(&x, norm, &x)) != kMpOk) goto cleanup;
        if ((r = MpMul2d(&y, norm, &y)) != kMpOk) goto cleanup;
    } else {
        norm = 0;
    }

    {
        i32 n = x.used - 1;
        i32 t = y.used - 1;
        i32 shift = n - t;
        if ((r = MpLshd(&y, shift)) != kMpOk) goto cleanup;
        while (w64_mp_cmp_mag(&x, &y) != -1) {
            ++q.dp[n - t];
            if ((r = MpSub(&x, &y, &x)) != kMpOk) goto cleanup;
        }
        MpRshd(&y, shift);

        for (i32 i = n; i >= (t + 1); --i) {
            if (i > x.used) continue;
            u32 qd = 0;
            if (x.dp[i] == y.dp[t]) {
                qd = kMpMask;
            } else {
                u64 tmp = (static_cast<u64>(x.dp[i]) << kMpDigitBits) | x.dp[i - 1];
                tmp /= y.dp[t];
                if (tmp > kMpMask) tmp = kMpMask;
                qd = static_cast<u32>(tmp & kMpMask);
            }
            q.dp[i - t - 1] = (qd + 1u) & kMpMask;

            do {
                q.dp[i - t - 1] = (q.dp[i - t - 1] - 1u) & kMpMask;
                w64_mp_zero(&t1);
                t1.dp[0] = (t - 1 < 0) ? 0u : y.dp[t - 1];
                t1.dp[1] = y.dp[t];
                t1.used = 2;
                if ((r = MpMulD(&t1, q.dp[i - t - 1], &t1)) != kMpOk) goto cleanup;

                t2.dp[0] = (i - 2 < 0) ? 0u : x.dp[i - 2];
                t2.dp[1] = (i - 1 < 0) ? 0u : x.dp[i - 1];
                t2.dp[2] = x.dp[i];
                t2.used = 3;
            } while (w64_mp_cmp_mag(&t1, &t2) == 1);

            if ((r = MpMulD(&y, q.dp[i - t - 1], &t1)) != kMpOk) goto cleanup;
            if ((r = MpLshd(&t1, i - t - 1)) != kMpOk) goto cleanup;
            if ((r = MpSub(&x, &t1, &x)) != kMpOk) goto cleanup;

            if (x.sign == 1) {
                if ((r = MpCopy(&y, &t1)) != kMpOk) goto cleanup;
                if ((r = MpLshd(&t1, i - t - 1)) != kMpOk) goto cleanup;
                if ((r = MpAdd(&x, &t1, &x)) != kMpOk) goto cleanup;
                q.dp[i - t - 1] = (q.dp[i - t - 1] - 1u) & kMpMask;
            }
        }
    }

    x.sign = (x.used > 0) ? a->sign : 0;
    if (c) {
        w64_mp_clamp(&q);
        w64_mp_exch(&q, c);
        c->sign = neg;
    }
    if (d) {
        if ((r = MpDiv2d(&x, norm, &x, nullptr)) != kMpOk) goto cleanup;
        w64_mp_exch(&x, d);
    }
    r = kMpOk;

cleanup:
    MpClear(&y);
    MpClear(&x);
    MpClear(&t2);
    MpClear(&t1);
    MpClear(&q);
    return r;
}

// 0x142126F50 (170B)
i32 MpMod(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    MpInt t{};
    i32 r = MpInit(&t);
    if (r) return r;
    r = MpDiv(a, b, nullptr, &t);
    if (r) {
        MpClear(&t);
        return r;
    }
    if (t.used == 0 || t.sign == b->sign) {
        w64_mp_exch(&t, c);
        r = kMpOk;
    } else {
        r = MpAdd(b, &t, c);
    }
    MpClear(&t);
    return r;
}

// 0x1421272C0 (186B)
i32 MpMulD(const MpInt* a, u32 b, MpInt* c) noexcept {
    i32 need = a->used + 1;
    if (c->alloc < need) {
        i32 r = MpGrow(c, need);
        if (r) return r;
    }
    i32 oldUse = c->used;
    c->sign = a->sign;
    u64 carry = 0;
    i32 ix = 0;
    for (; ix < a->used; ++ix) {
        u64 v = carry + static_cast<u64>(a->dp[ix]) * static_cast<u64>(b);
        c->dp[ix] = static_cast<u32>(v & kMpMask);
        carry = v >> kMpDigitBits;
    }
    c->dp[ix] = static_cast<u32>(carry);
    if (ix + 1 < oldUse) {
        w64_memset(c->dp + ix + 1, 0, static_cast<size_t>(oldUse - (ix + 1)) * sizeof(u32));
    }
    c->used = a->used + 1;
    w64_mp_clamp(c);
    return kMpOk;
}

// 0x142127720 (132B)
i32 MpLshd(MpInt* a, i32 b) noexcept {
    if (b <= 0) return kMpOk;
    i32 need = a->used + b;
    if (a->alloc < need) {
        i32 r = MpGrow(a, need);
        if (r) return r;
    }
    a->used += b;
    for (i32 x = a->used - 1; x >= b; --x) a->dp[x] = a->dp[x - b];
    w64_memset(a->dp, 0, static_cast<size_t>(b) * sizeof(u32));
    return kMpOk;
}

// 0x142127800 (299B)
i32 SMpAdd(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    const MpInt* x = a;
    i32 maxU = a->used;
    i32 minU = b->used;
    if (maxU < minU) {
        maxU = b->used;
        minU = a->used;
        x = b;
    }
    if (c->alloc < maxU + 1) {
        i32 r = MpGrow(c, maxU + 1);
        if (r) return r;
    }
    i32 oldUse = c->used;
    c->used = maxU + 1;
    u32 u = 0;
    i32 i = 0;
    for (; i < minU; ++i) {
        u32 v = a->dp[i] + b->dp[i] + u;
        c->dp[i] = v & kMpMask;
        u = v >> kMpDigitBits;
    }
    if (minU != maxU) {
        for (; i < maxU; ++i) {
            u32 v = x->dp[i] + u;
            c->dp[i] = v & kMpMask;
            u = v >> kMpDigitBits;
        }
    }
    c->dp[i] = u;
    if (c->used < oldUse) {
        w64_memset(c->dp + c->used, 0, static_cast<size_t>(oldUse - c->used) * sizeof(u32));
    }
    w64_mp_clamp(c);
    return kMpOk;
}

// 0x142127930 (251B)
i32 SMpSub(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    i32 maxU = a->used;
    i32 minU = b->used;
    if (c->alloc < maxU) {
        i32 r = MpGrow(c, maxU);
        if (r) return r;
    }
    i32 oldUse = c->used;
    c->used = maxU;
    u32 u = 0;
    i32 i = 0;
    for (; i < minU; ++i) {
        u32 v = (a->dp[i] - b->dp[i]) - u;
        c->dp[i] = v & kMpMask;
        u = v >> 31;
    }
    for (; i < maxU; ++i) {
        u32 v = a->dp[i] - u;
        c->dp[i] = v & kMpMask;
        u = v >> 31;
    }
    if (c->used < oldUse) {
        w64_memset(c->dp + c->used, 0, static_cast<size_t>(oldUse - c->used) * sizeof(u32));
    }
    w64_mp_clamp(c);
    return kMpOk;
}

// 0x142127A30 (366B)
i32 FastSMpMulDigs(const MpInt* a, const MpInt* b, MpInt* c, i32 digs) noexcept {
    if (c->alloc < digs) {
        i32 r = MpGrow(c, digs);
        if (r) return r;
    }
    i32 pa = a->used + b->used;
    if (digs < pa) pa = digs;
    u32 W[512];
    u64 _W = 0;
    for (i32 ix = 0; ix < pa; ++ix) {
        i32 ty2 = (b->used - 1 < ix) ? b->used - 1 : ix;
        i32 tx2 = ix - ty2;
        i32 n1 = a->used - tx2;
        i32 n2 = ty2 + 1;
        i32 iz = (n1 < n2) ? n1 : n2;
        const u32* tmpx = a->dp + tx2;
        const u32* tmpy = b->dp + ty2;
        for (i32 k = 0; k < iz; ++k) {
            _W += static_cast<u64>(*tmpx++) * static_cast<u64>(*tmpy--);
        }
        W[ix] = static_cast<u32>(_W & kMpMask);
        _W >>= kMpDigitBits;
    }
    i32 oldUse = c->used;
    c->used = pa;
    i32 copyN = pa + 1;
    if (copyN > 0) w64_memcpy(c->dp, W, static_cast<size_t>(copyN) * sizeof(u32));
    if (copyN < oldUse) w64_memset(c->dp + copyN, 0, static_cast<size_t>(oldUse - copyN) * sizeof(u32));
    w64_mp_clamp(c);
    return kMpOk;
}

// 0x142127BA0 (348B)
i32 SMpMulDigs(const MpInt* a, const MpInt* b, MpInt* c, i32 digs) noexcept {
    if (digs < 512) {
        i32 minU = (a->used < b->used) ? a->used : b->used;
        if (minU < 256) return FastSMpMulDigs(a, b, c, digs);
    }
    MpInt t{};
    i32 r = MpInitSize(&t, digs);
    if (r) return r;
    t.used = digs;
    for (i32 ix = 0; ix < a->used; ++ix) {
        u64 u = 0;
        i32 pb = (b->used < digs - ix) ? b->used : digs - ix;
        u32* tmpx = t.dp + ix;
        u64 ax = a->dp[ix];
        i32 iy = 0;
        for (; iy < pb; ++iy) {
            u64 v = u + *tmpx + ax * b->dp[iy];
            *tmpx++ = static_cast<u32>(v & kMpMask);
            u = v >> kMpDigitBits;
        }
        if (ix + iy < digs) *tmpx = static_cast<u32>(u);
    }
    w64_mp_clamp(&t);
    w64_mp_exch(&t, c);
    MpClear(&t);
    return kMpOk;
}

// 0x142127D00 (709B)
i32 MpKaratsubaMul(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    i32 minU = (a->used < b->used) ? a->used : b->used;
    i32 B = minU >> 1;
    i32 err = kMpMem;
    MpInt x0{}, x1{}, y0{}, y1{}, t1{}, x0y0{}, x1y1{};
    if (!MpInitSize(&x0, B)) {
        if (!MpInitSize(&x1, a->used - B)) {
            if (!MpInitSize(&y0, B)) {
                if (!MpInitSize(&y1, b->used - B)) {
                    if (!MpInitSize(&t1, 2 * B)) {
                        if (!MpInitSize(&x0y0, 2 * B)) {
                            if (!MpInitSize(&x1y1, 2 * B)) {
                                x0.used = B;
                                y0.used = B;
                                x1.used = a->used - B;
                                y1.used = b->used - B;
                                for (i32 i = 0; i < B; ++i) { x0.dp[i] = a->dp[i]; y0.dp[i] = b->dp[i]; }
                                for (i32 i = B; i < a->used; ++i) x1.dp[i - B] = a->dp[i];
                                for (i32 i = B; i < b->used; ++i) y1.dp[i - B] = b->dp[i];
                                w64_mp_clamp(&x0);
                                w64_mp_clamp(&y0);
                                if (!MpMul(&x0, &y0, &x0y0) &&
                                    !MpMul(&x1, &y1, &x1y1) &&
                                    !SMpAdd(&x1, &x0, &t1) &&
                                    !SMpAdd(&y1, &y0, &x0) &&
                                    !MpMul(&t1, &x0, &t1) &&
                                    !MpAdd(&x0y0, &x1y1, &x0) &&
                                    !SMpSub(&t1, &x0, &t1) &&
                                    !MpLshd(&t1, B) &&
                                    !MpLshd(&x1y1, 2 * B) &&
                                    !MpAdd(&x0y0, &t1, &t1) &&
                                    !MpAdd(&t1, &x1y1, c)) {
                                    err = kMpOk;
                                }
                                MpClear(&x1y1);
                            }
                            MpClear(&x0y0);
                        }
                        MpClear(&t1);
                    }
                    MpClear(&y1);
                }
                MpClear(&y0);
            }
            MpClear(&x1);
        }
        MpClear(&x0);
    }
    return err;
}

// 0x142127FD0 (1940B)
i32 MpToomMul(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    MpInt w0{}, w1{}, w2{}, w3{}, w4{}, tmp1{}, tmp2{}, a0{}, a1{}, a2{}, b0{}, b1{}, b2{};
    i32 res = w64_mp_init_multi(&w0, &w1, &w2, &w3, &w4, &a0, &a1, &a2, &b0, &b1, &b2, &tmp1, &tmp2, nullptr);
    if (res) return res;
    i32 minU = (a->used < b->used) ? a->used : b->used;
    i32 B = minU / 3;
    i32 bits = B * kMpDigitBits;
    if ((res = MpMod2d(a, bits, &a0)) != kMpOk) goto out;
    if ((res = MpCopy(a, &a1)) != kMpOk) goto out;
    MpRshd(&a1, B);
    if ((res = MpMod2d(&a1, bits, &a1)) != kMpOk) goto out;
    if ((res = MpCopy(a, &a2)) != kMpOk) goto out;
    MpRshd(&a2, 2 * B);

    if ((res = MpMod2d(b, bits, &b0)) != kMpOk) goto out;
    if ((res = MpCopy(b, &b1)) != kMpOk) goto out;
    MpRshd(&b1, B);
    if ((res = MpMod2d(&b1, bits, &b1)) != kMpOk) goto out;
    if ((res = MpCopy(b, &b2)) != kMpOk) goto out;
    MpRshd(&b2, 2 * B);

    if ((res = MpMul(&a0, &b0, &w0)) != kMpOk) goto out;
    if ((res = MpMul(&a2, &b2, &w4)) != kMpOk) goto out;

    if ((res = MpMul2(&a0, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a1, &tmp1)) != kMpOk) goto out;
    if ((res = MpMul2(&tmp1, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a2, &tmp1)) != kMpOk) goto out;

    if ((res = MpMul2(&b0, &tmp2)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp2, &b1, &tmp2)) != kMpOk) goto out;
    if ((res = MpMul2(&tmp2, &tmp2)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp2, &b2, &tmp2)) != kMpOk) goto out;
    if ((res = MpMul(&tmp1, &tmp2, &w1)) != kMpOk) goto out;

    if ((res = MpMul2(&a2, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a1, &tmp1)) != kMpOk) goto out;
    if ((res = MpMul2(&tmp1, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a0, &tmp1)) != kMpOk) goto out;

    if ((res = MpMul2(&b2, &tmp2)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp2, &b1, &tmp2)) != kMpOk) goto out;
    if ((res = MpMul2(&tmp2, &tmp2)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp2, &b0, &tmp2)) != kMpOk) goto out;
    if ((res = MpMul(&tmp1, &tmp2, &w3)) != kMpOk) goto out;

    if ((res = MpAdd(&a2, &a1, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a0, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&b2, &b1, &tmp2)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp2, &b0, &tmp2)) != kMpOk) goto out;
    if ((res = MpMul(&tmp1, &tmp2, &w2)) != kMpOk) goto out;

    if ((res = MpSub(&w1, &w4, &w1)) != kMpOk) goto out;
    if ((res = MpSub(&w3, &w0, &w3)) != kMpOk) goto out;
    if ((res = MpDiv2(&w1, &w1)) != kMpOk) goto out;
    if ((res = MpDiv2(&w3, &w3)) != kMpOk) goto out;
    if ((res = MpSub(&w2, &w0, &w2)) != kMpOk) goto out;
    if ((res = MpSub(&w2, &w4, &w2)) != kMpOk) goto out;
    if ((res = MpSub(&w1, &w2, &w1)) != kMpOk) goto out;
    if ((res = MpSub(&w3, &w2, &w3)) != kMpOk) goto out;
    if ((res = MpMul2d(&w0, 3, &tmp1)) != kMpOk) goto out;
    if ((res = MpSub(&w1, &tmp1, &w1)) != kMpOk) goto out;
    if ((res = MpMul2d(&w4, 3, &tmp1)) != kMpOk) goto out;
    if ((res = MpSub(&w3, &tmp1, &w3)) != kMpOk) goto out;
    if ((res = MpMulD(&w2, 3u, &w2)) != kMpOk) goto out;
    if ((res = MpSub(&w2, &w1, &w2)) != kMpOk) goto out;
    if ((res = MpSub(&w2, &w3, &w2)) != kMpOk) goto out;
    if ((res = MpSub(&w1, &w2, &w1)) != kMpOk) goto out;
    if ((res = MpSub(&w3, &w2, &w3)) != kMpOk) goto out;
    if ((res = MpDiv3(&w1, &w1, nullptr)) != kMpOk) goto out;
    if ((res = MpDiv3(&w3, &w3, nullptr)) != kMpOk) goto out;

    if ((res = MpLshd(&w1, B)) != kMpOk) goto out;
    if ((res = MpLshd(&w2, 2 * B)) != kMpOk) goto out;
    if ((res = MpLshd(&w3, 3 * B)) != kMpOk) goto out;
    if ((res = MpLshd(&w4, 4 * B)) != kMpOk) goto out;
    if ((res = MpAdd(&w0, &w1, c)) != kMpOk) goto out;
    if ((res = MpAdd(&w2, &w3, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&w4, &tmp1, &tmp1)) != kMpOk) goto out;
    res = MpAdd(&tmp1, c, c);
out:
    w64_mp_clear_multi(&w0, &w1, &w2, &w3, &w4, &a0, &a1, &a2, &b0, &b1, &b2, &tmp1, &tmp2, nullptr);
    return res;
}

// 0x142128770 (664B)
i32 FastSMpSqr(const MpInt* a, MpInt* b) noexcept {
    i32 pa = 2 * a->used;
    if (b->alloc < pa) {
        i32 r = MpGrow(b, pa);
        if (r) return r;
    }
    u32 W[512];
    u64 _W = 0;
    for (i32 ix = 0; ix < pa; ++ix) {
        i32 ty = (a->used - 1 < ix) ? a->used - 1 : ix;
        i32 tx = ix - ty;
        i32 n1 = a->used - tx;
        i32 n2 = ty + 1;
        i32 iy = (n1 < n2) ? n1 : n2;
        i32 half = (ty - tx + 1) >> 1;
        if (half < iy) iy = half;
        u64 _W1 = 0;
        const u32* tmpx = a->dp + tx;
        const u32* tmpy = a->dp + ty;
        for (i32 iz = 0; iz < iy; ++iz) {
            _W1 += static_cast<u64>(*tmpx++) * static_cast<u64>(*tmpy--);
        }
        _W += 2uLL * _W1;
        if ((ix & 1) == 0) {
            u64 d = a->dp[ix >> 1];
            _W += d * d;
        }
        W[ix] = static_cast<u32>(_W & kMpMask);
        _W >>= kMpDigitBits;
    }
    i32 oldUse = b->used;
    b->used = pa;
    for (i32 ix = 0; ix < pa; ++ix) b->dp[ix] = W[ix] & kMpMask;
    if (pa < oldUse) w64_memset(b->dp + pa, 0, static_cast<size_t>(oldUse - pa) * sizeof(u32));
    w64_mp_clamp(b);
    return kMpOk;
}

// 0x142128A10 (359B)
i32 SMpSqr(const MpInt* a, MpInt* b) noexcept {
    i32 pa = a->used;
    MpInt t{};
    i32 r = MpInitSize(&t, 2 * pa + 1);
    if (r) return r;
    t.used = 2 * pa + 1;
    for (i32 ix = 0; ix < pa; ++ix) {
        u64 u = 0;
        u64 ai = a->dp[ix];
        u64 sq = static_cast<u64>(t.dp[2 * ix]) + ai * ai;
        t.dp[2 * ix] = static_cast<u32>(sq & kMpMask);
        u = sq >> kMpDigitBits;
        u32* tmpt = t.dp + 2 * ix + 1;
        for (i32 iy = ix + 1; iy < pa; ++iy) {
            u64 prod = ai * static_cast<u64>(a->dp[iy]);
            u64 v = u + static_cast<u64>(*tmpt) + 2uLL * prod;
            *tmpt++ = static_cast<u32>(v & kMpMask);
            u = v >> kMpDigitBits;
        }
        while (u) {
            u64 v = u + static_cast<u64>(*tmpt);
            *tmpt++ = static_cast<u32>(v & kMpMask);
            u = v >> kMpDigitBits;
        }
    }
    w64_mp_clamp(&t);
    w64_mp_exch(&t, b);
    MpClear(&t);
    return kMpOk;
}

// 0x142128B80 (572B)
i32 MpKaratsubaSqr(const MpInt* a, MpInt* b) noexcept {
    i32 B = a->used >> 1;
    i32 err = kMpMem;
    MpInt x0{}, x1{}, t1{}, t2{}, x0x0{}, x1x1{};
    if (!MpInitSize(&x0, B)) {
        if (!MpInitSize(&x1, a->used - B)) {
            if (!MpInitSize(&t1, 2 * a->used)) {
                if (!MpInitSize(&t2, 2 * a->used)) {
                    if (!MpInitSize(&x0x0, 2 * B)) {
                        if (!MpInitSize(&x1x1, 2 * (a->used - B))) {
                            for (i32 i = 0; i < B; ++i) x0.dp[i] = a->dp[i];
                            for (i32 i = B; i < a->used; ++i) x1.dp[i - B] = a->dp[i];
                            x0.used = B;
                            x1.used = a->used - B;
                            w64_mp_clamp(&x0);
                            if (!MpSqr(&x0, &x0x0) &&
                                !MpSqr(&x1, &x1x1) &&
                                !SMpAdd(&x1, &x0, &t1) &&
                                !MpSqr(&t1, &t1) &&
                                !SMpAdd(&x0x0, &x1x1, &t2) &&
                                !SMpSub(&t1, &t2, &t1) &&
                                !MpLshd(&t1, B) &&
                                !MpLshd(&x1x1, 2 * B) &&
                                !MpAdd(&x0x0, &t1, &t1) &&
                                !MpAdd(&t1, &x1x1, b)) {
                                err = kMpOk;
                            }
                            MpClear(&x1x1);
                        }
                        MpClear(&x0x0);
                    }
                    MpClear(&t2);
                }
                MpClear(&t1);
            }
            MpClear(&x1);
        }
        MpClear(&x0);
    }
    return err;
}

// 0x142128DC0 (1515B)
i32 MpToomSqr(const MpInt* a, MpInt* b) noexcept {
    MpInt w0{}, w1{}, w2{}, w3{}, w4{}, tmp1{}, a0{}, a1{}, a2{};
    i32 res = w64_mp_init_multi(&w0, &w3, &w1, &w2, &w4, &a0, &a1, &a2, &tmp1, nullptr);
    if (res) return res;
    i32 B = a->used / 3;
    i32 bits = B * kMpDigitBits;
    if ((res = MpMod2d(a, bits, &a0)) != kMpOk) goto out;
    if ((res = MpCopy(a, &a1)) != kMpOk) goto out;
    MpRshd(&a1, B);
    if ((res = MpMod2d(&a1, bits, &a1)) != kMpOk) goto out;
    if ((res = MpCopy(a, &a2)) != kMpOk) goto out;
    MpRshd(&a2, 2 * B);

    if ((res = MpSqr(&a0, &w0)) != kMpOk) goto out;
    if ((res = MpSqr(&a2, &w4)) != kMpOk) goto out;

    if ((res = MpMul2(&a0, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a1, &tmp1)) != kMpOk) goto out;
    if ((res = MpMul2(&tmp1, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a2, &tmp1)) != kMpOk) goto out;
    if ((res = MpSqr(&tmp1, &w3)) != kMpOk) goto out;

    if ((res = MpMul2(&a2, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a1, &tmp1)) != kMpOk) goto out;
    if ((res = MpMul2(&tmp1, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a0, &tmp1)) != kMpOk) goto out;
    if ((res = MpSqr(&tmp1, &w2)) != kMpOk) goto out;

    if ((res = MpAdd(&a2, &a1, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&tmp1, &a0, &tmp1)) != kMpOk) goto out;
    if ((res = MpSqr(&tmp1, &w1)) != kMpOk) goto out;

    if ((res = MpSub(&w3, &w4, &w3)) != kMpOk) goto out;
    if ((res = MpSub(&w2, &w0, &w2)) != kMpOk) goto out;
    if ((res = MpDiv2(&w3, &w3)) != kMpOk) goto out;
    if ((res = MpDiv2(&w2, &w2)) != kMpOk) goto out;
    if ((res = MpSub(&w1, &w0, &w1)) != kMpOk) goto out;
    if ((res = MpSub(&w1, &w4, &w1)) != kMpOk) goto out;
    if ((res = MpSub(&w3, &w1, &w3)) != kMpOk) goto out;
    if ((res = MpSub(&w2, &w1, &w2)) != kMpOk) goto out;
    if ((res = MpMul2d(&w0, 3, &tmp1)) != kMpOk) goto out;
    if ((res = MpSub(&w3, &tmp1, &w3)) != kMpOk) goto out;
    if ((res = MpMul2d(&w4, 3, &tmp1)) != kMpOk) goto out;
    if ((res = MpSub(&w2, &tmp1, &w2)) != kMpOk) goto out;
    if ((res = MpMulD(&w1, 3u, &w1)) != kMpOk) goto out;
    if ((res = MpSub(&w1, &w3, &w1)) != kMpOk) goto out;
    if ((res = MpSub(&w1, &w2, &w1)) != kMpOk) goto out;
    if ((res = MpSub(&w3, &w1, &w3)) != kMpOk) goto out;
    if ((res = MpSub(&w2, &w1, &w2)) != kMpOk) goto out;
    if ((res = MpDiv3(&w3, &w3, nullptr)) != kMpOk) goto out;
    if ((res = MpDiv3(&w2, &w2, nullptr)) != kMpOk) goto out;

    if ((res = MpLshd(&w3, B)) != kMpOk) goto out;
    if ((res = MpLshd(&w1, 2 * B)) != kMpOk) goto out;
    if ((res = MpLshd(&w2, 3 * B)) != kMpOk) goto out;
    if ((res = MpLshd(&w4, 4 * B)) != kMpOk) goto out;
    if ((res = MpAdd(&w0, &w3, b)) != kMpOk) goto out;
    if ((res = MpAdd(&w1, &w2, &tmp1)) != kMpOk) goto out;
    if ((res = MpAdd(&w4, &tmp1, &tmp1)) != kMpOk) goto out;
    res = MpAdd(&tmp1, b, b);
out:
    w64_mp_clear_multi(&w0, &w3, &w1, &w2, &w4, &a0, &a1, &a2, &tmp1, nullptr);
    return res;
}

// 0x1421293B0 (135B)
void MpRshd(MpInt* a, i32 b) noexcept {
    if (b <= 0) return;
    if (a->used <= b) {
        w64_mp_zero(a);
        return;
    }
    i32 x = 0;
    for (; x < a->used - b; ++x) a->dp[x] = a->dp[x + b];
    for (; x < a->used; ++x) a->dp[x] = 0;
    a->used -= b;
}

// 0x142129440 (348B)
i32 MpDiv2d(const MpInt* a, i32 b, MpInt* c, MpInt* d) noexcept {
    if (b <= 0) {
        i32 r = MpCopy(a, c);
        if (d) w64_mp_zero(d);
        return r;
    }
    MpInt t{};
    i32 r = MpInit(&t);
    if (r) return r;
    if (d && (r = MpMod2d(a, b, &t)) != kMpOk) { MpClear(&t); return r; }
    if ((r = MpCopy(a, c)) != kMpOk) { MpClear(&t); return r; }
    if (b >= kMpDigitBits) MpRshd(c, b / kMpDigitBits);
    i32 remBits = b % kMpDigitBits;
    if (remBits) {
        u32 mask = (1u << remBits) - 1u;
        i32 shift = kMpDigitBits - remBits;
        u32 carry = 0;
        for (i32 x = c->used - 1; x >= 0; --x) {
            u32 rr = c->dp[x] & mask;
            c->dp[x] = (c->dp[x] >> remBits) | (carry << shift);
            carry = rr;
        }
    }
    w64_mp_clamp(c);
    if (d) w64_mp_exch(&t, d);
    MpClear(&t);
    return kMpOk;
}

// 0x1421295B0 (230B)
i32 MpDiv3(const MpInt* a, MpInt* c, u32* d) noexcept {
    MpInt q{};
    i32 r = MpInitSize(&q, a->used);
    if (r) return r;
    q.used = a->used;
    q.sign = a->sign;
    u64 w = 0;
    for (i32 ix = a->used - 1; ix >= 0; --ix) {
        w = (w << kMpDigitBits) | a->dp[ix];
        u64 t = 0;
        if (w >= 3) {
            t = (w * 89478485uLL) >> kMpDigitBits;
            w -= 3uLL * t;
            if (w >= 3) {
                t += w / 3uLL;
                w %= 3uLL;
            }
        }
        q.dp[ix] = static_cast<u32>(t);
    }
    if (d) *d = static_cast<u32>(w);
    if (c) {
        w64_mp_clamp(&q);
        w64_mp_exch(&q, c);
    }
    MpClear(&q);
    return kMpOk;
}

// 0x142129970 (1093B)
i32 MpInvmodSlow(const MpInt* a, const MpInt* b, MpInt* c) noexcept {
    if (b->sign == 1 || b->used == 0) return kMpVal;
    MpInt x{}, y{}, u{}, v{}, A{}, B{}, C{}, D{};
    i32 res = w64_mp_init_multi(&x, &y, &u, &v, &A, &B, &C, &D, nullptr);
    if (res) return res;
    if ((res = MpMod(a, b, &x)) != kMpOk) goto out;
    if ((res = MpCopy(b, &y)) != kMpOk) goto out;
    if ((x.used == 0 || (x.dp[0] & 1u) == 0) && (y.used == 0 || (y.dp[0] & 1u) == 0)) {
        res = kMpVal;
        goto out;
    }
    if ((res = MpCopy(&x, &u)) != kMpOk) goto out;
    if ((res = MpCopy(&y, &v)) != kMpOk) goto out;
    w64_mp_set(&A, 1u);
    w64_mp_set(&D, 1u);

    do {
        while (u.used > 0 && (u.dp[0] & 1u) == 0) {
            if ((res = MpDiv2(&u, &u)) != kMpOk) goto out;
            if ((A.used > 0 && (A.dp[0] & 1u)) || (B.used > 0 && (B.dp[0] & 1u))) {
                if ((res = MpAdd(&A, &y, &A)) != kMpOk) goto out;
                if ((res = MpSub(&B, &x, &B)) != kMpOk) goto out;
            }
            if ((res = MpDiv2(&A, &A)) != kMpOk) goto out;
            if ((res = MpDiv2(&B, &B)) != kMpOk) goto out;
        }
        while (v.used > 0 && (v.dp[0] & 1u) == 0) {
            if ((res = MpDiv2(&v, &v)) != kMpOk) goto out;
            if ((C.used > 0 && (C.dp[0] & 1u)) || (D.used > 0 && (D.dp[0] & 1u))) {
                if ((res = MpAdd(&C, &y, &C)) != kMpOk) goto out;
                if ((res = MpSub(&D, &x, &D)) != kMpOk) goto out;
            }
            if ((res = MpDiv2(&C, &C)) != kMpOk) goto out;
            if ((res = MpDiv2(&D, &D)) != kMpOk) goto out;
        }
        if (w64_mp_cmp_mag(&u, &v) == -1) {
            if ((res = MpSub(&v, &u, &v)) != kMpOk) goto out;
            if ((res = MpSub(&C, &A, &C)) != kMpOk) goto out;
            if ((res = MpSub(&D, &B, &D)) != kMpOk) goto out;
        } else {
            if ((res = MpSub(&u, &v, &u)) != kMpOk) goto out;
            if ((res = MpSub(&A, &C, &A)) != kMpOk) goto out;
            if ((res = MpSub(&B, &D, &B)) != kMpOk) goto out;
        }
    } while (u.used != 0);

    if (w64_mp_cmp_d(&v, 1u) != 0) { res = kMpVal; goto out; }
    while (w64_mp_cmp_d(&C, 0u) == -1) {
        if ((res = MpAdd(&C, b, &C)) != kMpOk) goto out;
    }
    while (w64_mp_cmp_mag(&C, b) != -1) {
        if ((res = MpSub(&C, b, &C)) != kMpOk) goto out;
    }
    w64_mp_exch(&C, c);
    res = kMpOk;
out:
    w64_mp_clear_multi(&x, &y, &u, &v, &A, &B, &C, &D, nullptr);
    return res;
}

// 0x142129FE0 (1860B)
i32 MpExptmodFast(const MpInt* G, const MpInt* X, const MpInt* P, MpInt* Y, i32 redmode) noexcept {
    i32 bits = w64_mp_count_bits(X);
    i32 winsize = 2;
    if (bits > 7) {
        if (bits > 36) {
            if (bits > 140) {
                if (bits > 450) {
                    if (bits > 1303) winsize = (bits > 3529) ? 8 : 7;
                    else winsize = 6;
                } else winsize = 5;
            } else winsize = 4;
        } else winsize = 3;
    }

    MpInt M[256]{};
    i32 res = MpInit(&M[1]);
    if (res) return res;
    i32 half = 1 << (winsize - 1);
    i32 full = 1 << winsize;
    for (i32 x = half; x < full; ++x) {
        if ((res = MpInit(&M[x])) != kMpOk) {
            for (i32 y = half; y < x; ++y) MpClear(&M[y]);
            MpClear(&M[1]);
            return res;
        }
    }

    u32 mp = 0;
    i32 (*redux)(MpInt*, const MpInt*, u32) = nullptr;
    if (redmode == 0) {
        if ((res = w64_mp_reduce_setup(P, &mp)) != kMpOk) goto LBL_M;
        redux = ((2 * P->used) < 511 && P->used < 256) ? w64_fast_mp_montgomery_reduce : MpMontgomeryReduce;
    } else if (redmode == 1) {
        w64_mp_dr_setup(P, &mp);
        redux = MpDrReduce;
    } else {
        if ((res = MpReduce2kSetup(P, &mp)) != kMpOk) goto LBL_M;
        redux = MpReduce2k;
    }

    {
        MpInt r{};
        if ((res = MpInit(&r)) != kMpOk) goto LBL_M;
        if (redmode == 0) {
            if ((res = MpMontgomeryCalcNorm(&r, P)) != kMpOk) { MpClear(&r); goto LBL_M; }
            if ((res = MpMulmod(G, &r, P, &M[1])) != kMpOk) { MpClear(&r); goto LBL_M; }
        } else {
            w64_mp_set(&r, 1u);
            if ((res = MpMod(G, P, &M[1])) != kMpOk) { MpClear(&r); goto LBL_M; }
        }
        if ((res = MpCopy(&M[1], &M[half])) != kMpOk) { MpClear(&r); goto LBL_M; }
        for (i32 x = 0; x < winsize - 1; ++x) {
            if ((res = MpSqr(&M[half], &M[half])) != kMpOk) { MpClear(&r); goto LBL_M; }
            if ((res = redux(&M[half], P, mp)) != kMpOk) { MpClear(&r); goto LBL_M; }
        }
        for (i32 x = half + 1; x < full; ++x) {
            if ((res = MpMul(&M[x - 1], &M[1], &M[x])) != kMpOk) { MpClear(&r); goto LBL_M; }
            if ((res = redux(&M[x], P, mp)) != kMpOk) { MpClear(&r); goto LBL_M; }
        }

        i32 mode = 0, bitcnt = 1, bitcpy = 0, bitbuf = 0;
        u32 buf = 0;
        i32 digidx = X->used - 1;
        for (;;) {
            if (--bitcnt == 0) {
                if (digidx == -1) break;
                buf = X->dp[digidx--];
                bitcnt = kMpDigitBits;
            }
            i32 y = static_cast<i32>((buf >> (kMpDigitBits - 1)) & 1u);
            buf <<= 1;
            if (mode == 0 && y == 0) continue;
            if (mode == 1 && y == 0) {
                if ((res = MpSqr(&r, &r)) != kMpOk) { MpClear(&r); goto LBL_M; }
                if ((res = redux(&r, P, mp)) != kMpOk) { MpClear(&r); goto LBL_M; }
                continue;
            }
            bitcpy |= y << (winsize - ++bitbuf);
            mode = 2;
            if (bitbuf == winsize) {
                for (i32 x = 0; x < winsize; ++x) {
                    if ((res = MpSqr(&r, &r)) != kMpOk) { MpClear(&r); goto LBL_M; }
                    if ((res = redux(&r, P, mp)) != kMpOk) { MpClear(&r); goto LBL_M; }
                }
                if ((res = MpMul(&r, &M[bitcpy], &r)) != kMpOk) { MpClear(&r); goto LBL_M; }
                if ((res = redux(&r, P, mp)) != kMpOk) { MpClear(&r); goto LBL_M; }
                bitcpy = 0;
                bitbuf = 0;
                mode = 1;
            }
        }
        if (mode == 2 && bitbuf > 0) {
            for (i32 x = 0; x < bitbuf; ++x) {
                if ((res = MpSqr(&r, &r)) != kMpOk) { MpClear(&r); goto LBL_M; }
                if ((res = redux(&r, P, mp)) != kMpOk) { MpClear(&r); goto LBL_M; }
                bitcpy <<= 1;
                if (bitcpy & full) {
                    if ((res = MpMul(&r, &M[1], &r)) != kMpOk) { MpClear(&r); goto LBL_M; }
                    if ((res = redux(&r, P, mp)) != kMpOk) { MpClear(&r); goto LBL_M; }
                }
            }
        }
        if (redmode == 0 && (res = redux(&r, P, mp)) != kMpOk) { MpClear(&r); goto LBL_M; }
        w64_mp_exch(&r, Y);
        res = kMpOk;
        MpClear(&r);
    }
LBL_M:
    MpClear(&M[1]);
    for (i32 x = half; x < full; ++x) MpClear(&M[x]);
    return res;
}

// 0x14212ABF0 (215B)
i32 MpDiv2(const MpInt* a, MpInt* b) noexcept {
    if (b->alloc < a->used) {
        i32 r = MpGrow(b, a->used);
        if (r) return r;
    }
    i32 oldUse = b->used;
    b->used = a->used;
    u32 rr = 0;
    for (i32 x = a->used - 1; x >= 0; --x) {
        u32 d = a->dp[x];
        b->dp[x] = (d >> 1) | (rr << (kMpDigitBits - 1));
        rr = d & 1u;
    }
    if (b->used < oldUse) w64_memset(b->dp + b->used, 0, static_cast<size_t>(oldUse - b->used) * sizeof(u32));
    b->sign = a->sign;
    w64_mp_clamp(b);
    return kMpOk;
}

// 0x14212ACD0 (196B)
i32 MpMul2(const MpInt* a, MpInt* b) noexcept {
    if (b->alloc < a->used + 1) {
        i32 r = MpGrow(b, a->used + 1);
        if (r) return r;
    }
    i32 oldUse = b->used;
    b->used = a->used;
    u32 rr = 0;
    for (i32 x = 0; x < a->used; ++x) {
        u32 d = a->dp[x];
        b->dp[x] = ((d << 1) | rr) & kMpMask;
        rr = d >> (kMpDigitBits - 1);
    }
    if (rr) {
        b->dp[b->used++] = 1u;
    }
    if (b->used < oldUse) w64_memset(b->dp + b->used, 0, static_cast<size_t>(oldUse - b->used) * sizeof(u32));
    b->sign = a->sign;
    return kMpOk;
}

// 0x14212ADA0 (229B)
i32 MpMod2d(const MpInt* a, i32 b, MpInt* c) noexcept {
    if (b <= 0) {
        w64_mp_zero(c);
        return kMpOk;
    }
    if (b >= a->used * kMpDigitBits) return MpCopy(a, c);
    i32 r = MpCopy(a, c);
    if (r) return r;
    i32 idx = b / kMpDigitBits;
    i32 start = idx + ((b % kMpDigitBits) != 0 ? 1 : 0);
    for (i32 x = start; x < c->used; ++x) c->dp[x] = 0;
    c->dp[idx] &= (1u << (b % kMpDigitBits)) - 1u;
    w64_mp_clamp(c);
    return kMpOk;
}

// 0x14212AE90 (121B)
i32 MpMulmod(const MpInt* a, const MpInt* b, const MpInt* c, MpInt* d) noexcept {
    MpInt t{};
    i32 r = MpInit(&t);
    if (r) return r;
    r = MpMul(a, b, &t);
    if (!r) r = MpMod(&t, c, d);
    MpClear(&t);
    return r;
}

// 0x14212AF70 (186B)
i32 MpMontgomeryCalcNorm(MpInt* a, const MpInt* b) noexcept {
    i32 bits = w64_mp_count_bits(b) % kMpDigitBits;
    i32 x;
    if (b->used > 1) {
        i32 r = w64_mp_2expt(a, (b->used - 1) * kMpDigitBits + bits - 1);
        if (r) return r;
        x = bits - 1;
    } else {
        w64_mp_set(a, 1u);
        x = 0;
    }
    for (; x < kMpDigitBits; ++x) {
        i32 r = MpMul2(a, a);
        if (r) return r;
        if (w64_mp_cmp_mag(a, b) != -1) {
            r = SMpSub(a, b, a);
            if (r) return r;
        }
    }
    return kMpOk;
}

// 0x14212B030 (348B)
i32 MpMontgomeryReduce(MpInt* x, const MpInt* n, u32 rho) noexcept {
    i32 digs = 2 * n->used + 1;
    if (digs < 512 && n->used < 256) return w64_fast_mp_montgomery_reduce(x, n, rho);
    if (x->alloc < digs) {
        i32 r = MpGrow(x, digs);
        if (r) return r;
    }
    x->used = digs;
    for (i32 ix = 0; ix < n->used; ++ix) {
        u32 mu = (x->dp[ix] * rho) & kMpMask;
        u64 u = 0;
        u32* tmpx = x->dp + ix;
        for (i32 iy = 0; iy < n->used; ++iy) {
            u64 v = u + *tmpx + static_cast<u64>(mu) * n->dp[iy];
            *tmpx++ = static_cast<u32>(v & kMpMask);
            u = v >> kMpDigitBits;
        }
        while (u) {
            u64 v = u + *tmpx;
            *tmpx++ = static_cast<u32>(v & kMpMask);
            u = v >> kMpDigitBits;
        }
    }
    w64_mp_clamp(x);
    MpRshd(x, n->used);
    if (w64_mp_cmp_mag(x, n) == -1) return kMpOk;
    return SMpSub(x, n, x);
}

// 0x14212B1A0 (263B)
i32 MpDrReduce(MpInt* x, const MpInt* n, u32 k) noexcept {
    i32 m = n->used;
    if (x->alloc < 2 * m) {
        i32 r = MpGrow(x, 2 * m);
        if (r) return r;
    }
    for (;;) {
        u32* tmpx1 = x->dp;
        u32* tmpx2 = x->dp + m;
        u64 mu = 0;
        for (i32 i = 0; i < m; ++i) {
            u64 v = mu + *tmpx1 + static_cast<u64>(k) * (*tmpx2++);
            *tmpx1++ = static_cast<u32>(v & kMpMask);
            mu = v >> kMpDigitBits;
        }
        *tmpx1 = static_cast<u32>(mu);
        for (i32 i = m + 1; i < x->used; ++i) x->dp[i] = 0;
        w64_mp_clamp(x);
        if (w64_mp_cmp_mag(x, n) == -1) break;
        i32 r = SMpSub(x, n, x);
        if (r) return r;
    }
    return kMpOk;
}

// 0x14212B2B0 (160B)
i32 MpReduce2kSetup(const MpInt* a, u32* d) noexcept {
    MpInt tmp{};
    i32 r = MpInit(&tmp);
    if (r) return r;
    r = w64_mp_2expt(&tmp, w64_mp_count_bits(a));
    if (!r) r = SMpSub(&tmp, a, &tmp);
    if (!r) *d = tmp.dp[0];
    MpClear(&tmp);
    return r;
}

// 0x14212B350 (223B)
i32 MpReduce2k(MpInt* a, const MpInt* n, u32 d) noexcept {
    MpInt q{};
    i32 r = MpInit(&q);
    if (r) return r;
    i32 p = w64_mp_count_bits(n);
    while (!(r = MpDiv2d(a, p, &q, a))) {
        if (d != 1u && (r = MpMulD(&q, d, &q)) != kMpOk) break;
        if ((r = SMpAdd(a, &q, a)) != kMpOk) break;
        if (w64_mp_cmp_mag(a, n) == -1) break;
        if ((r = SMpSub(a, n, a)) != kMpOk) break;
    }
    MpClear(&q);
    return r;
}

} // namespace wow
