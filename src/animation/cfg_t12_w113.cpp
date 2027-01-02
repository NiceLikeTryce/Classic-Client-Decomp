#include "wow/animation.h"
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

// 0x140E74610 (96B) - Cfg2Fn_140E74610
uint64_t Cfg2Fn_140E74610(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FB50ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FD00ULL)));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E746B7;
    rcx = 0xFF51AFD7ED558CCDULL;
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rcx)));
    rdx = static_cast<uint64_t>(rax);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = 0xC4CEB9FE1A85EC53ULL;
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(rax)));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FCF8ULL)));
    rcx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a - 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E746A1;
L_140E74690:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E746A1;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E74690;
L_140E746A1:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E746B7;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E73E90ULL, rcx, rdx, r8, r9);
    goto L_140E746CB;
L_140E746B7:;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D88ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E746CB;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D98ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E746DA;
L_140E746CB:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E73E90ULL, rcx, rdx, r8, r9);
L_140E746DA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FD30ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x140E46580 (95B) - Cfg2Fn_140E46580
uint64_t Cfg2Fn_140E46580(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FB50ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FD00ULL)));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E46627;
    rcx = 0xFF51AFD7ED558CCDULL;
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rcx)));
    rdx = static_cast<uint64_t>(rax);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = 0xC4CEB9FE1A85EC53ULL;
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(rax)));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FCF8ULL)));
    rcx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a - 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E46611;
L_140E46600:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E46611;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E46600;
L_140E46611:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E46627;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E43230ULL, rcx, rdx, r8, r9);
    goto L_140E4663B;
L_140E46627:;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D88ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E4663B;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D98ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E4664A;
L_140E4663B:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E43230ULL, rcx, rdx, r8, r9);
L_140E4664A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FD30ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x140E7B1E0 (95B) - Cfg2Fn_140E7B1E0
uint64_t Cfg2Fn_140E7B1E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FB50ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FD00ULL)));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7B287;
    rcx = 0xFF51AFD7ED558CCDULL;
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rcx)));
    rdx = static_cast<uint64_t>(rax);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = 0xC4CEB9FE1A85EC53ULL;
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(rax)));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FCF8ULL)));
    rcx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a - 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7B271;
L_140E7B260:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7B271;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E7B260;
L_140E7B271:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7B287;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E79AA0ULL, rcx, rdx, r8, r9);
    goto L_140E7B29B;
L_140E7B287:;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D88ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7B29B;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D98ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7B2AA;
L_140E7B29B:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E79AA0ULL, rcx, rdx, r8, r9);
L_140E7B2AA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FD30ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x140E889C0 (95B) - Cfg2Fn_140E889C0
uint64_t Cfg2Fn_140E889C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FB50ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FD00ULL)));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E88A67;
    rcx = 0xFF51AFD7ED558CCDULL;
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rcx)));
    rdx = static_cast<uint64_t>(rax);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = 0xC4CEB9FE1A85EC53ULL;
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(rax)));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FCF8ULL)));
    rcx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a - 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E88A51;
L_140E88A40:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E88A51;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E88A40;
L_140E88A51:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E88A67;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E87C60ULL, rcx, rdx, r8, r9);
    goto L_140E88A7B;
L_140E88A67:;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D88ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E88A7B;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D98ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E88A8A;
L_140E88A7B:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E87C60ULL, rcx, rdx, r8, r9);
L_140E88A8A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FD30ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x140E8B140 (95B) - Cfg2Fn_140E8B140
uint64_t Cfg2Fn_140E8B140(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FB50ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FD00ULL)));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E8B1E7;
    rcx = 0xFF51AFD7ED558CCDULL;
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rcx)));
    rdx = static_cast<uint64_t>(rax);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = 0xC4CEB9FE1A85EC53ULL;
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(rax)));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FCF8ULL)));
    rcx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a - 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E8B1D1;
L_140E8B1C0:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E8B1D1;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E8B1C0;
L_140E8B1D1:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E8B1E7;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E88F70ULL, rcx, rdx, r8, r9);
    goto L_140E8B1FB;
L_140E8B1E7:;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D88ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E8B1FB;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D98ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E8B20A;
L_140E8B1FB:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E88F70ULL, rcx, rdx, r8, r9);
L_140E8B20A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FD30ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x140E42C7D (92B) - Cfg2Fn_140E42C7D
uint64_t Cfg2Fn_140E42C7D(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    goto L_140E42C7D;
L_140E42C17:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_140E42C7D:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E42C17;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E42A00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL)))), _b = static_cast<uint8_t>(rsi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E42CD0;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E42CD0;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + -(6LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142C21B00ULL);
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rsi);
L_140E42CD0:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rsi));
    return Call4(0x140E42C17ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E598D4 (92B) - Cfg2Fn_140E598D4
uint64_t Cfg2Fn_140E598D4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0x5C8FE858BED75D54ULL;
L_140E59910:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59A94;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E59953:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59967;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59953;
L_140E59967:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E59A8A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E59980:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E599D8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E599D8;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E599D8;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E599D8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E599D8;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E599D8:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59A48;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59A48;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59A42;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59A42;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E59A42;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E59A42:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E59A48:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E59A64;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E59A64:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E59A8A;
L_140E59A72:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59980;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59A72;
L_140E59A8A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E59A94:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59910;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E746F0 (80B) - Cfg2Fn_140E746F0
uint64_t Cfg2Fn_140E746F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FB50ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FD00ULL)));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74797;
    rcx = 0xFF51AFD7ED558CCDULL;
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(rcx)));
    rdx = static_cast<uint64_t>(rax);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = 0xC4CEB9FE1A85EC53ULL;
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(rax)));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142B9FCF8ULL)));
    rcx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(33ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax; uint64_t _r = static_cast<uint64_t>(_a - 1u); rax = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx) * 8LL));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74781;
L_140E74770:;
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E74781;
    rdx = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax))))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E74770;
L_140E74781:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74797;
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E74130ULL, rcx, rdx, r8, r9);
    goto L_140E747AB;
L_140E74797:;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D88ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E747AB;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142D20D98ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E747BA;
L_140E747AB:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(0x142D20D80ULL);
    rax = Call4(0x140E74130ULL, rcx, rdx, r8, r9);
L_140E747BA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    rax = Call4(0x14095FD30ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x140E883E0 (69B) - Cfg2Fn_140E883E0
uint64_t Cfg2Fn_140E883E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rcx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(536ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint64_t _a = r13; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r13 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r13, _b = r15; uint64_t _r = static_cast<uint64_t>(_a + _b); r13 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (592LL))) = static_cast<uint64_t>(r13);
    { uint64_t _a = r15, _b = r13; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E886A9;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (528LL))) = static_cast<uint64_t>(rsi);
    rsi = 0x70B27B8FE1B7DE38ULL;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r14);
L_140E88450:;
    rdx = static_cast<uint64_t>(r15);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E8867C;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rdi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E88493:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E884A7;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E88493;
L_140E884A7:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E8866A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r13 = 0x70B27B8FE1B7DE38ULL;
L_140E884D0:;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E88529;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E88529;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E88529;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E88529;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E88529;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E88529:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E88562;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E88576;
L_140E88562:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12))))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E88576:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E8859A;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E885AF;
L_140E8859A:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (4LL)))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E885AF:;
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rbp)));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E8860F;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E8860F;
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rsi);
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E88609;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E88609;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rsi);
    if (zf) goto L_140E88609;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E88609:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E8860F:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E8862A;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E8862A:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E88658;
L_140E88640:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E884D0;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E88640;
L_140E88658:;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (592LL)))));
    rsi = 0x70B27B8FE1B7DE38ULL;
