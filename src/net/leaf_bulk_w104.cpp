#include "wow/net.h"
#include <cstdint>
#include <cstdlib>
#include <intrin.h>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <smmintrin.h>
#include <wmmintrin.h>

// 0x142490830 (194B) - Leaf_142490830
uint64_t Leaf_142490830(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r10 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rdx);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx) * 2LL) + (2LL));
    r11 = static_cast<uint64_t>(rcx);
    { uint64_t _a = rdx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf == of)) goto L_14249088A;
L_142490850:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 8LL) + -(8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_142490865;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 8LL) + -(4LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 8LL) + (4LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_142490865:;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + -(1LL));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) { rcx = static_cast<uint64_t>(rdx); }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx) * 2LL) + (2LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r10) * 8LL))) = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>(rcx);
    { uint64_t _a = rdx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142490850;
L_14249088A:;
    if (!zf) goto L_142490899;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 8LL) + -(8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r10) * 8LL))) = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + -(1LL));
L_142490899:;
    { uint64_t _a = r10, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((zf || (sf != of))) goto L_1424908E5;
L_1424908A0:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r10)) + -(1LL));
    rdx = static_cast<uint64_t>(static_cast<int64_t>(rax) >> 63);
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rax) * 8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1424908C1;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (4LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 8LL) + (4LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1424908C1:;
    rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rcx)) & (static_cast<uint8_t>(rcx)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424908E5;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r10) * 8LL))) = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>(rdx);
    { uint64_t _a = rdx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!zf && (sf == of))) goto L_1424908A0;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 8LL))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
L_1424908E5:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r10) * 8LL))) = static_cast<uint64_t>(rax);
    return rax;
    return rax;
}

// 0x14249219A (139B) - Leaf_14249219A
uint64_t Leaf_14249219A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (144LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(112ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14249530B (77B) - Leaf_14249530B
uint64_t Leaf_14249530B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (64LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (60LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142495416 (58B) - Leaf_142495416
uint64_t Leaf_142495416(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (60LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (64LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142496770 (135B) - Leaf_142496770
uint64_t Leaf_142496770(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2048LL)))));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2052LL)))));
    r10 = static_cast<uint64_t>(rcx);
L_142496790:;
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10))))));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (4LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(13ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(19ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); rdx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + -(128LL));
    rdx = static_cast<uint32_t>(static_cast<uint8_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a + 1u); r11 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 4LL)))); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint8_t>(r8));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx) * 4LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + _b);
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
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rax));
    rbx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax) * 4LL)))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (1020LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(256ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_142496790;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2052LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2048LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    return rax;
    return rax;
}

// 0x142496D8B (77B) - Leaf_142496D8B
uint64_t Leaf_142496D8B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (112LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (108LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142496E9F (58B) - Leaf_142496E9F
uint64_t Leaf_142496E9F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (108LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (112LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142496F7E (83B) - Leaf_142496F7E
uint64_t Leaf_142496F7E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (328LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (324LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x1424970A4 (64B) - Leaf_1424970A4
uint64_t Leaf_1424970A4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (324LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (328LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14249718E (86B) - Leaf_14249718E
uint64_t Leaf_14249718E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (136LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (132LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 15u; uint16_t _r = static_cast<uint16_t>(_a << _c); r8 = (r8 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a ^ _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14249739E (86B) - Leaf_14249739E
uint64_t Leaf_14249739E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (160LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (156LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 15u; uint16_t _r = static_cast<uint16_t>(_a << _c); r8 = (r8 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a ^ _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x1424974C7 (64B) - Leaf_1424974C7
uint64_t Leaf_1424974C7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (156LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (160LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142497897 (64B) - Leaf_142497897
uint64_t Leaf_142497897(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (348LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (352LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x1424992AD (50B) - Leaf_1424992AD
uint64_t Leaf_1424992AD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(2ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424992CA;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(4ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1424992D6;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r12)) & (static_cast<uint8_t>(r12)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424992CF;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1424992CA:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r12)) & (static_cast<uint8_t>(r12)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424992D6;
L_1424992CF:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a | _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_1424992D6:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14249984E (84B) - Leaf_14249984E
uint64_t Leaf_14249984E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (160LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (156LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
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
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142499972 (64B) - Leaf_142499972
uint64_t Leaf_142499972(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (156LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (160LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142499A5E (84B) - Leaf_142499A5E
uint64_t Leaf_142499A5E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (184LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (180LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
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
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142499B82 (64B) - Leaf_142499B82
uint64_t Leaf_142499B82(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (180LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (184LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142499C6E (84B) - Leaf_142499C6E
uint64_t Leaf_142499C6E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (208LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (204LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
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
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142499D92 (64B) - Leaf_142499D92
uint64_t Leaf_142499D92(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (204LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (208LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142499E72 (83B) - Leaf_142499E72
uint64_t Leaf_142499E72(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (36LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx))))));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14249A052 (83B) - Leaf_14249A052
uint64_t Leaf_14249A052(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (64LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (60LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx))))));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14249A232 (83B) - Leaf_14249A232
uint64_t Leaf_14249A232(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (88LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (84LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx))))));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14249A343 (63B) - Leaf_14249A343
uint64_t Leaf_14249A343(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (84LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (88LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx))))));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14249C3F0 (275B) - Leaf_14249C3F0
uint64_t Leaf_14249C3F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL)))));
    xmm3 = xmm1;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (88LL)))));
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1056964608u))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm6);
    xmm6 = xmm2;
    xmm2 = xmm0;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm7);
    xmm2 = _mm_div_ss(xmm2, xmm1);
    xmm4 = xmm6;
    xmm7 = xmm6;
    xmm4 = _mm_mul_ss(xmm4, xmm5);
    xmm4 = _mm_min_ss(xmm4, xmm2);
    xmm7 = _mm_sub_ss(xmm7, xmm4);
    { float _fa = _mm_cvtss_f32(xmm3), _fb = _mm_cvtss_f32(xmm7); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((cf || zf)) goto L_14249C4A5;
    xmm2 = xmm1;
    xmm3 = _mm_sub_ss(xmm3, xmm7);
    xmm2 = _mm_mul_ss(xmm2, xmm4);
    xmm0 = xmm2;
    xmm1 = _mm_mul_ss(xmm1, xmm3);
    xmm0 = _mm_sub_ss(xmm0, xmm1);
    xmm1 = xmm4;
    xmm1 = _mm_add_ss(xmm1, xmm4);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
    xmm0 = xmm2;
    xmm6 = _mm_sub_ss(xmm6, xmm1);
    xmm0 = _mm_mul_ss(xmm0, xmm5);
    xmm2 = _mm_add_ss(xmm2, xmm2);
    xmm1 = xmm3;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (88LL)))));
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(3ULL));
    xmm2 = _mm_sub_ss(xmm2, xmm1);
    xmm0 = _mm_mul_ss(xmm0, xmm4);
    xmm6 = _mm_add_ss(xmm6, xmm0);
    xmm2 = _mm_mul_ss(xmm2, xmm5);
    xmm2 = _mm_mul_ss(xmm2, xmm3);
    xmm6 = _mm_add_ss(xmm6, xmm2);
    xmm0 = xmm6;
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_14249C4A5:;
    { float _fa = _mm_cvtss_f32(xmm3), _fb = _mm_cvtss_f32(xmm4); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((cf || zf)) goto L_14249C4DB;
    xmm3 = _mm_sub_ss(xmm3, xmm2);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (80LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    xmm3 = _mm_mul_ss(xmm3, xmm0);
    xmm0 = _mm_mul_ss(xmm0, xmm5);
    xmm0 = _mm_mul_ss(xmm0, xmm2);
    xmm3 = _mm_add_ss(xmm3, xmm0);
    xmm0 = xmm3;
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_14249C4DB:;
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm1 = _mm_mul_ss(xmm1, xmm3);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm1);
    xmm1 = _mm_mul_ss(xmm1, xmm5);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    xmm1 = _mm_mul_ss(xmm1, xmm3);
    xmm0 = xmm1;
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

// 0x14249E5BB (77B) - Leaf_14249E5BB
uint64_t Leaf_14249E5BB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (40LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (36LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14249ED34 (50B) - Leaf_14249ED34
uint64_t Leaf_14249ED34(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r9)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14249ED4A;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14249ED4A;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)));
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_14249ED51;
L_14249ED4A:;
    rcx = static_cast<uint64_t>(rax);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_14249ED51:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(40LL)))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(32LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(80ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x1424A05CB (80B) - Leaf_1424A05CB
uint64_t Leaf_1424A05CB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (36LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 15u; uint16_t _r = static_cast<uint16_t>(_a << _c); r8 = (r8 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a ^ _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x1424A06D9 (58B) - Leaf_1424A06D9
uint64_t Leaf_1424A06D9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (36LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x1424A30E0 (145B) - Leaf_1424A30E0
uint64_t Leaf_1424A30E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (2LL))))));
    r8 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (2LL))))));
    r10 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r9 = static_cast<uint32_t>(static_cast<int16_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(r8))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r11)) * static_cast<int32_t>(static_cast<uint32_t>(r10))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(r9))));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r8)));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(rbx))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_1424A3126;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_1424A3129;
