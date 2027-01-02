#include "wow/render.h"
#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <smmintrin.h>
#include <wmmintrin.h>

template <typename T> static inline T* PtrAt(uintptr_t a) { return reinterpret_cast<T*>(a); }
template <typename T> static inline const T* CPtrAt(uintptr_t a) { return reinterpret_cast<const T*>(a); }
static inline uint64_t Call4(uintptr_t fn, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
    return reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(fn)(a0, a1, a2, a3);
}
static inline uint64_t Call6(uintptr_t fn, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5) {
    return reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(fn)(a0, a1, a2, a3, a4, a5);
}

// 0x1423325E0 (842B) - Cfg4Fn_1423325E0
uint64_t Cfg4Fn_1423325E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rsp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(192ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(24LL))), xmm6);
    rdi = static_cast<uint64_t>(rcx);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(40LL))), xmm7);
    r11 = static_cast<uint64_t>(r9);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(56LL))), xmm8);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(72LL))), xmm9);
    xmm4 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(88LL))), xmm10);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(104LL))), xmm11);
    xmm1 = xmm4;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(120LL))), xmm12);
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx) * 4LL));
    r10 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>(rcx);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))), xmm13);
    r10 = static_cast<uint64_t>(rdi);
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    r9 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>(rcx);
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm3 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rdi)))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)));
    { uint64_t _a = r10, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi)));
    rdx = static_cast<uint64_t>(rdi);
    xmm2 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdi)))));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (240LL)))));
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))));
    xmm1 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm7)));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))));
    xmm12 = xmm10;
    xmm13 = xmm10;
    xmm12 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm12), _mm_castps_si128(xmm6)));
    xmm0 = xmm6;
    xmm0 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm10)));
    xmm5 = xmm6;
    xmm12 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm12), _mm_castps_si128(xmm0)));
    xmm5 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm5), _mm_castps_si128(xmm4)));
    xmm0 = xmm4;
    xmm8 = xmm12;
    xmm0 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm8 = _mm_castsi128_ps(_mm_cmpeq_epi8(_mm_castps_si128(xmm8), _mm_castps_si128(xmm12)));
    xmm5 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm5), _mm_castps_si128(xmm0)));
    xmm0 = xmm7;
    xmm0 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm1 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (264LL)))));
    xmm12 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm12), _mm_castps_si128(xmm1)));
    xmm1 = xmm12;
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm0), _mm_loadu_si128(CPtrAt<__m128i>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))))));
    xmm1 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = xmm7;
    xmm1 = _mm_castsi128_ps(_mm_cmpeq_epi8(_mm_castps_si128(xmm1), _mm_set_epi64x(0LL, 0LL)));
    xmm1 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm1), _mm_castps_si128(xmm8)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm1);
    xmm1 = _mm_castsi128_ps(_mm_set_epi64x(-9187201950435737472LL, -9187201950435737472LL));
    xmm6 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm6), _mm_castps_si128(xmm1)));
    xmm0 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm4 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm4), _mm_castps_si128(xmm1)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm6);
    xmm13 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm13), _mm_castps_si128(xmm1)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm4);
    xmm1 = xmm2;
    xmm4 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm4), _mm_castps_si128(xmm6)));
    xmm1 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm3)));
    xmm6 = xmm7;
    xmm0 = xmm2;
    xmm6 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm6), _mm_castps_si128(xmm2)));
    xmm0 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm7)));
    xmm3 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm2)));
    xmm6 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm6), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm1), _mm_castps_si128(xmm3)));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (248LL)))));
    xmm6 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm6), _mm_castps_si128(xmm1)));
    xmm3 = xmm9;
    xmm5 = _mm_castsi128_ps(_mm_adds_epu8(_mm_castps_si128(xmm5), _mm_castps_si128(xmm5)));
    xmm3 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm10)));
    xmm2 = xmm10;
    xmm2 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm7)));
    xmm0 = xmm10;
    xmm0 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm9)));
    xmm7 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm10)));
    xmm3 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm3), _mm_castps_si128(xmm0)));
    xmm2 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm2), _mm_castps_si128(xmm7)));
    xmm2 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm2), _mm_set_epi64x(-72340172838076674LL, -72340172838076674LL)));
    xmm1 = xmm11;
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))));
    xmm1 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm9)));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm0), _mm_loadu_si128(CPtrAt<__m128i>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))))));
    xmm9 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm9), _mm_castps_si128(xmm11)));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm1 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm1), _mm_castps_si128(xmm9)));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (256LL)))));
    xmm3 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm1 = _mm_castsi128_ps(_mm_set_epi64x(72340172838076673LL, 72340172838076673LL));
    xmm9 = _mm_xor_ps(xmm9, xmm9);
    xmm2 = _mm_castsi128_ps(_mm_srli_epi16(_mm_castps_si128(xmm2), 1));
    xmm2 = _mm_castsi128_ps(_mm_adds_epu8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm5)));
    xmm5 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm2 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm0), _mm_loadu_si128(CPtrAt<__m128i>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))))));
    xmm2 = _mm_castsi128_ps(_mm_cmpeq_epi8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm9)));
    xmm2 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm2), _mm_castps_si128(xmm8)));
    xmm12 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm12), _mm_castps_si128(xmm2)));
    xmm2 = _mm_castsi128_ps(_mm_set_epi64x(217020518514230019LL, 217020518514230019LL));
    xmm3 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm12)));
    xmm6 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm6), _mm_castps_si128(xmm3)));
    xmm3 = _mm_xor_ps(xmm3, xmm3);
    xmm6 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm6), _mm_castps_si128(xmm0)));
    xmm0 = xmm13;
    xmm0 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm5)));
    xmm6 = _mm_castsi128_ps(_mm_cmpeq_epi8(_mm_castps_si128(xmm6), _mm_castps_si128(xmm9)));
    xmm0 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm0), _mm_castps_si128(xmm7)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm4 = _mm_castsi128_ps(_mm_set_epi64x(-9187201950435737472LL, -9187201950435737472LL));
    xmm6 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm6), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_set_epi64x(289360691352306692LL, 289360691352306692LL));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm2 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm6)));
    xmm3 = _mm_castsi128_ps(_mm_cmpgt_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm0)));
    xmm9 = _mm_castsi128_ps(_mm_cmpgt_epi8(_mm_castps_si128(xmm9), _mm_castps_si128(xmm2)));
    xmm9 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm9), _mm_set_epi64x(-2242545357980376864LL, -2242545357980376864LL)));
    xmm3 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm3), _mm_set_epi64x(-2242545357980376864LL, -2242545357980376864LL)));
    xmm0 = _mm_castsi128_ps(_mm_srli_epi16(_mm_castps_si128(xmm0), 3));
    xmm0 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm0), _mm_set_epi64x(2242545357980376863LL, 2242545357980376863LL)));
    xmm3 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm3), _mm_castps_si128(xmm0)));
    xmm2 = _mm_castsi128_ps(_mm_srli_epi16(_mm_castps_si128(xmm2), 3));
    xmm2 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm2), _mm_set_epi64x(2242545357980376863LL, 2242545357980376863LL)));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    xmm1 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm3)));
    xmm9 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm9), _mm_castps_si128(xmm2)));
    xmm9 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm9), _mm_loadu_si128(CPtrAt<__m128i>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))))));
    xmm0 = _mm_castsi128_ps(_mm_cmpgt_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm0 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm1 = _mm_castsi128_ps(_mm_srli_epi16(_mm_castps_si128(xmm1), 1));
    xmm1 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm1), _mm_set_epi64x(9187201950435737471LL, 9187201950435737471LL)));
    xmm9 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm9), _mm_castps_si128(xmm4)));
    xmm0 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm7 = _mm_castsi128_ps(_mm_andnot_si128(_mm_castps_si128(xmm7), _mm_castps_si128(xmm0)));
    xmm0 = xmm7;
    xmm5 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm5), _mm_castps_si128(xmm7)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm13)));
    xmm5 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm5), _mm_castps_si128(xmm4)));
    xmm0 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))), xmm0);
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm0 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm3)));
    xmm0 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm9);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))), xmm0);
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (192LL));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(16LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(48LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm12 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm13 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(128LL))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), xmm5);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142332930 (642B) - Cfg4Fn_142332930
uint64_t Cfg4Fn_142332930(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rsp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(24LL))), xmm6);
    rdi = static_cast<uint64_t>(rcx);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(40LL))), xmm7);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(56LL))), xmm8);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(72LL))), xmm9);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(88LL))), xmm10);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(104LL))), xmm11);
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    r11 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>(rcx);
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm12);
    xmm12 = _mm_xor_ps(xmm12, xmm12);
    xmm8 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx) * 4LL));
    r10 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>(rcx);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint64_t>(rdi);
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    xmm8 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm8), _mm_castps_si128(xmm0)));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)));
    { uint64_t _a = r10, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi)));
    rdx = static_cast<uint64_t>(rdi);
    xmm4 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdi))))))));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm6 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))));
    xmm6 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm6), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))))));
    xmm3 = xmm6;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))))));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdi))))))));
    xmm9 = xmm1;
    xmm4 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm4), _mm_castps_si128(xmm0)));
    xmm10 = xmm1;
    xmm9 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm9), _mm_castps_si128(xmm6)));
    xmm3 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm1 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm6)));
    xmm10 = _mm_castsi128_ps(_mm_unpackhi_epi64(_mm_castps_si128(xmm10), _mm_castps_si128(xmm6)));
    xmm3 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm5 = xmm9;
    xmm1 = xmm6;
    xmm5 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm5), _mm_castps_si128(xmm10)));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm1), _mm_castps_si128(xmm8)));
    xmm0 = xmm10;
    xmm0 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm9)));
    xmm6 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm6), 8));
    xmm5 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm5), _mm_castps_si128(xmm0)));
    xmm6 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm6), _mm_castps_si128(xmm4)));
    xmm7 = xmm5;
    xmm0 = xmm3;
    xmm0 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm0), 8));
    xmm11 = xmm3;
    xmm11 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm11), _mm_castps_si128(xmm0)));
    xmm7 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm5)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))))));
    xmm2 = xmm6;
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm12)));
    xmm2 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm4)));
    xmm11 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm11), _mm_castps_si128(xmm12)));
    xmm4 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm4), _mm_castps_si128(xmm6)));
    xmm11 = _mm_castsi128_ps(_mm_cmpgt_epi16(_mm_castps_si128(xmm11), _mm_castps_si128(xmm0)));
    xmm7 = _mm_castsi128_ps(_mm_srli_epi16(_mm_castps_si128(xmm7), 9));
    xmm0 = xmm1;
    xmm7 = _mm_castsi128_ps(_mm_packs_epi16(_mm_castps_si128(xmm7), _mm_castps_si128(xmm7)));
    xmm0 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm8)));
    xmm11 = _mm_castsi128_ps(_mm_packs_epi16(_mm_castps_si128(xmm11), _mm_castps_si128(xmm11)));
    xmm8 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm8), _mm_castps_si128(xmm1)));
    xmm2 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm2), _mm_castps_si128(xmm4)));
    xmm0 = _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(xmm0), _mm_castps_si128(xmm8)));
    xmm5 = _mm_castsi128_ps(_mm_adds_epu8(_mm_castps_si128(xmm5), _mm_castps_si128(xmm5)));
    xmm0 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm3)));
    xmm7 = _mm_castsi128_ps(_mm_adds_epu8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm5)));
    xmm2 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm0 = xmm2;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    xmm3 = _mm_castsi128_ps(_mm_set_epi64x(-9187201950435737472LL, -9187201950435737472LL));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    xmm4 = xmm3;
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(48LL))));
    xmm4 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm4), _mm_castps_si128(xmm10)));
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm0 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm0), 8));
    xmm2 = _mm_castsi128_ps(_mm_max_epu8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))))));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm7 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm7), _mm_castps_si128(xmm2)));
    xmm2 = xmm3;
    xmm7 = _mm_castsi128_ps(_mm_subs_epu8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm1)));
    xmm2 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm2), _mm_castps_si128(xmm9)));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm7 = _mm_castsi128_ps(_mm_cmpeq_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm12)));
    xmm0 = xmm2;
    xmm12 = _mm_castsi128_ps(_mm_cmpeq_epi8(_mm_castps_si128(xmm12), _mm_castps_si128(xmm12)));
    xmm0 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm1 = xmm0;
    xmm1 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm1), 8));
    xmm1 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm1), _mm_castps_si128(xmm11)));
    xmm1 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = xmm7;
    xmm0 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm0), 8));
    xmm0 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm0), _mm_castps_si128(xmm7)));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    xmm1 = _mm_castsi128_ps(_mm_and_si128(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_set_epi64x(217020518514230019LL, 289360691352306692LL));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm1), _mm_castps_si128(xmm1)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm1 = xmm0;
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm0), 11));
    xmm1 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm1), 11));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = xmm1;
    xmm0 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm12)));
    xmm12 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    xmm0 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm0), 9));
    xmm0 = _mm_castsi128_ps(_mm_packs_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    xmm11 = _mm_castsi128_ps(_mm_andnot_si128(_mm_castps_si128(xmm11), _mm_castps_si128(xmm0)));
    xmm0 = xmm1;
    xmm1 = _mm_castsi128_ps(_mm_unpackhi_epi64(_mm_castps_si128(xmm1), _mm_castps_si128(xmm11)));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm2)));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm1 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm1), _mm_castps_si128(xmm3)));
    _mm_storeh_pi(PtrAt<__m64>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))), xmm1);
    xmm4 = _mm_castsi128_ps(_mm_subs_epi8(_mm_castps_si128(xmm4), _mm_castps_si128(xmm0)));
    xmm4 = _mm_castsi128_ps(_mm_xor_si128(_mm_castps_si128(xmm4), _mm_castps_si128(xmm3)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm1))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm4))));
    _mm_storeh_pi(PtrAt<__m64>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), xmm4);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142337457 (526B) - Cfg4Fn_142337457