L_140E8866A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
L_140E8867C:;
    { uint64_t _a = r15, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r15, _b = r13; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E88450;
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (528LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
L_140E886A9:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(536ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E64A50 (67B) - Cfg2Fn_140E64A50
uint64_t Cfg2Fn_140E64A50(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>(r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rcx);
    rdi = static_cast<uint64_t>(rcx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r9);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rbp = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rdx);
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E64A9E;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_140E64AFC;
L_140E64A9E:;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64ABB;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    r8 = static_cast<uint64_t>(rbp);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E64AFC;
L_140E64ABB:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64ADD;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64AFC;
L_140E64ADD:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (40LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (44LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E64AFC;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (44LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E64AFC:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E64B13;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_140E64B71;
L_140E64B13:;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64B30;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    r8 = static_cast<uint64_t>(rbp);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E64B71;
L_140E64B30:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64B52;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64B71;
L_140E64B52:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (48LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (52LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E64B71;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (52LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E64B71:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E64B88;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_140E64BE6;
L_140E64B88:;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64BA5;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    r8 = static_cast<uint64_t>(rbp);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E64BE6;
L_140E64BA5:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64BC7;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64BE6;
L_140E64BC7:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (56LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (60LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E64BE6;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (60LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E64BE6:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E64BFD;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_140E64C5B;
L_140E64BFD:;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64C1A;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    r8 = static_cast<uint64_t>(rbp);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E64C5B;
L_140E64C1A:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E64C3C;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E64C5B;
L_140E64C3C:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (64LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (68LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E64C5B;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (68LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E64C5B:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (72LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (120LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (168LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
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

// 0x140E43230 (66B) - Cfg2Fn_140E43230
uint64_t Cfg2Fn_140E43230(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    r13 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (8LL)))));
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r12, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E434A5;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0xBCEFD91631407D33ULL;
L_140E432A0:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43478;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E432E3:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E432F7;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E432E3;
L_140E432F7:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E4346E;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r12 = 0xBCEFD91631407D33ULL;
L_140E43320:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E43379;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43379;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43379;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43379;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E43379;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E43379:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r12);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rsi);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E433B1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E433BE;
L_140E433B1:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rax = Call4(0x14058FC10ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E433BE:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E4341B;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E4341B;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43415;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43415;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E43415;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E43415:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E4341B:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E43436;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E43436:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E4345C;
L_140E43444:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43320;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43444;
L_140E4345C:;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0xBCEFD91631407D33ULL;
L_140E4346E:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E43478:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E432A0;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
L_140E434A5:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E43990 (66B) - Cfg2Fn_140E43990
uint64_t Cfg2Fn_140E43990(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    r13 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (8LL)))));
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r12, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E43C11;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0x156590868588D96CULL;
L_140E43A00:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43BE4;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E43A43:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43A57;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43A43;
L_140E43A57:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E43BDA;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r12 = 0x156590868588D96CULL;
L_140E43A80:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E43AD9;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43AD9;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43AD9;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43AD9;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E43AD9;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E43AD9:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r12);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rsi);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E43B11;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E43B26;
L_140E43B11:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_castpd_ps(_mm_cvtsi64_sd(_mm_castps_pd(xmm1), static_cast<int64_t>(rax)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E43B26:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43B83;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43B83;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43B7D;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43B7D;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E43B7D;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E43B7D:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E43B83:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E43B9E;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E43B9E:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E43BC8;
L_140E43BB0:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43A80;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43BB0;
L_140E43BC8:;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0x156590868588D96CULL;
L_140E43BDA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E43BE4:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43A00;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
L_140E43C11:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E5AED0 (66B) - Cfg2Fn_140E5AED0
uint64_t Cfg2Fn_140E5AED0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    r13 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (8LL)))));
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r12, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5B146;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0x84433CA860CE79F7ULL;
L_140E5AF40:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5B119;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E5AF83:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E5AF97;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5AF83;
L_140E5AF97:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5B10F;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r12 = 0x84433CA860CE79F7ULL;
L_140E5AFC0:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E5B019;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E5B019;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5B019;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5B019;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E5B019;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E5B019:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r12);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rsi);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E5B051;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E5B05F;
L_140E5B051:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E5B05F:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5B0BC;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E5B0BC;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5B0B6;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5B0B6;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E5B0B6;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E5B0B6:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E5B0BC:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E5B0D7;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E5B0D7:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5B0FD;
L_140E5B0E5:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E5AFC0;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5B0E5;
L_140E5B0FD:;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0x84433CA860CE79F7ULL;
L_140E5B10F:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E5B119:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5AF40;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
L_140E5B146:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E73E90 (66B) - Cfg2Fn_140E73E90
uint64_t Cfg2Fn_140E73E90(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    r13 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (8LL)))));
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r12, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E74111;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0x8F543E9436E07C9ULL;
L_140E73F00:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E740E4;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E73F43:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E73F57;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73F43;
L_140E73F57:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E740DA;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r12 = 0x8F543E9436E07C9ULL;
L_140E73F80:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E73FD9;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E73FD9;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E73FD9;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73FD9;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E73FD9;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E73FD9:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r12);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rsi);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E74011;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E74024;
L_140E74011:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E74024:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74081;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E74081;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7407B;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7407B;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E7407B;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7407B:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E74081:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E7409C;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E7409C:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E740C8;
L_140E740B0:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E73F80;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E740B0;
L_140E740C8:;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0x8F543E9436E07C9ULL;
L_140E740DA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E740E4:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73F00;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
L_140E74111:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E74370 (66B) - Cfg2Fn_140E74370
uint64_t Cfg2Fn_140E74370(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    r13 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (8LL)))));
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r12, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E745F1;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0xD52D6918D9199593ULL;
L_140E743E0:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E745C4;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E74423:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E74437;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E74423;
L_140E74437:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E745BA;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r12 = 0xD52D6918D9199593ULL;
L_140E74460:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E744B9;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E744B9;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E744B9;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E744B9;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E744B9;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E744B9:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r12);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rsi);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E744F1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E74504;
L_140E744F1:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E74504:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74561;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E74561;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7455B;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7455B;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E7455B;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7455B:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E74561:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E7457C;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E7457C:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E745A8;
L_140E74590:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E74460;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E74590;
L_140E745A8:;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0xD52D6918D9199593ULL;
L_140E745BA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E745C4:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E743E0;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
L_140E745F1:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E7A400 (66B) - Cfg2Fn_140E7A400
uint64_t Cfg2Fn_140E7A400(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    r13 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (8LL)))));
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r12, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A681;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0x2912CF13B9F7EEA8ULL;
L_140E7A470:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A654;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E7A4B3:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A4C7;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A4B3;
L_140E7A4C7:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A64A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r12 = 0x2912CF13B9F7EEA8ULL;
L_140E7A4F0:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E7A549;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A549;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A549;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A549;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E7A549;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7A549:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r12);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rsi);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E7A581;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E7A594;
L_140E7A581:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E7A594:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A5F1;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A5F1;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A5EB;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A5EB;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E7A5EB;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7A5EB:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E7A5F1:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E7A60C;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E7A60C:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A638;
L_140E7A620:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A4F0;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A620;
L_140E7A638:;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0x2912CF13B9F7EEA8ULL;
L_140E7A64A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E7A654:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A470;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
L_140E7A681:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E870C0 (66B) - Cfg2Fn_140E870C0
uint64_t Cfg2Fn_140E870C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rdx);
    r13 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (8LL)))));
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r12, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E87336;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0xAE6452792C11D8B1ULL;
L_140E87130:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87309;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E87173:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E87187;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E87173;
L_140E87187:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E872FF;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r12 = 0xAE6452792C11D8B1ULL;
L_140E871B0:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E87209;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E87209;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87209;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E87209;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E87209;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E87209:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r12);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rsi);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E87241;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E8724F;
L_140E87241:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rax = Call4(0x14058F940ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E8724F:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E872AC;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E872AC;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E872A6;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E872A6;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E872A6;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E872A6:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E872AC:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E872C7;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E872C7:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E872ED;
L_140E872D5:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E871B0;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E872D5;
L_140E872ED:;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0xAE6452792C11D8B1ULL;
L_140E872FF:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E87309:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E87130;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
L_140E87336:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E73CA0 (62B) - Cfg2Fn_140E73CA0
uint64_t Cfg2Fn_140E73CA0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = static_cast<uint64_t>(rsp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rbp = static_cast<uint64_t>((static_cast<int64_t>(rax)) + -(95LL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(208ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (168LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    if (zf) goto L_140E73E3F;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (168LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rcx);
    if (zf) goto L_140E73E16;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(89LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x14027D160ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (40LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(49LL));
    rax = Call4(0x14027D160ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (96LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(9LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (7LL));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (84LL)))));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(5LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (88LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(1LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (7LL))), xmm0);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (23LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E73940ULL, rcx, rdx, r8, r9);
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (31LL))) = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (120LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (39LL))), xmm0);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (31LL));
    rax = Call4(0x140B616D0ULL, rcx, rdx, r8, r9);
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (71LL))) = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (144LL));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (55LL))), xmm0);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (55LL));
    rax = Call4(0x140E737B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E5E620ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + -(89LL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E5E620ULL, rcx, rdx, r8, r9);
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (71LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E73D8E;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (55LL)))));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + -(6LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE67A8ULL);
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (55LL))) = static_cast<uint64_t>(rsi);
L_140E73D8E:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (47LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E73DAF;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (31LL)))));
    rdx = static_cast<uint64_t>(0x142BE67D0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (31LL))) = static_cast<uint64_t>(rsi);