L_1424A3126:;
    { uint32_t _a = static_cast<uint32_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rcx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
L_1424A3129:;
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rbx)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_1424A3138;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(31ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(static_cast<int32_t>(_a) >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
L_1424A3138:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A3166;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A3166;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1424A3168;
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1424A315D;
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r9)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(r10)) * static_cast<int32_t>(static_cast<uint32_t>(rcx))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
L_1424A315D:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(rdx))));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(r11))));
L_1424A3166:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1424A3168:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(((sf != of)) ? 1u : 0u) & 0xFFULL);
    return rax;
    return rax;
}

// 0x1424A6BBC (388B) - Leaf_1424A6BBC
uint64_t Leaf_1424A6BBC(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A6C3F;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A6BCF;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(64ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1424A6D31;
L_1424A6BCF:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r13)) & (static_cast<uint32_t>(r13)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A6D31;
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(r13));
    r11 = static_cast<uint64_t>(0x140000000ULL);
L_1424A6BF0:;
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r12))))));
    rdx = static_cast<uint64_t>(rax);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(6ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    r9 = static_cast<uint64_t>(rax);
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = r9; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r9 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx) * 4LL) + (46015344LL)))));
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r11)) + (46015336LL)))));
    rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(~(static_cast<uint8_t>(rcx)))) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(rcx), _b = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r15))))); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a | _b);
      r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r15)))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    { uint64_t _a = r10, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424A6BF0;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(152ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1424A6C3F:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r13)) & (static_cast<uint32_t>(r13)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A6D31;
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r13));
    r11 = static_cast<uint64_t>(0x140000000ULL);
L_1424A6C60:;
    r9 = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>(rax);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>(rax);
    { uint64_t _a = r10; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r10 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rcx) * 4LL) + (46015360LL)))));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r12))))));
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r9) * 4LL) + (46015344LL)))));
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r11)) + (46015336LL)))));
    rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(~(static_cast<uint8_t>(rcx)))) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(rcx), _b = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r15))))); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a | _b);
      r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r15)))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424A6C60;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(152ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r13)) & (static_cast<uint32_t>(r13)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A6D31;
    rbx = static_cast<uint64_t>(rax);
    r11 = static_cast<uint64_t>(0x140000000ULL);
L_1424A6CE0:;
    r9 = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint32_t>(static_cast<uint8_t>(rax));
    { uint8_t _a = static_cast<uint8_t>(rcx), _b = static_cast<uint8_t>(7ULL); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(rbx);
    r10 = static_cast<uint64_t>(rbx);
    { uint64_t _a = r10; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); r10 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r12))))));
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r9) * 4LL) + (46015344LL)))));
    { uint8_t _a = static_cast<uint8_t>(r8), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a + _b);
      r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_r) < static_cast<uint8_t>(_a));
      of = ((((~(static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b))) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(r11)) + (46015336LL)))));
    rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(~(static_cast<uint8_t>(rcx)))) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(rcx), _b = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r15))))); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8), _b = static_cast<uint8_t>(rcx); uint8_t _r = static_cast<uint8_t>(_a | _b);
      r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r15)))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r13); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1424A6CE0;
L_1424A6D31:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(152ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1424A7530 (553B) - Leaf_1424A7530
uint64_t Leaf_1424A7530(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r10 = static_cast<uint64_t>(rdx);
    r11 = static_cast<uint64_t>(rdx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r9)) & (static_cast<uint32_t>(r9)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A7575;
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
L_1424A7550:;
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (4LL));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (224LL)))));
    { uint64_t _a = r8; uint64_t _r = static_cast<uint64_t>(_a + 1u); r8 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r9) * 4LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(255ULL));
    { uint64_t _a = rdi, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424A7550;
L_1424A7575:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (212LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A763B;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(3ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A75D0;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A7597;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(64ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1424A774E;
L_1424A7597:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rbx)) & (static_cast<uint32_t>(rbx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A774E;
    { uint64_t _a = r10, _b = static_cast<uint64_t>(3ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(rbx);
L_1424A75B0:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (4LL));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424A75B0;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
L_1424A75D0:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rdx = static_cast<uint64_t>(0x140000000ULL);
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    if (zf) goto L_1424A7614;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_1424A75E0:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015312LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (3LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    { uint64_t _a = r8; uint64_t _r = static_cast<uint64_t>(_a + 1u); r8 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015312LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (7LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = r10, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424A75E0;
L_1424A7614:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rbx)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A774E;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015312LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (3LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
L_1424A763B:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rdx = static_cast<uint64_t>(0x140000000ULL);
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A770F;
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (11LL));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdi = static_cast<uint64_t>(r8);
    { uint64_t _a = r10, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1424A7660:;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (32LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (1LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(36LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(32LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(28LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(24LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(20LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(16LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + -(12LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = r11, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424A7660;
L_1424A770F:;
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A774E;
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r9)) & (static_cast<uint32_t>(r9)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424A774E;
    { uint64_t _a = r10, _b = static_cast<uint64_t>(3ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r9));
L_1424A7730:;
    rax = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (4LL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rcx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 7u; uint8_t _r = static_cast<uint8_t>(_a >> _c); rcx = (rcx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdx)) + (46015328LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + -(4LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424A7730;
L_1424A774E:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
    return rax;
}

// 0x1424A7900 (193B) - Leaf_1424A7900
uint64_t Leaf_1424A7900(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    r10 = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    r11 = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (192LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) { r11 = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (196LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rax = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rcx)) * static_cast<int32_t>(static_cast<uint32_t>(r11))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbx)); }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(2ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A79A0;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A7988;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A7988;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A7988;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_1424A796E;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
L_1424A796E:;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 2LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r11)));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
L_1424A7988:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(r11)));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
L_1424A79A0:;
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rcx) * 4LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r11) * 4LL));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x1424AC1A0 (68B) - Leaf_1424AC1A0
uint64_t Leaf_1424AC1A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(0x14278D830ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rdx);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm0);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rcx);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL))) = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))), xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (72LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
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

// 0x1424AD430 (63B) - Leaf_1424AD430
uint64_t Leaf_1424AD430(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(0x14278D8B0ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rdx);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (56LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (72LL))), xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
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

// 0x1424B14B5 (40B) - Leaf_1424B14B5
uint64_t Leaf_1424B14B5(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = static_cast<uint64_t>(r15);
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    r13 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL))) = static_cast<uint64_t>(r12);
    r12 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x1424D17D7 (61B) - Leaf_1424D17D7
uint64_t Leaf_1424D17D7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint8_t _a = static_cast<uint8_t>(rdx), _b = static_cast<uint8_t>(rdx); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_1424D17E0:;
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(17ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_1424D1807;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((zf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = r8; uint64_t _r = static_cast<uint64_t>(_a + 1u); r8 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint8_t _a = static_cast<uint8_t>(rdx), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a | _b);
      rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424D17E0;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_1424D1807;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1424D1807:;
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x1424D5320 (67B) - Leaf_1424D5320
uint64_t Leaf_1424D5320(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(0x14278D830ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rdx);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm0);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rcx);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (56LL))), xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (72LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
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

// 0x1424D5690 (47B) - Leaf_1424D5690
uint64_t Leaf_1424D5690(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(0x14278D890ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rdx);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (56LL))), xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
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

// 0x1424DD7A0 (195B) - Leaf_1424DD7A0
uint64_t Leaf_1424DD7A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (232LL))) = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (240LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (248LL))) = static_cast<uint64_t>(rax);
    r11 = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (64LL));
L_1424DD7D0:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (1LL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (1LL));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424DD7F0;
    { uint64_t _a = r11, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424DD7D0;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))) = static_cast<uint8_t>(static_cast<uint8_t>(r11));
