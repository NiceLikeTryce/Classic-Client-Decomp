#include "wow/data.h"
#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <smmintrin.h>

template <typename T> static inline T* PtrAt(uintptr_t a) { return reinterpret_cast<T*>(a); }
template <typename T> static inline const T* CPtrAt(uintptr_t a) { return reinterpret_cast<const T*>(a); }
static inline uint64_t Call4(uintptr_t fn, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
    return reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(fn)(a0, a1, a2, a3);
}
static inline uint64_t Call6(uintptr_t fn, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5) {
    return reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(fn)(a0, a1, a2, a3, a4, a5);
}

// 0x1412989A0 (204B) - CoreGapFn_1412989A0
uint64_t CoreGapFn_1412989A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (4LL)))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (104LL));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(0x142CD3FD0ULL);
    rax = Call4(0x1408638B0ULL, rcx, rdx, r8, r9);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1412989FF;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL)))));
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (12LL)))));
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (20LL)))));
    xmm2 = _mm_mul_ss(xmm2, xmm2);
    xmm0 = _mm_mul_ss(xmm0, xmm0);
    xmm1 = _mm_mul_ss(xmm1, xmm1);
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm2 = _mm_and_ps(xmm2, _mm_castsi128_ps(_mm_set_epi64x(9223372034707292159LL, 9223372034707292159LL)));
    { float _fa = _mm_cvtss_f32(xmm2), _fb = _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(880803840u)))); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_1412989FF;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (12LL))))))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(84LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (20LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(76LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_1412989FF:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x141341860ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_141298A2D;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (68LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_141298A29;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12))))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (56LL));
    rdx = static_cast<uint64_t>(r15);
    rcx = static_cast<uint64_t>(r12);
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (192LL)))), rcx, rdx, r8, r9);
L_141298A29:;
    rbx = (rbx & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    goto L_141298A2F;
L_141298A2D:;
    { uint8_t _a = static_cast<uint8_t>(rbx), _b = static_cast<uint8_t>(rbx); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rbx = (rbx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
L_141298A2F:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(40LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (68LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    if ((sf != of)) goto L_141298A52;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(56LL)))));
    rdx = static_cast<uint64_t>(0x142BE6D98ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_141298A52:;
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rbx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (336LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(296ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14258C2DF (151B) - CoreGapFn_14258C2DF
uint64_t CoreGapFn_14258C2DF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(119LL)))), _b = static_cast<uint8_t>(rcx), _ci = cf ? 1u : 0u; uint8_t _t = static_cast<uint8_t>(_a - _b); uint8_t _r = static_cast<uint8_t>(_t - _ci); cf = (_a < _b) || (_t < _ci); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(119LL))) = static_cast<uint8_t>(_r); }
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rcx;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(119LL)))), _b = static_cast<uint8_t>(rcx), _ci = cf ? 1u : 0u; uint8_t _t = static_cast<uint8_t>(_a + _b); uint8_t _r = static_cast<uint8_t>(_t + _ci); cf = (_t < _a) || (_r < _t); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(119LL))) = static_cast<uint8_t>(_r); }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (944227864LL)))), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (944227864LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(119LL)))), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(119LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (976LL)))), _b = static_cast<uint8_t>(rbx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_14258C30E;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (976LL));
    r8 = static_cast<uint64_t>(rsi);
L_14258C303:;
    { uint64_t _a = r8; uint64_t _r = static_cast<uint64_t>(_a + 1u); r8 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8))))), _b = static_cast<uint8_t>(rbx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_14258C303;
    goto L_14258C311;
L_14258C30E:;
    r8 = static_cast<uint64_t>(rbx);
L_14258C311:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (976LL));
    rax = Call4(0x140200320ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { long _old = _InterlockedExchangeAdd(PtrAt<volatile long>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))), static_cast<long>(static_cast<uint32_t>(rax))); rax = static_cast<uint32_t>(static_cast<uint32_t>(_old)); }
    goto L_14258C32C;
    rdi = static_cast<uint64_t>(rbx);
