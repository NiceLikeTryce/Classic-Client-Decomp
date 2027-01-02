#include "wow/data.h"
#include <cstdint>
#include <cstdlib>
#include <intrin.h>
#include <emmintrin.h>

#include <cstddef>
template <typename T>
static inline T& FieldAt(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T& FieldAt(const void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(void* base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T* PtrAt(const void* base, std::ptrdiff_t off) {
    return reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}


// 0x1405C43D0 (55B) - MemCrt_1405C43D0
uint64_t MemCrt_1405C43D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rcx);
    if ((sf != of)) goto L_1405C4401;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x1425E6E50ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(255ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1405C4401:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1405D598B (34B) - MemCrt_1405D598B
uint64_t MemCrt_1405D598B(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (120LL)))));
    rdx = static_cast<uint64_t>(0x142BECCE0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(25016ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1405E43F0 (180B) - MemCrt_1405E43F0
uint64_t MemCrt_1405E43F0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbp = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rax = static_cast<uint64_t>(r9);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    r14 = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rbx);
    rdi = static_cast<uint64_t>(rcx);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rdx)) & (static_cast<uint32_t>(rdx)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1405E444A;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbp));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint32_t>((static_cast<int64_t>(rbx)) + (8LL));
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967289ULL));
    r8 = static_cast<uint64_t>(rax);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(rax);
L_1405E444A:;
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1405E4489;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) { rax = static_cast<uint32_t>(static_cast<uint32_t>(rbp)); }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1405E4477;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
L_1405E4460:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rsi))))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rdx)) + -(8LL))) = static_cast<uint64_t>(rax);
    { uint64_t _a = r8, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1405E4460;
L_1405E4477:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(rsi);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1405E4489:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1405FF428 (42B) - MemCrt_1405FF428
uint64_t MemCrt_1405FF428(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (8040LL)))));
    rdx = static_cast<uint64_t>(0x1425E6E50ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(255ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(24776ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rsi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140604250 (316B) - MemCrt_140604250
uint64_t MemCrt_140604250(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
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
    rsi = static_cast<uint64_t>(rcx);
    r14 = 0x7FFFFFFFFFFFFFFFULL;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1406042AF;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))), _b = r14; uint64_t _r = static_cast<uint64_t>(_a & _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))));
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint64_t>(rax);
    rax = 0x8000000000000000ULL;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL)))), _b = rax; uint64_t _r = static_cast<uint64_t>(_a & _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (16LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r8);
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1406042AF:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r8);
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rax = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL))) = static_cast<uint64_t>(rdi);
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbp)));
    { uint64_t _a = rbp; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rbp = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    { uint64_t _a = rbp, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1406042E9;
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (sf) goto L_140604349;
L_1406042E9:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BECC69ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140604317;
L_140604301:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140604301;
L_140604317:;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    rcx = static_cast<uint64_t>(rbp);
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(5ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    r8 = static_cast<uint64_t>(0x142BECC68ULL);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rax);
    rax = static_cast<uint64_t>(rbp);
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(rax);
L_140604349:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14060436D;
L_140604351:;
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (32LL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(32LL))), xmm0);
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))));
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + -(16LL))), xmm1);
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_140604351;
L_14060436D:;
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (8LL))) = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140604390 (125B) - MemCrt_140604390
uint64_t MemCrt_140604390(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))))) * static_cast<int64_t>(static_cast<uint64_t>(312ULL))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rdi, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = static_cast<uint64_t>(rcx);
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_1406043F3;
L_1406043C0:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (48LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1406043E1;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL)))));
    rdx = static_cast<uint64_t>(0x142BECC68ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL))) = static_cast<uint64_t>(rsi);
L_1406043E1:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(312ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_1406043C0;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL))) = static_cast<uint64_t>(rsi);
    goto L_1406043F7;
