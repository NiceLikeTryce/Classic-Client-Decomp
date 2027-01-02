#include "wow/animation.h"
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

// 0x140E658A0 (541B) - ExtFn_140E658A0
uint64_t ExtFn_140E658A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (40LL));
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
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (88LL));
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
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E65926;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_140E6598D;
L_140E65926:;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65943;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    r8 = static_cast<uint64_t>(rbp);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E6598D;
L_140E65943:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65965;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6598D;
L_140E65965:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (136LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (140LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E6598D;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (140LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E6598D:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E659A4;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_140E65A0B;
L_140E659A4:;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E659C1;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    r8 = static_cast<uint64_t>(rbp);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65A0B;
L_140E659C1:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E659E3;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65A0B;
L_140E659E3:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (144LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (148LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65A0B;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (148LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65A0B:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E65A22;
    rax = static_cast<uint32_t>((static_cast<int64_t>(rdx)) + (1LL));
    *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_140E65A89;
L_140E65A22:;
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65A3F;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (64LL));
    r8 = static_cast<uint64_t>(rbp);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E65A89;
L_140E65A3F:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rdi);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65A61;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E65A89;
L_140E65A61:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (152LL))), xmm1);
    { uint8_t _a = (*CPtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (156LL)))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_140E65A89;
    *PtrAt<uint8_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (156LL))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_140E65A89:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (160LL));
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

// 0x140E65710 (385B) - ExtFn_140E65710
uint64_t ExtFn_140E65710(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rbp = static_cast<uint64_t>(r9);
    rsi = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rcx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E6574D;
    rdx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E657A0;
L_140E6574D:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65769;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E657A0;
L_140E65769:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E6578B;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E657A0;
L_140E6578B:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)))), xmm1);
L_140E657A0:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E657BB;
    rdx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6580E;
L_140E657BB:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E657D7;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E6580E;
L_140E657D7:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E657F9;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6580E;
L_140E657F9:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (4LL))), xmm1);
L_140E6580E:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140590AD0ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E65829;
    rdx = static_cast<uint64_t>(rsi);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6587C;
L_140E65829:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x140E63660ULL, rcx, rdx, r8, r9);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65845;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsp)) + (48LL));
    r8 = static_cast<uint64_t>(rsi);
    rax = Call4(0x140E5D920ULL, rcx, rdx, r8, r9);
    goto L_140E6587C;
L_140E65845:;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x14058E890ULL, rcx, rdx, r8, r9);
    rcx = static_cast<uint64_t>(rbx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140E65867;
    rdx = static_cast<uint64_t>(0x1426E7828ULL);
    rax = Call4(0x140591520ULL, rcx, rdx, r8, r9);
    goto L_140E6587C;
L_140E65867:;
    rdx = static_cast<uint32_t>((*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    { uint32_t _a = (*CPtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a + 1u); *PtrAt<uint32_t>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    xmm1 = _mm_xor_ps(xmm1, xmm1);
    xmm1 = _mm_cvtsd_ss(xmm1, _mm_castps_pd(xmm0));
    _mm_store_ss(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8LL))), xmm1);
L_140E6587C:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rbp = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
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

// 0x140E63660 (108B) - ExtFn_140E63660
uint64_t ExtFn_140E63660(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(PtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))), xmm6);
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rdi = static_cast<uint64_t>(rcx);
    rax = Call4(0x14058F500ULL, rcx, rdx, r8, r9);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140E636BA;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(rdi);
    rax = Call4(0x1405909C0ULL, rcx, rdx, r8, r9);
    xmm6 = xmm0;
    rax = Call4(0x1405265E0ULL, rcx, rdx, r8, r9);
    { uint16_t _r = static_cast<uint16_t>((static_cast<uint16_t>(rax)) & (static_cast<uint16_t>(rax)));
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    if ((!zf && (sf == of))) goto L_140E636BA;
    { double _fa = _mm_cvtsd_f64(_mm_castps_pd(xmm6)), _fb = _mm_cvtsd_f64(_mm_castps_pd(_mm_castsi128_ps(_mm_set_epi64x(7163382372185501269LL, -4039728866288205824LL)))); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if (cf) goto L_140E636BA;
    { double _fa = _mm_cvtsd_f64(_mm_castps_pd(xmm6)), _fb = _mm_cvtsd_f64(_mm_castps_pd(_mm_castsi128_ps(_mm_set_epi64x(-36028799174836225LL, 5183643170566569984LL)))); bool _un = (_fa != _fa || _fb != _fb); zf = _un || (_fa == _fb); cf = _un || (_fa < _fb); pf = _un; of = false; sf = false; }
    if ((!cf && !zf)) goto L_140E636BA;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *CPtrAt<uint64_t>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_140E636BA:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    xmm6 = _mm_loadu_ps(CPtrAt<float>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))));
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