L_1424DD7F0:;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(65ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(32ULL));
L_1424DD800:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424DD820;
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424DD800;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
L_1424DD820:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (98LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(128ULL));
L_1424DD830:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (1LL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424DD850;
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424DD830;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
L_1424DD850:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (228LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    return rax;
    return rax;
}

// 0x1424E4BD0 (44B) - Leaf_1424E4BD0
uint64_t Leaf_1424E4BD0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(0x14278D830ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rdx);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL))), xmm0);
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

// 0x1424EE623 (62B) - Leaf_1424EE623
uint64_t Leaf_1424EE623(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
L_1424EE623:;
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1424EE63F;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rbp);
L_1424EE63F:;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424EE623;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x1424F0C43 (109B) - Leaf_1424F0C43
uint64_t Leaf_1424F0C43(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x1424F21AE (128B) - Leaf_1424F21AE
uint64_t Leaf_1424F21AE(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (392LL)))));
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (392LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (400LL))));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (416LL))));
    xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (432LL))));
    xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (448LL))));
    xmm4 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (464LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (400LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (416LL))), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (432LL))), xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (448LL))), xmm3);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (464LL))), xmm4);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (496LL)))));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (480LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (480LL))), xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (496LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1424FAD50 (333B) - Leaf_1424FAD50
uint64_t Leaf_1424FAD50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(952ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(7ULL));
    r10 = static_cast<uint64_t>(rcx);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (48LL))));
    r11 = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (64LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm0);
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))), xmm1);
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
L_1424FAD80:;
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (128LL));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (128LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(128LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(96LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(112LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(80LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(96LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(64LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(80LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(48LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(64LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(32LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(48LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(16LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(32LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(16LL))), xmm1);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424FAD80;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (64LL));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (16LL))), xmm1);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
L_1424FAE00:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (128LL));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (128LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(128LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(96LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(112LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(80LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(96LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(64LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(80LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(48LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(64LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(32LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(48LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(16LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(32LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(16LL))), xmm1);
    { uint64_t _a = r9, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r9 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424FAE00;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL)))));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL))), xmm1);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (1008LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (1008LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (1009LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (1009LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (1000LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (1000LL))) = static_cast<uint64_t>(rax);
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(952ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1424FCFC0 (333B) - Leaf_1424FCFC0
uint64_t Leaf_1424FCFC0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(952ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint64_t>(rdx);
    r8 = static_cast<uint64_t>(rcx);
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424FCFDC;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(952ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_1424FCFDC:;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL))));
    r10 = static_cast<uint32_t>(static_cast<uint32_t>(7ULL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (64LL));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (48LL))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))), xmm1);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
L_1424FD000:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (128LL));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (128LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(128LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(96LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(112LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(80LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(96LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(64LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(80LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(48LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(64LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(32LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(48LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(16LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(32LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(16LL))), xmm1);
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424FD000;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (64LL));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm1);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
L_1424FD070:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (128LL));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (128LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(128LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(96LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(112LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(80LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(96LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(64LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(80LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(48LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(64LL))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(32LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(48LL))), xmm1);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(16LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(32LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + -(16LL))), xmm1);
    { uint64_t _a = r10, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1424FD070;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL)))));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL))), xmm1);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (1008LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (1008LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (1009LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (1009LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (1000LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (1000LL))) = static_cast<uint64_t>(rax);
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(952ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x1425017C0 (44B) - Leaf_1425017C0
uint64_t Leaf_1425017C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
L_1425017C0:;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1425017CF;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))), xmm0);
L_1425017CF:;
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
    if (!zf) goto L_1425017C0;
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

// 0x142506A80 (75B) - Leaf_142506A80
uint64_t Leaf_142506A80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142506AB2;
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r8, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(r8);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_142506AB2:;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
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

// 0x142506B10 (75B) - Leaf_142506B10
uint64_t Leaf_142506B10(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142506B42;
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r8, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(r8);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_142506B42:;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm0);
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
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

// 0x142509980 (68B) - Leaf_142509980
uint64_t Leaf_142509980(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1425099A7;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(r8);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))), xmm0);
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (14LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    goto L_1425099AD;
L_1425099A7:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rax);
L_1425099AD:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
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

// 0x142509BA0 (68B) - Leaf_142509BA0
uint64_t Leaf_142509BA0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142509BC7;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(3ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(r8);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))), xmm0);
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (14LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rcx));
    goto L_142509BCD;
L_142509BC7:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))) = static_cast<uint64_t>(rax);
L_142509BCD:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))));
    rax = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm0);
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

// 0x1425109AB (157B) - Leaf_1425109AB
uint64_t Leaf_1425109AB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1425109C9;
L_1425109B0:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rbx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax)));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r14))))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1425109B0;
L_1425109C9:;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_1425109F8;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax)));
L_1425109E0:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (2LL));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rcx)) + -(2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1425109E0;
L_1425109F8:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142510A38;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
L_142510A10:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r8))))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (2LL));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rcx)) + -(2LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142510A10;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_142510A38:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142510B67 (204B) - Leaf_142510B67
uint64_t Leaf_142510B67(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((cf || zf)) goto L_142510B97;
L_142510B70:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rbx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(rcx) * 4LL))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 4LL))), _mm_castps_pd(xmm0));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 4LL));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(rcx) * 4LL) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_142510B70;
L_142510B97:;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_142510BD3;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_142510BB0:;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r14)))))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (12LL));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)) + -(12LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r14)) + -(4LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rdx)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142510BB0;
L_142510BD3:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rsi)) & (static_cast<uint32_t>(rsi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142510C23;
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
L_142510BF0:;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r8)))))))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (12LL));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)) + -(12LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(r8)) + -(4LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142510BF0;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_142510C23:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1425113CE (83B) - Leaf_1425113CE
uint64_t Leaf_1425113CE(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (352LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (348LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 7u; uint8_t _r = static_cast<uint8_t>(_a << _c); r8 = (r8 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x80ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r8); uint8_t _r = static_cast<uint8_t>(_a - _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142514D52 (224B) - Leaf_142514D52
uint64_t Leaf_142514D52(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL)))); uint32_t _r = static_cast<uint32_t>(_a - 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL)))));
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL))))));
    r10 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = rdx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142514DAC;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r8)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_142514D90;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142514D90;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_142514D97;
L_142514D90:;
    rcx = static_cast<uint64_t>(r8);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_142514D97:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(r9);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r15);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r15);
L_142514DAC:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL))) = static_cast<uint64_t>(rdx);
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))))));
    { uint64_t _a = rdx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142514E0B;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r8)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_142514DEF;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142514DEF;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_142514DF6;
L_142514DEF:;
    rcx = static_cast<uint64_t>(r8);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_142514DF6:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(r9);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r15);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r15);
L_142514E0B:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (32LL))) = static_cast<uint64_t>(rdi);
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14251663A (53B) - Leaf_14251663A
uint64_t Leaf_14251663A(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (108LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (112LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142516702 (83B) - Leaf_142516702
uint64_t Leaf_142516702(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (36LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + -(1LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 31u; uint32_t _r = static_cast<uint32_t>(_a << _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx))))));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142516810 (63B) - Leaf_142516810
uint64_t Leaf_142516810(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (36LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbx))))));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x142516DDB (119B) - Leaf_142516DDB
uint64_t Leaf_142516DDB(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))))));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_142516DE8;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (16LL));
L_142516DE8:;
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142516E29;
    r9 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r9)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_142516E0D;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142516E0D;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    { uint64_t _a = rcx, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_142516E14;
L_142516E0D:;
    rcx = static_cast<uint64_t>(r9);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_142516E14:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(r10);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r12);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r12);