L_140E73DAF:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (23LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E73DD0;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (7LL)))));
    rdx = static_cast<uint64_t>(0x142BE67E8ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (7LL))) = static_cast<uint64_t>(rsi);
L_140E73DD0:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(33LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (224LL)))));
    if ((sf != of)) goto L_140E73DF6;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(49LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E73DF6:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(73LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E73E6C;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + -(89LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    goto L_140E73E6C;
L_140E73E16:;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E5E010ULL, rcx, rdx, r8, r9);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (168LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (168LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E73E36;
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E5E200ULL, rcx, rdx, r8, r9);
L_140E73E36:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (168LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    goto L_140E73E6C;
L_140E73E3F:;
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (168LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E73E6C;
    rax = Call4(0x140E5E010ULL, rcx, rdx, r8, r9);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (168LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (168LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E73E65;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E5E200ULL, rcx, rdx, r8, r9);
L_140E73E65:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (168LL))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
L_140E73E6C:;
    r11 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (208LL));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (24LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r11)) + (32LL)))));
    rsp = static_cast<uint64_t>(r11);
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E73ED2 (62B) - Cfg2Fn_140E73ED2
uint64_t Cfg2Fn_140E73ED2(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0x8F543E9436E07C9ULL;
L_140E73F00:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r13);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E740E4;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E73F43:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E73F57;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73F43;
L_140E73F57:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E740DA;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r12 = 0x8F543E9436E07C9ULL;
L_140E73F80:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E73FD9;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E73FD9;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E73FD9;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73FD9;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E73FD9;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E73FD9:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r12);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rsi);
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rsi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E74011;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E74024;
L_140E74011:;
    xmm1 = _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))))));
    xmm1 = _mm_castpd_ps(_mm_cvtepi32_pd(_mm_castps_si128(xmm1)));
    rax = Call4(0x14058FBF0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
L_140E74024:;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74081;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E74081;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7407B;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7407B;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E7407B;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7407B:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E74081:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E7409C;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E7409C:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E740C8;
L_140E740B0:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E73F80;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E740B0;
L_140E740C8:;
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0x8F543E9436E07C9ULL;
L_140E740DA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E740E4:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73F00;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E7374E (58B) - Cfg2Fn_140E7374E
uint64_t Cfg2Fn_140E7374E(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(rbp);
L_140E73753:;
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E73776;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (56LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
L_140E73776:;
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73753;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(r15);
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E5DC47 (53B) - Cfg2Fn_140E5DC47
uint64_t Cfg2Fn_140E5DC47(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))) = static_cast<uint64_t>(r13);
    rsi = static_cast<uint64_t>(rcx);
    r13 = 0x7FFFFFFFFFFFFFFFULL;
    { uint64_t _a = r8, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5DDC2;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    { uint64_t _a = r9, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_140E5DDC2;
    rax = 0x3FFFFFFFFFFFFFFFULL;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rbp);
    rdx = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(r14);
    rax = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)));
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    if (!cf) { rcx = static_cast<uint64_t>(rdx); }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8)));
    rax = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint64_t>(0x142BE6859ULL);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(0x142BE6858ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DCE6;
L_140E5DCD0:;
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
    if (!zf) goto L_140E5DCD0;
L_140E5DCE6:;
    rcx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE6858ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = Call6(0x14020B0A0ULL, rcx, rdx, r8, r9, *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x20)), *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x28)));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    r12 = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    r14 = static_cast<uint64_t>(rax);
    rbp = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    { uint64_t _a = rbp, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5DD6D;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint64_t>(rdi);
L_140E5DD30:;
    { uint64_t _r = static_cast<uint64_t>((r14) & (r14));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DD54;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (56LL));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
L_140E5DD54:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5DD30;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
L_140E5DD6D:;
    r8 = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    rcx = static_cast<uint64_t>(rbx);
    { uint64_t _a = rdx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = Call4(0x140294320ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140E5DDAF;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142BE6858ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))));