uint64_t Cfg4Fn_142337457(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL))), xmm8);
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL))), xmm9);
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rdx) * 4LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL))), xmm10);
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
L_142337490:;
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx)))));
    xmm9 = xmm0;
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm14)));
    xmm0 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm10)));
    xmm7 = xmm10;
    xmm8 = xmm0;
    xmm9 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm9), _mm_castps_si128(xmm10)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rcx)))));
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm6 = xmm9;
    xmm15 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm15), _mm_castps_si128(xmm14)));
    xmm7 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm0)));
    xmm4 = xmm8;
    xmm10 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm10), _mm_castps_si128(xmm0)));
    xmm5 = xmm7;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))), xmm0);
    xmm3 = xmm10;
    xmm6 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm6), _mm_castps_si128(xmm12)));
    xmm9 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm9), _mm_castps_si128(xmm12)));
    xmm2 = xmm6;
    xmm2 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm11)));
    xmm0 = xmm9;
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm4 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm4), _mm_castps_si128(xmm12)));
    xmm8 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm8), _mm_castps_si128(xmm12)));
    xmm5 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm5), _mm_castps_si128(xmm12)));
    xmm7 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm12)));
    xmm2 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm14)));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm12)));
    xmm10 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm10), _mm_castps_si128(xmm12)));
    xmm13 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm13), _mm_castps_si128(xmm14)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm1 = xmm4;
    xmm2 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm2), _mm_set_epi64x(9007336695791648LL, 9007336695791648LL)));
    xmm0 = xmm8;
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm2), 6));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm14)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm4);
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm15)));
    xmm15 = _mm_castsi128_ps(_mm_set_epi64x(9007336695791648LL, 9007336695791648LL));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm15)));
    xmm0 = xmm7;
    xmm1 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm1), 6));
    xmm2 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    xmm1 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))), xmm2);
    xmm2 = xmm5;
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm14)));
    xmm2 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm14)));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = xmm10;
    xmm2 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm15)));
    xmm1 = xmm3;
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm2), 6));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm14)));
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm13)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm15)));
    xmm1 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm1), 6));
    xmm2 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    xmm1 = xmm9;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r9)))), xmm2);
    { uint64_t _a = r11, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    xmm15 = xmm8;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm5);
    xmm13 = xmm10;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm7);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))), xmm3);
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142337490;
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL))));
    xmm14 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (256LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(16LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm12 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm13 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(128LL))));
    xmm15 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142337350 (263B) - Cfg4Fn_142337350
