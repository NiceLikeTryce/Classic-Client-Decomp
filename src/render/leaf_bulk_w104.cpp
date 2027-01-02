#include "wow/render.h"
#include <cstdint>
#include <cstdlib>
#include <intrin.h>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <smmintrin.h>
#include <wmmintrin.h>

// 0x1403BF69C (42B) - Leaf_1403BF69C
uint64_t Leaf_1403BF69C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (3LL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r8)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1403BF6B8;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(6ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1403BF6B8:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (52LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403CFFAD (50B) - Leaf_1403CFFAD
uint64_t Leaf_1403CFFAD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL)))), _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(28ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a | _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(28ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a | _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403E8CC8 (45B) - Leaf_1403E8CC8
uint64_t Leaf_1403E8CC8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(r10);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))), xmm0);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))), _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403E9200 (94B) - Leaf_1403E9200
uint64_t Leaf_1403E9200(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    rdi = static_cast<uint32_t>(_mm_cvttss_si32(_mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))))));
    rbx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    r8 = static_cast<uint32_t>(_mm_cvttss_si32(_mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))))));
    r11 = static_cast<uint32_t>(_mm_cvttss_si32(_mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((zf || (sf != of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r8)); }
    r9 = static_cast<uint32_t>(_mm_cvttss_si32(_mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((zf || (sf != of))) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    if ((sf == of)) { r10 = static_cast<uint32_t>(static_cast<uint32_t>(r11)); }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    if ((sf == of)) { rbx = static_cast<uint32_t>(static_cast<uint32_t>(rdi)); }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x1403F82A0 (261B) - Leaf_1403F82A0
uint64_t Leaf_1403F82A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + -(87LL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(144ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(57LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(53LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(49LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(45LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(41LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(37LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(33LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(29LL))) = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(25LL))) = static_cast<uint32_t>(static_cast<uint32_t>(16ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(21LL))) = static_cast<uint32_t>(static_cast<uint32_t>(16ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(17LL))) = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(13LL))) = static_cast<uint32_t>(static_cast<uint32_t>(16ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(9LL))) = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(5LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(1LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (3LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (7LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (11LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (15LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (19LL))) = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (23LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (27LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (31LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (35LL))) = static_cast<uint32_t>(static_cast<uint32_t>(16ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (39LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (43LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (47LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (51LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (55LL))) = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (59LL))) = static_cast<uint32_t>(static_cast<uint32_t>(16ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (63LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (67LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (71LL))) = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (static_cast<int64_t>(rax) * 4LL) + -(57LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(144ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1403FCA0D (48B) - Leaf_1403FCA0D
uint64_t Leaf_1403FCA0D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(r15) * 8LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1504LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1256LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1496LL))) = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140405F83 (50B) - Leaf_140405F83
uint64_t Leaf_140405F83(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint64_t>(r12);
L_140405F90:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (16LL));
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)) + -(16LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_140405F90;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (24LL))) = static_cast<uint64_t>(r12);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14040619B (42B) - Leaf_14040619B
uint64_t Leaf_14040619B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint64_t>(r12);
L_1404061A0:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (16LL));
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)) + -(16LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_1404061A0;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (24LL))) = static_cast<uint64_t>(r12);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140407A22 (40B) - Leaf_140407A22
uint64_t Leaf_140407A22(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14041F116 (47B) - Leaf_14041F116
uint64_t Leaf_14041F116(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
L_14041F116:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14041F128;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967295ULL));
L_14041F128:;
    { uint64_t _a = rax, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14041F116;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rsi);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14041F2F6 (40B) - Leaf_14041F2F6
uint64_t Leaf_14041F2F6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
L_14041F2F6:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14041F301;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
L_14041F301:;
    { uint64_t _a = rax, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14041F2F6;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rsi);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404310E9 (64B) - Leaf_1404310E9
uint64_t Leaf_1404310E9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2720LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2720LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (7LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (7LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404312A4 (49B) - Leaf_1404312A4
uint64_t Leaf_1404312A4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (25LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rdi);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2624LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2624LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2624LL))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140431452 (43B) - Leaf_140431452
uint64_t Leaf_140431452(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rsi);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2648LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2648LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2648LL))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14043C5B5 (50B) - Leaf_14043C5B5
uint64_t Leaf_14043C5B5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (344LL)))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r14) * 8LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbp) * 8LL) + (88LL)))), _b = rdi; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbp) * 8LL) + (88LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbp) * 8LL) + (216LL)))), _b = rdi; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbp) * 8LL) + (216LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404559B0 (90B) - Leaf_1404559B0
uint64_t Leaf_1404559B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>(rcx);
    r11 = static_cast<uint32_t>(static_cast<uint8_t>(rdx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r10 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r11) * static_cast<int64_t>(static_cast<uint64_t>(14ULL))));
    { uint64_t _a = r10, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (32LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 8LL) + (1336LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (64LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL) + (1784LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL) + (2008LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(r8));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2232LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2232LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2236LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2236LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x140455A10 (90B) - Leaf_140455A10
uint64_t Leaf_140455A10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>(rcx);
    r11 = static_cast<uint32_t>(static_cast<uint8_t>(rdx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r10 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r11) * static_cast<int64_t>(static_cast<uint64_t>(14ULL))));
    { uint64_t _a = r10, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (32LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 8LL) + (1384LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (64LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL) + (1832LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL) + (2056LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(r8));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2280LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2280LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2284LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2284LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x140455A70 (90B) - Leaf_140455A70
uint64_t Leaf_140455A70(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>(rcx);
    r11 = static_cast<uint32_t>(static_cast<uint8_t>(rdx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r10 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r11) * static_cast<int64_t>(static_cast<uint64_t>(14ULL))));
    { uint64_t _a = r10, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (32LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 8LL) + (1432LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (64LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL) + (1880LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10) * 4LL) + (2104LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(r8));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2328LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2328LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2332LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r11) * 8LL) + (2332LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x140459D00 (44B) - Leaf_140459D00
uint64_t Leaf_140459D00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
L_140459D00:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140459D0F;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))), xmm0);
L_140459D0F:;
    { uint64_t _a = rax, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140459D00;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rsi);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140463326 (147B) - Leaf_140463326
