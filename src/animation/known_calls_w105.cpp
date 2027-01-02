#include "wow/animation.h"
#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>
#include <emmintrin.h>

template <typename T> static inline T* PtrAt(uintptr_t a) { return reinterpret_cast<T*>(a); }
template <typename T> static inline const T* CPtrAt(uintptr_t a) { return reinterpret_cast<const T*>(a); }
static inline uint64_t Call4(uintptr_t fn, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
    return reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(fn)(a0, a1, a2, a3);
}
static inline uint64_t Call6(uintptr_t fn, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5) {
    return reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(fn)(a0, a1, a2, a3, a4, a5);
}

// 0x140E73B40 (120B) - KnownCall_140E73B40
uint64_t KnownCall_140E73B40(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *PtrAt<uint64_t>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rsi = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 4LL));
    { uint64_t _a = rdi; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdi = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rdi, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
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
    if (zf) goto L_140E73B84;
L_140E73B70:;
    rcx = static_cast<uint64_t>(rbx);
    rax = Call4(0x140E5E2D0ULL, rcx, rdx, r8, r9);
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(160ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_140E73B70;
L_140E73B84:;
    { uint64_t _a = (*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140E73BA8;
    rcx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142BE6888ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = Call4(0x14020B190ULL, rcx, rdx, r8, r9);
    *PtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_140E73BA8:;
    rbx = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*CPtrAt<uint64_t>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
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