uint64_t Cfg4Fn_142337350(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rsp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(256ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 2LL))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    r11 = static_cast<uint64_t>(r8);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(24LL))), xmm6);
    rdi = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(40LL))), xmm7);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(104LL))), xmm11);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(120LL))), xmm12);
    xmm12 = _mm_xor_ps(xmm12, xmm12);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(136LL))), xmm13);
    xmm13 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (312LL)))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))), xmm14);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))), xmm15);
    xmm7 = xmm13;
    xmm15 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (304LL)))));
    xmm1 = xmm15;
    xmm7 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm0)));
    xmm11 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm11), 1));
    xmm5 = xmm7;
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm13)));
    xmm14 = xmm11;
    xmm15 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm15), _mm_castps_si128(xmm13)));
    xmm6 = xmm1;
    xmm14 = _mm_castsi128_ps(_mm_unpacklo_epi32(_mm_castps_si128(xmm14), _mm_castps_si128(xmm11)));
    xmm4 = xmm15;
    xmm13 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm13), _mm_castps_si128(xmm0)));
    xmm11 = _mm_castsi128_ps(_mm_unpackhi_epi32(_mm_castps_si128(xmm11), _mm_castps_si128(xmm11)));
    xmm3 = xmm13;
    xmm6 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm6), _mm_castps_si128(xmm12)));
    xmm4 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm4), _mm_castps_si128(xmm12)));
    xmm5 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm5), _mm_castps_si128(xmm12)));
    xmm7 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm12)));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm12)));
    xmm11 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm11), _mm_castps_si128(xmm11)));
    xmm14 = _mm_castsi128_ps(_mm_unpackhi_epi64(_mm_castps_si128(xmm14), _mm_castps_si128(xmm14)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm1 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm12)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm4);
    xmm15 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm15), _mm_castps_si128(xmm12)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm5);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm7);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))), xmm3);
    xmm13 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm13), _mm_castps_si128(xmm12)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((zf || (sf != of))) goto L_142337665;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL))), xmm8);
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL))), xmm9);
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rdx) * 4LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL))), xmm10);
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
L_142337490:;
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx)))));
    xmm9 = xmm0;
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm14)));
    xmm0 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm10)));
    xmm7 = xmm10;
    xmm8 = xmm0;
    xmm9 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm9), _mm_castps_si128(xmm10)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rcx)))));
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm6 = xmm9;
    xmm15 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm15), _mm_castps_si128(xmm14)));
    xmm7 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm0)));
    xmm4 = xmm8;
    xmm10 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm10), _mm_castps_si128(xmm0)));
    xmm5 = xmm7;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))), xmm0);
    xmm3 = xmm10;
    xmm6 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm6), _mm_castps_si128(xmm12)));
    xmm9 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm9), _mm_castps_si128(xmm12)));
    xmm2 = xmm6;
    xmm2 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm11)));
    xmm0 = xmm9;
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm4 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm4), _mm_castps_si128(xmm12)));
    xmm8 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm8), _mm_castps_si128(xmm12)));
    xmm5 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm5), _mm_castps_si128(xmm12)));
    xmm7 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm12)));
    xmm2 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm14)));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm12)));
    xmm10 = _mm_castsi128_ps(_mm_unpackhi_epi8(_mm_castps_si128(xmm10), _mm_castps_si128(xmm12)));
    xmm13 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm13), _mm_castps_si128(xmm14)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm1 = xmm4;
    xmm2 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm2), _mm_set_epi64x(9007336695791648LL, 9007336695791648LL)));
    xmm0 = xmm8;
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm2), 6));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm14)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm4);
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm15)));
    xmm15 = _mm_castsi128_ps(_mm_set_epi64x(9007336695791648LL, 9007336695791648LL));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm15)));
    xmm0 = xmm7;
    xmm1 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm1), 6));
    xmm2 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    xmm1 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))), xmm2);
    xmm2 = xmm5;
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm14)));
    xmm2 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm2), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm14)));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = xmm10;
    xmm2 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm15)));
    xmm1 = xmm3;
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm11)));
    xmm2 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm2), 6));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm14)));
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm13)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm0)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm15)));
    xmm1 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm1), 6));
    xmm2 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm1)));
    xmm1 = xmm9;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r9)))), xmm2);
    { uint64_t _a = r11, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    xmm15 = xmm8;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm5);
    xmm13 = xmm10;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm7);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))), xmm3);
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142337490;
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (192LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL))));
L_142337665:;
    xmm14 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (256LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(16LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm12 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm13 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(128LL))));
    xmm15 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14233772B (217B) - Cfg4Fn_14233772B