uint64_t Leaf_140463326(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (56LL)))));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL)))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (40LL)))));
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = rdx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a - 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    rcx = static_cast<uint64_t>(rdx);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (32LL)))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))) = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))))))));
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 4LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r8)) + -(1LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (56LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (16LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL)))));
    r8 = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a - 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r8, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a & _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8) * 8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 4LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 8LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 8LL) + (16LL))), xmm0);
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 8LL) + (32LL))), _mm_castps_pd(xmm1));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x140464380 (51B) - Leaf_140464380
uint64_t Leaf_140464380(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rax);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))))))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm0);
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), _mm_castps_pd(xmm1));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1404664AB (44B) - Leaf_1404664AB
uint64_t Leaf_1404664AB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rbx);
    rax = static_cast<uint64_t>(rbp);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rdi);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)))), xmm0);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8LL)))), _b = r15; uint64_t _r = static_cast<uint64_t>(_a + _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14046FFAD (44B) - Leaf_14046FFAD
uint64_t Leaf_14046FFAD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint64_t>(r14);
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(r11);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))), xmm0);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))), _b = r15; uint64_t _r = static_cast<uint64_t>(_a + _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140491700 (215B) - Leaf_140491700
uint64_t Leaf_140491700(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(15ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (9LL))), _mm_castps_pd(xmm0));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (17LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint16_t>(rcx));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(15ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + 1u); r9 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    r10 = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (1LL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(8ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_14049175F;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(12ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2047ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    goto L_140491761;
L_14049175F:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
L_140491761:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (20LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (28LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(15ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(8ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140491785;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(12ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(2047ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_140491785:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(23ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (36LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(27ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(7ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(31ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(1ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (60LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(6ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(1ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (61LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(7ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(1ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (62LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1404AFF19 (423B) - Leaf_1404AFF19
uint64_t Leaf_1404AFF19(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (304LL)))));
    rax = static_cast<uint64_t>(r14);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(240ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B74D4 (46B) - Leaf_1404B74D4
uint64_t Leaf_1404B74D4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (176LL))) = static_cast<uint64_t>(rdi);
    rax = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (168LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (160LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (144LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (120LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (96LL))) = static_cast<uint64_t>(rdi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B7754 (46B) - Leaf_1404B7754
uint64_t Leaf_1404B7754(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (176LL))) = static_cast<uint64_t>(rdi);
    rax = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (168LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (160LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (144LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (120LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (96LL))) = static_cast<uint64_t>(rdi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1404B81B0 (140B) - Leaf_1404B81B0
uint64_t Leaf_1404B81B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rax);
    r8 = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (12LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (512LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (512LL)))), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1404B8212;
L_1404B81E1:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9) * 2LL));
    { uint64_t _a = rax, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 8LL) + (520LL)))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rdx)) + (4LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + 1u); r9 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(27ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(7ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (13LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (512LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1404B81E1;
L_1404B8212:;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (968LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1404B8237;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (904LL)))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(27ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(7ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (13LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_1404B8237:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1404B8240 (140B) - Leaf_1404B8240
uint64_t Leaf_1404B8240(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rax);
    r8 = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (12LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (480LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (480LL)))), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1404B82A2;
L_1404B8271:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9) * 2LL));
    { uint64_t _a = rax, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 8LL) + (488LL)))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rdx)) + (4LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + 1u); r9 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(27ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(7ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (13LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (480LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1404B8271;
L_1404B82A2:;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (936LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1404B82C7;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (872LL)))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(27ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(7ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (13LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
L_1404B82C7:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1422A1840 (102B) - Leaf_1422A1840
uint64_t Leaf_1422A1840(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (60LL)))));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r8) * 8LL) + (128LL));
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (56LL)))));
    r10 = static_cast<uint64_t>(rcx);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (48LL)))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx) * 8LL) + (128LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (2LL))))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422A187F;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (52LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
L_1422A187F:;
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422A1897;
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))) = static_cast<uint16_t>(static_cast<uint16_t>(r11));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
L_1422A1897:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx)); }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    return rax;
    return rax;
}

// 0x1422AA850 (83B) - Leaf_1422AA850
uint64_t Leaf_1422AA850(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r11 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    r10 = static_cast<uint64_t>(rdx);
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    rbx = static_cast<uint64_t>(rcx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r9)) & (static_cast<uint32_t>(r9)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422AA89D;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_1422AA870:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _r = static_cast<uint64_t>((r11) & (r11));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422AA892;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rbx)));
L_1422AA880:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rax))))));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    { uint64_t _a = rdx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422AA880;
L_1422AA892:;
    { uint64_t _a = r9; uint64_t _r = static_cast<uint64_t>(_a + 1u); r9 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = r10, _b = r11; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r9, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422AA870;
L_1422AA89D:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x1422AD240 (90B) - Leaf_1422AD240
uint64_t Leaf_1422AD240(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r9)) & (static_cast<uint32_t>(r9)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422AD299;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    rdi = static_cast<uint64_t>(rdx);
    r10 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    rbx = static_cast<uint64_t>(rcx);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r11 = static_cast<uint64_t>(rcx);
L_1422AD260:;
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422AD286;
    r8 = static_cast<uint64_t>(rdi);
    rax = static_cast<uint64_t>(r11);
    { uint64_t _a = r8, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(r10);
L_1422AD271:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint8_t _a = static_cast<uint8_t>(rcx), _b = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax))))); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (1LL));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422AD271;
L_1422AD286:;
    { uint64_t _a = r11, _b = r10; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r9, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422AD260;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
L_1422AD299:;
    return rax;
    return rax;
}

// 0x1422AD880 (211B) - Leaf_1422AD880
uint64_t Leaf_1422AD880(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r10 = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(r11);
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422AD8E1;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (224LL)))), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422AD8E1;
    r9 = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (288LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_1422AD8BF;
    rax = static_cast<uint64_t>(static_cast<int8_t>(static_cast<uint8_t>(r9)));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax) * 4LL) + -(8LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax) * 4LL) + -(8LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422AD8BF:;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (256LL)))), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1422AD8E1;
    rdx = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (320LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_1422AD8E1;
    rax = static_cast<uint64_t>(static_cast<int8_t>(static_cast<uint8_t>(rdx)));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax) * 4LL) + -(8LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax) * 4LL) + -(8LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422AD8E1:;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422AD932;
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint64_t _a = rcx, _b = r10; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (224LL)))), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422AD932;
    rdx = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (288LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_1422AD910;
    rax = static_cast<uint64_t>(static_cast<int8_t>(static_cast<uint8_t>(rdx)));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax) * 4LL) + -(8LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax) * 4LL) + -(8LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422AD910:;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (256LL)))), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1422AD932;
    rdx = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (320LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_1422AD932;
    rax = static_cast<uint64_t>(static_cast<int8_t>(static_cast<uint8_t>(rdx)));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax) * 4LL) + -(8LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax) * 4LL) + -(8LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422AD932:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (4LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp))))), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422AD945;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_1422AD945:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    if ((sf != of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r11)); }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1422ADA50 (178B) - Leaf_1422ADA50
uint64_t Leaf_1422ADA50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(r10);
    r11 = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (4LL));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422ADAA0;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (224LL)))), _b = static_cast<uint8_t>(r10); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422ADAA0;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (288LL)))), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    if ((sf == of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r11)); }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (256LL)))), _b = static_cast<uint8_t>(r10); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1422ADAA0;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (320LL)))), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    if ((sf == of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r11)); }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422ADAA0:;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422ADAE1;
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (224LL)))), _b = static_cast<uint8_t>(r10); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422ADAE1;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (288LL)))), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint64_t>(r10);
    if ((sf == of)) { rax = static_cast<uint64_t>(r11); }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (256LL)))), _b = static_cast<uint8_t>(r10); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1422ADAE1;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (320LL)))), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint64_t>(r10);
    if ((sf == of)) { rax = static_cast<uint64_t>(r11); }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (static_cast<int64_t>(rax)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_1422ADAE1:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (4LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp))))), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422ADAF4;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_1422ADAF4:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    if ((sf != of)) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r10)); }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1422B97D0 (751B) - Leaf_1422B97D0
uint64_t Leaf_1422B97D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    r11 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r10 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))))));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rbx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r13 = static_cast<uint64_t>(rcx);
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (3320LL)))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (2608LL)))));
    r11 = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (1LL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    r10 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r10) * static_cast<int64_t>(r14)));
    { uint64_t _a = r10, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r10) * 2LL));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8) * 4LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(r10);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9836;
    r12 = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B9839;
L_1422B9836:;
    r12 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