L_140E5DDAF:;
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(r12);
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
L_140E5DDC2:;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5DE0F;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (48LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DDF2;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DDF2:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (96LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdx)) & (static_cast<uint8_t>(rdx)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DE0F;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (64LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (56LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DE0F:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E43750 (52B) - Cfg2Fn_140E43750
uint64_t Cfg2Fn_140E43750(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E43979;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0x6965842A427E510FULL;
L_140E437C0:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43944;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E43803:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43817;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43803;
L_140E43817:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E4393A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E43830:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E43888;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43888;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E43888;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43888;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E43888;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E43888:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E438F8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E438F8;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E438F2;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E438F2;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E438F2;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E438F2:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E438F8:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E43914;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E43914:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E4393A;
L_140E43922:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E43830;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E43922;
L_140E4393A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E43944:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E437C0;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E43979:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E59420 (52B) - Cfg2Fn_140E59420
uint64_t Cfg2Fn_140E59420(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E59649;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0xBE9586EDE2A0DAB0ULL;
L_140E59490:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59614;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E594D3:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E594E7;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E594D3;
L_140E594E7:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5960A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E59500:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E59558;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59558;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59558;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59558;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E59558;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E59558:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E595C8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E595C8;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E595C2;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E595C2;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E595C2;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E595C2:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E595C8:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E595E4;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E595E4:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5960A;
L_140E595F2:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59500;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E595F2;
L_140E5960A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E59614:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59490;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E59649:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E59660 (52B) - Cfg2Fn_140E59660
uint64_t Cfg2Fn_140E59660(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E59889;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0xA91499129717E063ULL;
L_140E596D0:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59854;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E59713:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59727;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59713;
L_140E59727:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5984A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E59740:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E59798;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59798;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59798;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59798;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E59798;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E59798:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59808;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59808;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59802;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59802;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E59802;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E59802:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E59808:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E59824;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E59824:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5984A;
L_140E59832:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59740;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59832;
L_140E5984A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E59854:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E596D0;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E59889:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E598A0 (52B) - Cfg2Fn_140E598A0
uint64_t Cfg2Fn_140E598A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E59AC9;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0x5C8FE858BED75D54ULL;
L_140E59910:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59A94;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E59953:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59967;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59953;
L_140E59967:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E59A8A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E59980:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E599D8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E599D8;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E599D8;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E599D8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E599D8;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E599D8:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59A48;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59A48;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E59A42;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59A42;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E59A42;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E59A42:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E59A48:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E59A64;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E59A64:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E59A8A;
L_140E59A72:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E59980;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59A72;
L_140E59A8A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E59A94:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E59910;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E59AC9:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E65B44 (52B) - Cfg2Fn_140E65B44
uint64_t Cfg2Fn_140E65B44(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65B69;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65BFB;
L_140E65B69:;
    r8 = static_cast<uint64_t>(0x1425EDC3CULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E65BEE;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65BAF;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65BEE;
L_140E65BAF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65BD1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65BEE;
L_140E65BD1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (40LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (44LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65BEE;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (44LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65BEE:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65BFB:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65C20;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65CB2;
L_140E65C20:;
    r8 = static_cast<uint64_t>(0x1425EDC24ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E65CA5;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65C66;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65CA5;
L_140E65C66:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65C88;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65CA5;
L_140E65C88:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65CA5;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65CA5:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65CB2:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65CD7;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65D69;
L_140E65CD7:;
    r8 = static_cast<uint64_t>(0x1425EDB90ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E65D5C;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65D1D;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65D5C;
L_140E65D1D:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65D3F;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65D5C;
L_140E65D3F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (56LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (60LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65D5C;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (60LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65D5C:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65D69:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65D8E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65E20;
L_140E65D8E:;
    r8 = static_cast<uint64_t>(0x1425EDB60ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E65E13;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65DD4;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65E13;
L_140E65DD4:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65DF6;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65E13;
L_140E65DF6:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (64LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (68LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65E13;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (68LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65E13:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65E20:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65E47;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65E8D;
L_140E65E47:;
    r8 = static_cast<uint64_t>(0x1425EDB50ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (72LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65E8D:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65EAF;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65EF5;
L_140E65EAF:;
    r8 = static_cast<uint64_t>(0x1425EDB40ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (120LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65EF5:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65F22;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E65F22:;
    r8 = static_cast<uint64_t>(0x1425EDB70ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (168LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140590650ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E74930 (52B) - Cfg2Fn_140E74930
uint64_t Cfg2Fn_140E74930(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E74B59;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0x758CFBB60EF964C8ULL;
L_140E749A0:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74B24;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E749E3:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E749F7;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E749E3;
L_140E749F7:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E74B1A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E74A10:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E74A68;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E74A68;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74A68;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E74A68;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E74A68;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E74A68:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74AD8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E74AD8;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E74AD2;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E74AD2;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E74AD2;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E74AD2:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E74AD8:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E74AF4;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E74AF4:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E74B1A;
L_140E74B02:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E74A10;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E74B02;
L_140E74B1A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E74B24:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E749A0;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E74B59:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E79AA0 (52B) - Cfg2Fn_140E79AA0
uint64_t Cfg2Fn_140E79AA0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E79CC9;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0x74BE6D59F7086715ULL;
L_140E79B10:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E79C94;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E79B53:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E79B67;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E79B53;
L_140E79B67:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E79C8A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E79B80:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E79BD8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E79BD8;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E79BD8;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E79BD8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E79BD8;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E79BD8:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E79C48;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E79C48;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E79C42;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E79C42;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E79C42;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E79C42:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E79C48:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E79C64;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E79C64:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E79C8A;
L_140E79C72:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E79B80;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E79C72;
L_140E79C8A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E79C94:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E79B10;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E79CC9:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E79F80 (52B) - Cfg2Fn_140E79F80
uint64_t Cfg2Fn_140E79F80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A1A9;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0x6BABF0C8802A1FEFULL;
L_140E79FF0:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A174;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E7A033:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A047;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A033;
L_140E7A047:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A16A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E7A060:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E7A0B8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A0B8;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A0B8;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A0B8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E7A0B8;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7A0B8:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A128;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A128;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A122;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A122;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E7A122;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7A122:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E7A128:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E7A144;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E7A144:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A16A;
L_140E7A152:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A060;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A152;
L_140E7A16A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E7A174:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E79FF0;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E7A1A9:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E7A1C0 (52B) - Cfg2Fn_140E7A1C0
uint64_t Cfg2Fn_140E7A1C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A3E9;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0xCCA0CAE88B139663ULL;
L_140E7A230:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A3B4;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E7A273:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A287;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A273;
L_140E7A287:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A3AA;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E7A2A0:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E7A2F8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A2F8;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A2F8;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A2F8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E7A2F8;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7A2F8:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A368;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A368;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7A362;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A362;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E7A362;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7A362:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E7A368:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E7A384;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E7A384:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7A3AA;
L_140E7A392:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7A2A0;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A392;
L_140E7A3AA:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E7A3B4:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7A230;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E7A3E9:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E7E1A0 (52B) - Cfg2Fn_140E7E1A0
uint64_t Cfg2Fn_140E7E1A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7E3C9;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL))) = static_cast<uint64_t>(r12);
    { uint32_t _a = static_cast<uint32_t>(r12), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r12 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(r13);
    r13 = 0x3C9C7B273DDCBEB1ULL;
L_140E7E210:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7E394;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rsi = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(r13);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E7E253:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7E267;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7E253;
L_140E7E267:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7E38A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E7E280:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E7E2D8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7E2D8;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7E2D8;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7E2D8;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E7E2D8;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7E2D8:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r13);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7E348;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7E348;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rdi);
    { uint64_t _r = static_cast<uint64_t>((rdi) & (rdi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E7E342;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7E342;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rdi);
    if (zf) goto L_140E7E342;
    rcx = static_cast<uint64_t>(rsi);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E7E342:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E7E348:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E7E364;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(r12));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(r12);
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E7E364:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E7E38A;
L_140E7E372:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(r12); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E7E280;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7E372;
L_140E7E38A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E7E394:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E7E210;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (520LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
L_140E7E3C9:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E42B40 (49B) - Cfg2Fn_140E42B40
uint64_t Cfg2Fn_140E42B40(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rdx);
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL)))));
    rdi = static_cast<uint64_t>(rcx);
    if (zf) goto L_140E42C7D;
    rcx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (8LL));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(r15);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E42C2D;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (4LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (40LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (36LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))), xmm0);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E42A00ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E3B410ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (36LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (40LL));
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E42BF3;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E42BE6;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + -(6LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142C21B00ULL);
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(rsi);
L_140E42BE6:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (40LL));
    rcx = static_cast<uint64_t>(r14);
    rax = Call4(0x140E42A00ULL, rcx, rdx, r8, r9);
L_140E42BF3:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E42C12;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL)))));
    rdx = static_cast<uint64_t>(0x142C21B00ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
L_140E42C12:;
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
L_140E42C17:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_140E42C2D:;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    rcx = static_cast<uint64_t>(r14);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (4LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (8LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E42A00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL)))), _b = static_cast<uint8_t>(rsi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E42C77;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (24LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E42C77;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142C21B00ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rsi);
L_140E42C77:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rsi));
    goto L_140E42C12;
L_140E42C7D:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E42C17;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (4LL)))));
    { uint64_t _a = rdx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E42A00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (32LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL)))), _b = static_cast<uint8_t>(rsi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_140E42CD0;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E42CD0;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    r8 = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + -(6LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142C21B00ULL);
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rsi);
L_140E42CD0:;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rsi));
    return Call4(0x140E42C17ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E5DC7C (48B) - Cfg2Fn_140E5DC7C
uint64_t Cfg2Fn_140E5DC7C(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rbp);
    rdx = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(r14);
    rax = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)));
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    if (!cf) { rcx = static_cast<uint64_t>(rdx); }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8)));
    rax = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint64_t>(0x142BE6859ULL);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(0x142BE6858ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DCE6;
L_140E5DCD0:;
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
    if (!zf) goto L_140E5DCD0;
L_140E5DCE6:;
    rcx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE6858ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = Call6(0x14020B0A0ULL, rcx, rdx, r8, r9, *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x20)), *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x28)));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    r12 = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    r14 = static_cast<uint64_t>(rax);
    rbp = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    { uint64_t _a = rbp, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5DD6D;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint64_t>(rdi);
L_140E5DD30:;
    { uint64_t _r = static_cast<uint64_t>((r14) & (r14));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DD54;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (56LL));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
L_140E5DD54:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5DD30;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
L_140E5DD6D:;
    r8 = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    rcx = static_cast<uint64_t>(rbx);
    { uint64_t _a = rdx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = Call4(0x140294320ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140E5DDAF;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142BE6858ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))));