uint64_t Cfg4Fn_14233772B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm8);
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm9);
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rdx) * 4LL));
    xmm8 = _mm_xor_ps(xmm8, xmm8);
    xmm9 = _mm_xor_ps(xmm9, xmm9);
    xmm8 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm8), _mm_castps_si128(xmm4)));
    xmm9 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm9), _mm_castps_si128(xmm6)));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
L_142337760:;
    xmm3 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rcx)))));
    xmm2 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rcx)))));
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm6)));
    xmm10 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm10), _mm_castps_si128(xmm3)));
    xmm10 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm10), _mm_castps_si128(xmm5)));
    xmm0 = xmm10;
    xmm7 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm7), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm9)));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm2)));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm5)));
    xmm7 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm7), _mm_castps_si128(xmm9)));
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm8)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm1 = xmm3;
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm4)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm0 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm0), 6));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm5)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint32_t>(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm0))));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm8)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm7)));
    xmm7 = xmm3;
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm11)));
    xmm1 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm1), 6));
    xmm1 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm5)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r11)))) = static_cast<uint32_t>(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm1))));
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = xmm10;
    xmm10 = xmm2;
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142337760;
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(96ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1423376A0 (139B) - Cfg4Fn_1423376A0
uint64_t Cfg4Fn_1423376A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(96ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    xmm1 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9)));
    r11 = static_cast<uint64_t>(r9);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))), xmm6);
    xmm5 = _mm_xor_ps(xmm5, xmm5);
    xmm4 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL)))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))), xmm7);
    xmm4 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm4), 1));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm10);
    xmm6 = xmm4;
    xmm6 = _mm_castsi128_ps(_mm_unpacklo_epi32(_mm_castps_si128(xmm6), _mm_castps_si128(xmm4)));
    xmm4 = _mm_castsi128_ps(_mm_unpackhi_epi32(_mm_castps_si128(xmm4), _mm_castps_si128(xmm4)));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm11);
    xmm11 = _mm_castsi128_ps(_mm_set_epi64x(9007336695791648LL, 9007336695791648LL));
    xmm4 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm4), _mm_castps_si128(xmm4)));
    xmm6 = _mm_castsi128_ps(_mm_unpackhi_epi64(_mm_castps_si128(xmm6), _mm_castps_si128(xmm6)));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)))));
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 2LL))));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm7)));
    xmm7 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm10)));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm5)));
    xmm7 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm7), _mm_castps_si128(xmm5)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((zf || (sf != of))) goto L_142337804;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm8);
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm9);
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rdx) * 4LL));
    xmm8 = _mm_xor_ps(xmm8, xmm8);
    xmm9 = _mm_xor_ps(xmm9, xmm9);
    xmm8 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm8), _mm_castps_si128(xmm4)));
    xmm9 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm9), _mm_castps_si128(xmm6)));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
L_142337760:;
    xmm3 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rcx)))));
    xmm2 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rcx)))));
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm6)));
    xmm10 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm10), _mm_castps_si128(xmm3)));
    xmm10 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm10), _mm_castps_si128(xmm5)));
    xmm0 = xmm10;
    xmm7 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm7), _mm_castps_si128(xmm6)));
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm4)));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm9)));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm2)));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm5)));
    xmm7 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm7), _mm_castps_si128(xmm9)));
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm8)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm1 = xmm3;
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm4)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm11)));
    xmm0 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm0), 6));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm5)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint32_t>(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm0))));
    xmm1 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm8)));
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm7)));
    xmm7 = xmm3;
    xmm1 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm11)));
    xmm1 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm1), 6));
    xmm1 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm5)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r11)))) = static_cast<uint32_t>(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm1))));
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = xmm10;
    xmm10 = xmm2;
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142337760;
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
L_142337804:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(96ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142337871 (137B) - Cfg4Fn_142337871
uint64_t Cfg4Fn_142337871(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm6);
    xmm6 = _mm_xor_ps(xmm6, xmm6);
L_142337880:;
    xmm2 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))));
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    xmm3 = xmm2;
    xmm0 = xmm2;
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm1 = xmm2;
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm5)));
    xmm3 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm3), 2));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm6)));
    xmm1 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm1), 3));
    xmm2 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm2), 1));
    xmm3 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm3), _mm_castps_si128(xmm4)));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm6)));
    xmm2 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm6)));
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm4)));
    xmm2 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm5)));
    xmm3 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm0)));
    xmm0 = xmm3;
    xmm1 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm2)));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm3 = _mm_castsi128_ps(_mm_unpackhi_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm3)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm7)));
    xmm0 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm0), 6));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    { uint64_t _a = r8, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_142337880;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x142337830 (65B) - Cfg4Fn_142337830
uint64_t Cfg4Fn_142337830(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm7);
    xmm7 = _mm_castsi128_ps(_mm_set_epi64x(9007336695791648LL, 9007336695791648LL));
    xmm4 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    xmm4 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm4), 1));
    xmm5 = xmm4;
    xmm5 = _mm_castsi128_ps(_mm_unpacklo_epi32(_mm_castps_si128(xmm5), _mm_castps_si128(xmm4)));
    xmm4 = _mm_castsi128_ps(_mm_unpackhi_epi32(_mm_castps_si128(xmm4), _mm_castps_si128(xmm4)));
    xmm4 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm4), _mm_castps_si128(xmm4)));
    xmm5 = _mm_castsi128_ps(_mm_unpackhi_epi64(_mm_castps_si128(xmm5), _mm_castps_si128(xmm5)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1423378FA;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm6);
    xmm6 = _mm_xor_ps(xmm6, xmm6);
L_142337880:;
    xmm2 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))));
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    xmm3 = xmm2;
    xmm0 = xmm2;
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    xmm1 = xmm2;
    xmm0 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm5)));
    xmm3 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm3), 2));
    xmm3 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm3), _mm_castps_si128(xmm6)));
    xmm1 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm1), 3));
    xmm2 = _mm_castsi128_ps(_mm_srli_si128(_mm_castps_si128(xmm2), 1));
    xmm3 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm3), _mm_castps_si128(xmm4)));
    xmm1 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm1), _mm_castps_si128(xmm6)));
    xmm2 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm2), _mm_castps_si128(xmm6)));
    xmm1 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm1), _mm_castps_si128(xmm4)));
    xmm2 = _mm_castsi128_ps(_mm_madd_epi16(_mm_castps_si128(xmm2), _mm_castps_si128(xmm5)));
    xmm3 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm0)));
    xmm0 = xmm3;
    xmm1 = _mm_castsi128_ps(_mm_add_epi32(_mm_castps_si128(xmm1), _mm_castps_si128(xmm2)));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm3 = _mm_castsi128_ps(_mm_unpackhi_epi32(_mm_castps_si128(xmm3), _mm_castps_si128(xmm1)));
    xmm0 = _mm_castsi128_ps(_mm_packs_epi32(_mm_castps_si128(xmm0), _mm_castps_si128(xmm3)));
    xmm0 = _mm_castsi128_ps(_mm_adds_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm7)));
    xmm0 = _mm_castsi128_ps(_mm_srai_epi16(_mm_castps_si128(xmm0), 6));
    xmm0 = _mm_castsi128_ps(_mm_packus_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm6)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint64_t>(static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm0))));
    { uint64_t _a = r8, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_142337880;
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
L_1423378FA:;
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x14233B3AF (47B) - Cfg4Fn_14233B3AF
uint64_t Cfg4Fn_14233B3AF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(48LL))));
    xmm9 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm10 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm11 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404FFA10 (30B) - Cfg4Fn_1404FFA10