L_1422B9839:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    if ((!zf && (sf == of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(32ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422B9863;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9863;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (8LL)))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r9)));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (13868LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422B9863;
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r11)) & (static_cast<uint8_t>(rdi)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422B9865;
L_1422B9863:;
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
L_1422B9865:;
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    rdi = static_cast<uint64_t>(0x140000000ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(r15);
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B997C;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(r14) * 2LL));
    rdx = static_cast<uint64_t>(r10);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbp = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (1LL));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B98B3;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (9LL)))), _b = static_cast<uint8_t>(255ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422B98B3;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))), _b = r11; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r11));
L_1422B98B3:;
    rax = static_cast<uint64_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (11LL))))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi)) + (43185480LL)))));
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx) * 4LL) + (43234128LL)))));
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422B98F4;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r10)) + -(1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (16LL)))); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r12)); }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r12 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    if ((zf || (sf != of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx)); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_1422B996C;
L_1422B98F4:;
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint32_t _a = static_cast<uint32_t>(rbx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rbx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422B9964;
L_1422B9910:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r10) * 2LL));
    rax = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx) * 4LL) + (8LL))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx) * 4LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B9939;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (9LL)))), _b = static_cast<uint8_t>(255ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422B9939;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + 1u); r8 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))), _b = rax; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422B9AAF;
L_1422B9939:;
    rax = static_cast<uint64_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (11LL))))));
    r10 = static_cast<uint64_t>(0x140000000ULL);
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r10)) + (43185480LL)))));
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rcx) * 4LL) + (43234128LL)))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rbx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422B9910;
L_1422B9964:;
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
L_1422B996C:;
    rbp = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdi = static_cast<uint64_t>(0x140000000ULL);
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
L_1422B997C:;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422B9A40;
    rax = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + -(4LL))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r10)) + -(12LL));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B99AE;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (9LL)))), _b = static_cast<uint8_t>(255ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422B99AE;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))), _b = r11; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + 1u); r8 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422B9AAF;
L_1422B99AE:;
    rax = static_cast<uint64_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (11LL))))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi)) + (43185480LL)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx) * 4LL) + (43234129LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422B99D7;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + -(1LL));
    { uint32_t _r = static_cast<uint32_t>(((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (20LL))))) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rsi = static_cast<uint32_t>(static_cast<uint32_t>(r12)); }
    r12 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    goto L_1422B9A40;
L_1422B99D7:;
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r11); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r11 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422B9A40;
    rsi = static_cast<uint64_t>(0x140000000ULL);
L_1422B99F0:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(r14)));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rax) * 4LL));
    rax = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B9A20;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (9LL)))), _b = static_cast<uint8_t>(255ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422B9A20;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint32_t _a = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + 1u); r8 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))), _b = rax; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422B9AAF;
L_1422B9A20:;
    rax = static_cast<uint64_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (11LL))))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rsi)) + (43185480LL)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rcx) * 4LL) + (43234129LL)))));
    { uint32_t _a = static_cast<uint32_t>(r11); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r11 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422B99F0;
L_1422B9A40:;
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    r11 = 0x100000000ULL;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r12)) & (static_cast<uint32_t>(r12)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9A81;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(r14) * 2LL));
    rdx = static_cast<uint64_t>(r10);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (1LL));
    rcx = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(4LL))))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B9A81;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(3LL)))), _b = static_cast<uint8_t>(255ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422B9A81;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))), _b = r11; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422B9AAF;
L_1422B9A81:;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422B9AAF;
    rax = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))))));
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rcx = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rax) * 4LL) + (8LL))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rax) * 4LL));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B9AAF;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (9LL)))), _b = static_cast<uint8_t>(255ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422B9AAF;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))), _b = r11; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_1422B9AAF:;
    r15 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422B9B0A (104B) - Leaf_1422B9B0A
uint64_t Leaf_1422B9B0A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(65528ULL); uint16_t _r = static_cast<uint16_t>(_a & _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint16_t>(rax));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(15ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(static_cast<uint16_t>(rdi)) & 0xFFFFULL); }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a + _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint32_t>(static_cast<uint16_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(65528ULL); uint16_t _r = static_cast<uint16_t>(_a & _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(15ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { r10 = (r10 & ~0xFFFFULL) | (static_cast<uint64_t>(static_cast<uint16_t>(rdi)) & 0xFFFFULL); }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    { uint16_t _a = static_cast<uint16_t>(r10), _b = static_cast<uint16_t>(rcx); uint16_t _r = static_cast<uint16_t>(_a + _b);
      r10 = (r10 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint16_t>(static_cast<uint16_t>(r10));
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422B9B72 (62B) - Leaf_1422B9B72
uint64_t Leaf_1422B9B72(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (488LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B9BAE;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (2LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9B94;
    { uint16_t _r = static_cast<uint16_t>((static_cast<uint16_t>(rax)) & (static_cast<uint16_t>(rax)));
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422B9B8D;
    { uint16_t _a = static_cast<uint16_t>(rax); uint16_t _r = static_cast<uint16_t>(_a + 1u); rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); of = (_r == 0x8000ULL); }
    goto L_1422B9B90;
L_1422B9B8D:;
    { uint16_t _a = static_cast<uint16_t>(rax); uint16_t _r = static_cast<uint16_t>(_a - 1u); rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); of = (_a == 0x8000ULL); }
L_1422B9B90:;
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
L_1422B9B94:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9BAE;
    { uint16_t _r = static_cast<uint16_t>((static_cast<uint16_t>(rax)) & (static_cast<uint16_t>(rax)));
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422B9BA8;
    { uint16_t _a = static_cast<uint16_t>(rax); uint16_t _r = static_cast<uint16_t>(_a + 1u); rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); of = (_r == 0x8000ULL); }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1422B9BA8:;
    { uint16_t _a = static_cast<uint16_t>(rax); uint16_t _r = static_cast<uint16_t>(_a - 1u); rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); of = (_a == 0x8000ULL); }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
L_1422B9BAE:;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422B9CF0 (632B) - Leaf_1422B9CF0
uint64_t Leaf_1422B9CF0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    if (zf) goto L_1422B9F05;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9F0D;
    rbx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (224LL)))));
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (224LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r11)) & (static_cast<uint8_t>(r11)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9D55;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r10)) & (static_cast<uint8_t>(r10)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9EB2;
L_1422B9D40:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422B9D55:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r10)) & (static_cast<uint8_t>(r10)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422B9EB2;
    rsi = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (256LL)))));
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (256LL)))));
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (288LL)))));
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (288LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rsi)) & (static_cast<uint8_t>(rsi)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422B9DB9;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(rdi)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422B9E44;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r11), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(r10), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(((sf == of)) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rax) * 2LL) + (1LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422B9DB9:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(rdi)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9E44;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r11), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (320LL)))), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r9 = (r9 & ~0xFFULL) | (static_cast<uint64_t>(((sf == of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (320LL)))), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(((sf == of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(r10), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B9E13;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422B9D40;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422B9E13:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422B9D40;
    { uint8_t _a = static_cast<uint8_t>(r11), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(r10), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>((zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422B9E44:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rsi)) & (static_cast<uint8_t>(rsi)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) { rdx = static_cast<uint64_t>(rcx); }
    if (!zf) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (320LL)))), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (288LL)))), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422B9E8A;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (1LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422B9E8A:;
    { uint8_t _a = static_cast<uint8_t>(r11), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(r10), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(((sf == of)) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422B9EB2:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r11)) & (static_cast<uint8_t>(r11)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) { r9 = static_cast<uint32_t>(static_cast<uint32_t>(r8)); }
    if (!zf) { rcx = static_cast<uint64_t>(rdx); }
    rdx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)) + (256LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1422B9D40;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)) + (320LL)))), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf == of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)) + (288LL)))), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rax) * 2LL) + (1LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422B9F05:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422B9D40;
L_1422B9F0D:;
    if (!zf) { rcx = static_cast<uint64_t>(rdx); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) { r9 = static_cast<uint32_t>(static_cast<uint32_t>(r8)); }
    rdx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint64_t _a = rdx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (224LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422B9D40;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (256LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1422B9D40;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (320LL)))), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf == of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (288LL)))), _b = static_cast<uint8_t>(4ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    return rax;
    return rax;
}