L_142516E29:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rdx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (32LL))) = static_cast<uint64_t>(rbx);
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14251A672 (61B) - Leaf_14251A672
uint64_t Leaf_14251A672(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (336LL)))));
    rdx = static_cast<uint64_t>(0x1425196D0ULL);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rdx);
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (544LL));
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(48LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14252A4E0 (118B) - Leaf_14252A4E0
uint64_t Leaf_14252A4E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (64LL)))));
    { uint8_t _a = static_cast<uint8_t>(r11), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      r11 = (r11 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (72LL)))));
    { uint8_t _a = static_cast<uint8_t>(r9), _b = static_cast<uint8_t>(r9); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      r9 = (r9 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r10), _b = static_cast<uint8_t>(r10); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      r10 = (r10 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 4LL));
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14252A53F;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
L_14252A510:;
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(_mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL))))); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    rdx = (rdx & ~0xFFULL) | (static_cast<uint64_t>((cf) ? 1u : 0u) & 0xFFULL);
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((zf) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(r11), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a | _b);
      r11 = (r11 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_14252A52E;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdx)) & (static_cast<uint8_t>(rdx)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14252A52E;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    goto L_14252A530;
L_14252A52E:;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
L_14252A530:;
    { uint8_t _a = static_cast<uint8_t>(r9), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a | _b);
      r9 = (r9 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(r10), _b = static_cast<uint8_t>(rdx); uint8_t _r = static_cast<uint8_t>(_a | _b);
      r10 = (r10 & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = r8, _b = static_cast<uint64_t>(12ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14252A510;
L_14252A53F:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r10)) & (static_cast<uint8_t>(r10)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((zf) ? 1u : 0u) & 0xFFULL);
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r9); uint8_t _r = static_cast<uint8_t>(_a | _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(r11); uint8_t _r = static_cast<uint8_t>(_a & _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    return rax;
    return rax;
}

// 0x14252A716 (75B) - Leaf_14252A716
uint64_t Leaf_14252A716(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(64ULL));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (12LL)))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - 1u); rcx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(7ULL); uint32_t _r = static_cast<uint32_t>(_a & _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 15u; uint16_t _r = static_cast<uint16_t>(_a << _c); r8 = (r8 & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(rcx)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a ^ _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b);
      rax = (rax & ~0xFFFFULL) | (static_cast<uint64_t>(_r) & 0xFFFFULL);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14252AFA4 (101B) - Leaf_14252AFA4
uint64_t Leaf_14252AFA4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (120LL)))));
    xmm0 = _mm_min_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (120LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (120LL))), xmm0);
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (124LL)))));
    xmm1 = _mm_min_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (124LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (124LL))), xmm1);
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (128LL)))));
    xmm0 = _mm_min_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (128LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (128LL))), xmm0);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (140LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (140LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (140LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (132LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (132LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (132LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (136LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (136LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (136LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14252B14F (101B) - Leaf_14252B14F
uint64_t Leaf_14252B14F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (120LL)))));
    xmm0 = _mm_min_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (120LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (120LL))), xmm0);
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (124LL)))));
    xmm1 = _mm_min_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (124LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (124LL))), xmm1);
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (128LL)))));
    xmm0 = _mm_min_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (128LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (128LL))), xmm0);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (140LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (140LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (140LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (132LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (132LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (132LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (136LL)))));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (136LL)))), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b);
      *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (136LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14252B3D0 (425B) - Leaf_14252B3D0
uint64_t Leaf_14252B3D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint8_t _r = static_cast<uint8_t>(((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (92LL))))) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (108LL));
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (100LL)))));
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (112LL));
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (104LL)))));
    r15 = static_cast<uint64_t>(rcx);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(2ULL));
    if (zf) goto L_14252B4D0;
L_14252B410:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp))))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax) * 4LL));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax) * 4LL));
    rax = static_cast<uint32_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(r10)));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rax) * 4LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r9)) + (static_cast<int64_t>(rdx)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdi)) & (static_cast<uint32_t>(rdi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14252B4B0;
    r11 = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(r11); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r11 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a + 1u); r11 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_14252B440:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r10)) & (static_cast<uint32_t>(r10)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14252B4A4;
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r10)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(r8); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r8 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a + 1u); r8 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_14252B450:;
    xmm5 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))));
    xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))));
    xmm4 = xmm5;
    xmm4 = _mm_shuffle_ps(xmm4, _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), 68);
    xmm2 = xmm3;
    xmm5 = _mm_shuffle_ps(xmm5, _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), 238);
    xmm1 = xmm4;
    xmm2 = _mm_shuffle_ps(xmm2, _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), 68);
    xmm0 = xmm5;
    xmm3 = _mm_shuffle_ps(xmm3, _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), 238);
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm4 = _mm_shuffle_ps(xmm4, xmm2, 136);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = _mm_shuffle_ps(xmm1, xmm2, 221);
    xmm0 = _mm_shuffle_ps(xmm0, xmm3, 221);
    xmm5 = _mm_shuffle_ps(xmm5, xmm3, 136);
    xmm4 = _mm_max_ps(xmm4, xmm1);
    xmm5 = _mm_max_ps(xmm5, xmm0);
    xmm4 = _mm_max_ps(xmm4, xmm5);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), xmm4);
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14252B450;
L_14252B4A4:;
    { uint64_t _a = rdx, _b = r9; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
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
    { uint64_t _a = r11, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14252B440;
L_14252B4B0:;
    { uint32_t _a = static_cast<uint32_t>(r10); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r10 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdi); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rdi = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14252B410;
    goto L_14252B560;
L_14252B4D0:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp))))));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax) * 4LL));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rax) * 4LL));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r10));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rax) * 4LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r11)) + (static_cast<int64_t>(rdx)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdi)) & (static_cast<uint32_t>(rdi)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14252B549;
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(rbx); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rbx = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rbx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_14252B500:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r10)) & (static_cast<uint32_t>(r10)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14252B53D;
    r9 = static_cast<uint32_t>((static_cast<int64_t>(r10)) + -(1LL));
    { uint32_t _a = static_cast<uint32_t>(r9); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r9 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint32_t _a = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a + 1u); r9 = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
L_14252B510:;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    xmm1 = _mm_max_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm0 = _mm_max_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = _mm_max_ss(xmm1, xmm0);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))), xmm1);
    { uint64_t _a = r8, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      r8 = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_14252B510;
L_14252B53D:;
    { uint64_t _a = rdx, _b = r11; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r11; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_14252B500;
L_14252B549:;
    { uint32_t _a = static_cast<uint32_t>(r10); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); r10 = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdi); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 31u; uint32_t _r = static_cast<uint32_t>(_a >> _c); rdi = static_cast<uint32_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); } }
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14252B4D0;
L_14252B560:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14252DDD4 (49B) - Leaf_14252DDD4
uint64_t Leaf_14252DDD4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (560LL));
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(48LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    rsp = static_cast<uint64_t>(r11);
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14252E347 (50B) - Leaf_14252E347
uint64_t Leaf_14252E347(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (512LL));
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(16LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(48LL))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    rsp = static_cast<uint64_t>(r11);
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142537E4F (71B) - Leaf_142537E4F
uint64_t Leaf_142537E4F(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))) = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(96ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (680LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(96ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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

// 0x14253BEFD (72B) - Leaf_14253BEFD
uint64_t Leaf_14253BEFD(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14253C3E0 (161B) - Leaf_14253C3E0
uint64_t Leaf_14253C3E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    rax = static_cast<uint64_t>(rcx);
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    xmm2 = xmm4;
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (12LL)))));
    xmm1 = xmm5;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (24LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (36LL)))));
    xmm0 = xmm6;
    xmm3 = xmm6;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm0 = xmm4;
    xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (20LL)))));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (16LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm1 = xmm5;
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (32LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm4);
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (28LL)))));
    xmm3 = _mm_add_ss(xmm3, xmm0);
    xmm5 = _mm_add_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (44LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm2);
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (40LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm5);
    xmm3 = _mm_add_ss(xmm3, xmm1);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))), xmm3);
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

// 0x14253C490 (137B) - Leaf_14253C490
uint64_t Leaf_14253C490(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    rax = static_cast<uint64_t>(rcx);
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    xmm2 = xmm4;
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    xmm1 = xmm5;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    xmm0 = xmm6;
    xmm3 = xmm6;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (24LL)))));
    xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm0 = xmm4;
    xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (28LL)))));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm1 = xmm5;
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm4);
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (20LL)))));
    xmm3 = _mm_add_ss(xmm3, xmm0);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm2);
    xmm6 = _mm_add_ss(xmm6, xmm5);
    xmm3 = _mm_add_ss(xmm3, xmm1);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))), xmm3);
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

// 0x14253C5F0 (180B) - Leaf_14253C5F0
uint64_t Leaf_14253C5F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    rax = static_cast<uint64_t>(rcx);
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    xmm2 = xmm4;
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    xmm1 = xmm5;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    xmm0 = xmm6;
    xmm3 = xmm6;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm0 = xmm4;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm1 = xmm5;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (20LL)))));
    xmm3 = _mm_add_ss(xmm3, xmm0);
    xmm0 = xmm4;
    xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (40LL)))));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (28LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm2);
    xmm3 = _mm_add_ss(xmm3, xmm1);
    xmm2 = xmm6;
    xmm1 = xmm5;
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (36LL)))));
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (24LL)))));
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (44LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm4);
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm5 = _mm_add_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (12LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))), xmm3);
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm6 = _mm_add_ss(xmm6, xmm5);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm2);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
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