uint64_t Cfg4Fn_1404FFA10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    goto L_1404FFA10;
L_1404FF9F0:;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rdi = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>(r8);
    std::memset(PtrAt<void>(rdi), static_cast<int>(rax & 0xFF), static_cast<size_t>(rcx)); rdi += rcx; rcx = 0;
    rax = static_cast<uint64_t>(r11);
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1404FFA10:;
    r11 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint8_t>(rdx));
    r9 = 0x101010101010101ULL;
    r9 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r9) * static_cast<int64_t>(rdx)));
    { uint64_t _a = r8, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1404FFB20;
    xmm0 = _mm_castsi128_ps(_mm_cvtsi64_si128(static_cast<int64_t>(r9)));
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0)));
    { uint64_t _a = r8, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1404FFA50;
    goto L_1404FFAB0;
L_1404FFA50:;
    { uint8_t _r = static_cast<uint8_t>(((*CPtrAt<uint8_t>(0x142CBA578ULL))) & (static_cast<uint8_t>(2ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1404FF9F0;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    { uint64_t _a = r8, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551600ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = r8, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint64_t>(r8);
    { uint64_t _a = r9; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(7ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r9 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    if (zf) goto L_1404FFAB0;
    { uint64_t _a = r9, _b = (*CPtrAt<uint64_t>(0x142B8B110ULL)); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1404FFAE0;
L_1404FFA80:;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm0);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(96LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(80LL))), xmm0);
    { uint64_t _a = r9; uint64_t _r = static_cast<uint64_t>(_a - 1u); r9 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(64LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(48LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(32LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(16LL))), xmm0);
    if (!zf) goto L_1404FFA80;
    { uint64_t _a = r8, _b = static_cast<uint64_t>(127ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_1404FFAB0:;
    r9 = static_cast<uint64_t>(r8);
    { uint64_t _a = r9; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r9 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    if (zf) goto L_1404FFACC;
L_1404FFAC0:;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r9; uint64_t _r = static_cast<uint64_t>(_a - 1u); r9 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    if (!zf) goto L_1404FFAC0;
L_1404FFACC:;
    { uint64_t _a = r8, _b = static_cast<uint64_t>(15ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404FFAD8;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8)) + -(16LL))), xmm0);
L_1404FFAD8:;
    rax = static_cast<uint64_t>(r11);
    return rax;
L_1404FFAE0:;
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm0);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(96LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(80LL))), xmm0);
    { uint64_t _a = r9; uint64_t _r = static_cast<uint64_t>(_a - 1u); r9 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(64LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(48LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(32LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(16LL))), xmm0);
    if (!zf) goto L_1404FFAE0;
    { uint64_t _a = r8, _b = static_cast<uint64_t>(127ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1404FFAB0;
L_1404FFB20:;
    rdx = static_cast<uint64_t>(r9);
    r9 = static_cast<uint64_t>(0x140000000ULL);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r8) * 4LL) + (56299696LL)))));
    { uint64_t _a = r9, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(r11);
    return Call4(static_cast<uintptr_t>(r9), rcx, rdx, r8, r9);
    return rax;
}

// 0x14233B9D6 (26B) - Cfg4Fn_14233B9D6
uint64_t Cfg4Fn_14233B9D6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    xmm7 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm8 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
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

// 0x1404DFB60 (352B) - Cfg4Fn_1404DFB60
uint64_t Cfg4Fn_1404DFB60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    cf = true;
    if (zf) { rdx = static_cast<uint64_t>(r12); }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(1024ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1404DFBD6;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1404DFB96;
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint16_t>(static_cast<uint16_t>(40ULL));
    goto L_1404DFB9E;
L_1404DFB96:;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404DFB9E;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
L_1404DFB9E:;
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + -(1LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    if ((cf || zf)) { rbp = static_cast<uint64_t>(rdi); }
    if ((cf || zf)) { rsi = static_cast<uint64_t>(rcx); }
    rdx = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1404EC8D0ULL, rcx, rdx, r8, r9);
    { uint64_t _r = static_cast<uint64_t>((rbp) & (rbp));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404DFBEC;
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    if (cf) { rcx = static_cast<uint64_t>(rax); }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rsi)))) = static_cast<uint8_t>(static_cast<uint8_t>(rdi));
    goto L_1404DFBEC;
L_1404DFBD6:;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rcx = static_cast<uint64_t>(rsi);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rax = Call4(0x1404EC8D0ULL, rcx, rdx, r8, r9);
L_1404DFBEC:;
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rsi)));
    rbx = static_cast<uint64_t>(rbp);
    r8 = static_cast<uint64_t>(0x1426C8E58ULL);
    if (!cf) { r14 = static_cast<uint64_t>(rsi); }
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(r14);
    if (!cf) { rbx = static_cast<uint64_t>(rdi); }
    rdx = static_cast<uint64_t>(rbx);
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1404DFC23;
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_1404DFC26;
L_1404DFC23:;
    rbx = static_cast<uint64_t>(rdi);