// 0x1422BA060 (217B) - Leaf_1422BA060
uint64_t Leaf_1422BA060(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    rdi = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))))));
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rbx = static_cast<uint64_t>(rdx);
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(3ULL));
    rax = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)) + (288LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422BA0A7;
    rax = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx)) + (320LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422BA0A7;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    rdx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    goto L_1422BA0B9;
L_1422BA0A7:;
    rdx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (11LL));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx))))));
L_1422BA0B9:;
    r8 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))))));
    rax = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rbx)) + (288LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422BA0DA;
    rax = static_cast<uint32_t>(static_cast<int8_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rbx)) + (320LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422BA0EA;
L_1422BA0DA:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (11LL));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx))))));
L_1422BA0EA:;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi) * 4LL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422BA127;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422BA10E;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422BA10E:;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422BA127;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
L_1422BA127:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
    return rax;
}

// 0x1422BA2C0 (213B) - Leaf_1422BA2C0
uint64_t Leaf_1422BA2C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422BA2EB;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + -(1LL));
    goto L_1422BA301;
L_1422BA2EB:;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1422BA301:;
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdi)) & (static_cast<uint32_t>(rdi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422BA314;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    goto L_1422BA324;
L_1422BA314:;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1422BA324:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))))));
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)) + (256LL)))), _b = static_cast<uint8_t>(2ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!cf) goto L_1422BA34F;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)) + (288LL)))), _b = static_cast<uint8_t>(6ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    if (!zf) goto L_1422BA352;
L_1422BA34F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r11));
L_1422BA352:;
    rcx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)) + (256LL)))), _b = static_cast<uint8_t>(2ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!cf) goto L_1422BA373;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)) + (288LL)))), _b = static_cast<uint8_t>(6ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1422BA373;
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(r10));
L_1422BA373:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(3ULL));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    if (zf) { r10 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r10)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1422BCC00 (180B) - Leaf_1422BCC00
uint64_t Leaf_1422BCC00(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))))));
    rbx = static_cast<uint64_t>(0x140000000ULL);
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    r8 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r8) * static_cast<int64_t>(rdx)));
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r10) * 4LL) + (43234129LL)))));
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint64_t _a = r8, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r8) * 2LL));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r10) * 4LL) + (43234128LL)))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax) * 4LL));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))))))));
    { uint8_t _a = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a + 1u); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); of = (_r == 0x80ULL); }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((!zf) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a - 1u); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); of = (_a == 0x80ULL); }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (9LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(13ULL); uint8_t _r = static_cast<uint8_t>(_a + _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (10LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rbx)) + (43185456LL)))));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (11LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint64_t _a = r10; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r10 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
L_1422BCC88:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422BCCA5;
    rax = static_cast<uint64_t>(r9);
L_1422BCC92:;
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), _mm_castps_pd(xmm1));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (12LL));
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422BCC92;
L_1422BCCA5:;
    { uint64_t _a = r9, _b = r10; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422BCC88;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422BD220 (107B) - Leaf_1422BD220
uint64_t Leaf_1422BD220(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))));
    r8 = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (24LL)))));
L_1422BD240:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = r9; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r9 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (16LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r11)) & (static_cast<uint32_t>(r11)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422BD25E;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    { uint64_t _a = r9, _b = rax; uint64_t _r = static_cast<uint64_t>(_a | _b);
      r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = r10; uint64_t _r = static_cast<uint64_t>(_a + 1u); r10 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (24LL))) = static_cast<uint64_t>(r10);
L_1422BD25E:;
    { uint64_t _a = r10, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_1422BD270;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
L_1422BD270:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1422BD240;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = r9; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r9 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))), _b = r9; uint64_t _r = static_cast<uint64_t>(_a | _b);
      *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    return rax;
    return rax;
}

// 0x1422C11F0 (167B) - Leaf_1422C11F0
uint64_t Leaf_1422C11F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    r11 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))))));
    r14 = static_cast<uint64_t>(rcx);
    r10 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))))));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r10 = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r10) * 2LL));
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r10) * 4LL)))));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rdi); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdi = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(r11))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rbx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r10)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdi)) * static_cast<int32_t>(static_cast<uint32_t>(rbx))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(rax)));
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(static_cast<uint64_t>(82ULL))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax)) + (249LL)))));
    return rax;
    return rax;
}

// 0x1422C3260 (168B) - Leaf_1422C3260
uint64_t Leaf_1422C3260(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    r11 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))))));
    r15 = static_cast<uint64_t>(rcx);
    r10 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r10 = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r10) * 2LL));
    rsi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r10) * 4LL)))));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _a = static_cast<uint32_t>(rsi); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rsi = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(r11))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdi); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdi = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdi)) * static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))))));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r10)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint32_t _a = static_cast<uint32_t>(rbx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rbx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rsi)) * static_cast<int32_t>(static_cast<uint32_t>(rbx))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rax = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(rax)));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(static_cast<uint64_t>(82ULL))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdi)));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    { uint64_t _a = r8, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(r8) * 2LL) + (498LL)))));
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C4810 (184B) - Leaf_1422C4810
uint64_t Leaf_1422C4810(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    r15 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))))));
    rdi = static_cast<uint64_t>(0x14293C410ULL);
    rax = static_cast<uint64_t>(r8);
    rbp = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint64_t _a = rax, _b = r15; uint64_t _r = static_cast<uint64_t>(_a - _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = r15; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint64_t>(r8);
    r14 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rsi = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((r15) & (r15));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422C48AF;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = r10, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r10; uint64_t _r = static_cast<uint64_t>(_a + 1u); r10 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
L_1422C4860:;
    { uint64_t _r = static_cast<uint64_t>((rbp) & (rbp));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422C48A1;
    rax = static_cast<uint64_t>(rbx);
    r11 = static_cast<uint64_t>(rbp);
L_1422C4870:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rdi))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(256ULL));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rsi))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (128LL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    { uint64_t _a = r11, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422C4870;
L_1422C48A1:;
    { uint64_t _a = rbx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r10, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r9; uint64_t _r = static_cast<uint64_t>(_a + 1u); r9 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = r9, _b = r15; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C4860;
L_1422C48AF:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422C5EED (62B) - Leaf_1422C5EED
uint64_t Leaf_1422C5EED(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    r9 = static_cast<uint32_t>((static_cast<int64_t>(r13)) + -(1LL));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rcx) * 2LL));
L_1422C5EF8:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422C5F02;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    goto L_1422C5F0B;
L_1422C5F02:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if ((!zf && (sf == of))) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422C5F0B:;
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)));
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 2LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint16_t>(static_cast<uint16_t>(rdx));
    { uint64_t _a = r8, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422C5EF8;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422DD2B8 (106B) - Leaf_1422DD2B8
uint64_t Leaf_1422DD2B8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + -(2LL));
    r11 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + -(2LL));