L_1406043F3:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rsi);
L_1406043F7:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140605B60 (142B) - MemCrt_140605B60
uint64_t MemCrt_140605B60(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rbp); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbp = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rsi = static_cast<uint64_t>(rcx);
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 2LL));
    { uint64_t _a = rdi; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(4ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); rdi = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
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
    if (zf) goto L_140605BBA;
L_140605B90:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (32LL)))), _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140605BB1;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    rdx = static_cast<uint64_t>(0x142BE5050ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL))) = static_cast<uint64_t>(rbp);
L_140605BB1:;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_140605B90;
L_140605BBA:;
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))), _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_140605BD9;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    rdx = static_cast<uint64_t>(0x142BED3F8ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rbp);
L_140605BD9:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1406170B4 (35B) - MemCrt_1406170B4
uint64_t MemCrt_1406170B4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r13))))));
    rdx = static_cast<uint64_t>(0x142BED3F8ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r13)))) = static_cast<uint64_t>(rbp);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(72ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r13 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    rbp = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14061B0C0 (318B) - MemCrt_14061B0C0
uint64_t MemCrt_14061B0C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(r14);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r15 = static_cast<uint64_t>(rcx);
    { uint64_t _r = static_cast<uint64_t>((r14) & (r14));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14061B0FA;
    rax = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (1LL));
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) goto L_14061B100;
L_14061B0F0:;
    { uint64_t _a = r14, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_14061B0F0;
    goto L_14061B100;
L_14061B0FA:;
    r14 = static_cast<uint32_t>(static_cast<uint32_t>(8ULL));
L_14061B100:;
    rax = static_cast<uint32_t>(46ULL);
    rcx = static_cast<uint64_t>(0x142BECA21ULL);
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(2166136261ULL));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14061B136;
L_14061B120:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    r9 = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)) * static_cast<int32_t>(static_cast<uint32_t>(16777619ULL))));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + -(1LL)))));
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14061B120;
L_14061B136:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14) * 8LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(0ULL));
    r8 = static_cast<uint64_t>(0x142BECA20ULL);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967290ULL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(11ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    rsi = static_cast<uint64_t>(rax);
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint64_t _a = rdi; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rdi = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r8)) + -(1LL));
    { uint64_t _a = rdi, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a & _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint64_t>(rax);
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rdi) * 8LL));
    { uint64_t _a = rdx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    r8 = static_cast<uint64_t>(rbx);
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    { uint64_t _a = rax, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rax) * 8LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL)))));
    r8 = static_cast<uint64_t>(r14);
    { uint64_t _a = r8, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = r8; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a << _c); r8 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rax) * 8LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15))))));
    rdx = static_cast<uint64_t>(0x142BECA20ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL)))), _b = static_cast<uint64_t>(7ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (16LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)))) = static_cast<uint64_t>(rsi);
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (8LL))) = static_cast<uint64_t>(r14);
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1407013C0 (281B) - MemCrt_1407013C0
uint64_t MemCrt_1407013C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a | _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(r8));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (40LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    r8 = static_cast<uint64_t>(0x142BF1EC0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint32_t>(static_cast<uint32_t>(4294967294ULL));
    rbx = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(120ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((static_cast<int64_t>(r9)) + (8LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B0A0ULL)(rcx, rdx, r8, r9, *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x20), *PtrAt<uint64_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(rsp)), 0x28)));
    { uint32_t _a = static_cast<uint32_t>(r11), _b = static_cast<uint32_t>(r11); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r11 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r9 = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (16LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (24LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (32LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (40LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (48LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (56LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (64LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (72LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (80LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (88LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (96LL))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (104LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (112LL))) = static_cast<uint32_t>(static_cast<uint32_t>(r11));
    rdx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))))));
    { uint64_t _a = rdx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14070147C;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r8)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_140701460;
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140701460;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r10)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rax)));
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_140701467;
L_140701460:;
    rcx = static_cast<uint64_t>(r8);
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
L_140701467:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(r10);
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(r11);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(r11);
L_14070147C:;
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (8LL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)))) = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL))) = static_cast<uint64_t>(rax);
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(r10)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1407014C2;
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1407014C2;
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(r8)) & (static_cast<uint32_t>(r8)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1407014AC;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint32_t _a = static_cast<uint32_t>(r8), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (8LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); r8 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
L_1407014AC:;
    rax = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    { uint64_t _a = rax, _b = r10; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>(r9);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1407014C2:;
    rax = static_cast<uint64_t>(r10);
    { uint64_t _a = rax, _b = static_cast<uint64_t>(18446744073709551614ULL); uint64_t _r = static_cast<uint64_t>(_a & _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)))) = static_cast<uint64_t>(rdx);
    rax = static_cast<uint64_t>(r9);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(r9);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1407052A0 (116B) - MemCrt_1407052A0
uint64_t MemCrt_1407052A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rbx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>(rcx);
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1407052ED;
L_1407052C0:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rdx = static_cast<uint64_t>(static_cast<uint64_t>(static_cast<int64_t>(rax) * static_cast<int64_t>(static_cast<uint64_t>(56ULL))));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rax)) + (24LL)))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1407052E7;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BE4E80ULL);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_1407052E7:;
    { uint32_t _a = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a + 1u); rbx = static_cast<uint32_t>(_r); zf = (_r == 0); sf = ((_r & 0x80000000ULL) != 0); of = (_r == 0x80000000ULL); }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (cf) goto L_1407052C0;
L_1407052ED:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL)))));
    { uint64_t _r = static_cast<uint64_t>((rcx) & (rcx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_140705309;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142BF1FE0ULL);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(2LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_140705309:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140712381 (34B) - MemCrt_140712381
uint64_t MemCrt_140712381(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BF24D0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14071E161 (34B) - MemCrt_14071E161
uint64_t MemCrt_14071E161(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BF3810ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140735C31 (34B) - MemCrt_140735C31
uint64_t MemCrt_140735C31(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BF5FC0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140755E21 (34B) - MemCrt_140755E21
uint64_t MemCrt_140755E21(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BF9BE0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14075CD01 (34B) - MemCrt_14075CD01
uint64_t MemCrt_14075CD01(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BFA7D0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140785661 (34B) - MemCrt_140785661
uint64_t MemCrt_140785661(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142BFF120ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1407B3961 (34B) - MemCrt_1407B3961
uint64_t MemCrt_1407B3961(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C041C0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1407B7591 (34B) - MemCrt_1407B7591
uint64_t MemCrt_1407B7591(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C04830ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1407CD3E1 (34B) - MemCrt_1407CD3E1
uint64_t MemCrt_1407CD3E1(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C070D0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1407D3131 (34B) - MemCrt_1407D3131
uint64_t MemCrt_1407D3131(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C07AA0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1407E5031 (34B) - MemCrt_1407E5031
uint64_t MemCrt_1407E5031(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C09AB0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1407E5801 (34B) - MemCrt_1407E5801
uint64_t MemCrt_1407E5801(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C09BA0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140821271 (34B) - MemCrt_140821271
uint64_t MemCrt_140821271(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C10400ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14083DD11 (34B) - MemCrt_14083DD11
uint64_t MemCrt_14083DD11(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C134D0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14085DDB0 (77B) - MemCrt_14085DDB0
uint64_t MemCrt_14085DDB0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14085DDFC;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
L_14085DDD0:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x1425E6E50ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(259ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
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
    if (!zf) goto L_14085DDD0;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
L_14085DDFC:;
    return rax;
    return rax;
}

// 0x1408651CF (46B) - MemCrt_1408651CF
uint64_t MemCrt_1408651CF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(48ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14086BD20 (130B) - MemCrt_14086BD20
uint64_t MemCrt_14086BD20(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rdi = static_cast<uint64_t>(rcx);
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rax) * 4LL));
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rdx) * 8LL));
    { uint64_t _a = rbx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14086BD8A;
L_14086BD50:;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x1425E6E50ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(259ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14086BD50;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (8LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_14086BD8A:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14086BE06 (96B) - MemCrt_14086BE06
uint64_t MemCrt_14086BE06(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL))) = static_cast<uint64_t>(rbp);
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))));
    if ((sf != of)) goto L_14086BE2F;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (24LL)))));
    rdx = static_cast<uint64_t>(0x142C15700ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (24LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_14086BE2F:;
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>(0x142C15870ULL);
    rcx = static_cast<uint64_t>(rdi);
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rbp);
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL)))); uint64_t _r = static_cast<uint64_t>(_a - 1u); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16LL))) = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_a == 0x8000000000000000ULL); }
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1408806C0 (52B) - MemCrt_1408806C0
uint64_t MemCrt_1408806C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(r8);
    { uint64_t _a = rdx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(1ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); rdx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rdx)));
    rdx = static_cast<uint64_t>(rcx);
    r8 = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(rdi);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rdi)));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140887D91 (34B) - MemCrt_140887D91