L_1404DFC26:;
    { uint64_t _r = static_cast<uint64_t>((r15) & (r15));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(r14);
    if (zf) { r15 = static_cast<uint64_t>(r12); }
    r8 = static_cast<uint64_t>(r15);
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rax);
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1404DFC6E;
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1404DFC64;
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r14)))) = static_cast<uint16_t>(static_cast<uint16_t>(10ULL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + -(1LL));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404DFC6E;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r14)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    goto L_1404DFC6E;
L_1404DFC64:;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1404DFC6E;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r14)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
L_1404DFC6E:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x1404F1E80ULL, rcx, rdx, r8, r9);
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (1056LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (40LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (48LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (56LL)))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403C1AFA (315B) - Cfg4Fn_1403C1AFA
uint64_t Cfg4Fn_1403C1AFA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    cf = false;
    if (zf) goto L_1403C1B33;
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403C1B33;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403C1B1F;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_1403C1B1F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14020A260ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CB0408ULL)));
L_1403C1B33:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (72LL)))));
    { uint64_t _a = rdi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403C1B72;
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403C1B72;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403C1B5E;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_1403C1B5E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14020A260ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CB0408ULL)));
L_1403C1B72:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL)))));
    { uint64_t _a = rdi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403C1BB1;
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403C1BB1;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403C1B9D;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_1403C1B9D:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14020A260ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CB0408ULL)));
L_1403C1BB1:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (96LL)))));
    { uint64_t _a = rdi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403C1BE9;
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403C1BE9;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403C1BDC;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_1403C1BDC:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14020A260ULL, rcx, rdx, r8, r9);
L_1403C1BE9:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403C1C07;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_1403C1C07:;
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x1403CE0B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rsi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403C1C22;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(120ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14020A260ULL, rcx, rdx, r8, r9);
L_1403C1C22:;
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

// 0x140495833 (228B) - Cfg4Fn_140495833
uint64_t Cfg4Fn_140495833(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    cf = true;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(963969024LL)))), _b = ((rdx >> 8) & 0xFFULL); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(963969024LL))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if ((sf == of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r12)); }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (448LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (450LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint16_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (454LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rsi));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (456LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rsi));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (272LL))) = static_cast<uint64_t>(r12);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(37376ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_140495877;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (272LL))) = static_cast<uint64_t>(static_cast<uint64_t>(7ULL));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))));
L_140495877:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(37376ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL)))));
    if ((sf == of)) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r10)); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967293ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(12ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(40960ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r8)); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(4294967279ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a | _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(40960ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967263ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(64ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(7ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rcx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a | _m); rcx = static_cast<uint32_t>(_r); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(37376ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(9ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rcx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a | _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(40960ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r11)); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(10ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rax = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(30720ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(15ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rcx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a | _m); rcx = static_cast<uint32_t>(_r); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (104LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(~(static_cast<uint8_t>(rax)))) & 0xFFULL);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140495929;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(40960ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(131072ULL));
    if ((sf == of)) goto L_14049592B;
L_140495929:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
L_14049592B:;
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(17ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rcx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (104LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(~(static_cast<uint8_t>(rax)))) & 0xFFULL);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140495951;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(45056ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(262144ULL));
    if ((sf == of)) goto L_140495953;
L_140495951:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
L_140495953:;
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(18ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rcx = static_cast<uint32_t>(_r); }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(524288ULL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(45056ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(19ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rcx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a | _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(8388608ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4288675839ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(37632ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(23ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rax = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(33554432ULL));
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(24ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a | _m); rcx = static_cast<uint32_t>(_r); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(37632ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(25ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rcx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a | _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(67108864ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(45056ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(26ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rax = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(45056ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r15)); }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(27ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a & ~_m); rcx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a | _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2952790015ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a | _m); rax = static_cast<uint32_t>(_r); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a | _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x1404E4F80ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))));
    if (zf) goto L_140495A22;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967291ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_140495A22:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(16ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967263ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(45056ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_140495A6B;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL)))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (103LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (103LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (264LL)))), rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140495A6B;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (103LL)))), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_140495A6B;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL)))), _b = static_cast<uint32_t>(524288ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (448LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140495A6B:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL)))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (103LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (103LL))) = static_cast<uint64_t>(rsi);
    r12 = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (264LL)))), rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140495AB0;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (103LL)))), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140495AA1;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (107LL)))), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r12)) + -(7LL));
    if (zf) goto L_140495AA3;
L_140495AA1:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
L_140495AA3:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_140495AB0:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (40LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140495B03;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL)))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(9LL));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(56ULL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (39LL))) = static_cast<uint64_t>(rax);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(9LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (7LL))), xmm0);
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(51LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (23LL))), xmm0);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (264LL)))), rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140495B03;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (19LL)))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL)))), _b = static_cast<uint32_t>(3758096383ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(29ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_140495B03:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140495B44;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL)))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(73LL));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(16ULL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(73LL))), xmm0);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (264LL)))), rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140495B44;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL)))), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(69LL)))), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (460LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_140495B44:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (26LL)))), _b = static_cast<uint8_t>(2ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))));
    if (zf) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r12)); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967287ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (56LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140495BCF;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL)))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(73LL));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(73LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(57LL))), xmm0);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(18LL));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (264LL)))), rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140495BCF;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (192LL)))), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (192LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(69LL)))), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (192LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (192LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(65LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(0u - _a); rax = static_cast<uint32_t>(_r); cf = (_a != 0); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx), _ci = cf ? 1u : 0u; uint32_t _t = static_cast<uint32_t>(_a - _b); uint32_t _r = static_cast<uint32_t>(_t - _ci); cf = (_a < _b) || (_t < _ci); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); rdx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967293ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(45LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(0u - _a); rax = static_cast<uint32_t>(_r); cf = (_a != 0); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx), _ci = cf ? 1u : 0u; uint32_t _t = static_cast<uint32_t>(_a - _b); uint32_t _r = static_cast<uint32_t>(_t - _ci); cf = (_a < _b) || (_t < _ci); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); rcx = static_cast<uint32_t>(_r); }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(4294967287ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a & _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a | _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
L_140495BCF:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = static_cast<uint32_t>(45056ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_140495CBB;
    r14 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    { uint32_t _a = static_cast<uint32_t>(r14); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r14 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(r14), _b = static_cast<uint8_t>(1ULL); uint8_t _r = static_cast<uint8_t>(_a & _b); r14 = (r14 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(41LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(25LL))), xmm0);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(73LL))), xmm1);
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(57LL))), xmm1);
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140495C2D;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(41LL));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (112LL)))), rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(73LL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (112LL)))), rcx, rdx, r8, r9);
L_140495C2D:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(73LL));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (40LL)))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(41LL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r14));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(9LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rax = Call4(0x1404C8DA0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(9LL)))));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1593835520u))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(20ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_cvtsi64_ss(xmm0, static_cast<int64_t>(rax));
    xmm0 = _mm_mul_ss(xmm0, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1048576000u))));
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(xmm1); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_140495C8E;
    xmm0 = _mm_sub_ss(xmm0, xmm1);
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(xmm1); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (!cf) goto L_140495C8E;
    rax = 0x8000000000000000ULL;
    rcx = static_cast<uint64_t>(rax);
L_140495C8E:;
    rax = static_cast<uint64_t>(_mm_cvttss_si64(xmm0));
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(20ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = r15; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_140495CAC;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(4294967295ULL));
    r15 = static_cast<uint64_t>(rax);
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_140495CB5;
L_140495CAC:;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (280LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    goto L_140495CBB;
L_140495CB5:;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (280LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
L_140495CBB:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))), _b = static_cast<uint32_t>(4294967231ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(rbx);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (280LL)))));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (451LL)))), _b = static_cast<uint8_t>(rsi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (316LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (320LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    if ((!cf && !zf)) { rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL)))), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (464LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (96LL)))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (176LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (56LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (64LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (72LL)))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL)))), rcx, rdx, r8, r9);
    return rax;
}