L_140E5DDAF:;
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(r12);
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5DE0F;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (48LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DDF2;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DDF2:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (96LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdx)) & (static_cast<uint8_t>(rdx)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DE0F;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (64LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (56LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DE0F:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E73640 (47B) - Cfg2Fn_140E73640
uint64_t Cfg2Fn_140E73640(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r14 = static_cast<uint64_t>(rcx);
    rsi = 0x7FFFFFFFFFFFFFFFULL;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E73698;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a & _b); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    { uint64_t _a = rax, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = 0x8000000000000000ULL;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r8);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r8);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_140E73698:;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r8);
    rax = 0x4EC4EC4EC4EC4EC5ULL;
    rcx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))))) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { int64_t _hi = 0; rax = static_cast<uint64_t>(_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(rcx), &_hi)); rdx = static_cast<uint64_t>(_hi); }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint64_t>(rdi);
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(r15);
    r15 = static_cast<uint64_t>(rdx);
    { uint64_t _a = r15; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r15 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>(r15);
    { uint64_t _a = rax; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(63ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rax = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r15, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(rcx);
    { uint64_t _a = rax, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = r15, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_140E736E9;
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140E73746;
L_140E736E9:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(0x142BE6858ULL)));
    rcx = static_cast<uint64_t>(0x142BE6859ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E73717;
L_140E73701:;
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
    if (!zf) goto L_140E73701;
L_140E73717:;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r15) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    r8 = static_cast<uint64_t>(0x142BE6858ULL);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = Call6(0x14020B0A0ULL, rcx, rdx, r8, r9, *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x20)), *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x28)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(r15);
    { uint64_t _a = rax, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL))) = static_cast<uint64_t>(rax);
L_140E73746:;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E73788;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(rbp);
L_140E73753:;
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E73776;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (56LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
L_140E73776:;
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73753;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
L_140E73788:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(r15);
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E87350 (47B) - Cfg2Fn_140E87350
uint64_t Cfg2Fn_140E87350(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = static_cast<uint64_t>(rdx);
    r12 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409684A0ULL, rcx, rdx, r8, r9);
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12))))));
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r12)) + (8LL)))));
    { uint64_t _a = r15; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r15 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = r15, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL))) = static_cast<uint64_t>(r15);
    { uint64_t _a = r14, _b = r15; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E875A1;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL))) = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL))) = static_cast<uint64_t>(rdi);
    rdi = 0xD23271716EBBC520ULL;
L_140E873C0:;
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r12);
    rax = Call4(0x1409699B0ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87574;
    rax = Call4(0x14095DB00ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(26ULL));
    rbp = static_cast<uint64_t>(rax);
    rax = Call4(0x140963B00ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14095FAD0ULL, rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (32LL));
L_140E87403:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E87417;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E87403;
L_140E87417:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E8756A;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    r15 = 0xD23271716EBBC520ULL;
L_140E87440:;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(0x142CBCF40ULL)));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(1ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    if (zf) goto L_140E87499;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E87499;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rcx = static_cast<uint64_t>(rbp);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rax);
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87499;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E87499;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
    if (zf) goto L_140E87499;
    rcx = static_cast<uint64_t>(rbp);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E87499:;
    r9 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(r15);
    r8 = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))));
    rcx = static_cast<uint64_t>(rbp);
    rax = Call4(0x1409697E0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>(r13);
    rcx = static_cast<uint64_t>(rbp);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140E87780ULL, rcx, rdx, r8, r9);
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbp);
    rax = Call4(0x140968B00ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87517;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF4CULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E87517;
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rbp);
    rax = Call4(0x140592D00ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(0x142CBCF40ULL) = static_cast<uint64_t>(rsi);
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E87511;
    { uint64_t _a = (*CPtrAt<uint64_t>(0x142CBCF68ULL)), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E87511;
    { uint32_t _a = (*CPtrAt<uint32_t>(0x142CBCF70ULL)), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rsi);
    if (zf) goto L_140E87511;
    rcx = static_cast<uint64_t>(rbp);
    rax = Call4(0x14058E410ULL, rcx, rdx, r8, r9);
L_140E87511:;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(0x142CBCF48ULL)));
L_140E87517:;
    { uint32_t _a = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - 1u); rax = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_a == 0x80000000ULL); }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E87532;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(0x142CBCF48ULL) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint64_t>(0x142CBCF68ULL) = static_cast<uint64_t>(rax);
L_140E87532:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E87558;
L_140E87540:;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (4LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E87440;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E87540;
L_140E87558:;
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (560LL)))));
    rdi = 0xD23271716EBBC520ULL;
L_140E8756A:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = Call4(0x14095FC40ULL, rcx, rdx, r8, r9);
L_140E87574:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(16ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = r15; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E873C0;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (512LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (584LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (576LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (568LL)))));
L_140E875A1:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(520ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14116E7E0 (44B) - Cfg2Fn_14116E7E0
uint64_t Cfg2Fn_14116E7E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdi = static_cast<uint64_t>(rcx);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14116E7FB;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))), rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
L_14116E7FB:;
    cf = (((static_cast<uint32_t>(rax)) >> (static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u)) & 1u) != 0;
    if (cf) goto L_14116E808;
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(8ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a | _m); rax = static_cast<uint32_t>(_r); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_14116E808:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_14116E841;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (64LL)))));
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14116E835;
L_14116E820:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (40LL)))), rcx, rdx, r8, r9);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (80LL)))));
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14116E820;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
L_14116E835:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax); unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(7ULL)) & 31u; uint32_t _m = static_cast<uint32_t>(1ULL << _c); cf = (_a & _m) != 0; uint32_t _r = static_cast<uint32_t>(_a | _m); rax = static_cast<uint32_t>(_r); }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_14116E841:;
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

// 0x140E5CFB6 (39B) - Cfg2Fn_140E5CFB6
uint64_t Cfg2Fn_140E5CFB6(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint64_t>(rsi);
    rsi = 0x3FFFFFFFFFFFFFFFULL;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(r13);
    r13 = 0x7FFFFFFFFFFFFFFFULL;
L_140E5CFE0:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (1LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rax = Call4(0x14058FB00ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rax = Call4(0x14058F1D0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(r12);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140E67220ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    r8 = static_cast<uint64_t>(r10);
    { uint64_t _a = r8, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5D159;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    { uint64_t _a = r9, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_140E5D159;
    rdx = static_cast<uint64_t>(r10);
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a & _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)));
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    if (!cf) { rcx = static_cast<uint64_t>(rdx); }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8)));
    rax = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint64_t>(0x142BE67A9ULL);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(0x142BE67A8ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5D0B6;
L_140E5D0A0:;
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
    if (!zf) goto L_140E5D0A0;
L_140E5D0B6:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    r8 = static_cast<uint64_t>(0x142BE67A8ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = Call6(0x14020B0A0ULL, rcx, rdx, r8, r9, *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x20)), *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x28)));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rsi = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    r8 = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rcx) * 2LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rdx) * 4LL));
    { uint64_t _a = r10, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5D122;
L_140E5D100:;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))))))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))), _mm_castps_pd(xmm0));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (12LL));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL)))));
    { uint64_t _a = r10, _b = static_cast<uint64_t>(12ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = r10, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5D100;
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
L_140E5D122:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140E5D145;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE67A8ULL);
    rcx = static_cast<uint64_t>(r10);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
L_140E5D145:;
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
    rsi = 0x3FFFFFFFFFFFFFFFULL;
L_140E5D159:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 4LL));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5D184;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))))))));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))), _mm_castps_pd(xmm0));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
L_140E5D184:;
    { uint64_t _a = rdi; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rdi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_140E5CFE0;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14129EE60 (30B) - Cfg2Fn_14129EE60
uint64_t Cfg2Fn_14129EE60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (236LL)))), _b = static_cast<uint32_t>(4294967294ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (236LL))) = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL)))));
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm6);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (104LL)))), rcx, rdx, r8, r9);
    xmm2 = _mm_move_ss(_mm_setzero_ps(), _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int32_t>(1065353216u))));
    xmm6 = xmm0;
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    { float _fa = _mm_cvtss_f32(xmm6), _fb = _mm_cvtss_f32(xmm0); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (!cf) goto L_14129EEA0;
    xmm6 = _mm_xor_ps(xmm6, xmm6);
    goto L_14129EEA4;
L_14129EEA0:;
    xmm6 = _mm_min_ss(xmm6, xmm2);
L_14129EEA4:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (208LL)))));
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(1000ULL));
    { uint64_t _r = static_cast<uint64_t>((rbx) & (rbx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14129EEE3;
    xmm1 = _mm_move_ss(_mm_setzero_ps(), _mm_load_ss(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (388LL)))));
    { float _fa = _mm_cvtss_f32(xmm1), _fb = _mm_cvtss_f32(xmm0); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_14129EEC9;
    xmm1 = _mm_min_ss(xmm1, xmm2);
    xmm0 = xmm1;
L_14129EEC9:;
    xmm0 = _mm_mul_ss(xmm0, xmm6);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (112LL));
    xmm6 = xmm0;
    rax = Call4(0x14028F520ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14129EEE3;
    rsi = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (376LL)))));