uint64_t MemCrt_140887D91(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C16180ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x140890721 (34B) - MemCrt_140890721
uint64_t MemCrt_140890721(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C17100ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14089DC81 (34B) - MemCrt_14089DC81
uint64_t MemCrt_14089DC81(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14))))));
    rdx = static_cast<uint64_t>(0x142C188C0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(88ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14212F2C0 (185B) - MemCrt_14212F2C0
uint64_t MemCrt_14212F2C0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (32LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>(rdx);
    r14 = static_cast<uint64_t>(rcx);
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
L_14212F2F0:;
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx))))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_14212F2F0;
    r8 = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(rbp);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rdi = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rbp)));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(15648ULL));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    { uint32_t _a = static_cast<uint32_t>(rsi), _b = static_cast<uint32_t>(rsi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rsi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rdi, _b = static_cast<uint64_t>(2ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))), _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_14212F355;
L_14212F320:;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint8_t>(static_cast<uint8_t>(32ULL));
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (16LL)))));
    { uint64_t _a = rdi; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(rsi) * 8LL)))));
L_14212F335:;
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx))))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_14212F335;
    r8 = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(rdi);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    { uint64_t _a = rdi, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rsi; uint64_t _r = static_cast<uint64_t>(_a + 1u); rsi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rsi, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_14212F320;
L_14212F355:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    { uint64_t _a = rdi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rax = static_cast<uint64_t>(rdi);
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142131780 (106B) - MemCrt_142131780
uint64_t MemCrt_142131780(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(0x14290A1E8ULL);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_1421317BF;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142C4EB60ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_1421317BF:;
    rax = static_cast<uint64_t>(0x1426E8838ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421317DC;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(40ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_1421317DC:;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142132080 (59B) - MemCrt_142132080
uint64_t MemCrt_142132080(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (392LL)))));
    r9 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _r = static_cast<uint64_t>((rdx) & (rdx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421320B5;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (384LL)))));
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(r9);
    if (cf) { r8 = static_cast<uint64_t>(rax); }
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (392LL)))));
L_1421320B5:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142136420 (59B) - MemCrt_142136420
uint64_t MemCrt_142136420(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (136LL)))));
    r9 = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _r = static_cast<uint64_t>((rdx) & (rdx));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142136455;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (128LL)))));
    { uint64_t _a = rax, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(r9);
    if (cf) { r8 = static_cast<uint64_t>(rax); }
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (136LL)))));
L_142136455:;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421386A0 (79B) - MemCrt_1421386A0
uint64_t MemCrt_1421386A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (104LL))))));
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (72LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    r8 = static_cast<uint64_t>(rbx);
    { uint64_t _a = rbx, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) { r8 = static_cast<uint64_t>(rdi); }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421386DB;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (64LL)))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1421386E1;
L_1421386DB:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_1421386E1:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((zf) ? 1u : 0u) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142139150 (150B) - MemCrt_142139150
uint64_t MemCrt_142139150(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint8_t _r = static_cast<uint8_t>(((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (48LL))))) & (static_cast<uint8_t>(4ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    r15 = static_cast<uint64_t>(r8);
    rsi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    if (!zf) goto L_1421391AA;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (72LL)))));
    rcx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (104LL))))));
    { uint64_t _a = rcx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    { uint64_t _a = r8, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) { r8 = static_cast<uint64_t>(rdi); }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421391A1;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (64LL)))));
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1421391AA;
L_1421391A1:;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (72LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_1421391AA;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_1421391D0;
L_1421391AA:;
    rbx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (104LL))))));
    { uint64_t _a = rbx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421391CC;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint64_t _a = r15, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_1421391CC;
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rcx = static_cast<uint64_t>(rsi);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
L_1421391CC:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
L_1421391D0:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r15 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421397D0 (88B) - MemCrt_1421397D0
uint64_t MemCrt_1421397D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(0x14290B360ULL);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142139807;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_142139807:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14213981A;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(72ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_14213981A:;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142139830 (88B) - MemCrt_142139830
uint64_t MemCrt_142139830(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(0x14290B360ULL);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (24LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142139867;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (8LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_142139867:;
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14213987A;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(96ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_14213987A:;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421398A0 (55B) - MemCrt_1421398A0
uint64_t MemCrt_1421398A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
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
    rax = static_cast<uint64_t>(rcx);
    rcx = static_cast<uint64_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (88LL))))));
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint8_t _a = static_cast<uint8_t>(rdx), _b = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rax)) + (64LL)))); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1421398D0;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (65LL));
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1421398D0;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
L_1421398D0:;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(40ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    return rax;
    return rax;
}