// 0x14253C820 (186B) - Leaf_14253C820
uint64_t Leaf_14253C820(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    xmm3 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    xmm1 = xmm5;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (32LL)))));
    xmm4 = xmm3;
    xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    xmm2 = xmm3;
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (44LL)))));
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    xmm0 = xmm6;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (20LL)))));
    xmm4 = _mm_add_ss(xmm4, xmm0);
    xmm0 = xmm6;
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (12LL)))));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (16LL)))));
    xmm4 = _mm_add_ss(xmm4, xmm1);
    xmm1 = xmm5;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (28LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm3);
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (24LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (40LL)))));
    xmm5 = _mm_add_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (36LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))), xmm4);
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    xmm6 = _mm_add_ss(xmm6, xmm5);
    xmm1 = _mm_move_ss(xmm1, xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 225);
    xmm1 = _mm_move_ss(xmm1, xmm2);
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 225);
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), _mm_castps_pd(xmm1));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), _mm_castps_pd(xmm1));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint64_t>(rcx);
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

// 0x14253C970 (267B) - Leaf_14253C970
uint64_t Leaf_14253C970(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    rax = static_cast<uint64_t>(rcx);
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    xmm3 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (12LL)))));
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (20LL)))));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm2 = _mm_add_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm3 = _mm_add_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm4 = _mm_add_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    xmm5 = _mm_add_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))), xmm6);
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (24LL)))));
    xmm6 = _mm_add_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))), xmm7);
    xmm7 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (28LL)))));
    xmm7 = _mm_add_ss(xmm7, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm8);
    xmm8 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL)))));
    xmm8 = _mm_add_ss(xmm8, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm9);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm10);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm11);
    xmm11 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (44LL)))));
    xmm9 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (36LL)))));
    xmm10 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (40LL)))));
    xmm11 = _mm_add_ss(xmm11, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL)))));
    xmm9 = _mm_add_ss(xmm9, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL)))));
    xmm10 = _mm_add_ss(xmm10, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))), xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL))), xmm11);
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL))), xmm7);
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm8);
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), xmm9);
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))), xmm10);
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))), xmm1);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm2);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), xmm3);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm4);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))), xmm5);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x14253D0AC (60B) - Leaf_14253D0AC
uint64_t Leaf_14253D0AC(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (240LL));
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(16LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(32LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(48LL))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm12 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm13 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(128LL))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14253D260 (431B) - Leaf_14253D260
uint64_t Leaf_14253D260(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rax = static_cast<uint64_t>(rsp);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(136ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(24LL))), xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(40LL))), xmm7);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(56LL))), xmm8);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(72LL))), xmm9);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(88LL))), xmm10);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(104LL))), xmm11);
    xmm11 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(120LL))), xmm12);
    xmm4 = xmm11;
    xmm4 = _mm_div_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm13);
    xmm3 = xmm11;
    xmm3 = _mm_div_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    xmm11 = _mm_div_ss(xmm11, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    xmm8 = xmm4;
    xmm2 = xmm4;
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm6 = xmm4;
    xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    xmm0 = xmm3;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm12 = xmm4;
    xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm1 = xmm3;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm10 = xmm3;
    xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm7 = xmm11;
    xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    xmm13 = xmm11;
    xmm13 = _mm_mul_ss(xmm13, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm9 = xmm11;
    xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm5 = xmm11;
    xmm8 = _mm_mul_ss(xmm8, xmm4);
    xmm10 = _mm_mul_ss(xmm10, xmm3);
    xmm12 = _mm_mul_ss(xmm12, xmm3);
    xmm13 = _mm_mul_ss(xmm13, xmm3);
    xmm3 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL)))));
    xmm5 = _mm_mul_ss(xmm5, xmm2);
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))));
    xmm9 = _mm_mul_ss(xmm9, xmm4);
    xmm4 = xmm11;
    xmm6 = _mm_mul_ss(xmm6, xmm0);
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(2147483648u))));
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    xmm2 = _mm_xor_ps(xmm2, xmm0);
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL)))));
    xmm3 = _mm_xor_ps(xmm3, xmm0);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm10);
    xmm1 = _mm_xor_ps(xmm1, xmm0);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))), xmm12);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm13);
    xmm7 = _mm_mul_ss(xmm7, xmm11);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), xmm6);
    xmm6 = _mm_mul_ss(xmm6, xmm2);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm8);
    xmm8 = _mm_mul_ss(xmm8, xmm2);
    xmm10 = _mm_mul_ss(xmm10, xmm3);
    xmm12 = _mm_mul_ss(xmm12, xmm3);
    xmm13 = _mm_mul_ss(xmm13, xmm3);
    xmm10 = _mm_add_ss(xmm10, xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(24LL))));
    xmm12 = _mm_add_ss(xmm12, xmm8);
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(56LL))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm7);
    xmm7 = _mm_mul_ss(xmm7, xmm1);
    xmm2 = _mm_mul_ss(xmm2, xmm9);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))), xmm4);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL))), xmm5);
    xmm13 = _mm_add_ss(xmm13, xmm2);
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    xmm5 = _mm_mul_ss(xmm5, xmm1);
    xmm10 = _mm_add_ss(xmm10, xmm4);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))), xmm9);
    xmm13 = _mm_add_ss(xmm13, xmm7);
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(40LL))));
    xmm12 = _mm_add_ss(xmm12, xmm5);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), xmm10);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL))), xmm13);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))), xmm12);
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(72LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(88LL))));
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(104LL))));
    xmm12 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(120LL))));
    xmm13 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(136ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x14253D410 (588B) - Leaf_14253D410
uint64_t Leaf_14253D410(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(120ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))), xmm6);
    xmm0 = xmm1;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))), xmm7);
    xmm3 = xmm1;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))), xmm8);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm9);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm10);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm11);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm12);
    xmm12 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm0 = _mm_sub_ss(xmm0, xmm12);
    xmm0 = _mm_and_ps(xmm0, _mm_castsi128_ps(_mm_set_epi64x(9223372034707292159LL, 9223372034707292159LL)));
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(897581056u)))); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (!cf) goto L_14253D520;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(2147483648u))));
    xmm8 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm7 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))), xmm6);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm2);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), xmm8);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))), xmm7);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))), xmm1);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL))), xmm5);
    xmm3 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))));
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL)))));
    xmm3 = _mm_xor_ps(xmm3, xmm0);
    xmm9 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL)))));
    xmm4 = _mm_xor_ps(xmm4, xmm0);
    xmm9 = _mm_xor_ps(xmm9, xmm0);
    xmm10 = xmm3;
    xmm2 = _mm_mul_ss(xmm2, xmm9);
    xmm0 = xmm4;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    xmm11 = xmm3;
    xmm11 = _mm_mul_ss(xmm11, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    xmm6 = _mm_mul_ss(xmm6, xmm9);
    xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm10 = _mm_mul_ss(xmm10, xmm1);
    xmm11 = _mm_add_ss(xmm11, xmm6);
    xmm3 = _mm_mul_ss(xmm3, xmm8);
    xmm10 = _mm_add_ss(xmm10, xmm2);
    xmm9 = _mm_add_ss(xmm9, xmm3);
    xmm10 = _mm_add_ss(xmm10, xmm0);
    xmm0 = xmm4;
    xmm0 = _mm_mul_ss(xmm0, xmm5);
    xmm4 = _mm_mul_ss(xmm4, xmm7);
    xmm11 = _mm_add_ss(xmm11, xmm0);
    xmm9 = _mm_add_ss(xmm9, xmm4);
    goto L_14253D61E;
L_14253D520:;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm3 = _mm_mul_ss(xmm3, xmm3);
    xmm12 = _mm_div_ss(xmm12, xmm3);
    xmm3 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL)))));
    xmm8 = xmm12;
    xmm11 = xmm12;
    xmm11 = _mm_mul_ss(xmm11, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm5 = xmm12;
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm9 = xmm12;
    xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm6 = xmm12;
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    xmm10 = xmm12;
    xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm7 = xmm12;
    xmm9 = _mm_mul_ss(xmm9, xmm0);
    xmm4 = xmm12;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(2147483648u))));
    xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    xmm3 = _mm_xor_ps(xmm3, xmm0);
    xmm7 = _mm_mul_ss(xmm7, xmm1);
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))));
    xmm4 = _mm_mul_ss(xmm4, xmm2);
    xmm1 = _mm_xor_ps(xmm1, xmm0);
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))), xmm11);
    xmm2 = _mm_xor_ps(xmm2, xmm0);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), xmm9);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))), xmm10);
    xmm10 = _mm_mul_ss(xmm10, xmm1);
    xmm11 = _mm_mul_ss(xmm11, xmm3);
    xmm9 = _mm_mul_ss(xmm9, xmm1);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm8);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm5);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm6);
    xmm5 = _mm_mul_ss(xmm5, xmm3);
    xmm6 = _mm_mul_ss(xmm6, xmm1);
    xmm8 = _mm_mul_ss(xmm8, xmm3);
    xmm10 = _mm_add_ss(xmm10, xmm5);
    xmm11 = _mm_add_ss(xmm11, xmm6);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))), xmm7);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL))), xmm4);
    xmm9 = _mm_add_ss(xmm9, xmm8);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm12);
    xmm12 = _mm_mul_ss(xmm12, xmm2);
    xmm4 = _mm_mul_ss(xmm4, xmm2);
    xmm7 = _mm_mul_ss(xmm7, xmm2);
    xmm10 = _mm_add_ss(xmm10, xmm12);
    xmm11 = _mm_add_ss(xmm11, xmm4);
    xmm9 = _mm_add_ss(xmm9, xmm7);