L_1422DD2D0:;
    r10 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    r9 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL))))));
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422DD311;
L_1422DD2F0:;
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 2LL) + (2LL))))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rdx)));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint16_t _a = static_cast<uint16_t>(rcx), _b = static_cast<uint16_t>(r9); uint16_t _r = static_cast<uint16_t>(_a + _b);
      rcx = (rcx & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422DD2F0;
L_1422DD311:;
    { uint64_t _a = r8, _b = static_cast<uint64_t>(780ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422DD2D0;
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422DD3FF (100B) - Leaf_1422DD3FF
uint64_t Leaf_1422DD3FF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r13)) + -(2LL));
    r11 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + -(2LL));
L_1422DD410:;
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422DD44E;
L_1422DD430:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 4LL) + (4LL)))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r9)));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422DD430;
L_1422DD44E:;
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1560ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422DD410;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422DD545 (108B) - Leaf_1422DD545
uint64_t Leaf_1422DD545(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r13)) + -(2LL));
    rdi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rsi = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + -(2LL));
L_1422DD550:;
    rbx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    r9 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL))))));
    r10 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))))));
    r11 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (6LL))))));
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422DD59E;
L_1422DD570:;
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8) * 2LL) + (4LL))))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rdx)));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r9); uint16_t _r = static_cast<uint16_t>(_a + _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r10); uint16_t _r = static_cast<uint16_t>(_a + _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r11); uint16_t _r = static_cast<uint16_t>(_a + _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8) * 2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    { uint64_t _a = r8; uint64_t _r = static_cast<uint64_t>(_a + 1u); r8 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422DD570;
L_1422DD59E:;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(780ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422DD550;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422DD6AD (131B) - Leaf_1422DD6AD
uint64_t Leaf_1422DD6AD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(3120ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(2LL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((zf || (sf != of))) goto L_1422DD726;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r12)) + -(2LL));
    rdi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rsi = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + -(2LL));
L_1422DD6D0:;
    rbx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422DD719;
L_1422DD6F0:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8) * 4LL) + (8LL)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r11)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8) * 4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint64_t _a = r8; uint64_t _r = static_cast<uint64_t>(_a + 1u); r8 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422DD6F0;
L_1422DD719:;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(1560ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422DD6D0;
L_1422DD726:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422DEE5C (103B) - Leaf_1422DEE5C
uint64_t Leaf_1422DEE5C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((static_cast<int64_t>(r13)) + -(2LL));
    r11 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + -(2LL));
L_1422DEE70:;
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_1422DEEAE;
L_1422DEE90:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 4LL) + (4LL)))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r9)));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rax, _b = r11; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422DEE90;
L_1422DEEAE:;
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1560ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422DEE70;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422E51B0 (431B) - Leaf_1422E51B0
uint64_t Leaf_1422E51B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r9);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rcx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    r15 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))))));
    { uint64_t _a = r8, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rdx = static_cast<uint64_t>(r15);
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    r13 = static_cast<uint64_t>(r9);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r12));
L_1422E51F0:;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r15)) & (static_cast<uint32_t>(r15)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E5320;
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    rsi = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r13)));
    r12 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    rdi = static_cast<uint64_t>(r13);
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r11 = static_cast<uint64_t>(rcx);
    r13 = static_cast<uint32_t>(static_cast<uint32_t>(255ULL));
L_1422E5220:;
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(38ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r9 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(r9))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(512ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(10ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E526A;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422E5271;
L_1422E526A:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r13)); }
L_1422E5271:;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (2LL))))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (2LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(38ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rbx))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(512ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(10ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E52BB;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422E52C2;
L_1422E52BB:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r13)); }
L_1422E52C2:;
    rdx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r10)));
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422E52E8;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r14))))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (2LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    goto L_1422E52EC;
L_1422E52E8:;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r9)));
L_1422E52EC:;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r14)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r11, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E5220;
    r12 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rdx = static_cast<uint64_t>(r15);
    r13 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
L_1422E5320:;
    { uint64_t _a = rcx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = static_cast<uint64_t>((static_cast<int64_t>(r13)) + (static_cast<int64_t>(rdx) * 2LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint64_t>(r13);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rcx);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r12)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422E5343;
    rax = static_cast<uint64_t>(rdx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E5343:;
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    if (!zf) goto L_1422E51F0;
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422E5360 (408B) - Leaf_1422E5360
uint64_t Leaf_1422E5360(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    r14 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))))));
    r15 = static_cast<uint64_t>(rcx);
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rax = static_cast<uint64_t>(r14);
    r13 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rbp = static_cast<uint64_t>(r9);
    r12 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(r14)));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = r8, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r13));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(r8);
L_1422E53C0:;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r14)) & (static_cast<uint32_t>(r14)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E54CF;
    r11 = static_cast<uint64_t>(r15);
    rdi = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rbp)));
    rbx = static_cast<uint64_t>(rbp);
    r13 = static_cast<uint32_t>(static_cast<uint32_t>(255ULL));
L_1422E53E0:;
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(38ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r9 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(r9))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(512ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(10ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E5429;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422E5430;
L_1422E5429:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r13)); }
L_1422E5430:;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (2LL))))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(38ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rdx))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(512ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(10ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E547B;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422E5482;
L_1422E547B:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r13)); }
L_1422E5482:;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r10)));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint64_t _a = rdi, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r11, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rsi)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r14); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E53E0;
    r13 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
L_1422E54CF:;
    { uint64_t _a = rbp, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r15, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r13), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r13 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r13));
    if (!zf) goto L_1422E53C0;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422E5500 (272B) - Leaf_1422E5500
uint64_t Leaf_1422E5500(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    r14 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))))));
    r12 = static_cast<uint64_t>(r8);
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rbp = static_cast<uint64_t>(rcx);
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rsi = static_cast<uint64_t>(r9);
    rax = static_cast<uint64_t>(rdx);
    r13 = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14) * 2LL));
    { uint64_t _a = r12, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1422E5546:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r14)) & (static_cast<uint32_t>(r14)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E55E4;
    rbx = static_cast<uint64_t>(rbp);
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint64_t>(rdi);
    r10 = static_cast<uint64_t>(rsi);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(255ULL));
L_1422E5570:;
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r12)))))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(38ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rdx))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(512ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(10ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E55B7;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422E55BE;
L_1422E55B7:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r14); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(r14)); }
L_1422E55BE:;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r9)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = r10, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint64_t _a = r9; uint64_t _r = static_cast<uint64_t>(_a + 1u); r9 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = r11, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1422E5570;
    r14 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r13) * 2LL));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
L_1422E55E4:;
    { uint64_t _a = rsi, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbp, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = r13; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r15), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r15 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422E5546;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422E5610 (564B) - Leaf_1422E5610
uint64_t Leaf_1422E5610(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r9);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rcx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL))))));
    rax = static_cast<uint64_t>(r9);
    rbx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL))))));
    { uint64_t _a = r8, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
    rdx = static_cast<uint64_t>(r13);
    r15 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))));
    r12 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL)))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r13) * 2LL));
    r14 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(r13) * 2LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(r9);
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint64_t>(r8);
L_1422E5690:;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r13)) & (static_cast<uint32_t>(r13)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422E57F9;
    rbx = static_cast<uint64_t>(r12);
    rsi = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax)));
    r10 = static_cast<uint64_t>(rcx);
    rdi = static_cast<uint64_t>(rax);