// 0x14213D9FF (143B) - MemCrt_14213D9FF
uint64_t MemCrt_14213D9FF(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (256LL));
    { uint32_t _a = static_cast<uint32_t>(r15), _b = static_cast<uint32_t>(r15); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r15 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r14)) + (8LL)))));
    { uint64_t _a = rbx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14213DA67;
L_14213DA12:;
    { uint64_t _r = static_cast<uint64_t>((rsi) & (rsi));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14213DA58;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))), _b = static_cast<uint8_t>(r15); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (zf) goto L_14213DA2E;
    rdi = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
L_14213DA23:;
    { uint64_t _a = rdi; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rdi))))), _b = static_cast<uint8_t>(r15); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_14213DA23;
    goto L_14213DA31;
L_14213DA2E:;
    rdi = static_cast<uint64_t>(r15);
L_14213DA31:;
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (24LL)))));
    r8 = static_cast<uint64_t>(rdi);
    { uint64_t _a = rdi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!cf) { r8 = static_cast<uint64_t>(rbp); }
    { uint64_t _r = static_cast<uint64_t>((r8) & (r8));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14213DA54;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16LL)))));
    rdx = static_cast<uint64_t>(rsi);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14213DA5E;
L_14213DA54:;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!zf) goto L_14213DA5E;
L_14213DA58:;
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (96LL)))), _b = static_cast<uint8_t>(r15); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_14213DA67;
L_14213DA5E:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    { uint64_t _a = rbx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_14213DA12;
L_14213DA67:;
    { uint64_t _a = rbx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (16LL));
    if (!zf) { r15 = static_cast<uint64_t>(rcx); }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rax = static_cast<uint64_t>(r15);
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x14215ACC0 (147B) - MemCrt_14215ACC0
uint64_t MemCrt_14215ACC0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    rbx = static_cast<uint64_t>(r8);
    rdi = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(336ULL));
    { uint64_t _a = rcx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(256ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    rcx = static_cast<uint64_t>(rdi);
    { uint64_t _a = rcx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_14215ACF0:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)) + (8LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (1LL));
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rax)) & (static_cast<uint8_t>(rax)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_14215ACF0;
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi))))), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (4LL)))));
    if (!zf) goto L_14215AD0F;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(15ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294967280ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    goto L_14215AD19;
L_14215AD0F:;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4095ULL); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(4294963200ULL); uint32_t _r = static_cast<uint32_t>(_a & _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
L_14215AD19:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (268LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (264LL))) = static_cast<uint32_t>(static_cast<uint32_t>(10936ULL));
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (272LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (288LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (304LL))), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (320LL))), xmm0);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14215D000 (224B) - MemCrt_14215D000
uint64_t MemCrt_14215D000(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r12;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r13;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r12 = static_cast<uint64_t>(r9);
    rbx = static_cast<uint64_t>(r8);
    r13 = static_cast<uint64_t>(rdx);
    rsi = static_cast<uint64_t>(rcx);
    { uint64_t _a = rcx, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14215D07D;
    { uint64_t _a = rbx, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_14215D07D;
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
L_14215D040:;
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi))))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(9ULL));
    r15 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    rdx = static_cast<uint64_t>(r14);
    rcx = static_cast<uint64_t>(r15);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_14215D067;
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(r15);
    { uint64_t _a = rbx, _b = r12; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_14215D071;
L_14215D067:;
    { uint64_t _a = rsi, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint64_t>(r14);
    { uint64_t _a = rsi, _b = r13; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_14215D071:;
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (8LL));
    if (zf) goto L_14215D082;
    { uint64_t _a = rdi, _b = static_cast<uint64_t>(8ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    goto L_14215D040;
L_14215D07D:;
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (112LL)))));
L_14215D082:;
    { uint64_t _a = r13, _b = rsi; uint64_t _r = static_cast<uint64_t>(_a - _b); r13 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>(rsi);
    { uint64_t _a = r13; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r13 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rcx = static_cast<uint64_t>(r14);
    rdi = static_cast<uint64_t>((static_cast<int64_t>(r13) * 8LL));
    r8 = static_cast<uint64_t>(rdi);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    { uint64_t _a = r14, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r12, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); r12 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r12; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(3ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(static_cast<int64_t>(_a) >> _c); r12 = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    rdx = static_cast<uint64_t>(rbx);
    rcx = static_cast<uint64_t>(r14);
    rdi = static_cast<uint64_t>((static_cast<int64_t>(r12) * 8LL));
    r8 = static_cast<uint64_t>(rdi);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(r14)));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (88LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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
    return rax;
    return rax;
}

// 0x14216A860 (86B) - MemCrt_14216A860
uint64_t MemCrt_14216A860(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rbx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint64_t _a = rdi, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    if (cf) { r8 = static_cast<uint32_t>(static_cast<uint32_t>(rdi)); }
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_14216A896;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_14216A896:;
    if ((zf || (sf != of))) goto L_14216A8A5;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_14216A8A5:;
    { uint8_t _a = static_cast<uint8_t>(rbx), _b = static_cast<uint8_t>(rdi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((cf) ? 1u : 0u) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421768E0 (110B) - MemCrt_1421768E0
uint64_t MemCrt_1421768E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (136LL)))));
    rbx = static_cast<uint64_t>(r8);
    rdi = static_cast<uint64_t>(rdx);
    { uint64_t _a = rcx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (zf) goto L_142176943;
    if (!cf) goto L_142176934;
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (88LL)))));
    rax = static_cast<uint64_t>((static_cast<int64_t>(r8)) + (static_cast<int64_t>(rcx)));
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_142176934;
    { uint64_t _a = rbx, _b = rcx; uint64_t _r = static_cast<uint64_t>(_a - _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (72LL)))));
    { uint64_t _a = r8, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (static_cast<int64_t>(rbx)));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (136LL)))), _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (136LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL)))), _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (88LL))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_142176934:;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (136LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (88LL))) = static_cast<uint64_t>(static_cast<uint64_t>(0ULL));