// 0x1403AEE80 (195B) - Cfg4Fn_1403AEE80
uint64_t Cfg4Fn_1403AEE80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = (cf?1ULL:0ULL)|(pf?4ULL:0ULL)|(zf?0x40ULL:0ULL)|(sf?0x80ULL:0ULL)|(of?0x800ULL:0ULL);
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(229ULL), _ci = cf ? 1u : 0u; uint8_t _t = static_cast<uint8_t>(_a + _b); uint8_t _r = static_cast<uint8_t>(_t + _ci); cf = (_t < _a) || (_r < _t); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + -(389992378LL)))); uint32_t _r = static_cast<uint32_t>(_a - 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + -(389992378LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(2054942975LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx) * 4LL) + (118LL)))), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx) * 4LL) + (118LL))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rax;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL)))));
    { uint64_t _a = rcx, _b = (*CPtrAt<uint64_t>(0x142CB0408ULL)); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1403AEF06;
L_1403AEEB0:;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (1LL));
    r15 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdi)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rdi = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdi)) & (static_cast<uint32_t>(rdi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1403AEEB0;
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(3328ULL));
    r8 = static_cast<uint64_t>(0x1425F1C20ULL);
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (11LL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (40LL));
    rax = Call4(0x14020A0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403AEEFF;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rax, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(r13);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(r12));
    goto L_1403AEF02;
L_1403AEEFF:;
    rcx = static_cast<uint64_t>(r12);
L_1403AEF02:;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL))) = static_cast<uint64_t>(rcx);
L_1403AEF06:;
    { uint64_t _a = rcx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1403AEF17;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rax = Call4(0x140200320ULL, rcx, rdx, r8, r9);
L_1403AEF17:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (48LL)))));
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (184LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403AEF4D;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (88LL)))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))), _b = static_cast<uint32_t>(16ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (88LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_1403AEF4D:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(128ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x1403B52A0ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140458230 (124B) - Cfg4Fn_140458230
uint64_t Cfg4Fn_140458230(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    goto L_140458230;
L_140457D00:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(9ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (64LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (72LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (80LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (88LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (96LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (104LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (112LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (120LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (128LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (136LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (144LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (152LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (160LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (168LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (176LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (184LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (192LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (200LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (208LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (216LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (224LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (232LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (240LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (248LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (256LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (264LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (272LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (280LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (288LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (296LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (304LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (312LL))) = static_cast<uint64_t>(r10);
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(static_cast<uint64_t>(112ULL))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1432LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1440LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1448LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1456LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1464LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1472LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1480LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1488LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1496LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1504LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1512LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1520LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1528LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1536LL))) = static_cast<uint64_t>(r10);
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(static_cast<uint64_t>(56ULL))));
    { uint64_t _a = r8, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1880LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1888LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1896LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1904LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1912LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1920LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (1928LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (2104LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (2112LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (2120LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (2128LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (2136LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (2144LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (2152LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rdx) * 8LL) + (2328LL))) = static_cast<uint64_t>(r10);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CB2E10ULL)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2360LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2368LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2376LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2384LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2392LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2400LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2408LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2416LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2424LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2432LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2440LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2448LL))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2456LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2464LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2472LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2480LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2488LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2496LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2504LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2512LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2520LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2528LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2536LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2544LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2552LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2560LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2568LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2576LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2584LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2592LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2600LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2608LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2616LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2624LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2632LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2640LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2648LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2656LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2664LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2672LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2680LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2688LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2696LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2704LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2712LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2720LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2728LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2736LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2744LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2752LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2760LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2768LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2776LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2784LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2792LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2800LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2808LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2816LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2824LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2832LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2840LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2848LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2856LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2864LL))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CB2E30ULL)));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(7ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(6ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9016LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9024LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9032LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9040LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9048LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9056LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9064LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9072LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9080LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9088LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9096LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9104LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9112LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9120LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9128LL))) = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx)) + (9136LL))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CB2E18ULL)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (4408LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (4416LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (4424LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (4432LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (4440LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (4448LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (4456LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (4464LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4664LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4672LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4680LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4688LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4696LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4704LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4712LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4720LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4728LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4736LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4744LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4752LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4760LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4768LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4776LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4784LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4792LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4800LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4808LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4816LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4824LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4832LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4840LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4848LL))) = static_cast<uint64_t>(r10);
    goto L_140458233;
L_140458230:;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))), _ci = cf ? 1u : 0u; uint8_t _t = static_cast<uint8_t>(_a + _b); uint8_t _r = static_cast<uint8_t>(_t + _ci); cf = (_t < _a) || (_r < _t); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(119LL)))), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(119LL))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    goto L_140458235;
L_140458233:;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4856LL))) = static_cast<uint64_t>(r10);
    goto L_14045823A;
L_140458235:;
    cf = false;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))), _ci = cf ? 1u : 0u; uint8_t _t = static_cast<uint8_t>(_a + _b); uint8_t _r = static_cast<uint8_t>(_t + _ci); cf = (_t < _a) || (_r < _t); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(119LL)))), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(119LL))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    goto L_14045823C;
L_14045823A:;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4864LL))) = static_cast<uint64_t>(r10);
    goto L_140458241;
L_14045823C:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))), _b = static_cast<uint8_t>(rdx); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint8_t>(_r);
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
L_140458241:;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4872LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4880LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4888LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4896LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4904LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4912LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4920LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4928LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4936LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4944LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4952LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4960LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4968LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4976LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4984LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4992LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5000LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5008LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5016LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5024LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5032LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5040LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5048LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5056LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5064LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5072LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5080LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5088LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5096LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5104LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5112LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5120LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5128LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5136LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5144LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5152LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5160LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5168LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6712LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6720LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6728LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6736LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6744LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6752LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6760LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6768LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6776LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6784LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6792LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6800LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6808LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6816LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6824LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6832LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6840LL))) = static_cast<uint64_t>(r10);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (50LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6848LL))) = static_cast<uint64_t>(r10);
    { uint64_t _a = r9; uint64_t _r = static_cast<uint64_t>(_a + 1u); r9 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6856LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6864LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6872LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6880LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6888LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6896LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6904LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6912LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6920LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6928LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6936LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6944LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6952LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6960LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6968LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6976LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6984LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6992LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7000LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7008LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7016LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7024LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7032LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7040LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7048LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7056LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7064LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7072LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7080LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7088LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7096LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7104LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7112LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7120LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7128LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7136LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7144LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7152LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7160LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7168LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7176LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7184LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7192LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7200LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7208LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7216LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (8760LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (8768LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (8776LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (8784LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (8792LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (8800LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (8808LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx)) + (8816LL))) = static_cast<uint64_t>(r10);
    { uint64_t _a = r9, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140457D00;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1416LL))) = static_cast<uint64_t>(r10);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1424LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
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

// 0x1403C14B0 (122B) - Cfg4Fn_1403C14B0
uint64_t Cfg4Fn_1403C14B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = static_cast<uint64_t>(static_cast<int64_t>(1214530187LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (104LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (100LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (100LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (112LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (100LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (112LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (112LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (112LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(120ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (120LL));
    rax = Call4(0x1403CE070ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (144LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (144LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (144LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (144LL))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (8LL));
    rax = Call4(0x140213B40ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL)))));
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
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

// 0x1404F3BD0 (118B) - Cfg4Fn_1404F3BD0
uint64_t Cfg4Fn_1404F3BD0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    cf = false;
    goto L_1404F3C3F;
L_1404F3C3F:;
    r8 = static_cast<uint64_t>(0x1426CC318ULL);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rax, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1404F3C5E;
    { uint64_t _a = rsi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_1404F3C60;
L_1404F3C5E:;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_1404F3C60:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(0x1404F31C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1404F3C7F;
    r8 = static_cast<uint64_t>(0x1426C7C60ULL);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    goto L_1404F3CED;
L_1404F3C7F:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = Call4(0x1404F31C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1404F3CA1;
    r8 = static_cast<uint64_t>(0x1426CC2E8ULL);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    goto L_1404F3CED;
L_1404F3CA1:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    rax = Call4(0x1404F31C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1404F3CC3;
    r8 = static_cast<uint64_t>(0x1426CC300ULL);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    goto L_1404F3CED;
L_1404F3CC3:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(3ULL));
    rax = Call4(0x1404F31C0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1404F3CE5;
    r8 = static_cast<uint64_t>(0x1425FB950ULL);
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    goto L_1404F3CED;
L_1404F3CE5:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = Call4(0x1404F3590ULL, rcx, rdx, r8, r9);
L_1404F3CED:;
    { uint64_t _a = rax, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1404F3CFA;
    { uint64_t _a = rsi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_1404F3CFC;
L_1404F3CFA:;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_1404F3CFC:;
    r8 = static_cast<uint64_t>(0x1426CC314ULL);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1404DF290ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rax, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_1404F3D17;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rsi)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
L_1404F3D17:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403B6610 (92B) - Cfg4Fn_1403B6610
uint64_t Cfg4Fn_1403B6610(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    goto L_1403B6610;
L_1403B65B0:;
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))))));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (12LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1403B65CD;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_1403B6672;
L_1403B65CD:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1403B65DE;
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x1403CDFB0ULL, rcx, rdx, r8, r9);
L_1403B65DE:;
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    rcx = static_cast<uint64_t>(r12);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(68ULL));
L_1403B65F0:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_1403B6604:;
    if (!zf) goto L_1403B65F0;
    r8 = static_cast<uint64_t>(0x1426A56A0ULL);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(364ULL));
    goto L_1403B6615;
L_1403B6610:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax))))), _b = ((rcx >> 8) & 0xFFULL); uint8_t _r = static_cast<uint8_t>(_a & _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (1217203024LL)))), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a + _b); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (1217203024LL))) = static_cast<uint8_t>(_r);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    goto L_1403B661A;
L_1403B6615:;
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (11LL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (112LL));
    goto L_1403B661B;