L_1422E56B0:;
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(38ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r9 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(r9))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(512ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(10ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E56F9;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422E5703;
L_1422E56F9:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(255ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); }
L_1422E5703:;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (160LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    if (zf) goto L_1422E57BC;
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (2LL))))));
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a + 1u); r11 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = r10; uint64_t _r = static_cast<uint64_t>(_a + 1u); r10 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(38ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rdx))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (512LL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(10ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422E576C;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422E5776;
L_1422E576C:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(255ULL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
L_1422E5776:;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r11)));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(r14)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422E579D;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r12))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r12)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    goto L_1422E57BF;
L_1422E579D:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422E57AB;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r9)));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r12)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    goto L_1422E57BF;
L_1422E57AB:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r12)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    goto L_1422E57BF;
L_1422E57BC:;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint8_t>(static_cast<uint8_t>(r9));
L_1422E57BF:;
    { uint32_t _a = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a + 1u); r11 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r10; uint64_t _r = static_cast<uint64_t>(_a + 1u); r10 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422E56B0;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    rdx = static_cast<uint64_t>(r13);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp))))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
L_1422E57F9:;
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint64_t>(rcx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbp)) & (static_cast<uint32_t>(rbp)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422E5813;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r14)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422E5829;
L_1422E5813:;
    rcx = static_cast<uint64_t>(rbx);
    rax = static_cast<uint64_t>(rdx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = r12, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
L_1422E5829:;
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1422E5690;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422EB760 (598B) - Leaf_1422EB760
uint64_t Leaf_1422EB760(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rcx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    r13 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL)))));
    rbx = static_cast<uint64_t>(0x14293C010ULL);
    r11 = static_cast<uint64_t>(r8);
    rax = static_cast<uint64_t>(r9);
    r8 = static_cast<uint64_t>(rdx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))))));
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r8, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint64_t>(rax);
L_1422EB7B0:;
    rbp = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(4294967295ULL));
    { uint64_t _r = static_cast<uint64_t>((rdx) & (rdx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1422EB98C;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    r9 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + -(1LL));
    goto L_1422EB7E4;
L_1422EB7E0:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
L_1422EB7E4:;
    r10 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rbp)));
    r14 = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(3LL));
    { uint64_t _a = r10; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r10 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r10; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r10 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r10, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r14)) & (static_cast<uint32_t>(r14)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB800;
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(r14); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB807;
L_1422EB800:;
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { r14 = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422EB807:;
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(2LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbx)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB812;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB819;
L_1422EB812:;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rbx = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422EB819:;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB824;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB82E;
L_1422EB824:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if ((!zf && (sf == of))) { rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - 1u); rdi = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
L_1422EB82E:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB837;
    { uint32_t _a = static_cast<uint32_t>(r15), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r15 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB841;
L_1422EB837:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r15 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if ((!zf && (sf == of))) { r15 = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422EB841:;
    rsi = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB84C;
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB853;
L_1422EB84C:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) { rsi = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422EB853:;
    r11 = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (2LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r11)) & (static_cast<uint32_t>(r11)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB861;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB868;
L_1422EB861:;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { r11 = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422EB868:;
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (3LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB873;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB87A;
L_1422EB873:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422EB87A:;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (4LL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB885;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB88C;
L_1422EB885:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
L_1422EB88C:;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 2LL)))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (14LL))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx) * 2LL)))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (12LL))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r11)));
    r11 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 2LL)))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (10LL))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rsi)));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 2LL)))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r15)));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 2LL)))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (6LL))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdi)));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 2LL)))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (4LL))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rbx)));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 2LL)))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (2LL))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r14)));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 2LL)))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(64ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(rdx))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(7ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1422EB93E;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422EB945;
L_1422EB93E:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(r13)); }
L_1422EB945:;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(0x14293C010ULL);
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r12) * 2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))))));
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(16383ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint64_t _a = r12; uint64_t _r = static_cast<uint64_t>(_a + 1u); r12 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = r12, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422EB7E0;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbx = static_cast<uint64_t>(0x14293C010ULL);
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
L_1422EB98C:;
    { uint64_t _a = r11, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(r11);
    if (!zf) goto L_1422EB7B0;
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422ED3F3 (91B) - Leaf_1422ED3F3
uint64_t Leaf_1422ED3F3(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rsi)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1422ED447;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422ED409;
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1422ED409:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1422ED442;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1422ED439;
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + -(1LL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1422ED439:;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1422ED442:;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + -(1LL));
L_1422ED447:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422F3B43 (49B) - Leaf_1422F3B43
uint64_t Leaf_1422F3B43(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(176ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422F41CA (316B) - Leaf_1422F41CA
uint64_t Leaf_1422F41CA(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422F41EE;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (3LL)))));
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (static_cast<int64_t>(rdi) * 4LL) + (43234131LL)))), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1422F41EE;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1422F41EE:;
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422F425B;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422F424E;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422F423B;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422F4224;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    { uint64_t _a = rax, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))); uint64_t _r = static_cast<uint64_t>(_a | _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rax);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(32ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422F425F;
L_1422F4224:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422F425F;
L_1422F423B:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422F425F;
L_1422F424E:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422F425F;
L_1422F425B:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
L_1422F425F:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (3LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1422F42CB;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422F42BC;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422F42A5;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1422F428A;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))));
    { uint64_t _a = rax, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))); uint64_t _r = static_cast<uint64_t>(_a | _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rax);
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(32ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422F42A8;
L_1422F428A:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (4LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422F42CF;
L_1422F42A5:;
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
L_1422F42A8:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(16ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422F42CF;
L_1422F42BC:;
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1422F42CF;
L_1422F42CB:;
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
L_1422F42CF:;
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(63ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(63ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    if (cf) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(r8)); }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 4LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbp)) + (43234672LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422FC166 (46B) - Leaf_1422FC166
uint64_t Leaf_1422FC166(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(176ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1422FE06D (54B) - Leaf_1422FE06D
uint64_t Leaf_1422FE06D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(r8)));
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(rbx)));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(65536ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_1422FE092;
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_1422FE092:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x14230191D (138B) - Leaf_14230191D
uint64_t Leaf_14230191D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (168LL)))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(1LL)))));
    goto L_142301938;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r13)) & (static_cast<uint32_t>(r13)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142301936;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    goto L_142301938;
L_142301936:;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(128ULL)) & 0xFFULL);
L_142301938:;
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (232LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_142301996;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (216LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(6ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_142301996;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (224LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    if (zf) goto L_142301998;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (1LL)))));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(1LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rcx) * 2LL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (4LL));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 4LL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_142301996:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
L_142301998:;
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142304CD7 (174B) - Leaf_142304CD7
uint64_t Leaf_142304CD7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_142304D01;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_142304CF2;
    r12 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + -(2LL)))));
    goto L_142304D1E;
L_142304CF2:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (184LL)))));
    r12 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(2LL)))));
    goto L_142304D1E;
L_142304D01:;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_142304D11;
    r12 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    goto L_142304D1E;
L_142304D11:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (208LL)))));
    { uint32_t _a = static_cast<uint32_t>(r12); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r12 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r12); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r12 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
L_142304D1E:;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (248LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint16_t>(static_cast<uint16_t>(r12));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_142304D78;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (232LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(6ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_142304D78;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (240LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    if (zf) goto L_142304D7A;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2LL)))));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(2LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint16_t>(r12));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rcx) * 2LL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (4LL));
    rdi = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 4LL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_142304D78:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
L_142304D7A:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14230F5E0 (189B) - Leaf_14230F5E0
uint64_t Leaf_14230F5E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    r10 = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rbx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (12LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (112LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (114LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r9));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rdx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (144LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (116LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r11));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (117LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (148LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (248LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (250LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r9));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rdx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (252LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r11));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (253LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (280LL)))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r10); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r10 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(r9), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a - _b);
      r9 = (r9 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (284LL)))));
    { uint8_t _a = static_cast<uint8_t>(r11), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a - _b);
      r11 = (r11 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (386LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r8));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (389LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r11));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (384LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r10));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (388LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r9));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x142315DE0 (98B) - Leaf_142315DE0