L_14253D61E:;
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), xmm9);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))), xmm11);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm12 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL))), xmm10);
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(120ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x14253D660 (150B) - Leaf_14253D660
uint64_t Leaf_14253D660(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(2147483648u))));
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL)))));
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL)))));
    xmm5 = _mm_xor_ps(xmm5, xmm0);
    xmm4 = _mm_xor_ps(xmm4, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL)))));
    xmm2 = xmm5;
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm6 = _mm_xor_ps(xmm6, xmm0);
    xmm0 = xmm6;
    xmm3 = xmm5;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm1 = xmm4;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm0 = xmm6;
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm1 = xmm4;
    xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm5 = _mm_add_ss(xmm5, xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm3 = _mm_add_ss(xmm3, xmm0);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), xmm2);
    xmm5 = _mm_add_ss(xmm5, xmm4);
    xmm3 = _mm_add_ss(xmm3, xmm1);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL))), xmm5);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))), xmm3);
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

// 0x14253DF99 (89B) - Leaf_14253DF99
uint64_t Leaf_14253DF99(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm2 = xmm0;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm2 = _mm_move_ss(xmm2, _mm_sqrt_ss(xmm1));
    xmm0 = _mm_div_ss(xmm0, xmm2);
    xmm6 = xmm2;
    xmm1 = xmm0;
    xmm0 = _mm_mul_ss(xmm0, xmm4);
    xmm1 = _mm_mul_ss(xmm1, xmm5);
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    xmm6 = _mm_div_ss(xmm6, xmm3);
    xmm1 = _mm_add_ss(xmm1, xmm0);
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    xmm3 = _mm_sub_ss(xmm3, xmm1);
    { float _fa = _mm_cvtss_f32(xmm3), _fb = _mm_cvtss_f32(xmm0); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((!cf && !zf)) goto L_14253DFDE;
    xmm3 = _mm_xor_ps(xmm3, xmm3);
L_14253DFDE:;
    xmm2 = _mm_div_ss(xmm2, xmm3);
    xmm2 = _mm_add_ss(xmm2, xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm0 = xmm2;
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

// 0x14253E070 (120B) - Leaf_14253E070
uint64_t Leaf_14253E070(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm8);
    xmm3 = xmm0;
    xmm3 = _mm_move_ss(xmm3, _mm_sqrt_ss(xmm2));
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm2 = _mm_div_ss(xmm2, xmm3);
    xmm8 = xmm3;
    xmm0 = xmm2;
    xmm1 = xmm2;
    xmm1 = _mm_mul_ss(xmm1, xmm6);
    xmm0 = _mm_mul_ss(xmm0, xmm5);
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    xmm2 = _mm_mul_ss(xmm2, xmm7);
    xmm1 = _mm_add_ss(xmm1, xmm0);
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    xmm8 = _mm_div_ss(xmm8, xmm4);
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    xmm1 = _mm_add_ss(xmm1, xmm2);
    xmm4 = _mm_sub_ss(xmm4, xmm1);
    { float _fa = _mm_cvtss_f32(xmm4), _fb = _mm_cvtss_f32(xmm0); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((!cf && !zf)) goto L_14253E0C8;
    xmm4 = _mm_xor_ps(xmm4, xmm4);
L_14253E0C8:;
    xmm3 = _mm_div_ss(xmm3, xmm4);
    xmm3 = _mm_add_ss(xmm3, xmm8);
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm0 = xmm3;
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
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

// 0x14253E100 (182B) - Leaf_14253E100
uint64_t Leaf_14253E100(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm3 = xmm1;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    xmm0 = _mm_sub_ss(xmm0, xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    xmm3 = _mm_mul_ss(xmm3, xmm1);
    xmm4 = xmm0;
    xmm5 = xmm0;
    xmm4 = _mm_mul_ss(xmm4, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1077936128u))));
    xmm5 = _mm_mul_ss(xmm5, xmm0);
    xmm6 = xmm4;
    xmm3 = _mm_mul_ss(xmm3, xmm1);
    xmm6 = _mm_mul_ss(xmm6, xmm0);
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    xmm5 = _mm_mul_ss(xmm5, xmm0);
    xmm0 = xmm3;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm6 = _mm_mul_ss(xmm6, xmm1);
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    xmm1 = xmm5;
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    xmm2 = xmm4;
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL)))));
    rax = static_cast<uint64_t>(rdx);
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm0 = xmm6;
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (4LL)))));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    xmm6 = _mm_add_ss(xmm6, xmm5);
    xmm1 = _mm_add_ss(xmm1, xmm0);
    xmm6 = _mm_add_ss(xmm6, xmm4);
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm6 = _mm_add_ss(xmm6, xmm3);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm2);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL))), xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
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

// 0x14253E1C0 (233B) - Leaf_14253E1C0
uint64_t Leaf_14253E1C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm3 = xmm1;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    xmm0 = _mm_sub_ss(xmm0, xmm1);
    xmm3 = _mm_mul_ss(xmm3, xmm1);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm6);
    xmm4 = xmm0;
    xmm3 = _mm_mul_ss(xmm3, xmm1);
    xmm4 = _mm_mul_ss(xmm4, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1077936128u))));
    xmm5 = xmm0;
    xmm5 = _mm_mul_ss(xmm5, xmm0);
    xmm6 = xmm4;
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    xmm6 = _mm_mul_ss(xmm6, xmm0);
    xmm5 = _mm_mul_ss(xmm5, xmm0);
    xmm0 = xmm3;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm6 = _mm_mul_ss(xmm6, xmm1);
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    xmm1 = xmm5;
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    xmm2 = xmm4;
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm0 = xmm6;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    xmm0 = xmm5;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm1 = xmm4;
    xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))));
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL)))));
    rax = static_cast<uint64_t>(rdx);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), xmm2);
    xmm2 = xmm6;
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (8LL)))));
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (4LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm5);
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm0 = xmm3;
    xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm4);
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm6 = _mm_add_ss(xmm6, xmm3);
    xmm2 = _mm_add_ss(xmm2, xmm0);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))), xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL))), xmm2);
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

// 0x14253E330 (217B) - Leaf_14253E330
uint64_t Leaf_14253E330(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    xmm4 = xmm1;
    xmm3 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r9))))));
    xmm4 = _mm_mul_ss(xmm4, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1077936128u))));
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm6);
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL)))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm8);
    xmm8 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    xmm8 = _mm_sub_ss(xmm8, xmm1);
    xmm0 = _mm_sub_ss(xmm0, xmm2);
    xmm5 = xmm8;
    xmm5 = _mm_mul_ss(xmm5, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1077936128u))));
    xmm0 = _mm_mul_ss(xmm0, xmm4);
    xmm5 = _mm_mul_ss(xmm5, xmm8);
    xmm8 = _mm_mul_ss(xmm8, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1086324736u))));
    xmm8 = _mm_mul_ss(xmm8, xmm1);
    xmm1 = xmm2;
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (4LL)))));
    xmm1 = _mm_sub_ss(xmm1, xmm3);
    xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (4LL)))));
    xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    xmm1 = _mm_mul_ss(xmm1, xmm8);
    xmm2 = _mm_mul_ss(xmm2, xmm5);
    xmm3 = _mm_mul_ss(xmm3, xmm5);
    xmm1 = _mm_add_ss(xmm1, xmm3);
    xmm1 = _mm_add_ss(xmm1, xmm0);
    xmm0 = xmm6;
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)) + (4LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm1);
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (4LL)))));
    rax = static_cast<uint64_t>(rcx);
    xmm0 = _mm_mul_ss(xmm0, xmm8);
    xmm1 = _mm_sub_ss(xmm1, xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm1 = _mm_mul_ss(xmm1, xmm4);
    xmm2 = _mm_add_ss(xmm2, xmm1);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))), xmm2);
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