L_14129EEE3:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (64LL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    xmm1 = xmm6;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x1412943F0ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E636D0 (29B) - Cfg2Fn_140E636D0
uint64_t Cfg2Fn_140E636D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbx = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6370D;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_140E63719;
L_140E6370D:;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x14058FB50ULL, rcx, rdx, r8, r9);
L_140E63719:;
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (40LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rbx = static_cast<uint32_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rax)));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (56LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (64LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5C860ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (72LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (120LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (168LL));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a + _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CAE3B0ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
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

// 0x140E67480 (28B) - Cfg2Fn_140E67480
uint64_t Cfg2Fn_140E67480(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rdi = static_cast<uint64_t>(r9);
    rbp = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E674BD;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E674FF;
L_140E674BD:;
    r8 = static_cast<uint64_t>(0x1425EDC44ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E674FF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67521;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67567;
L_140E67521:;
    r8 = static_cast<uint64_t>(0x1425EDB24ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (40LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67567:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67589;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E675CF;
L_140E67589:;
    r8 = static_cast<uint64_t>(0x1425EDB2CULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (88LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E675CF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E675F9;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67694;
L_140E675F9:;
    r8 = static_cast<uint64_t>(0x1425EDB90ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E67687;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6763F;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E67687;
L_140E6763F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67661;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67687;
L_140E67661:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (136LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (140LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E67687;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (140LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E67687:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67694:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E676B9;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67754;
L_140E676B9:;
    r8 = static_cast<uint64_t>(0x1425EDBA0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E67747;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E676FF;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E67747;
L_140E676FF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67721;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67747;
L_140E67721:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (144LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (148LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E67747;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (148LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E67747:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67754:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67779;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67814;
L_140E67779:;
    r8 = static_cast<uint64_t>(0x1425EDBB0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E67807;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E677BF;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E67807;
L_140E677BF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E677E1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67807;
L_140E677E1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (152LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (156LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E67807;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (156LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E67807:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67814:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67846;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E67846:;
    r8 = static_cast<uint64_t>(0x1425EDB70ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (160LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140590650ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E65F80 (24B) - Cfg2Fn_140E65F80
uint64_t Cfg2Fn_140E65F80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbp;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    rbp = static_cast<uint64_t>(rsp);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint64_t>(r13);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (72LL))) = static_cast<uint64_t>(rcx);
    r14 = static_cast<uint64_t>(r9);
    rsi = static_cast<uint64_t>(r8);
    rdi = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65FC3;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66002;
L_140E65FC3:;
    r8 = static_cast<uint64_t>(0x1425EDB70ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66002:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66024;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66067;
L_140E66024:;
    r8 = static_cast<uint64_t>(0x1425EC400ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (48LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66067:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(rdi);
    r13 = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (96LL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66092;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66104;
L_140E66092:;
    r8 = static_cast<uint64_t>(0x1427A78F8ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint64_t>(r13);
    r8 = static_cast<uint64_t>(0x1425EDC60ULL);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint64_t>(rdi);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140D3EC40ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r13)) + (8LL));
    r9 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint64_t>(rcx);
    r8 = static_cast<uint64_t>(0x1425EDBE0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = Call4(0x140D3EC40ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66104:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6612B;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6616E;
L_140E6612B:;
    r8 = static_cast<uint64_t>(0x1425EDBD0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (112LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E6616E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66190;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E661FA;
L_140E66190:;
    r8 = static_cast<uint64_t>(0x1425EDC00ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E661E2;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E661E2;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (160LL));
    r8 = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140E5CD00ULL, rcx, rdx, r8, r9);
    goto L_140E661ED;
L_140E661E2:;
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E661ED:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E661FA:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6621C;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66262;
L_140E6621C:;
    r8 = static_cast<uint64_t>(0x1425EDBF0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (184LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140E5BBA0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66262:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66284;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E662EE;
L_140E66284:;
    r8 = static_cast<uint64_t>(0x1425EDB08ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E662D6;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E662D6;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (208LL));
    r8 = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140E5CAD0ULL, rcx, rdx, r8, r9);
    goto L_140E662E1;
L_140E662D6:;
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E662E1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E662EE:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6631E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E6631E:;
    r8 = static_cast<uint64_t>(0x1425EDC50ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E66370;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E66370;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (232LL));
    r8 = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140E5D1C0ULL, rcx, rdx, r8, r9);
    goto L_140E6637B;
L_140E66370:;
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E6637B:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140590650ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E5DC30 (23B) - Cfg2Fn_140E5DC30
uint64_t Cfg2Fn_140E5DC30(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rbx;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rsi;
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    r15 = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r8 = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))) = static_cast<uint64_t>(r13);
    rsi = static_cast<uint64_t>(rcx);
    r13 = 0x7FFFFFFFFFFFFFFFULL;
    { uint64_t _a = r8, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5DDC2;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    { uint64_t _a = r9, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_140E5DDC2;
    rax = 0x3FFFFFFFFFFFFFFFULL;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rbp);
    rdx = static_cast<uint64_t>(r10);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL))) = static_cast<uint64_t>(r12);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(r14);
    rax = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)));
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    if (!cf) { rcx = static_cast<uint64_t>(rdx); }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8)));
    rax = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint64_t>(0x142BE6859ULL);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(0x142BE6858ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DCE6;
L_140E5DCD0:;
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
    if (!zf) goto L_140E5DCD0;
L_140E5DCE6:;
    rcx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rdx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE6858ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = Call6(0x14020B0A0ULL, rcx, rdx, r8, r9, *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x20)), *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x28)));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    r12 = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    r14 = static_cast<uint64_t>(rax);
    rbp = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    { uint64_t _a = rbp, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rbp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5DD6D;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL))) = static_cast<uint64_t>(rdi);
L_140E5DD30:;
    { uint64_t _r = static_cast<uint64_t>((r14) & (r14));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DD54;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (56LL));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
L_140E5DD54:;
    { uint64_t _a = r14, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5DD30;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
L_140E5DD6D:;
    r8 = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rcx) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    rcx = static_cast<uint64_t>(rbx);
    { uint64_t _a = rdx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = Call4(0x140294320ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))));
    r14 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140E5DDAF;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142BE6858ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))));
L_140E5DDAF:;
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(r12);
    r12 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))));
L_140E5DDC2:;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5DE0F;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (48LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DDF2;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DDF2:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (96LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdx)) & (static_cast<uint8_t>(rdx)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DE0F;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (64LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (56LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DE0F:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E46329 (22B) - Cfg2Fn_140E46329
uint64_t Cfg2Fn_140E46329(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E7E3C9 (22B) - Cfg2Fn_140E7E3C9
uint64_t Cfg2Fn_140E7E3C9(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (112LL));
    rax = Call4(0x1409685C0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(528ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E61290 (1013B) - Cfg2Fn_140E61290
uint64_t Cfg2Fn_140E61290(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    return rax;
    return rax;
}

// 0x140E6E390 (1010B) - Cfg2Fn_140E6E390
uint64_t Cfg2Fn_140E6E390(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    return rax;
    return rax;
}

// 0x140E9D5B0 (962B) - Cfg2Fn_140E9D5B0
uint64_t Cfg2Fn_140E9D5B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = (rdx & ~0xFF00ULL) | ((static_cast<uint64_t>(static_cast<uint8_t>(64ULL)) & 0xFFULL) << 8);
    return Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))), rcx, rdx, r8, r9);
    return rax;
}

// 0x140E9F540 (962B) - Cfg2Fn_140E9F540
uint64_t Cfg2Fn_140E9F540(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = (rdx & ~0xFF00ULL) | ((static_cast<uint64_t>(static_cast<uint8_t>(64ULL)) & 0xFFULL) << 8);
    return Call4(static_cast<uintptr_t>(*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rdi))))), rcx, rdx, r8, r9);
    return rax;
}