L_142176943:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142179750 (121B) - MemCrt_142179750
uint64_t MemCrt_142179750(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (1LL));
    rbx = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))));
    { uint64_t _a = rdx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint8_t _a = static_cast<uint8_t>(rbx), _b = static_cast<uint8_t>(rdi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_142179787;
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rcx = static_cast<uint64_t>(r9);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((sf) ? 1u : 0u) & 0xFFULL);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_142179787:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    if (!cf) { rcx = static_cast<uint32_t>(static_cast<uint32_t>(rdi)); }
    r8 = static_cast<uint32_t>(static_cast<uint8_t>(rcx));
    rcx = static_cast<uint64_t>(r9);
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!sf) goto L_1421797A9;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1421797A9:;
    if ((zf || (sf != of))) goto L_1421797B8;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1421797B8:;
    { uint8_t _a = static_cast<uint8_t>(rbx), _b = static_cast<uint8_t>(rdi); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>((cf) ? 1u : 0u) & 0xFFULL);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421830E0 (81B) - MemCrt_1421830E0
uint64_t MemCrt_1421830E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(0x142911DC0ULL);
    rbx = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142183121;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
    rax = static_cast<uint64_t>(0x14290A200ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_142183121:;
    rax = static_cast<uint64_t>(0x14290A200ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x142183140 (98B) - MemCrt_142183140
uint64_t MemCrt_142183140(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint64_t>(0x142911DC0ULL);
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint64_t>(rax);
    rbx = static_cast<uint64_t>(rcx);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))), _b = static_cast<uint64_t>(0ULL); uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((sf != of)) goto L_142183177;
    rcx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL)))));
    rdx = static_cast<uint64_t>(0x142BE49A0ULL);
    { uint32_t _a = static_cast<uint32_t>(r9), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a ^ _b); r9 = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>((static_cast<int64_t>(r9)) + -(6LL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t, uint64_t)>(0x14020B190ULL)(rcx, rdx, r8, r9));
L_142183177:;
    rax = static_cast<uint64_t>(0x14290A200ULL);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rdi)) & (static_cast<uint8_t>(1ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_142183194;
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(56ULL));
    rcx = static_cast<uint64_t>(rbx);
    reinterpret_cast<void (*)(uint64_t, uint64_t)>(0x14020A260ULL)(rcx, rdx); rax = 0;
L_142183194:;
    rax = static_cast<uint64_t>(rbx);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14218E8B0 (109B) - MemCrt_14218E8B0
uint64_t MemCrt_14218E8B0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8))))));
    rsi = static_cast<uint64_t>(r8);
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r8)))) = static_cast<uint64_t>(rax);
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx))))), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_14218E8EC;
    { uint64_t _r = static_cast<uint64_t>((r10) & (r10));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14218E8EC;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r9)))) = static_cast<uint8_t>(static_cast<uint8_t>(78ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(static_cast<uint64_t>(1ULL));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(1ULL));
L_14218E8EC:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint64_t _a = r10, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); r10 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r10, _b = rdi; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) { rdi = static_cast<uint64_t>(r10); }
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rax)) + (static_cast<int64_t>(r9)));
    r8 = static_cast<uint64_t>(rdi);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)))) = static_cast<uint64_t>(rdi);
    { uint64_t _a = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))), _b = rdi; uint64_t _r = static_cast<uint64_t>(_a + _b); *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14219F570 (151B) - MemCrt_14219F570
uint64_t MemCrt_14219F570(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rcx)) & (static_cast<uint8_t>(7ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_14219F595;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_14219F595:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(131072ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (131072LL));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(255ULL));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(131072ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + -(65536LL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (262184LL))) = static_cast<uint32_t>(static_cast<uint32_t>(65536ULL));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (262152LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (262160LL))) = static_cast<uint64_t>(rax);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (262168LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (262144LL))) = static_cast<uint64_t>(rdi);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (262176LL))) = static_cast<uint32_t>(static_cast<uint32_t>(65536ULL));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (262180LL))) = static_cast<uint32_t>(static_cast<uint32_t>(65536ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x14219F6E0 (178B) - MemCrt_14219F6E0
uint64_t MemCrt_14219F6E0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rdi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (262144LL)))));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(65536ULL));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (262152LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (262176LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (262144LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (262168LL)))));
    if ((sf != of)) { rbx = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rcx = static_cast<uint64_t>(rdi);
    r14 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rbx)));
    { uint64_t _a = rdx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(r14);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262144LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(r14)) + (static_cast<int64_t>(rdi)));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262152LL)))); uint32_t _r = static_cast<uint32_t>(_a - _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262144LL))) = static_cast<uint64_t>(rcx);
    { uint64_t _a = rcx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262152LL))) = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262176LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262180LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262184LL)))), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if (!cf) goto L_14219F772;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262184LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
L_14219F772:;
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (262168LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rax, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rdi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r14 = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421B2570 (200B) - MemCrt_1421B2570
uint64_t MemCrt_1421B2570(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = (*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16388LL)))), _b = static_cast<uint32_t>(0ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>(rdx);
    rbp = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(r8)));
    rdi = static_cast<uint64_t>(rcx);
    rsi = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbp)));
    if (zf) goto L_1421B25A7;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(16416ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
L_1421B25A7:;
    { uint32_t _a = static_cast<uint32_t>(rbp), _b = static_cast<uint32_t>(4ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((sf == of)) goto L_1421B25BD;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16392LL))) = static_cast<uint64_t>(rax);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16408LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    goto L_1421B2623;