L_1403B661A:;
    if (of) goto L_1403B6604;
    goto L_1403B661C;
L_1403B661B:;
    rax = Call4(0x14020A0E0ULL, rcx, rdx, r8, r9);
    goto L_1403B6620;
L_1403B661C:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(229ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(static_cast<int8_t>(_a) >> _c); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint8_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(117LL)))); uint32_t _r = static_cast<uint32_t>(_a - 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(117LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    goto L_1403B6622;
L_1403B6620:;
    rdi = static_cast<uint64_t>(rax);
    goto L_1403B6623;
L_1403B6622:;
    cf = false;
L_1403B6623:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403B665E;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(r13);
    rcx = 0x800000000000000FULL;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rax, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (24LL))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(r15));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL))) = static_cast<uint64_t>(r15);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (96LL))) = static_cast<uint64_t>(r15);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (104LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x1403B89D0ULL, rcx, rdx, r8, r9);
    goto L_1403B6661;
L_1403B665E:;
    rdi = static_cast<uint64_t>(r15);
L_1403B6661:;
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (12LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (12LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 8LL))) = static_cast<uint64_t>(rdi);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1403B6672:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rcx = static_cast<uint64_t>(rdi);
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(rdx))))));
    rax = Call4(0x1403B7810ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a + 1u); rbp = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = r14, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1403B65B0;
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (184LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (176LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(120ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140431080 (77B) - Cfg4Fn_140431080
uint64_t Cfg4Fn_140431080(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    goto L_140431080;
L_140431070:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint64_t>(rax);
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (16LL));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_140431081;
L_140431080:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(119LL)))), _b = static_cast<uint8_t>(rax), _ci = cf ? 1u : 0u; uint8_t _t = static_cast<uint8_t>(_a + _b); uint8_t _r = static_cast<uint8_t>(_t + _ci); cf = (_t < _a) || (_r < _t); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(119LL))) = static_cast<uint8_t>(_r); }
    goto L_140431083;
L_140431081:;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_140431085;
L_140431083:;
    cf = false;
L_140431085:;
    { uint64_t _a = rcx, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140431070;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2712LL)))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2728LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_1404310B7;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BEA2D0ULL);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2728LL)))));
L_1404310B7:;
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2712LL))) = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2728LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2720LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint64_t>(rcx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2712LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1404310F6;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2720LL)))));
L_1404310F6:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2720LL))) = static_cast<uint64_t>(rax);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (7LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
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

// 0x142311060 (65B) - Cfg4Fn_142311060
uint64_t Cfg4Fn_142311060(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    cf = false;
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(0x1425D0418ULL)), rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(0x1425D0418ULL)), rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdi)) & (static_cast<uint32_t>(rdi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>((zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>((zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a | _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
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

// 0x14049E750 (64B) - Cfg4Fn_14049E750
uint64_t Cfg4Fn_14049E750(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))); uint8_t _r = static_cast<uint8_t>(_a & _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rcx = static_cast<uint64_t>(r14);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rax = Call4(0x140474910ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rax = static_cast<uint64_t>(r14);
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403F7160 (48B) - Cfg4Fn_1403F7160
uint64_t Cfg4Fn_1403F7160(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = static_cast<uint64_t>(static_cast<int64_t>(267638563LL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))), _b = static_cast<uint8_t>(rbx), _ci = cf ? 1u : 0u; uint8_t _t = static_cast<uint8_t>(_a + _b); uint8_t _r = static_cast<uint8_t>(_t + _ci); cf = (_t < _a) || (_r < _t); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint8_t>(_r); }
    rcx = static_cast<uint64_t>(rsi);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x1403FA720ULL, rcx, rdx, r8, r9);
    return rax;
}