// 0x14253E669 (168B) - Leaf_14253E669
uint64_t Leaf_14253E669(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm8);
    xmm8 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm4 = xmm3;
    xmm4 = _mm_mul_ss(xmm4, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1077936128u))));
    xmm8 = _mm_sub_ss(xmm8, xmm3);
    xmm4 = _mm_mul_ss(xmm4, xmm3);
    xmm5 = xmm8;
    xmm5 = _mm_mul_ss(xmm5, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1077936128u))));
    xmm0 = _mm_mul_ss(xmm0, xmm4);
    xmm5 = _mm_mul_ss(xmm5, xmm8);
    xmm8 = _mm_mul_ss(xmm8, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1086324736u))));
    xmm8 = _mm_mul_ss(xmm8, xmm3);
    xmm3 = xmm1;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm3 = _mm_sub_ss(xmm3, xmm2);
    xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm3 = _mm_mul_ss(xmm3, xmm8);
    xmm2 = _mm_mul_ss(xmm2, xmm5);
    xmm1 = _mm_mul_ss(xmm1, xmm4);
    xmm3 = _mm_add_ss(xmm3, xmm2);
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm3 = _mm_add_ss(xmm3, xmm0);
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm2 = _mm_mul_ss(xmm2, xmm5);
    xmm0 = _mm_mul_ss(xmm0, xmm8);
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm0 = xmm3;
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm0 = _mm_unpacklo_ps(xmm0, xmm2);
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), _mm_castps_pd(xmm0));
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

// 0x14253EA32 (160B) - Leaf_14253EA32
uint64_t Leaf_14253EA32(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm6);
    xmm0 = _mm_sub_ss(xmm0, xmm7);
    xmm3 = xmm7;
    xmm3 = _mm_mul_ss(xmm3, xmm7);
    xmm4 = xmm0;
    xmm3 = _mm_mul_ss(xmm3, xmm7);
    xmm4 = _mm_mul_ss(xmm4, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1077936128u))));
    xmm5 = xmm0;
    xmm5 = _mm_mul_ss(xmm5, xmm0);
    xmm6 = xmm4;
    xmm4 = _mm_mul_ss(xmm4, xmm7);
    xmm6 = _mm_mul_ss(xmm6, xmm0);
    xmm5 = _mm_mul_ss(xmm5, xmm0);
    xmm6 = _mm_mul_ss(xmm6, xmm7);
    xmm0 = xmm5;
    xmm4 = _mm_mul_ss(xmm4, xmm7);
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm2 = xmm6;
    xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm1 = xmm4;
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    xmm0 = xmm3;
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm5);
    xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm2 = _mm_add_ss(xmm2, xmm1);
    xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm6 = _mm_add_ss(xmm6, xmm4);
    xmm2 = _mm_add_ss(xmm2, xmm0);
    xmm6 = _mm_add_ss(xmm6, xmm3);
    xmm0 = xmm2;
    xmm0 = _mm_unpacklo_ps(xmm0, xmm6);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), _mm_castps_pd(xmm0));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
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

// 0x14253EFF0 (67B) - Leaf_14253EFF0
uint64_t Leaf_14253EFF0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), xmm2);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (12LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (160LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm12 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm13 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm14 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(128LL))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14253F2F0 (83B) - Leaf_14253F2F0
uint64_t Leaf_14253F2F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), _mm_castps_pd(xmm0));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))), _mm_castps_pd(xmm1));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))), _mm_castps_pd(xmm0));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))), _mm_castps_pd(xmm1));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint64_t>(rax);
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (176LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm13 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm14 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(128LL))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14253F6B0 (113B) - Leaf_14253F6B0
uint64_t Leaf_14253F6B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (12LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (20LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (36LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (44LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL))) = static_cast<uint64_t>(rax);
    xmm15 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (208LL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL)))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(64LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(80LL))));
    xmm11 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(96LL))));
    xmm12 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(112LL))));
    xmm14 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + -(128LL))));
    rsp = static_cast<uint64_t>(r11);
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14253FFF9 (90B) - Leaf_14253FFF9
uint64_t Leaf_14253FFF9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    xmm0 = xmm5;
    xmm2 = _mm_sub_ss(xmm2, xmm1);
    xmm0 = _mm_sub_ss(xmm0, xmm4);
    xmm0 = _mm_sub_ss(xmm0, xmm5);
    xmm0 = _mm_mul_ss(xmm0, xmm2);
    xmm0 = _mm_add_ss(xmm0, xmm5);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm0);
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm1);
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rax);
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

// 0x1425400E8 (216B) - Leaf_1425400E8
uint64_t Leaf_1425400E8(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm7);
    xmm7 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm0 = _mm_sub_ss(xmm0, xmm7);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm2);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_and_ps(xmm0, _mm_castsi128_ps(_mm_set_epi64x(9223372034707292159LL, 9223372034707292159LL)));
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(880803840u)))); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_14254014F;
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm0 = xmm5;
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm4 = _mm_add_ss(xmm4, xmm6);
    xmm3 = xmm7;
    xmm3 = _mm_sub_ss(xmm3, xmm10);
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm0 = _mm_mul_ss(xmm0, xmm3);
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm0);
    xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm4 = _mm_mul_ss(xmm4, xmm3);
    xmm4 = _mm_add_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), xmm4);
L_14254014F:;
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    xmm0 = xmm2;
    xmm0 = _mm_sub_ss(xmm0, xmm7);
    xmm0 = _mm_and_ps(xmm0, _mm_castsi128_ps(_mm_set_epi64x(9223372034707292159LL, 9223372034707292159LL)));
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(880803840u)))); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_1425401A8;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm7 = _mm_sub_ss(xmm7, xmm2);
    xmm3 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm0 = _mm_sub_ss(xmm0, xmm5);
    xmm3 = _mm_sub_ss(xmm3, xmm6);
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    xmm0 = _mm_mul_ss(xmm0, xmm7);
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm0);
    xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm3 = _mm_mul_ss(xmm3, xmm7);
    xmm3 = _mm_add_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))), xmm3);
L_1425401A8:;
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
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

// 0x1425401C0 (56B) - Leaf_1425401C0
uint64_t Leaf_1425401C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm10 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), _mm_castps_pd(xmm0));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), _mm_castps_pd(xmm1));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), _mm_castps_pd(xmm0));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))), _mm_castps_pd(xmm1));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))) = static_cast<uint64_t>(rax);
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

// 0x1425403E7 (92B) - Leaf_1425403E7
uint64_t Leaf_1425403E7(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), _mm_castps_pd(xmm0));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (44LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))) = static_cast<uint64_t>(rax);
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm13 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x142540610 (537B) - Leaf_142540610
uint64_t Leaf_142540610(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm5 = xmm2;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(872415232u))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))), xmm6);
    xmm6 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))), xmm7);
    xmm0 = _mm_sub_ss(xmm0, xmm6);
    xmm7 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    xmm1 = _mm_sub_ss(xmm1, xmm7);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm8);
    xmm8 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(2147483647u))));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))), xmm9);
    xmm9 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(880803840u))));
    xmm0 = _mm_mul_ss(xmm0, xmm0);
    xmm1 = _mm_mul_ss(xmm1, xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))), xmm12);
    xmm12 = xmm3;
    xmm1 = _mm_add_ss(xmm1, xmm0);
    xmm0 = xmm1;
    xmm0 = _mm_and_ps(xmm0, xmm8);
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(xmm9); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_1425406AE;
    { float _fa = _mm_cvtss_f32(xmm5), _fb = _mm_cvtss_f32(xmm4); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((cf || zf)) goto L_1425406AE;
    xmm0 = xmm1;
    xmm2 = xmm0;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    xmm2 = _mm_move_ss(xmm2, _mm_sqrt_ss(xmm1));
    xmm1 = xmm5;
    xmm1 = _mm_max_ss(xmm1, xmm0);
    xmm3 = xmm2;
    xmm2 = _mm_div_ss(xmm2, xmm5);
    xmm3 = _mm_div_ss(xmm3, xmm1);
    xmm3 = _mm_add_ss(xmm3, xmm2);
    goto L_1425406B1;
L_1425406AE:;
    xmm3 = _mm_xor_ps(xmm3, xmm3);
L_1425406B1:;
    xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm3 = _mm_add_ss(xmm3, xmm12);
    xmm0 = xmm6;
    xmm1 = xmm7;
    xmm0 = _mm_mul_ss(xmm0, xmm6);
    xmm1 = _mm_mul_ss(xmm1, xmm7);
    xmm1 = _mm_add_ss(xmm1, xmm0);
    xmm1 = _mm_and_ps(xmm1, xmm8);
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm9); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_1425407E0;
    { float _fa = _mm_cvtss_f32(xmm3), _fb = _mm_cvtss_f32(xmm4); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((cf || zf)) goto L_1425407E0;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    xmm5 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm6 = _mm_mul_ss(xmm6, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1051372203u))));
    xmm7 = _mm_mul_ss(xmm7, _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1051372203u))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), _mm_castps_pd(xmm0));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), _mm_castps_pd(xmm1));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), _mm_castps_pd(xmm0));
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    xmm0 = _mm_sub_ss(xmm0, xmm5);
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))), xmm3);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    xmm0 = _mm_and_ps(xmm0, xmm8);
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(xmm9); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_14254077F;
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL)))));
    xmm0 = xmm6;
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    xmm4 = _mm_add_ss(xmm4, xmm7);
    xmm3 = xmm5;
    xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    xmm0 = _mm_mul_ss(xmm0, xmm3);
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), xmm0);
    xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    xmm4 = _mm_mul_ss(xmm4, xmm3);
    xmm4 = _mm_add_ss(xmm4, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (12LL))), xmm4);