L_1421B25BD:;
    rax = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + -(65536LL));
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rsi));
    { uint64_t _a = rbx, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint64_t>((static_cast<int64_t>(rsi)) + -(4LL));
    if ((cf || zf)) { rbx = static_cast<uint64_t>(rax); }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16384LL)))));
    { uint32_t _a = static_cast<uint32_t>(rcx), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b); rcx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16392LL))) = static_cast<uint64_t>(rbx);
    r8 = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16408LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
    { uint64_t _a = r8, _b = rax; uint64_t _r = static_cast<uint64_t>(_a - _b); r8 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rcx); uint32_t _r = static_cast<uint32_t>(_a + _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_r) < static_cast<uint32_t>(_a));
      of = ((((~(static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b))) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16384LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rbx, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((!cf && !zf)) goto L_1421B2621;
L_1421B2600:;
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(static_cast<int32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))))) * static_cast<int32_t>(static_cast<uint32_t>(2654435761ULL))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(r8); uint32_t _r = static_cast<uint32_t>(_a - _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(3ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx; unsigned _c = static_cast<unsigned>(static_cast<uint8_t>(20ULL)) & 63u; uint64_t _r = static_cast<uint64_t>(_a >> _c); rcx = static_cast<uint64_t>(_r); if (_c) { zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); } }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rcx) * 4LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdx));
    { uint64_t _a = rbx, _b = r9; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1421B2600;
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (16408LL)))));
L_1421B2621:;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rcx));
L_1421B2623:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421B2650 (70B) - MemCrt_1421B2650
uint64_t MemCrt_1421B2650(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rdx);
    rbx = static_cast<uint64_t>(rcx);
    { uint8_t _r = static_cast<uint8_t>((static_cast<uint8_t>(rcx)) & (static_cast<uint8_t>(3ULL)));
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421B2675;
    rax = static_cast<uint32_t>(static_cast<uint32_t>(1ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
L_1421B2675:;
    { uint32_t _a = static_cast<uint32_t>(rdx), _b = static_cast<uint32_t>(rdx); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdx = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(16416ULL));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FFA10ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (16400LL))) = static_cast<uint64_t>(rdi);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421B26A0 (102B) - MemCrt_1421B26A0
uint64_t MemCrt_1421B26A0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16408LL)))));
    rdi = static_cast<uint64_t>(rdx);
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(r9));
    rbx = static_cast<uint32_t>(static_cast<uint32_t>(65536ULL));
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16392LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rsi = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(r8), _b = static_cast<uint32_t>(rbx); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(rdi);
    if ((cf || zf)) { rbx = static_cast<uint32_t>(static_cast<uint32_t>(r8)); }
    { uint32_t _a = static_cast<uint32_t>(rbx), _b = static_cast<uint32_t>(r9); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((!cf && !zf)) { rbx = static_cast<uint32_t>(static_cast<uint32_t>(r9)); }
    r8 = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rbx)));
    { uint64_t _a = rdx, _b = r8; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16408LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rax = static_cast<uint32_t>(static_cast<uint32_t>(rbx));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (16392LL))) = static_cast<uint64_t>(rdi);
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421B2740 (116B) - MemCrt_1421B2740
uint64_t MemCrt_1421B2740(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16408LL)))));
    rdi = static_cast<uint32_t>(static_cast<uint32_t>(65536ULL));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16400LL)))));
    rdx = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    { uint64_t _a = rdx, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16392LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbp = static_cast<uint64_t>(rcx);
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    rcx = static_cast<uint64_t>(rsi);
    if (cf) { rdi = static_cast<uint32_t>(static_cast<uint32_t>(rax)); }
    rbx = static_cast<uint64_t>(static_cast<int32_t>(static_cast<uint32_t>(rdi)));
    { uint64_t _a = rdx, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a - _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>(rbx);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16400LL)))));
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16392LL))) = static_cast<uint64_t>(rsi);
    { uint64_t _a = rax, _b = rbx; uint64_t _r = static_cast<uint64_t>(_a + _b); rax = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbp)) + (16408LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rdi));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (56LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421CD0D0 (54B) - MemCrt_1421CD0D0
uint64_t MemCrt_1421CD0D0(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rbx;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rbx = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (22LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>(rbx);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421CD110 (69B) - MemCrt_1421CD110
uint64_t MemCrt_1421CD110(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(rax); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rax = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    rdi = static_cast<uint64_t>(rcx);
    { uint64_t _a = rcx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rcx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    xmm0 = _mm_xor_ps(xmm0, xmm0);
    rbx = static_cast<uint64_t>(rdx);
    _mm_storeu_ps(reinterpret_cast<float*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)))), xmm0);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (16LL))) = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (20LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rax));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (22LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    r8 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (8LL)))));
    rdx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx))))));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (8LL)))));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint64_t>(rdi);
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421CDED4 (129B) - MemCrt_1421CDED4
uint64_t MemCrt_1421CDED4(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    r15 = static_cast<uint64_t>((static_cast<int64_t>(rax) * 4LL));
    { uint64_t _a = r15, _b = rdx; uint64_t _r = static_cast<uint64_t>(_a - _b); r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (3LL));
    { uint64_t _a = r15, _b = (*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (136LL)))); uint64_t _r = static_cast<uint64_t>(_a + _b); r15 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1421CDEF0:;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rbx)) + -(3LL)))));
    rcx = static_cast<uint64_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(r13)));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rbx)) + -(1LL)))));
    { uint64_t _a = rdx, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + -(3LL))) = static_cast<uint16_t>(static_cast<uint16_t>(rdi));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rbx)) + -(1LL)))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + -(1LL))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rbx))))));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)))) = static_cast<uint8_t>(static_cast<uint8_t>(rax));
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(r15)) + (static_cast<int64_t>(rbx)) + -(1LL)))));
    rbx = static_cast<uint64_t>((static_cast<int64_t>(rbx)) + (4LL));
    { uint64_t _a = rdi, _b = rax; uint64_t _r = static_cast<uint64_t>(_a + _b); rdi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = r14, _b = static_cast<uint64_t>(1ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); r14 = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (!zf) goto L_1421CDEF0;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (152LL)))));
    rax = static_cast<uint64_t>(rsi);
    r13 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (96LL)))));
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    r15 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(104ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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

// 0x1421CE030 (69B) - MemCrt_1421CE030
uint64_t MemCrt_1421CE030(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(rcx);
    rbx = static_cast<uint64_t>(static_cast<uint64_t>(18446744073709551615ULL));
L_1421CE044:;
    { uint64_t _a = rbx; uint64_t _r = static_cast<uint64_t>(_a + 1u); rbx = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (static_cast<int64_t>(rbx))))), _b = static_cast<uint8_t>(0ULL); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1421CE044;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (136LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r8));
    r8 = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (128LL))) = static_cast<uint64_t>(rbx);
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (static_cast<int64_t>(rdi)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    rax = static_cast<uint64_t>(rdi);
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421CE080 (53B) - MemCrt_1421CE080
uint64_t MemCrt_1421CE080(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = static_cast<uint64_t>(r8);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (128LL))) = static_cast<uint64_t>(r8);
    rbx = static_cast<uint64_t>(rcx);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (136LL))) = static_cast<uint8_t>(static_cast<uint8_t>(r9));
    rax = reinterpret_cast<uint64_t>(reinterpret_cast<void* (*)(uint64_t, uint64_t, uint64_t)>(0x1404FF230ULL)(rcx, rdx, r8));
    rax = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdi)) + (static_cast<int64_t>(rbx)))) = static_cast<uint8_t>(static_cast<uint8_t>(0ULL));
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (48LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rdi = *reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>(rsp)); rsp += 8;
    return rax;
    return rax;
}