uint64_t Leaf_142315DE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    r10 = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (4LL))))));
    rbx = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))))));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))))));
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(r10)));
    { uint32_t _a = static_cast<uint32_t>(r11); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r11 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r11 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r11) * static_cast<int64_t>(r10)));
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(rcx)));
    { uint64_t _a = r11; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r11 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2LL))))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rcx)));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (12LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x142316110 (190B) - Leaf_142316110
uint64_t Leaf_142316110(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (864LL)))));
    rbx = static_cast<uint64_t>(rdx);
    rdi = static_cast<uint64_t>(rcx);
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (17728LL)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (7LL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(r8))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r10 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (1LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (864LL)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (17728LL)))));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (7LL));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (872LL)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (17724LL)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (7LL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(r9))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (1LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (872LL)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (17724LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (7LL));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (12LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
    return rax;
}

// 0x1423161D0 (104B) - Leaf_1423161D0
uint64_t Leaf_1423161D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (872LL)))));
    r11 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (17724LL)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (7LL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(r8))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r9 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (1LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (872LL)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (17724LL)))));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (7LL));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (12LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x142316240 (103B) - Leaf_142316240
uint64_t Leaf_142316240(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (864LL)))));
    r11 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (17728LL)))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (7LL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(r8))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r9 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (1LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (864LL)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (17728LL)))));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (7LL));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x142319DCF (63B) - Leaf_142319DCF
uint64_t Leaf_142319DCF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1280ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) goto L_142319DF4;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_142319DF4:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4096ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    if ((zf || (sf != of))) { r15 = static_cast<uint32_t>(static_cast<uint32_t>(rcx)); }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14231B890 (437B) - Leaf_14231B890
uint64_t Leaf_14231B890(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r11 = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r10 = (r10 & ~0xFFULL) | (static_cast<uint64_t>(((!zf && (sf == of))) ? 1u : 0u) & 0xFFULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx)); }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a | _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14231BA2E;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_14231B9B3;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_14231B958;
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_14231BA24;
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rbx) * 4LL) + (48LL))))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rbx) * 4LL) + (60LL))))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rbx) * 4LL) + (36LL))))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rbx) * 4LL) + (24LL))))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967292ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rbx) * 4LL) + (62LL))))));
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rbx) * 4LL) + (50LL))))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rbx) * 4LL) + (38LL))))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rbx) * 4LL) + (26LL))))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967292ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (10LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
L_14231B958:;
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (2LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (3LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r8) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL) + (26LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx) * 2LL));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL) + (30LL))))));
    goto L_14231BA0C;
L_14231B9B3:;
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (2LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (4LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx) * 2LL));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r8) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL) + (26LL))))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (2LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx) * 2LL));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL) + (34LL))))));
L_14231BA0C:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int32_t>(rax) >> 31);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (10LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
L_14231BA24:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
L_14231BA2E:;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)));
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL)))));
    return rax;
    return rax;
}

// 0x14231C0A0 (241B) - Leaf_14231C0A0
uint64_t Leaf_14231C0A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (4LL));
    rdi = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rbx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rbx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rsi = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (4LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rsi); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rsi = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r11 = static_cast<uint64_t>(rdx);
    { uint32_t _a = static_cast<uint32_t>(r10), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbp = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + -(16LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint16_t _a = static_cast<uint16_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 15u; uint16_t _r = static_cast<uint16_t>(_a << _c); r8 = (r8 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint16_t _a = static_cast<uint16_t>(r9); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 15u; uint16_t _r = static_cast<uint16_t>(_a << _c); r9 = (r9 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    r8 = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(r8)));
    r10 = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + -(16LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (2LL))))));
    r11 = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(r9)));
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (496LL)))));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r11)) * static_cast<int32_t>(static_cast<uint32_t>(rax))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (500LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r9 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (492LL)))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (488LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(r11)));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_14231C14C;
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (50LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    goto L_14231C15A;
L_14231C14C:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { r11 = (r11 & ~0xFFFFULL) | (static_cast<uint64_t>(static_cast<uint16_t>(r10)) & 0xFFFFULL); }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (50LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r11));
L_14231C15A:;
    rax = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(r8)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_14231C16B;
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r9));
    goto L_14231C178;
L_14231C16B:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) { r8 = (r8 & ~0xFFFFULL) | (static_cast<uint64_t>(static_cast<uint16_t>(rbp)) & 0xFFFFULL); }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r8));
L_14231C178:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    return rax;
    return rax;
}

// 0x14231DDD1 (57B) - Leaf_14231DDD1
uint64_t Leaf_14231DDD1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14231DE10 (164B) - Leaf_14231DE10
uint64_t Leaf_14231DE10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    rsi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rdi = static_cast<uint64_t>(rcx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_14231DEA4;
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
L_14231DE35:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r11)) & (static_cast<uint32_t>(r11)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_14231DE9C;
    { uint64_t _r = static_cast<uint64_t>((rdx) & (rdx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14231DE74;
L_14231DE50:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (872LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(r10))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + 1u); r9 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx))))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_14231DE50;
    goto L_14231DE9C;
L_14231DE74:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_14231DE80:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (872LL)))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(r10))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8)))) = static_cast<uint8_t>(static_cast<uint8_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_14231DE80;
L_14231DE9C:;
    { uint32_t _a = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + 1u); r10 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_14231DE35;
L_14231DEA4:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    return rax;
    return rax;
}

// 0x14231F4F0 (86B) - Leaf_14231F4F0
uint64_t Leaf_14231F4F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
L_14231F4F0:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_14231F522;
L_14231F500:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (872LL)))));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (1096LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(r9))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_14231F500;
L_14231F522:;
    { uint32_t _a = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + 1u); r9 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf != of)) goto L_14231F4F0;
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    r12 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1423204BF (83B) - Leaf_1423204BF
uint64_t Leaf_1423204BF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r14));
L_1423204C2:;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1423204EA;
    rax = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>(r9);
L_1423204D0:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (12LL));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (12LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(12LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1423204D0;
L_1423204EA:;
    rax = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (872LL))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rcx) * 4LL));
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1423204C2;
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142320675 (136B) - Leaf_142320675
uint64_t Leaf_142320675(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) goto L_1423206A1;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rcx)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14232069D;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (1LL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (1LL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_14232069D:;
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1423206A1:;
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (1LL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(254ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r9)));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!zf && (sf == of))) goto L_1423206EB;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rcx)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1423206E6;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (1LL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1423206E6:;
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1423206EB:;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14232A950 (202B) - Leaf_14232A950
uint64_t Leaf_14232A950(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (6LL)))));
    rbx = static_cast<uint64_t>(rdx);
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    rax = static_cast<uint32_t>(static_cast<uint16_t>(r9));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a | _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = (*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL)))); uint16_t _r = static_cast<uint16_t>(_a | _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(rdx); uint16_t _r = static_cast<uint16_t>(_a | _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14232A981;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
L_14232A981:;
    r10 = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(rdx)));
    r8 = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(r8)));
    r9 = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(r9)));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r10)) * static_cast<int32_t>(static_cast<uint32_t>(9929ULL))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)) * static_cast<int32_t>(static_cast<uint32_t>(9929ULL))));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(15212ULL))));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r10)) * static_cast<int32_t>(static_cast<uint32_t>(5283ULL))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)) * static_cast<int32_t>(static_cast<uint32_t>(15212ULL))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(5283ULL))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL))))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(13377ULL))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (8192LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (8192LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r10)) * static_cast<int32_t>(static_cast<uint32_t>(13377ULL))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (8192LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (6LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x14232BF70 (157B) - Leaf_14232BF70
uint64_t Leaf_14232BF70(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))))));
    rbx = static_cast<uint64_t>(rdx);
    r9 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))))));
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (6LL))))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL))))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r8)));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(11585ULL))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(15137ULL))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(6270ULL))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(6270ULL))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(15137ULL))));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)) * static_cast<int32_t>(static_cast<uint32_t>(11585ULL))));
    { uint32_t _a = static_cast<uint32_t>(r11); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r11 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r10); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r10 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx)));
    { uint16_t _a = static_cast<uint16_t>(r11), _b = static_cast<uint16_t>(rdx); uint16_t _r = static_cast<uint16_t>(_a - _b);
      r11 = (r11 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r8)));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (6LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r11));
    { uint16_t _a = static_cast<uint16_t>(r10), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b);
      r10 = (r10 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r10));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x14232C010 (443B) - Leaf_14232C010