L_14258C32C:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12))))));
    { uint64_t _r = static_cast<uint64_t>((rdx) & (rdx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14258C35E;
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { long _old = _InterlockedExchangeAdd(PtrAt<volatile long>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), static_cast<long>(static_cast<uint32_t>(rsi))); rsi = static_cast<uint32_t>(static_cast<uint32_t>(_old)); }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + -(1LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14258C35E;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + -(8LL));
    { uint64_t _r = static_cast<uint64_t>((rdx) & (rdx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rcx = static_cast<uint64_t>(rbx); }
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14258C35E;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))), rcx, rdx, r8, r9);
L_14258C35E:;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12)))) = static_cast<uint64_t>(rdi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (64LL));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (112LL)))), rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    return Call4(0x14258BE63ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140875620 (144B) - CoreGapFn_140875620
uint64_t CoreGapFn_140875620(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (76LL)))); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (76LL))) = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (60LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_14087566F;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = r8, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (120LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(254ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1408756A8;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(255ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_14087566F;
    rcx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (64LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!cf) goto L_140875652;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))))));
    { uint64_t _a = rcx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_140875664;
L_140875652:;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a - _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (76LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_1408756A8;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL)))))));
    { uint64_t _a = rcx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_140875664:;
    { uint64_t _a = rcx, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1408756A8;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint8_t>(static_cast<uint8_t>(254ULL));
    goto L_140875682;
L_14087566F:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (144LL));
    r8 = static_cast<uint64_t>(r10);
    rax = Call4(0x140882460ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1408756A8;
L_140875682:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (116LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_14087569C;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (128LL)))), rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_14087569C:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (113LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1408756A8:;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421C21D0 (91B) - CoreGapFn_1421C21D0
uint64_t CoreGapFn_1421C21D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(123LL)))), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(123LL))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rsp = rbp; rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    if (zf) goto L_1421C21DB;
    rax = Call4(0x14020A400ULL, rcx, rdx, r8, r9);
L_1421C21DB:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (316LL)))), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (316LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    r8 = static_cast<uint64_t>(r14);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x1421C1010ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (216LL)))));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421C220B;
    rax = Call4(0x14020A400ULL, rcx, rdx, r8, r9);
L_1421C220B:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (528LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsp = static_cast<uint64_t>(r11);
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1416DC580 (82B) - CoreGapFn_1416DC580
uint64_t CoreGapFn_1416DC580(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (56LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (64LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>(0x142B8DE90ULL);
    rax = Call4(0x1409BC490ULL, rcx, rdx, r8, r9);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1416DC5C7;
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x1416D4150ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14020A260ULL, rcx, rdx, r8, r9);
L_1416DC5C7:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142187BE0 (69B) - CoreGapFn_142187BE0
uint64_t CoreGapFn_142187BE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp = rbp; rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    if (zf) goto L_142187BF5;
    { long _old = _InterlockedExchangeAdd(PtrAt<volatile long>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), static_cast<long>(static_cast<uint32_t>(rdi))); rdi = static_cast<uint32_t>(static_cast<uint32_t>(_old)); }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + -(1LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_142187BF5;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL)))), rcx, rdx, r8, r9);
L_142187BF5:;
    rax = static_cast<uint64_t>(0x1426A4470ULL);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rsi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142187C12;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(56ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14020A260ULL, rcx, rdx, r8, r9);
L_142187C12:;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1416630B0 (43B) - CoreGapFn_1416630B0
uint64_t CoreGapFn_1416630B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(23708699ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x1408628E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(0x1416634F0ULL);
    rcx = static_cast<uint64_t>(0x142CF6D80ULL);
    rax = Call4(0x1408628E0ULL, rcx, rdx, r8, r9);
    rax = Call4(0x1418D6350ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return Call4(0x14165EE40ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140701192 (41B) - CoreGapFn_140701192
uint64_t CoreGapFn_140701192(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp = rbp; rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a ^ _b); rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b); rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421DF810 (39B) - CoreGapFn_1421DF810
uint64_t CoreGapFn_1421DF810(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint8_t _a = ((rbx >> 8) & 0xFFULL), _b = ((rbx >> 8) & 0xFFULL); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rbx = (rbx & ~0xFF00ULL) | ((static_cast<uint64_t>(_r) & 0xFFULL) << 8);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(123LL)))); uint32_t _r = static_cast<uint32_t>(_a - 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(123LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + -(117LL)))); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(80ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + -(117LL))) = static_cast<uint8_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(72ULL); uint8_t _r = static_cast<uint8_t>(_a + _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x1421DFEE0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rbx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x1421DFEE0ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x14061B620 (23B) - CoreGapFn_14061B620
uint64_t CoreGapFn_14061B620(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(19LL)))); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(72ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(19LL))) = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}