L_14254077F:;
    xmm4 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))));
    xmm0 = xmm4;
    xmm0 = _mm_sub_ss(xmm0, xmm5);
    xmm0 = _mm_and_ps(xmm0, xmm8);
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(xmm9); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_1425407D5;
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))));
    xmm5 = _mm_sub_ss(xmm5, xmm4);
    xmm3 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (28LL)))));
    xmm0 = _mm_sub_ss(xmm0, xmm6);
    xmm3 = _mm_sub_ss(xmm3, xmm7);
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    xmm0 = _mm_mul_ss(xmm0, xmm5);
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), xmm0);
    xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    xmm3 = _mm_mul_ss(xmm3, xmm5);
    xmm3 = _mm_add_ss(xmm3, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL)))));
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))), xmm3);
L_1425407D5:;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    goto L_142540809;
L_1425407E0:;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), _mm_castps_pd(xmm0));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))), _mm_castps_pd(xmm1));
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))), _mm_castps_pd(xmm0));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL))), _mm_castps_pd(xmm1));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL))) = static_cast<uint64_t>(rax);
L_142540809:;
    xmm6 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))));
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    xmm9 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))));
    xmm12 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)))));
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

// 0x142540990 (258B) - Leaf_142540990
uint64_t Leaf_142540990(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    xmm0 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    rdx = static_cast<uint64_t>(rcx);
    { float _fa = _mm_cvtss_f32(xmm0), _fb = _mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(872415232u)))); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((cf || zf)) goto L_142540A8D;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142540A74;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (zf) goto L_142540A45;
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_142540A74;
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm0); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((cf || zf)) goto L_1425409DF;
    rax = static_cast<uint32_t>(static_cast<uint8_t>(r8));
L_1425409D6:;
    xmm1 = _mm_sub_ss(xmm1, xmm0);
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm0); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((!cf && !zf)) goto L_1425409D6;
L_1425409DF:;
    xmm2 = _mm_xor_ps(xmm2, xmm2);
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm2); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (!cf) goto L_1425409F7;
L_1425409E7:;
    xmm1 = _mm_add_ss(xmm1, xmm0);
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm2); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_1425409E7;
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), xmm1);
    goto L_142540A04;
L_1425409F7:;
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), xmm1);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142540A8D;
L_142540A04:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(4ULL));
L_142540A10:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (8LL));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142540A10;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (24LL))))))));
    xmm3 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))))))));
    xmm2 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))))))));
    xmm1 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL))))))));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))), _mm_castps_pd(xmm0));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))), _mm_castps_pd(xmm1));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL))), _mm_castps_pd(xmm2));
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (24LL))), _mm_castps_pd(xmm3));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_142540A45:;
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL)))));
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm0); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((cf || zf)) goto L_142540A59;
L_142540A50:;
    xmm1 = _mm_sub_ss(xmm1, xmm0);
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm0); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((!cf && !zf)) goto L_142540A50;
L_142540A59:;
    xmm2 = _mm_xor_ps(xmm2, xmm2);
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm2); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (!cf) goto L_142540A6A;
L_142540A61:;
    xmm1 = _mm_add_ss(xmm1, xmm0);
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm2); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_142540A61;
L_142540A6A:;
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), xmm1);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_142540A74:;
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL)))));
    xmm2 = _mm_xor_ps(xmm2, xmm2);
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm2); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_142540A88;
    xmm0 = _mm_min_ss(xmm0, xmm1);
    xmm2 = xmm0;
L_142540A88:;
    _mm_store_ss(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (36LL))), xmm2);
L_142540A8D:;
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

// 0x142542BD0 (135B) - Leaf_142542BD0
uint64_t Leaf_142542BD0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _a = rax, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_142542C3C;
L_142542BF2:;
    r11 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint8_t _r = static_cast<uint8_t>(((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (16LL))))) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142542C33;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    r10 = static_cast<uint64_t>(rdi);
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _a = r10, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_142542C10:;
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(r10))))));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_142542C26;
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_142542C10;
L_142542C26:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r9)) & (static_cast<uint32_t>(r9)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_142542C33;
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_142542C4A;
    rbx = static_cast<uint64_t>(r11);
L_142542C33:;
    { uint64_t _a = rax, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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
    if (!zf) goto L_142542BF2;
L_142542C3C:;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
L_142542C4A:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
    return rax;
}

// 0x14254678D (42B) - Leaf_14254678D
uint64_t Leaf_14254678D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + -(1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rcx));
    rax = static_cast<uint64_t>(rsi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint64_t _r = static_cast<uint64_t>((r15) & (r15));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1425467A8;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
L_1425467A8:;
    rax = static_cast<uint64_t>(rsi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142559890 (231B) - Leaf_142559890
uint64_t Leaf_142559890(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rdi);
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (184LL)))));
    rbx = static_cast<uint64_t>(rdx);
    r11 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (200LL)))));
    rdi = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (192LL)))));
    { uint64_t _a = r11, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r11 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1425598C0:;
    r10 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(r11))))));
    { uint32_t _a = static_cast<uint32_t>(r10), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      r10 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1425598D6;
    { uint64_t _a = r8; uint64_t _r = static_cast<uint64_t>(_a + 1u); r8 = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r9)) & (static_cast<uint32_t>(r9)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1425598C0;
L_1425598D6:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r10)) & (static_cast<uint32_t>(r10)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_142559907;
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142559914;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (208LL)))));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142559907;
    { uint64_t _a = r8, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1425598F0:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r8))))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_142559903;
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a + 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rcx)) & (static_cast<uint32_t>(rcx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1425598F0;
L_142559903:;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14255991E;
L_142559907:;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b);
      rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
L_142559914:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (208LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_142559907;
L_14255991E:;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (208LL)))));
    rdx = static_cast<uint64_t>(18446744073709551615ULL);
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14255993A;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (216LL)))), _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14255996A;
L_14255993A:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (240LL)))));
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_142559952;
    { uint64_t _a = rcx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (232LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_142559907;
L_142559952:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (216LL)))));
    { uint64_t _a = rax, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14255996A;
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b);
      rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rax, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (232LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_142559907;
L_14255996A:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL)))));
    return rax;
    return rax;
}

// 0x14255A471 (342B) - Leaf_14255A471
uint64_t Leaf_14255A471(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (1944LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(1872ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14255BD8B (46B) - Leaf_14255BD8B
uint64_t Leaf_14255BD8B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false;
    (void)pf;
    { uint64_t _r = static_cast<uint64_t>((r9) & (r9));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14255BD9D;
    _mm_store_sd(reinterpret_cast<double*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (128LL))), _mm_castps_pd(xmm7));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (120LL))) = static_cast<uint64_t>(r9);
L_14255BD9D:;
    xmm7 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (752LL))));
    xmm8 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (736LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(840ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14255CD55 (46B) - Leaf_14255CD55
uint64_t Leaf_14255CD55(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
      rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b);
      rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rdi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b);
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