uint64_t Leaf_14232C010(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    r9 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL))))));
    r10 = static_cast<uint64_t>(rcx);
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (14LL))))));
    r12 = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (10LL))))));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(13623ULL))));
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (6LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(16069ULL))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(9102ULL))));
    r15 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(13623ULL))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)) * static_cast<int32_t>(static_cast<uint32_t>(3196ULL))));
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)) * static_cast<int32_t>(static_cast<uint32_t>(3196ULL))));
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)) * static_cast<int32_t>(static_cast<uint32_t>(16069ULL))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r15), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r15 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL))))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r15); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r15 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(9102ULL))));
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))))));
    { uint32_t _a = static_cast<uint32_t>(r14), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r14 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r14); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r14 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rbp); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rbp = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(11585ULL))));
    rcx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (4LL))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(6270ULL))));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(11585ULL))));
    rdx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (12LL))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(15137ULL))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(15137ULL))));
    { uint32_t _a = static_cast<uint32_t>(rsi); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rsi = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(6270ULL))));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdi); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdi = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rbx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint16_t>(r14));
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r15); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r9 = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbp)));
    { uint16_t _a = static_cast<uint16_t>(rbp), _b = static_cast<uint16_t>(rbx); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rbp = (rbp & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    { uint16_t _a = static_cast<uint16_t>(r15), _b = static_cast<uint16_t>(r14); uint16_t _r = static_cast<uint16_t>(_a + _b);
      r15 = (r15 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_r) < static_cast<uint16_t>(_a));
      of = ((((~(static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b))) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    r10 = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(r8)));
    rcx = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(rbp)));
    { uint16_t _a = static_cast<uint16_t>(rdi), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rdi = (rdi & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    r11 = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rdx)));
    { uint16_t _a = static_cast<uint16_t>(rsi), _b = static_cast<uint16_t>(rdx); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rsi = (rsi & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<int16_t>(static_cast<uint16_t>(rax)));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(11585ULL))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(11585ULL))));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(r11)));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(8192ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(14ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r10)));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdi)));
    { uint16_t _a = static_cast<uint16_t>(rdi), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rdi = (rdi & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (4LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(r9)));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (10LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdi));
    { uint16_t _a = static_cast<uint16_t>(rsi), _b = static_cast<uint16_t>(r9); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rsi = (rsi & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (6LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (8LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rsi));
    { uint16_t _a = static_cast<uint16_t>(r10), _b = static_cast<uint16_t>(rcx); uint16_t _r = static_cast<uint16_t>(_a - _b);
      r10 = (r10 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    { uint16_t _a = static_cast<uint16_t>(r11), _b = static_cast<uint16_t>(r15); uint16_t _r = static_cast<uint16_t>(_a - _b);
      r11 = (r11 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (14LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r11));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (12LL))) = static_cast<uint16_t>(static_cast<uint16_t>(r10));
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1423344D4 (74B) - Leaf_1423344D4
uint64_t Leaf_1423344D4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = r11; uint64_t _r = static_cast<uint64_t>(_a + 1u); r11 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    r9 = static_cast<uint32_t>((static_cast<int64_t>(rbp)) + -(2LL));
L_1423344E0:;
    { uint64_t _a = rbp, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((zf || (sf != of))) goto L_142334511;
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbx)));
    rax = static_cast<uint64_t>(r11);
    r8 = static_cast<uint64_t>(static_cast<uint64_t>(~(r8)));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(1LL));
L_142334500:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax))))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (1LL));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142334500;
L_142334511:;
    { uint64_t _a = r11, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r9, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1423344E0;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142334980 (346B) - Leaf_142334980
uint64_t Leaf_142334980(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    r10 = static_cast<uint64_t>(rdx);
    rsi = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    rbx = static_cast<uint64_t>(rcx);
    r15 = static_cast<uint64_t>(rsi);
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + -(1LL));
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1423349DD;
    rax = static_cast<uint64_t>(rbp);
    r9 = static_cast<uint64_t>(rcx);
    r11 = static_cast<uint64_t>(rdi);
L_1423349C0:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (1LL)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rdx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint64_t _a = r9, _b = r10; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r11, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1423349C0;
L_1423349DD:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rbp))))));
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rbp)));
    rdi = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdi) * static_cast<int64_t>(r10)));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rbx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + -(2LL));
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_142334A2B;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (2LL));
    rsi = static_cast<uint64_t>(r8);
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1LL));
L_142334A01:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(2LL)))));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(1LL)))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx) * 2LL));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(1LL)))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint64_t _a = r11, _b = r10; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142334A01;
L_142334A2B:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    r9 = static_cast<uint64_t>(r8);
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rbp))))));
    r9 = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r9) * static_cast<int64_t>(r10)));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rbx)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rbx)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_142334A84;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rbx)));
L_142334A70:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rbp)) + -(1LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142334A70;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_142334A84:;
    if (sf) goto L_142334AC1;
    { uint64_t _a = r9, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r11 = static_cast<uint64_t>(r8);
    rdx = static_cast<uint64_t>(r9);
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(0u - _a); rdx = static_cast<uint64_t>(_r); cf = (_a != 0); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
L_142334A92:;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_142334AB5;
    rax = static_cast<uint64_t>(r9);
L_142334AA0:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rax)) + -(2LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (1LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rax)));
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142334AA0;
L_142334AB5:;
    { uint64_t _a = rdx, _b = r10; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r9, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r11, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!sf) goto L_142334A92;
L_142334AC1:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1423359A0 (230B) - Leaf_1423359A0
uint64_t Leaf_1423359A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)));
    rsi = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (5LL)))));
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (3LL)))));
    rbp = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (6LL)))));
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (1LL)))));
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2LL)))));
    r14 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (7LL)))));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (1LL));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rax) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 2LL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (1LL));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rax) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (1LL));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rax) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r10); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 2LL));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (1LL));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rax) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (2LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (3LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rsi) * 2LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(r14)));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    { uint32_t _a = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a + 1u); rbp = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (2LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (3LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbp) * 2LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (2LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (3LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (3LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r14));
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142337665 (54B) - Leaf_142337665
uint64_t Leaf_142337665(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    xmm14 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (256LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(16LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm12 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm13 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(128LL))));
    xmm15 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}