// 0x1421CE520 (256B) - MemCrt_1421CE520
uint64_t MemCrt_1421CE520(uint64_t arg0, uint64_t arg1, uint64_t arg2, uint64_t arg3) {
    alignas(16) uint8_t stk[2048] = {};
    uint64_t rax=0, rcx=arg0, rdx=arg1, rbx=0, rsp=reinterpret_cast<uintptr_t>(&stk[1024]), rbp=0, rsi=0, rdi=0;
    uint64_t r8=arg2, r9=arg3, r10=0, r11=0, r12=0, r13=0, r14=0, r15=0;
    __m128 xmm0=_mm_setzero_ps(),xmm1=xmm0,xmm2=xmm0,xmm3=xmm0,xmm4=xmm0,xmm5=xmm0,xmm6=xmm0,xmm7=xmm0;
    __m128 xmm8=xmm0,xmm9=xmm0,xmm10=xmm0,xmm11=xmm0,xmm12=xmm0,xmm13=xmm0,xmm14=xmm0,xmm15=xmm0;
    bool zf=false, cf=false, sf=false, of=false, pf=false; (void)pf;
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (8LL))) = static_cast<uint64_t>(rbx);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (16LL))) = static_cast<uint64_t>(rbp);
    *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (24LL))) = static_cast<uint64_t>(rsi);
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = rdi;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r14;
    rsp -= 8; *reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(rsp)) = r15;
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a - _b); rsp = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    r11 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (114LL)))));
    { uint16_t _r = static_cast<uint16_t>((static_cast<uint16_t>(r11)) & (static_cast<uint16_t>(r11)));
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421CE54E;
    { uint16_t _a = (*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (112LL)))), _b = static_cast<uint16_t>(0ULL); uint16_t _r = static_cast<uint16_t>(_a - _b);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    if (zf) goto L_1421CE605;
L_1421CE54E:;
    r9 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (114LL)))));
    { uint16_t _r = static_cast<uint16_t>((static_cast<uint16_t>(r9)) & (static_cast<uint16_t>(r9)));
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421CE564;
    { uint16_t _a = (*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (112LL)))), _b = static_cast<uint16_t>(0ULL); uint16_t _r = static_cast<uint16_t>(_a - _b);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    if (zf) goto L_1421CE605;
L_1421CE564:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (112LL)))));
    r8 = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (112LL)))));
    { uint16_t _a = static_cast<uint16_t>(rax), _b = static_cast<uint16_t>(r8); uint16_t _r = static_cast<uint16_t>(_a - _b);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    if (!zf) goto L_1421CE605;
    { uint32_t _a = static_cast<uint32_t>(rax), _b = static_cast<uint32_t>(8ULL); uint32_t _r = static_cast<uint32_t>(_a - _b);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = (static_cast<uint32_t>(_a) < static_cast<uint32_t>(_b));
      of = ((((static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_b)) & (static_cast<uint32_t>(_a) ^ static_cast<uint32_t>(_r))) & 0x80000000ULL) != 0);
    }
    if ((cf || zf)) goto L_1421CE582;
    r10 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (32LL)))));
    goto L_1421CE585;
L_1421CE582:;
    r10 = static_cast<uint64_t>(rcx);
L_1421CE585:;
    { uint16_t _a = static_cast<uint16_t>(r8), _b = static_cast<uint16_t>(8ULL); uint16_t _r = static_cast<uint16_t>(_a - _b);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    if ((cf || zf)) goto L_1421CE592;
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (32LL)))));
    goto L_1421CE595;
L_1421CE592:;
    rsi = static_cast<uint64_t>(rdx);