// 0x140E65B80 (697B) - Cfg2Fn_140E65B80
uint64_t Cfg2Fn_140E65B80(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E65BEE;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65BAF;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65BEE;
L_140E65BAF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65BD1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65BEE;
L_140E65BD1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (40LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (44LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65BEE;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (44LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65BEE:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65C20;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65CB2;
L_140E65C20:;
    r8 = static_cast<uint64_t>(0x1425EDC24ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E65CA5;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65C66;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65CA5;
L_140E65C66:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65C88;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65CA5;
L_140E65C88:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65CA5;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (52LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65CA5:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65CB2:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65CD7;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65D69;
L_140E65CD7:;
    r8 = static_cast<uint64_t>(0x1425EDB90ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E65D5C;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65D1D;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65D5C;
L_140E65D1D:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65D3F;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65D5C;
L_140E65D3F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (56LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (60LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65D5C;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (60LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65D5C:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65D69:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65D8E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65E20;
L_140E65D8E:;
    r8 = static_cast<uint64_t>(0x1425EDB60ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E65E13;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65DD4;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65E13;
L_140E65DD4:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65DF6;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65E13;
L_140E65DF6:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (64LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (68LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65E13;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (68LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65E13:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65E20:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65E47;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65E8D;
L_140E65E47:;
    r8 = static_cast<uint64_t>(0x1425EDB50ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (72LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65E8D:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65EAF;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65EF5;
L_140E65EAF:;
    r8 = static_cast<uint64_t>(0x1425EDB40ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (120LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E65EF5:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65F22;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E65F22:;
    r8 = static_cast<uint64_t>(0x1425EDB70ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (168LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140590650ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E5CFE0 (450B) - Cfg2Fn_140E5CFE0
uint64_t Cfg2Fn_140E5CFE0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
L_140E5CFE0:;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rdi)) + (1LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rax = Call4(0x14058FB00ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rax = Call4(0x14058F1D0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(r12);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140E67220ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    r8 = static_cast<uint64_t>(r10);
    { uint64_t _a = r8, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5D159;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (1LL));
    { uint64_t _a = r9, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_140E5D159;
    rdx = static_cast<uint64_t>(r10);
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a & _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rdx)));
    { uint64_t _a = rax, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    if (!cf) { rcx = static_cast<uint64_t>(rdx); }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(r8)));
    rax = static_cast<uint64_t>(rdx);
    rcx = static_cast<uint64_t>(0x142BE67A9ULL);
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a ^ _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(0x142BE67A8ULL)));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5D0B6;
L_140E5D0A0:;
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
    if (!zf) goto L_140E5D0A0;
L_140E5D0B6:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(2ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    r8 = static_cast<uint64_t>(0x142BE67A8ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = Call6(0x14020B0A0ULL, rcx, rdx, r8, r9, *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x20)), *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x28)));
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rsi = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    r8 = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rcx) * 2LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (static_cast<int64_t>(rdx) * 4LL));
    { uint64_t _a = r10, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5D122;
L_140E5D100:;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r10)))))))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))), _mm_castps_pd(xmm0));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (12LL));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL)))));
    { uint64_t _a = r10, _b = static_cast<uint64_t>(12ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + -(4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = r10, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E5D100;
    r10 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
L_140E5D122:;
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    { uint64_t _r = static_cast<uint64_t>((rax) & (rax));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140E5D145;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE67A8ULL);
    rcx = static_cast<uint64_t>(r10);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
L_140E5D145:;
    { uint64_t _a = rax, _b = r13; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rax);
    rsi = 0x3FFFFFFFFFFFFFFFULL;
L_140E5D159:;
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx) * 2LL));
    r8 = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rcx) * 4LL));
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5D184;
    xmm0 = _mm_castpd_ps(_mm_move_sd(_mm_setzero_pd(), _mm_castps_pd(_mm_castpd_ps(_mm_load_sd(CPtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))))))));
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    _mm_store_sd(PtrAt<double>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))), _mm_castps_pd(xmm0));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r8)) + (8LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
L_140E5D184:;
    { uint64_t _a = rdi; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rdi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_140E5CFE0;
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r15)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (128LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r12 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbx = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E664F0 (444B) - Cfg2Fn_140E664F0
uint64_t Cfg2Fn_140E664F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66531;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E665BF;
L_140E66531:;
    r8 = static_cast<uint64_t>(0x1427A7908ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E66565;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E665B2;
L_140E66565:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140CD2B60ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66581;
    r8 = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140CD2A60ULL, rcx, rdx, r8, r9);
    goto L_140E665B2;
L_140E66581:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E665A3;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E665B2;
L_140E665A3:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>(_mm_cvttsd_si64(_mm_castps_pd(xmm0)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E665B2:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E665BF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E665E4;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66672;
L_140E665E4:;
    r8 = static_cast<uint64_t>(0x1427A7918ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E66618;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66665;
L_140E66618:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140CD2B60ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66634;
    r8 = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140CD2A60ULL, rcx, rdx, r8, r9);
    goto L_140E66665;
L_140E66634:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66656;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66665;
L_140E66656:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>(_mm_cvttsd_si64(_mm_castps_pd(xmm0)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (84LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E66665:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66672:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66697;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66725;
L_140E66697:;
    r8 = static_cast<uint64_t>(0x1427A7928ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E666CB;
    rdx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66718;
L_140E666CB:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140CD2B60ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E666E7;
    r8 = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140CD2A60ULL, rcx, rdx, r8, r9);
    goto L_140E66718;
L_140E666E7:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66709;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66718;
L_140E66709:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint64_t>(_mm_cvttsd_si64(_mm_castps_pd(xmm0)));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (88LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E66718:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66725:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66747;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E667B9;
L_140E66747:;
    r8 = static_cast<uint64_t>(0x1427A7938ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E667A1;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E667A1;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (96LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5D6A0ULL, rcx, rdx, r8, r9);
    goto L_140E667AC;
L_140E667A1:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E667AC:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E667B9:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E667DB;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6684D;
L_140E667DB:;
    r8 = static_cast<uint64_t>(0x1427A7940ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E66835;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E66835;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (120LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rdi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5D3E0ULL, rcx, rdx, r8, r9);
    goto L_140E66840;
L_140E66835:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E66840:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E6684D:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6686F;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E668DC;
L_140E6686F:;
    r8 = static_cast<uint64_t>(0x1427A7948ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E668C4;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E668C4;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (144LL));
    r8 = static_cast<uint64_t>(rdi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (96LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    rax = Call4(0x140E5CF50ULL, rcx, rdx, r8, r9);
    goto L_140E668CF;
L_140E668C4:;
    rdx = static_cast<uint64_t>(rdi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E668CF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E668DC:;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(64ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140E65FA0 (381B) - Cfg2Fn_140E65FA0
uint64_t Cfg2Fn_140E65FA0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r14 = static_cast<uint64_t>(r9);
    rsi = static_cast<uint64_t>(r8);
    rdi = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65FC3;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66002;
L_140E65FC3:;
    r8 = static_cast<uint64_t>(0x1425EDB70ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66002:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66024;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66067;
L_140E66024:;
    r8 = static_cast<uint64_t>(0x1425EC400ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (48LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66067:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL))) = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(rdi);
    r13 = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (96LL));
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66092;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66104;
L_140E66092:;
    r8 = static_cast<uint64_t>(0x1427A78F8ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    r9 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint64_t>(r13);
    r8 = static_cast<uint64_t>(0x1425EDC60ULL);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint64_t>(rdi);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140D3EC40ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r13)) + (8LL));
    r9 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint64_t>(rcx);
    r8 = static_cast<uint64_t>(0x1425EDBE0ULL);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = Call4(0x140D3EC40ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66104:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    r13 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6612B;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6616E;
L_140E6612B:;
    r8 = static_cast<uint64_t>(0x1425EDBD0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (112LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E6616E:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66190;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E661FA;
L_140E66190:;
    r8 = static_cast<uint64_t>(0x1425EDC00ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E661E2;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E661E2;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (160LL));
    r8 = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140E5CD00ULL, rcx, rdx, r8, r9);
    goto L_140E661ED;
L_140E661E2:;
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E661ED:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E661FA:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6621C;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E66262;
L_140E6621C:;
    r8 = static_cast<uint64_t>(0x1425EDBF0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (184LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rsi);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140E5BBA0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E66262:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E66284;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E662EE;
L_140E66284:;
    r8 = static_cast<uint64_t>(0x1425EDB08ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E662D6;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E662D6;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (208LL));
    r8 = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140E5CAD0ULL, rcx, rdx, r8, r9);
    goto L_140E662E1;
L_140E662D6:;
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E662E1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E662EE:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6631E;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E6631E:;
    r8 = static_cast<uint64_t>(0x1425EDC50ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r15));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (48LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E66370;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(5ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_140E66370;
    r9 = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (232LL));
    r8 = static_cast<uint64_t>(rsi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (48LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbp)) + (72LL));
    rax = Call4(0x140E5D1C0ULL, rcx, rdx, r8, r9);
    goto L_140E6637B;
L_140E66370:;
    rdx = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E6637B:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (104LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140590650ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E674A0 (308B) - Cfg2Fn_140E674A0
uint64_t Cfg2Fn_140E674A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E674BD;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E674FF;
L_140E674BD:;
    r8 = static_cast<uint64_t>(0x1425EDC44ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CD26F0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E674FF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67521;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67567;
L_140E67521:;
    r8 = static_cast<uint64_t>(0x1425EDB24ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (40LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67567:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67589;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E675CF;
L_140E67589:;
    r8 = static_cast<uint64_t>(0x1425EDB2CULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (88LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E675CF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(rsi);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E675F9;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67694;
L_140E675F9:;
    r8 = static_cast<uint64_t>(0x1425EDB90ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E67687;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6763F;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E67687;
L_140E6763F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67661;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67687;
L_140E67661:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (136LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (140LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E67687;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (140LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E67687:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67694:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E676B9;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67754;
L_140E676B9:;
    r8 = static_cast<uint64_t>(0x1425EDBA0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E67747;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E676FF;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E67747;
L_140E676FF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67721;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67747;
L_140E67721:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (144LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (148LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E67747;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (148LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E67747:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67754:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67779;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67814;
L_140E67779:;
    r8 = static_cast<uint64_t>(0x1425EDBB0ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint64_t>(rbx);
    rsi = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((zf || (sf != of))) goto L_140E67807;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E677BF;
    r8 = static_cast<uint64_t>(rbp);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E67807;
L_140E677BF:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E677E1;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E67807;
L_140E677E1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (152LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (156LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E67807;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (156LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E67807:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590650ULL, rcx, rdx, r8, r9);
L_140E67814:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E67846;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140591520ULL, rcx, rdx, r8, r9);
L_140E67846:;
    r8 = static_cast<uint64_t>(0x1425EDB70ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r14));
    rax = Call4(0x14058F0E0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058F200ULL, rcx, rdx, r8, r9);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (80LL));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (160LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint64_t>(rbp);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (104LL));
    rax = Call4(0x140CAE020ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rcx = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return Call4(0x140590650ULL, rcx, rdx, r8, r9);
    return rax;
}

// 0x140E4A9C0 (262B) - Cfg2Fn_140E4A9C0
uint64_t Cfg2Fn_140E4A9C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    return rax;
    return rax;
}

// 0x140E5DED0 (148B) - Cfg2Fn_140E5DED0
uint64_t Cfg2Fn_140E5DED0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (1223325120LL)))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(r13)) + (1223325120LL))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rdx)) * static_cast<int32_t>(static_cast<uint32_t>(208ULL))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BE6800ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = Call6(0x14020B0A0ULL, rcx, rdx, r8, r9, *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x20)), *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x28)));
    rdx = static_cast<uint64_t>(rax);
    rcx = static_cast<uint64_t>(rsi);
    rbx = static_cast<uint64_t>(rax);
    rax = Call4(0x140298640ULL, rcx, rdx, r8, r9);
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))), _b = rbp; uint64_t _r = static_cast<uint64_t>(_a & _b); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))))) * static_cast<int64_t>(static_cast<uint64_t>(208ULL))));
    { uint64_t _a = rbx, _b = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E5DFED;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    rcx = static_cast<uint64_t>(rbx);
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (80LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (40LL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DF4F;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (48LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (40LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DF4F:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (128LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (88LL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DF6E;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (96LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DF6E:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (140LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (140LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DF8B;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (136LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (136LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E5DF8B:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (148LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (148LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DFA8;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (144LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (144LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E5DFA8:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (156LL)))));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (156LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DFC5;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (152LL)))));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (152LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_140E5DFC5:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (200LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (160LL));
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (40LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rdx));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdx)) & (static_cast<uint8_t>(rdx)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E5DFED;
    r8 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (168LL)))));
    rdx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (160LL)))));
    rax = Call4(0x140200210ULL, rcx, rdx, r8, r9);
L_140E5DFED:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a + 1u); *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x140E736E0 (110B) - Cfg2Fn_140E736E0
uint64_t Cfg2Fn_140E736E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_140E736E9;
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140E73746;
L_140E736E9:;
    rax = static_cast<uint32_t>((*CPtrAt<uint8_t>(0x142BE6858ULL)));
    rcx = static_cast<uint64_t>(0x142BE6859ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E73717;
L_140E73701:;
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
    if (!zf) goto L_140E73701;
L_140E73717:;
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rcx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(r15) * static_cast<int64_t>(static_cast<uint64_t>(104ULL))));
    r8 = static_cast<uint64_t>(0x142BE6858ULL);
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = Call6(0x14020B0A0ULL, rcx, rdx, r8, r9, *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x20)), *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp + 0x28)));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(r15);
    { uint64_t _a = rax, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL))) = static_cast<uint64_t>(rax);
L_140E73746:;
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_140E73788;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL))) = static_cast<uint64_t>(rbp);
L_140E73753:;
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E73776;
    rax = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (8LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (56LL));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (56LL));
    rax = Call4(0x140294FA0ULL, rcx, rdx, r8, r9);
L_140E73776:;
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140E73753;
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
L_140E73788:;
    rdi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(r15);
    r15 = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(56ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}