L_1421CE595:;
    rbp = static_cast<uint64_t>(rax);
    { uint16_t _a = static_cast<uint16_t>(r11), _b = static_cast<uint16_t>(64ULL); uint16_t _r = static_cast<uint16_t>(_a - _b);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    if ((cf || zf)) goto L_1421CE5A5;
    r15 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rcx)) + (104LL)))));
    goto L_1421CE5A9;
L_1421CE5A5:;
    r15 = static_cast<uint64_t>((static_cast<int64_t>(rcx)) + (40LL));
L_1421CE5A9:;
    { uint16_t _a = static_cast<uint16_t>(r9), _b = static_cast<uint16_t>(64ULL); uint16_t _r = static_cast<uint16_t>(_a - _b);
      zf = (static_cast<uint16_t>(_r) == 0);
      sf = ((static_cast<uint16_t>(_r) & 0x8000ULL) != 0);
      cf = (static_cast<uint16_t>(_a) < static_cast<uint16_t>(_b));
      of = ((((static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_b)) & (static_cast<uint16_t>(_a) ^ static_cast<uint16_t>(_r))) & 0x8000ULL) != 0);
    }
    if ((cf || zf)) goto L_1421CE5B6;
    r14 = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rdx)) + (104LL)))));
    goto L_1421CE5BA;
L_1421CE5B6:;
    r14 = static_cast<uint64_t>((static_cast<int64_t>(rdx)) + (40LL));
L_1421CE5BA:;
    { uint32_t _a = static_cast<uint32_t>(rdi), _b = static_cast<uint32_t>(rdi); uint32_t _r = static_cast<uint32_t>(_a ^ _b); rdi = static_cast<uint32_t>(_r);
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    { uint64_t _r = static_cast<uint64_t>((rbp) & (rbp));
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = false; of = false;
    }
    if (zf) goto L_1421CE601;
    rbx = static_cast<uint64_t>((static_cast<int64_t>(r10)) + (2LL));
    { uint64_t _a = rsi, _b = r10; uint64_t _r = static_cast<uint64_t>(_a - _b); rsi = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
L_1421CE5C8:;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx))))));
    { uint8_t _a = static_cast<uint8_t>(rax), _b = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbx))))); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1421CE605;
    rdx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbx)) + -(2LL)))));
    r8 = static_cast<uint32_t>(static_cast<uint32_t>(rax));
    rcx = static_cast<uint32_t>((*reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + -(2LL)))));
    { uint64_t _a = rdx, _b = r14; uint64_t _r = static_cast<uint64_t>(_a + _b); rdx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rcx, _b = r15; uint64_t _r = static_cast<uint64_t>(_a + _b); rcx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    rax = reinterpret_cast<uint64_t (*)(uint64_t, uint64_t, uint64_t)>(0x140500070ULL)(rcx, rdx, r8);
    { uint32_t _r = static_cast<uint32_t>((static_cast<uint32_t>(rax)) & (static_cast<uint32_t>(rax)));
      zf = (static_cast<uint32_t>(_r) == 0);
      sf = ((static_cast<uint32_t>(_r) & 0x80000000ULL) != 0);
      cf = false; of = false;
    }
    if (!zf) goto L_1421CE605;
    rax = static_cast<uint32_t>((*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsi)) + (static_cast<int64_t>(rbx)) + (1LL)))));
    { uint8_t _a = (*reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rbx)) + (1LL)))), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a - _b);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = (static_cast<uint8_t>(_a) < static_cast<uint8_t>(_b));
      of = ((((static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_b)) & (static_cast<uint8_t>(_a) ^ static_cast<uint8_t>(_r))) & 0x80ULL) != 0);
    }
    if (!zf) goto L_1421CE605;
    { uint64_t _a = rdi; uint64_t _r = static_cast<uint64_t>(_a + 1u); rdi = static_cast<uint64_t>(_r); zf = (_r == 0); sf = ((_r & 0x8000000000000000ULL) != 0); of = (_r == 0x8000000000000000ULL); }
    { uint64_t _a = rbx, _b = static_cast<uint64_t>(4ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rbx = static_cast<uint64_t>(_r);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_r) < static_cast<uint64_t>(_a));
      of = ((((~(static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b))) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    { uint64_t _a = rdi, _b = rbp; uint64_t _r = static_cast<uint64_t>(_a - _b);
      zf = (static_cast<uint64_t>(_r) == 0);
      sf = ((static_cast<uint64_t>(_r) & 0x8000000000000000ULL) != 0);
      cf = (static_cast<uint64_t>(_a) < static_cast<uint64_t>(_b));
      of = ((((static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_b)) & (static_cast<uint64_t>(_a) ^ static_cast<uint64_t>(_r))) & 0x8000000000000000ULL) != 0);
    }
    if (cf) goto L_1421CE5C8;
L_1421CE601:;
    rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(static_cast<uint8_t>(1ULL)) & 0xFFULL);
    goto L_1421CE607;
L_1421CE605:;
    { uint8_t _a = static_cast<uint8_t>(rax), _b = static_cast<uint8_t>(rax); uint8_t _r = static_cast<uint8_t>(_a ^ _b); rax = (rax & ~0xFFULL) | (static_cast<uint64_t>(_r) & 0xFFULL);
      zf = (static_cast<uint8_t>(_r) == 0);
      sf = ((static_cast<uint8_t>(_r) & 0x80ULL) != 0);
      cf = false; of = false;
    }
L_1421CE607:;
    rbx = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (64LL)))));
    rbp = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (72LL)))));
    rsi = static_cast<uint64_t>((*reinterpret_cast<const uint64_t*>(static_cast<uintptr_t>((static_cast<int64_t>(rsp)) + (80LL)))));
    { uint64_t _a = rsp, _b = static_cast<uint64_t>(32ULL); uint64_t _r = static_cast<uint64_t>(_a + _b); rsp = static_cast<uint64_t>(_r);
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
